#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11237()
{
    // event 1661_45
    {
        if (!(group_main_engine_1)) goto event_1661_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1661_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(6)*-8);
        }
    }
    event_1661_45_end: ;
}
void Frames::event_func_11238()
{
    // event 1662_45
    {
        if (!(group_main_engine_1)) goto event_1662_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1662_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1662_45_end: ;
}
void Frames::event_func_11239()
{
    // event 1663_45
    {
        if (!(group_main_engine_1)) goto event_1663_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1663_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.2, 0));
        }
    }
    event_1663_45_end: ;
}
void Frames::event_func_11240()
{
    // event 1664_45
    {
        if (!(group_main_engine_1)) goto event_1664_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1664_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.2, 0));
        }
    }
    event_1664_45_end: ;
}
void Frames::event_func_11241()
{
    // event 1665_45
    {
        if (!(group_main_engine_1)) goto event_1665_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1665_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1665_45_end: ;
}
void Frames::event_func_11242()
{
    // event 1666_45
    {
        if (!(group_main_engine_1)) goto event_1666_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1666_45_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemylavasquid_2846_instances, enemylimiter_367_instances)) goto event_1666_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemylimiter_367_instances, default_active_instance))->get_box_index(2)))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1666_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1666_45_end: ;
}
void Frames::event_func_11243()
{
    // event 1667_45
    {
        if (!(group_main_engine_1)) goto event_1667_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1667_45_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemylavasquid_2846_instances, enemylimiter_367_instances)) goto event_1667_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemylimiter_367_instances, default_active_instance))->get_box_index(0)))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1667_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1667_45_end: ;
}
void Frames::event_func_11244()
{
    // event 1668_45
    {
        if (!(group_main_engine_1)) goto event_1668_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1668_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1668_45_end: ;
}
void Frames::event_func_11245()
{
    // event 1669_45
    {
        if (!(group_main_engine_1)) goto event_1669_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1669_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1669_45_end: ;
}
void Frames::event_func_11246()
{
    // event 1670_45
    {
        if (!(group_main_engine_1)) goto event_1670_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (15))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1670_45_end;
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1670_45_end: ;
}
void Frames::event_func_11247()
{
    // event 1671_45
    {
        if (!(group_main_engine_1)) goto event_1671_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1671_45_end;
        FrameObject * single_instance_1671_45_0; single_instance_1671_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquid_2846_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylavasquiddebris_2802(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1671_45_0 == NULL)
                    single_instance_1671_45_0 = new_obj;
            }
        }
        if (single_instance_1671_45_0 == NULL) {
            single_instance_1671_45_0 = add_object(create_enemylavasquiddebris_2802(0, 0), 0);
            single_instance_1671_45_0->destroy();
        }
        ((Active*)((Active*)single_instance_1671_45_0))->set_direction(((Active*)get_single(enemylavasquid_2846_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1671_45_0))->alterables->values.set(23, ((Active*)get_single(enemylavasquid_2846_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1671_45_0))->alterables->values.set(24, ((Active*)get_single(enemylavasquid_2846_instances, default_active_instance))->alterables->values.get(24)-4);
    }
    event_1671_45_end: ;
}
void Frames::event_func_11248()
{
    // event 1672_45
    {
        if (!(group_main_engine_1)) goto event_1672_45_end;
        enemylavasquid_2846_instances.clear_selection();
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquid_2846_instances.has_selection()) goto event_1672_45_end;
        FrameObject * single_instance_1672_45_0; single_instance_1672_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquid_2846_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylavasquiddebris_2802(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1672_45_0 == NULL)
                    single_instance_1672_45_0 = new_obj;
            }
        }
        if (single_instance_1672_45_0 == NULL) {
            single_instance_1672_45_0 = add_object(create_enemylavasquiddebris_2802(0, 0), 0);
            single_instance_1672_45_0->destroy();
        }
        ((Active*)((Active*)single_instance_1672_45_0))->set_direction(((Active*)get_single(enemylavasquid_2846_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1672_45_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1672_45_0))->alterables->values.set(23, ((Active*)get_single(enemylavasquid_2846_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1672_45_0))->alterables->values.set(24, ((Active*)get_single(enemylavasquid_2846_instances, default_active_instance))->alterables->values.get(24)+4);
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1672_45_1; single_instance_1672_45_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectkeystone_328(((Active*)single_instance_1672_45_0)->x + 0, ((Active*)single_instance_1672_45_0)->y + 0), ((Active*)single_instance_1672_45_0)->layer);
            if (single_instance_1672_45_1 == NULL)
                single_instance_1672_45_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1672_45_1))->set_direction(3);
    }
    event_1672_45_end: ;
}
void Frames::event_func_11249()
{
    // event 1673_45
    bool or_result_1673_45 = false;
    bool or_temp_result_1673_45_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1673_45_0_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1673_45_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemylavasquiddebris_2802_instances, qualifier_7)) goto or_event_1673_45_0_end;
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1673_45_0_end;
        or_result_1673_45 = true;
        or_temp_result_1673_45_0 = true;
    }
    or_event_1673_45_0_end: ;
    enemylavasquiddebris_2802_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1673_45_0) {
        enemylavasquiddebris_2802_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1673_45
    bool or_temp_result_1673_45_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1673_45_1_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1673_45_1_end;
        or_result_1673_45 = true;
        or_temp_result_1673_45_1 = true;
        or_event_1673_45_1_end: ;
        if (or_temp_result_1673_45_1) {
            enemylavasquiddebris_2802_instances.save_selection();
        }
        if (!or_result_1673_45) goto or_final_or_event_1673_45_1_end;
        enemylavasquiddebris_2802_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1673_45_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1673_45_0 || or_temp_result_1673_45_1) {
            enemylavasquiddebris_2802_instances.restore_selection();
        }
        FrameObject * single_instance_1673_45_0; single_instance_1673_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2802_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1673_45_0 == NULL)
                    single_instance_1673_45_0 = new_obj;
            }
        }
        if (single_instance_1673_45_0 == NULL) {
            single_instance_1673_45_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1673_45_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemylavasquiddebris_2802_instances(enemylavasquiddebris_2802_instances);
        // Problem objs: set([(2802, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_45();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2802, 2): 'extra_enemylavasquiddebris_2802_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2802, 2): 'extra_enemylavasquiddebris_2802_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1673_45_1_end: ;
}
void Frames::event_func_11250()
{
    // event 1675_45
    {
        if (!(group_main_engine_1)) goto event_1675_45_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto event_1675_45_end;
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1675_45_end: ;
}
void Frames::event_func_11251()
{
    // event 1676_45
    {
        if (!(group_main_engine_1)) goto event_1676_45_end;
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1676_45_end: ;
}
void Frames::event_func_11252()
{
    // event 1677_45
    {
        if (!(group_main_engine_1)) goto event_1677_45_end;
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!enemylavasquidlaser_2801_instances.has_selection()) goto event_1677_45_end;
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1677_45_end: ;
}
void Frames::event_func_11253()
{
    // event 1680_45
    {
        if (!(group_main_engine_1)) goto event_1680_45_end;
        enemylavasquidlaser_2801_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(enemylavasquidlaser_2801_instances, qualifier_19)) goto event_1680_45_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1680_45_end;
        FrameObject * single_instance_1680_45_0; single_instance_1680_45_0 = pick_random(qualifier_19);
        if (single_instance_1680_45_0 == NULL) goto event_1680_45_end;
        ((Active*)((Active*)single_instance_1680_45_0))->alterables->flags.enable(6);
    }
    event_1680_45_end: ;
}
void Frames::event_func_11254()
{
    // event 1682_45
    {
        if (!(group_main_engine_1)) goto event_1682_45_end;
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->set_x(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(0)+((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(1));
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1682_45_end: ;
}
void Frames::event_func_11255()
{
    // event 1683_45
    {
        if (!(group_main_engine_1)) goto event_1683_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (0))) goto event_1683_45_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(minibosstrapdoor_2847_instances))->get_x()-200))) goto event_1683_45_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(minibosstrapdoor_2847_instances))->get_y()+48))) goto event_1683_45_end;
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1683_45_end: ;
}
void Frames::event_func_11256()
{
    // event 1684_45
    {
        if (!(group_main_engine_1)) goto event_1684_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1684_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(1)) > (0))) goto event_1684_45_end;
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.sub(1, 8);
    }
    event_1684_45_end: ;
}
void Frames::event_func_11257()
{
    // event 1685_45
    {
        if (!(group_main_engine_1)) goto event_1685_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1685_45_end;
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.disable(1);
    }
    event_1685_45_end: ;
}
void Frames::event_func_11258()
{
    // event 1686_45
    {
        if (!(group_main_engine_1)) goto event_1686_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1686_45_end;
        playersensorrightbig_410_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, minibossbarrier_968_instances)) goto event_1686_45_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_1686_45_end;
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.enable(1);
    }
    event_1686_45_end: ;
}
void Frames::event_func_11259()
{
    // event 1687_45
    {
        if (!(group_main_engine_1)) goto event_1687_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1687_45_end;
        minibossbarrier_968_instances.clear_selection();
        if (!check_not_overlap(minibossbarrier_968_instances, enemylimiter_367_instances)) goto event_1687_45_end;
        if (!(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.is_off(1))) goto event_1687_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
        minibossrailing2_1289_instances.clear_selection();
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1687_45_end: ;
}
void Frames::event_func_11260()
{
    // event 1688_45
    {
        if (!(group_main_engine_1)) goto event_1688_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1688_45_end;
        minibossbarrier_968_instances.clear_selection();
        if (!check_not_overlap(minibossbarrier_968_instances, enemylimiter_367_instances)) goto event_1688_45_end;
        if (!(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.is_off(1))) goto event_1688_45_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, minibossbarrier_968_instances)) goto event_1688_45_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(23, 2);
    }
    event_1688_45_end: ;
}
void Frames::event_func_11261()
{
    // event 1689_45
    {
        if (!(group_main_engine_1)) goto event_1689_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1689_45_end;
        minibossbarrier_968_instances.clear_selection();
        if (!check_not_overlap(minibossbarrier_968_instances, enemylimiter_367_instances)) goto event_1689_45_end;
        if (!(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.is_on(1))) goto event_1689_45_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1689_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
        minibossrailing2_1289_instances.clear_selection();
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1689_45_end: ;
}
void Frames::event_func_11262()
{
    // event 1690_45
    {
        if (!(group_main_engine_1)) goto event_1690_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1690_45_end;
        minibossbarrier_968_instances.clear_selection();
        if (!check_not_overlap(minibossbarrier_968_instances, enemylimiter_367_instances)) goto event_1690_45_end;
        if (!(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.is_on(1))) goto event_1690_45_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1690_45_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, minibossbarrier_968_instances)) goto event_1690_45_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(23, 1);
    }
    event_1690_45_end: ;
}
void Frames::event_func_11263()
{
    // event 1691_45
    {
        if (!(group_main_engine_1)) goto event_1691_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1691_45_end;
        minibossbarrier_968_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(minibossbarrier_968_instances, enemylimiter_367_instances)) goto event_1691_45_end;
        if (!(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.is_off(1))) goto event_1691_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1691_45_end: ;
}
void Frames::event_func_11264()
{
    // event 1692_45
    {
        if (!(group_main_engine_1)) goto event_1692_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1692_45_end;
        minibossbarrier_968_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(minibossbarrier_968_instances, enemylimiter_367_instances)) goto event_1692_45_end;
        if (!(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->flags.is_on(1))) goto event_1692_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1692_45_end: ;
}
void Frames::event_func_11265()
{
    // event 1693_45
    {
        if (!(group_main_engine_1)) goto event_1693_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1693_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (3))) { it.deselect(); continue; }
        }
        if (!enemywallpusher_2848_instances.has_selection()) goto event_1693_45_end;
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 10);
        }
    }
    event_1693_45_end: ;
}
void Frames::event_func_11266()
{
    // event 1694_45
    bool or_result_1694_45 = false;
    bool or_temp_result_1694_45_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1694_45_0_end;
        playerreflect_464_instances.clear_selection();
        enemywallpusher_2848_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, enemywallpusher_2848_instances)) goto or_event_1694_45_0_end;
        or_result_1694_45 = true;
        or_temp_result_1694_45_0 = true;
    }
    or_event_1694_45_0_end: ;
    playerreflect_464_instances.clear_saved_selection();
    enemywallpusher_2848_instances.clear_saved_selection();
    if (or_temp_result_1694_45_0) {
        playerreflect_464_instances.save_selection();
        enemywallpusher_2848_instances.save_selection();
    }
    // event 1694_45
    bool or_temp_result_1694_45_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1694_45_1_end;
        effectswhiteburst_5_instances.clear_selection();
        enemywallpusher_2848_instances.clear_selection();
        if (!check_overlap(effectswhiteburst_5_instances, enemywallpusher_2848_instances)) goto or_event_1694_45_1_end;
        or_result_1694_45 = true;
        or_temp_result_1694_45_1 = true;
    }
    or_event_1694_45_1_end: ;
    effectswhiteburst_5_instances.clear_saved_selection();
    if (or_temp_result_1694_45_1) {
        effectswhiteburst_5_instances.save_selection();
        enemywallpusher_2848_instances.save_selection();
    }
    // event 1694_45
    bool or_temp_result_1694_45_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1694_45_2_end;
        thunderspark_356_instances.clear_selection();
        enemywallpusher_2848_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, enemywallpusher_2848_instances)) goto or_event_1694_45_2_end;
        or_result_1694_45 = true;
        or_temp_result_1694_45_2 = true;
        or_event_1694_45_2_end: ;
        thunderspark_356_instances.clear_saved_selection();
        if (or_temp_result_1694_45_2) {
            thunderspark_356_instances.save_selection();
            enemywallpusher_2848_instances.save_selection();
        }
        if (!or_result_1694_45) goto or_final_or_event_1694_45_2_end;
        thunderspark_356_instances.empty_selection();
        effectswhiteburst_5_instances.empty_selection();
        enemywallpusher_2848_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_1694_45_2) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1694_45_1) {
            effectswhiteburst_5_instances.restore_selection();
        }
        if (or_temp_result_1694_45_0) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1694_45_0 || or_temp_result_1694_45_1 || or_temp_result_1694_45_2) {
            enemywallpusher_2848_instances.restore_selection();
        }
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 13);
        }
    }
    or_final_or_event_1694_45_2_end: ;
}
void Frames::event_func_11267()
{
    // event 1695_45
    {
        if (!(group_main_engine_1)) goto event_1695_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1695_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemywallpusher_2848_instances.has_selection()) goto event_1695_45_end;
        minibossrailing2_1289_instances.clear_selection();
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+get_floor(((Active*)get_single(enemywallpusher_2848_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2));
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+get_floor(((Active*)get_single(enemywallpusher_2848_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2));
        }
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+get_floor(((Active*)*it)->alterables->values.get(3)/MathHelper()/2));
        }
    }
    event_1695_45_end: ;
}
void Frames::event_func_11268()
{
    // event 1696_45
    {
        if (!(group_main_engine_1)) goto event_1696_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1696_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemywallpusher_2848_instances.has_selection()) goto event_1696_45_end;
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 0.5);
        }
    }
    event_1696_45_end: ;
}
void Frames::event_func_11269()
{
    // event 1697_45
    {
        if (!(group_main_engine_1)) goto event_1697_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (1))) goto event_1697_45_end;
        minibossbarrier_968_instances.clear_selection();
        switchbuttonright_2839_instances.clear_selection();
        if (!check_overlap(minibossbarrier_968_instances, switchbuttonright_2839_instances)) goto event_1697_45_end;
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        objectexplosiveblockdestroyer_2803_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(switchbuttonright_2839_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectexplosiveblockdestroyer_2803(parent->x + 0, parent->y + 0), parent->layer);
                objectexplosiveblockdestroyer_2803_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectexplosiveblockdestroyer_2803(parent->x + -64, parent->y + -64), parent->layer);
                objectexplosiveblockdestroyer_2803_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectexplosiveblockdestroyer_2803(parent->x + -128, parent->y + -128), parent->layer);
                objectexplosiveblockdestroyer_2803_instances.add_back();
            }
        }
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.add(2, 1);
    }
    event_1697_45_end: ;
}
void Frames::event_func_11270()
{
    // event 1698_45
    {
        if (!(group_main_engine_1)) goto event_1698_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (2))) goto event_1698_45_end;
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(1)+3, 128));
    }
    event_1698_45_end: ;
}
void Frames::event_func_11271()
{
    // event 1699_45
    {
        if (!(group_main_engine_1)) goto event_1699_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(2)) == (2))) goto event_1699_45_end;
        if (!((((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.get(1)) >= (128))) goto event_1699_45_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing2_1289_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing2_1289_instances); !p_it.end(); ++p_it) {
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
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1699_45_end: ;
}
void Frames::event_func_11272()
{
    // event 1700_45
    bool or_result_1700_45 = false;
    bool or_temp_result_1700_45_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1700_45_0_end;
        enemywallpusher_2848_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        if (!check_overlap(enemywallpusher_2848_instances, objectexplosiveblock_2833_instances)) goto or_event_1700_45_0_end;
        for (ObjectIterator it(objectexplosiveblock_2833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!objectexplosiveblock_2833_instances.has_selection()) goto or_event_1700_45_0_end;
        or_result_1700_45 = true;
        or_temp_result_1700_45_0 = true;
    }
    or_event_1700_45_0_end: ;
    objectexplosiveblock_2833_instances.clear_saved_selection();
    enemywallpusher_2848_instances.clear_saved_selection();
    if (or_temp_result_1700_45_0) {
        objectexplosiveblock_2833_instances.save_selection();
        enemywallpusher_2848_instances.save_selection();
    }
    // event 1700_45
    bool or_temp_result_1700_45_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1700_45_1_end;
        minibosstrapdoor_2847_instances.clear_selection();
        for (ObjectIterator it(minibosstrapdoor_2847_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (32))) { it.deselect(); continue; }
        }
        if (!minibosstrapdoor_2847_instances.has_selection()) goto or_event_1700_45_1_end;
        if (!((enemywallpusher_2848_instances.size()) > (0))) goto or_event_1700_45_1_end;
        or_result_1700_45 = true;
        or_temp_result_1700_45_1 = true;
        or_event_1700_45_1_end: ;
        minibosstrapdoor_2847_instances.clear_saved_selection();
        if (or_temp_result_1700_45_1) {
            minibosstrapdoor_2847_instances.save_selection();
        }
        if (!or_result_1700_45) goto or_final_or_event_1700_45_1_end;
        enemywallpusher_2848_instances.empty_selection();
        objectexplosiveblock_2833_instances.empty_selection();
        minibosstrapdoor_2847_instances.empty_selection();
        if (or_temp_result_1700_45_0) {
            objectexplosiveblock_2833_instances.restore_selection();
        }
        if (or_temp_result_1700_45_0) {
            enemywallpusher_2848_instances.restore_selection();
        }
        if (or_temp_result_1700_45_1) {
            minibosstrapdoor_2847_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1700_45_0; single_instance_1700_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemywallpusher_2848_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1700_45_0 == NULL)
                    single_instance_1700_45_0 = new_obj;
            }
        }
        if (single_instance_1700_45_0 == NULL) {
            single_instance_1700_45_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1700_45_0->destroy();
        }
        FrameObject * single_instance_1700_45_1; single_instance_1700_45_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemywallpusher_2848_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1700_45_1 == NULL)
                    single_instance_1700_45_1 = new_obj;
            }
        }
        if (single_instance_1700_45_1 == NULL) {
            single_instance_1700_45_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1700_45_1->destroy();
        }
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_45();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2833, 2): 'objectexplosiveblock_2833_instances', (2848, 2): 'enemywallpusher_2848_instances', (2847, 2): 'minibosstrapdoor_2847_instances'}
    }
    or_final_or_event_1700_45_1_end: ;
}
void Frames::event_func_11273()
{
    // event 1702_45
    {
        if (!(group_main_engine_1)) goto event_1702_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemywallpusher_2848_instances.has_selection()) goto event_1702_45_end;
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1702_45_end: ;
}
void Frames::event_func_11274()
{
    // event 1732_45
    {
        if (!(group_main_engine_1)) goto event_1732_45_end;
        if (!((frame_top()) < (2400))) goto event_1732_45_end;
        if (not_always_1732_45 > loop_count) {
            not_always_1732_45 = loop_count + 2;
            goto event_1732_45_end;
        }
        not_always_1732_45 = loop_count + 2;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1732_45_end: ;
}
void Frames::event_func_11275()
{
    // event 1733_45
    {
        if (!(group_main_engine_1)) goto event_1733_45_end;
        if (!((frame_top()) > (2400))) goto event_1733_45_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1733_45_end: ;
}
void Frames::event_func_11276()
{
    // event 1766_45
    {
        if (!(group_main_engine_1)) goto event_1766_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(2)) == (0))) goto event_1766_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-150))) goto event_1766_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+150))) goto event_1766_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) goto event_1766_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+150))) goto event_1766_45_end;
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->force_animation(7);
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->set_visible(true);
        media.play_id(SOUND_SYNTAX_APPEAR_2_286, -1, 1);
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.add(2, 1);
    }
    event_1766_45_end: ;
}
void Frames::event_func_11277()
{
    // event 1767_45
    {
        if (!(group_main_engine_1)) goto event_1767_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(2)) > (0))) goto event_1767_45_end;
        if (!(((Active*)get_instance(levellift_2772_instances))->alterables->flags.is_off(6))) goto event_1767_45_end;
        if (!((((Active*)get_instance(levellift_2772_instances))->get_x()) < (((Active*)get_instance(npcsyntaxeye_2734_instances))->get_x()+300))) goto event_1767_45_end;
        if (!((((Active*)get_instance(levellift_2772_instances))->get_x()) > (((Active*)get_instance(npcsyntaxeye_2734_instances))->get_x()-300))) goto event_1767_45_end;
        ((Active*)get_instance(levellift_2772_instances))->alterables->values.add(16, 1);
        ((Active*)get_instance(levellift_2772_instances))->alterables->flags.enable(6);
    }
    event_1767_45_end: ;
}
void Frames::event_func_11278()
{
    // event 1768_45
    {
        if (!(group_main_engine_1)) goto event_1768_45_end;
        if (!((((Active*)get_instance(levellift_2772_instances))->alterables->values.get(16)) == (1))) goto event_1768_45_end;
        enemyelitemask_2636_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, levellift_2772_instances)) goto event_1768_45_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 8);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1768_45_end: ;
}
void Frames::event_func_11279()
{
    // event 1769_45
    {
        if (!(group_main_engine_1)) goto event_1769_45_end;
        if (!(((Active*)get_instance(npcsyntaxeye_2734_instances))->flags & VISIBLE)) goto event_1769_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(2)) < (50))) goto event_1769_45_end;
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.add(2, 1);
    }
    event_1769_45_end: ;
}
void Frames::event_func_11280()
{
    // event 1770_45
    {
        if (!(group_main_engine_1)) goto event_1770_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(2)) == (49))) goto event_1770_45_end;
        if (!((global_values->get(23)) == (1))) goto event_1770_45_end;
        if (once_condition_1770_45) goto event_1770_45_end;
        once_condition_1770_45 = true;
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.add(2, 1);
        media.play(str_data_voices_eng_sx_sx_intrusion_ogg_197, 20-1);
    }
    event_1770_45_end: ;
}
void Frames::event_func_11281()
{
    // event 1771_45
    {
        if (!(group_main_engine_1)) goto event_1771_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(2)) >= (50))) goto event_1771_45_end;
        if (((Active*)get_instance(npcsyntaxeye_2734_instances))->test_animation(7)) goto event_1771_45_end;
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->set_x(get_max(((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(0)-30, get_min(((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(0)+(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_instance(npcsyntaxeye_2734_instances))->get_x())*0.25, ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(0)+30)));
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->set_y(get_max(((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(1)-30, get_min(((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(1)+(((Active*)get_instance(player_406_instances))->get_y()-((Active*)get_instance(npcsyntaxeye_2734_instances))->get_y())*0.25, ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(1)+30)));
    }
    event_1771_45_end: ;
}
void Frames::event_func_11282()
{
    // event 1772_45
    {
        if (!(group_main_engine_1)) goto event_1772_45_end;
        if (!((((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(2)) >= (50))) goto event_1772_45_end;
        if (!(((Active*)get_instance(npcsyntaxeye_2734_instances))->is_near_border(-50))) goto event_1772_45_end;
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->set_visible(false);
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->set_x(((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(0));
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->set_y(((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.get(1));
    }
    event_1772_45_end: ;
}
void Frames::event_func_11283()
{
    // event 1773_45
    {
        if (!(group_main_engine_1)) goto event_1773_45_end;
        if (!((global_values->get(4)) < (2))) goto event_1773_45_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2000))) goto event_1773_45_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2400))) goto event_1773_45_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (2260))) goto event_1773_45_end;
        global_values->set(4, 2);
        global_values->set(5, 2120);
        global_values->set(6, 2222);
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
    event_1773_45_end: ;
}
void Frames::event_func_11284()
{
    // event 1774_45
    {
        if (!(group_main_engine_1)) goto event_1774_45_end;
        if (!((global_values->get(4)) < (3))) goto event_1774_45_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6100))) goto event_1774_45_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (6300))) goto event_1774_45_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (2900))) goto event_1774_45_end;
        global_values->set(4, 3);
        global_values->set(5, 6144);
        global_values->set(6, 3184);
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
    event_1774_45_end: ;
}
void Frames::event_func_11285()
{
    // event 1775_45
    {
        if (!(group_main_engine_1)) goto event_1775_45_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1775_45_end;
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.sub(5, 128);
    }
    event_1775_45_end: ;
}
void Frames::event_func_11286()
{
    // event 1939_45
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1939_45_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1939_45_end;
        if (!((global_values->get(4)) != (0))) goto event_1939_45_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2772_instances)) goto event_1939_45_end;
        ((Active*)get_instance(levellift_2772_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(levellift_2772_instances))->alterables->flags.enable(3);
    }
    event_1939_45_end: ;
}
void Frames::event_func_11287()
{
    // event 1984_45
    {
        if (!(group_pause_1)) goto event_1984_45_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1984_45_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1984_45_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1984_45_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1984_45_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(levelfireplatformflame1_2769_instances))->stop_animation();
        ((Active*)get_instance(levelfireplatformflame2_2770_instances))->stop_animation();
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->stop_animation();
        hazardfireup_2351_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelscrollingplatformflame1_2779_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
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
        switchbuttonright_2839_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbuttonleft_2840_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        magmaflow_2786_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1984_45_end: ;
}
void Frames::event_func_11288()
{
    // event 1985_45
    bool or_result_1985_45 = false;
    bool or_temp_result_1985_45_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1985_45_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1985_45_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1985_45_0_end;
        or_result_1985_45 = true;
        or_temp_result_1985_45_0 = true;
    }
    or_event_1985_45_0_end: ;
    // event 1985_45
    bool or_temp_result_1985_45_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1985_45_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1985_45_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1985_45_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1985_45_1_end;
        or_result_1985_45 = true;
        or_temp_result_1985_45_1 = true;
        or_event_1985_45_1_end: ;
        if (!or_result_1985_45) goto or_final_or_event_1985_45_1_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(levelfireplatformflame1_2769_instances))->start_animation();
        ((Active*)get_instance(levelfireplatformflame2_2770_instances))->start_animation();
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->start_animation();
        hazardfireup_2351_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelscrollingplatformflame1_2779_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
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
        switchbuttonright_2839_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        switchbuttonleft_2840_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        magmaflow_2786_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1985_45_1_end: ;
}
void Frames::handle_frame_46_events()
{
    test_collisions_45();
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
    event_func_11063();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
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
    event_func_3857();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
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
    event_func_1826();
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
    event_func_10979();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_11178();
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
    event_func_10981();
    event_func_1900();
    event_func_11179();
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
    event_func_11180();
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
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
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
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_11181();
    event_func_11182();
    event_func_11183();
    event_func_11184();
    event_func_11185();
    event_func_11186();
    event_func_11187();
    event_func_11188();
    event_func_11189();
    event_func_11190();
    event_func_11191();
    event_func_11192();
    event_func_11193();
    event_func_11194();
    event_func_11195();
    event_func_11196();
    event_func_11197();
    event_func_11198();
    event_func_11199();
    event_func_11200();
    event_func_11201();
    event_func_11005();
    event_func_11006();
    event_func_11007();
    event_func_11008();
    event_func_11009();
    event_func_11010();
    event_func_11011();
    event_func_11012();
    event_func_11013();
    event_func_11024();
    event_func_11026();
    event_func_11202();
    event_func_11203();
    event_func_11204();
    event_func_11205();
    event_func_11206();
    event_func_11207();
    event_func_11208();
    event_func_11209();
    event_func_11210();
    event_func_11211();
    event_func_11212();
    event_func_11213();
    event_func_11214();
    event_func_11215();
    event_func_11216();
    event_func_11217();
    event_func_11218();
    event_func_11219();
    event_func_11220();
    event_func_11221();
    event_func_11222();
    event_func_11223();
    event_func_11224();
    event_func_11225();
    event_func_11226();
    event_func_11227();
    event_func_7813();
    event_func_7814();
    event_func_7815();
    event_func_7816();
    event_func_7817();
    event_func_7818();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_10348();
    event_func_10349();
    event_func_10350();
    event_func_10351();
    event_func_10352();
    event_func_10353();
    event_func_10354();
    event_func_10355();
    event_func_10356();
    event_func_10357();
    event_func_10358();
    event_func_10359();
    event_func_10360();
    event_func_10361();
    event_func_10362();
    event_func_10363();
    event_func_10364();
    event_func_10365();
    event_func_10366();
    event_func_10367();
    event_func_10368();
    event_func_10369();
    event_func_10370();
    event_func_10371();
    event_func_10372();
    event_func_10373();
    event_func_10374();
    event_func_10375();
    event_func_10376();
    event_func_10377();
    event_func_10378();
    event_func_10379();
    event_func_10380();
    event_func_10381();
    event_func_10382();
    event_func_10383();
    event_func_10384();
    event_func_10385();
    event_func_10386();
    event_func_10387();
    event_func_10388();
    event_func_10389();
    event_func_10390();
    event_func_10391();
    event_func_10392();
    event_func_10393();
    event_func_10394();
    event_func_10395();
    event_func_10396();
    event_func_10397();
    event_func_10398();
    event_func_10399();
    event_func_10400();
    event_func_10401();
    event_func_10402();
    event_func_10403();
    event_func_10404();
    event_func_10405();
    event_func_10406();
    event_func_10407();
    event_func_10408();
    event_func_10409();
    event_func_10410();
    event_func_10411();
    event_func_10412();
    event_func_10413();
    event_func_10414();
    event_func_10415();
    event_func_10416();
    event_func_10417();
    event_func_10417();
    event_func_10417();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10419();
    event_func_10420();
    event_func_10421();
    event_func_10422();
    event_func_10423();
    event_func_10424();
    event_func_10425();
    event_func_10426();
    event_func_10427();
    event_func_11228();
    event_func_10429();
    event_func_10430();
    event_func_10431();
    event_func_10432();
    event_func_10433();
    event_func_10434();
    event_func_10435();
    event_func_10436();
    event_func_10437();
    event_func_11034();
    event_func_11035();
    event_func_11036();
    event_func_11037();
    event_func_11038();
    event_func_11039();
    event_func_11040();
    event_func_11041();
    event_func_11042();
    event_func_11043();
    event_func_11044();
    event_func_11045();
    event_func_11046();
    event_func_11047();
    event_func_11048();
    event_func_11049();
    event_func_11050();
    event_func_11051();
    event_func_11052();
    event_func_11229();
    event_func_11230();
    event_func_11055();
    event_func_11056();
    event_func_11057();
    event_func_11058();
    event_func_11059();
    event_func_11060();
    event_func_11061();
    event_func_11062();
    event_func_11064();
    event_func_11065();
    event_func_11066();
    event_func_11067();
    event_func_11068();
    event_func_11069();
    event_func_11070();
    event_func_11071();
    event_func_11072();
    event_func_11073();
    event_func_11074();
    event_func_11075();
    event_func_11076();
    event_func_11231();
    event_func_11232();
    event_func_11233();
    event_func_11234();
    event_func_11235();
    event_func_11236();
    event_func_11237();
    event_func_11238();
    event_func_11239();
    event_func_11240();
    event_func_11241();
    event_func_11242();
    event_func_11243();
    event_func_11244();
    event_func_11245();
    event_func_11246();
    event_func_11247();
    event_func_11248();
    event_func_11249();
    event_func_11250();
    event_func_11251();
    event_func_11252();
    event_func_11253();
    event_func_11254();
    event_func_11255();
    event_func_11256();
    event_func_11257();
    event_func_11258();
    event_func_11259();
    event_func_11260();
    event_func_11261();
    event_func_11262();
    event_func_11263();
    event_func_11264();
    event_func_11265();
    event_func_11266();
    event_func_11267();
    event_func_11268();
    event_func_11269();
    event_func_11270();
    event_func_11271();
    event_func_11272();
    event_func_11273();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    event_func_11077();
    event_func_11078();
    event_func_11079();
    event_func_11080();
    event_func_11081();
    event_func_11082();
    event_func_11083();
    event_func_11084();
    event_func_11085();
    event_func_11086();
    event_func_11087();
    event_func_11088();
    event_func_11089();
    event_func_11274();
    event_func_11275();
    event_func_11090();
    event_func_11091();
    event_func_11092();
    event_func_11093();
    event_func_11094();
    event_func_11095();
    event_func_11095();
    event_func_11096();
    event_func_11096();
    event_func_11097();
    event_func_11097();
    event_func_11098();
    event_func_11099();
    event_func_11099();
    event_func_11100();
    event_func_11101();
    event_func_11102();
    event_func_11103();
    event_func_11104();
    event_func_11105();
    event_func_11106();
    event_func_11107();
    event_func_11108();
    event_func_11109();
    event_func_11110();
    event_func_11111();
    event_func_11112();
    event_func_11113();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_11276();
    event_func_11277();
    event_func_11278();
    event_func_11279();
    event_func_11280();
    event_func_11281();
    event_func_11282();
    event_func_11283();
    event_func_11284();
    event_func_11285();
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
    event_func_4049();
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_11155();
    event_func_11286();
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
    event_func_11157();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_11287();
    event_func_11288();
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
void Frames::handle_frame_46_pre_events()
{
    event_func_2781();
}
void Frames::event_func_11289()
{
    // event 3_45
    {
        if (!(group_main_engine_1)) goto event_3_45_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 62);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 27);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_3_45_end: ;
}
void Frames::event_func_11290()
{
    // event 20_45
    {
        if (!(group_main_engine_1)) goto event_20_45_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.84);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.6);
    }
    event_20_45_end: ;
}
void Frames::event_func_11291()
{
    // event 1413_45
    {
        if (!(group_main_engine_1)) goto event_1413_45_end;
        levellift_2772_instances.clear_selection();
        levellifttop_2775_instances.clear_selection();
        if (!check_overlap(levellift_2772_instances, levellifttop_2775_instances)) goto event_1413_45_end;
        ((Active*)get_instance(levellift_2772_instances))->alterables->values.set(16, 2);
    }
    event_1413_45_end: ;
}
void Frames::event_func_11292()
{
    // event 1425_45
    {
        if (!(group_main_engine_1)) goto event_1425_45_end;
        levelfireplatform1_2771_instances.clear_selection();
        spread_value(levelfireplatform1_2771_instances, 17, 0);
        ((Active*)get_instance(levelfireplatform1_2771_instances))->alterables->values.set(17, ((Active*)get_instance(levelfireplatform1_2771_instances))->alterables->values.get(17)%MathHelper()%2);
        ((Active*)get_instance(levelfireplatform1_2771_instances))->alterables->values.set(4, ((Active*)get_instance(levelfireplatform1_2771_instances))->alterables->values.get(17)*189);
    }
    event_1425_45_end: ;
}
void Frames::event_func_11293()
{
    // event 1435_45
    {
        if (!(group_main_engine_1)) goto event_1435_45_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(20, ((Active*)get_instance(levelscrollingplatformend_2789_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(levelscrollingplatformstart_2790_instances, it.current_index, default_active_instance))->get_x());
        }
        levelscrollingplatformend_2789_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformend_2789_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelscrollingplatformstart_2790_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformstart_2790_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1435_45_end: ;
}
void Frames::event_func_11294()
{
    // event 1448_45
    {
        if (!(group_main_engine_1)) goto event_1448_45_end;
        levelpistonplatform1_2842_instances.clear_selection();
        spread_value(levelpistonplatform1_2842_instances, 4, 0);
        for (ObjectIterator it(levelpistonplatform1_2842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*180)%MathHelper()%360);
        }
        levelspinplatform_2843_instances.clear_selection();
        spread_value(levelspinplatform_2843_instances, 0, 0);
        for (ObjectIterator it(levelspinplatform_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(0)*90);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*90);
        }
    }
    event_1448_45_end: ;
}
void Frames::event_func_11295()
{
    // event 1453_45
    {
        if (!(group_main_engine_1)) goto event_1453_45_end;
        hazardlavafall_2845_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(hazardlavafall_2845_instances, 2, 0);
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)%MathHelper()%4)*112);
        }
        {
            hazardlavapit_2844_instances.clear_selection();
            SavedSelection extra_hazardlavapit_2844_instances(hazardlavapit_2844_instances);
            for (SavedIterator it(extra_hazardlavapit_2844_instances); !it.end(); ++it) {
                foreach_instance_lv = ((Active*)*it);
                foreach_lv_45();
            }
        }
    }
    event_1453_45_end: ;
}
void Frames::event_func_11296()
{
    // event 1654_45
    {
        if (!(group_main_engine_1)) goto event_1654_45_end;
        enemylavasquid_2846_instances.clear_selection();
        pick_objects_in_zone(enemylavasquid_2846_instances, 4364, 2452, 4516, 3166);
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1654_45_end: ;
}
void Frames::event_func_11297()
{
    // event 1681_45
    {
        if (!(group_main_engine_1)) goto event_1681_45_end;
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->alterables->values.set(0, ((Active*)get_instance(minibosstrapdoor_2847_instances))->get_x());
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1681_45_end: ;
}
void Frames::event_func_11298()
{
    // event 1765_45
    {
        if (!(group_main_engine_1)) goto event_1765_45_end;
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.set(0, ((Active*)get_instance(npcsyntaxeye_2734_instances))->get_x());
        ((Active*)get_instance(npcsyntaxeye_2734_instances))->alterables->values.set(1, ((Active*)get_instance(npcsyntaxeye_2734_instances))->get_y());
    }
    event_1765_45_end: ;
}
void Frames::event_func_11299()
{
    // event 1929_45
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1929_45_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1929_45_end: ;
}
void Frames::event_func_11300()
{
    // event 1931_45
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1931_45_end;
        if (!((global_values->get(4)) > (0))) goto event_1931_45_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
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
    event_1931_45_end: ;
}
void Frames::on_frame_46_start_events()
{
    event_func_8464();
    event_func_4271();
    event_func_11289();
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
    event_func_11290();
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
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_11291();
    event_func_11292();
    event_func_11293();
    event_func_11294();
    event_func_11295();
    event_func_10933();
    event_func_11165();
    event_func_11166();
    event_func_11296();
    event_func_11297();
    event_func_2817();
    event_func_2818();
    event_func_11167();
    event_func_11298();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_11299();
    event_func_11171();
    event_func_11300();
    event_func_4284();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_46_init()
{
    index = 45;
    width = 7360;
    height = 4800;
    virtual_width = 7360;
    virtual_height = 4800;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_46_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &airventplatform_2793_instances, &levelfireplatform1_2771_instances, &levelpistonplatform1_2842_instances, &levelspinplatform_2843_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &airventplatform_2793_instances, &hazardspikesup_575_instances, &levelfireplatform1_2771_instances, &levelpistonplatform1_2842_instances, &levelspinplatform_2843_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2636_instances, &enemyseeker_2773_instances, &enemypushuphitbox_2778_instances, &enemylavasquiddebris_2802_instances, &enemyseeker3_2835_instances, &enemyseeker2_2836_instances, &enemylavasquid_2846_instances, &enemywallpusher_2848_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levellift_2772_instances, &levelscrollingplatform1_2787_instances, &lockeddoorbarrier_2792_instances, &hazardspikesup_575_instances, &objectexplosiveblock_2833_instances, &minibosstrapdoor_2847_instances, NULL};
    qualifier_7.set(32, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfireplatform1_2771_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levellift_2772_instances, &levelscrollingplatform1_2787_instances, &levelfireplatform1_2771_instances, &levelpistonplatform1_2842_instances, &levelspinplatform_2843_instances, NULL};
    qualifier_13.set(6, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2688(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2689(0, 128), 0);
    add_background_object(create_levelparallaxpiece2_2690(0, 288), 0);
    add_background_object(create_levelparallaxpiece5_2691(0, 512), 0);
    add_background_object(create_levelparallaxpiece6_2692(0, 696), 0);
    add_background_object(create_levelparallaxpiece7_2800(0, 1112), 0);
    add_object(create_bubblepatch_823(-544, 319), 1);
    add_background_object(create_tbwall3_2698(3792, 2400), 2);
    add_background_object(create_tbtunneltop1_2702(5800, 2176), 2);
    add_background_object(create_tbtunneltop1_2702(5544, 2176), 2);
    add_background_object(create_tbtunnelbottom1_2701(5800, 2304), 2);
    add_background_object(create_tbtunnelbottom1_2701(5544, 2304), 2);
    add_background_object(create_tbtunnelbottom1_2701(6176, 2368), 2);
    add_background_object(create_tbtunnelbottom1_2701(6304, 2368), 2);
    add_background_object(create_tbtunneltop1_2702(6176, 2176), 2);
    add_background_object(create_tbtunneltop1_2702(6304, 2176), 2);
    add_background_object(create_tbwall14_2804(6816, 2720), 2);
    add_background_object(create_tbwall18_2805(6816, 2816), 2);
    add_background_object(create_tbwall14_2804(6720, 2720), 2);
    add_background_object(create_tbwall18_2805(6720, 2816), 2);
    add_background_object(create_tbwall1_2700(6816, 2624), 2);
    add_background_object(create_tbwall1_2700(6720, 2624), 2);
    add_background_object(create_tbwall1_2700(6336, 2624), 2);
    add_background_object(create_tbwall1_2700(6240, 2624), 2);
    add_background_object(create_tbwall1_2700(6336, 2528), 2);
    add_background_object(create_tbwall1_2700(6240, 2528), 2);
    add_background_object(create_tbtunneltop4_2708(1408, 2016), 2);
    add_background_object(create_tbtunnelbottom4_2709(1408, 2176), 2);
    add_background_object(create_tbtunneltop1_2702(512, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(512, 2176), 2);
    add_background_object(create_tbtunneltop1_2702(240, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(112, 2176), 2);
    add_background_object(create_tbtunnelbottom1_2701(240, 2176), 2);
    add_background_object(create_tbtunneltop1_2702(112, 2048), 2);
    add_background_object(create_tbwalledge1_2706(576, 2048), 2);
    add_background_object(create_tbwall3_2698(384, 2144), 2);
    add_background_object(create_tbwalledge2_2719(336, 2048), 2);
    add_background_object(create_tbwall1_2700(384, 2048), 2);
    add_background_object(create_tbwall1_2700(480, 2048), 2);
    add_background_object(create_tbtunnelwall_2703(3608, 2128), 2);
    add_background_object(create_tbtunnelwall_2703(2808, 2112), 2);
    add_background_object(create_tbtunneltop1_2702(2760, 2064), 2);
    add_background_object(create_tbtunneltop1_2702(3560, 2064), 2);
    add_background_object(create_tbtunnelbottom1_2701(3048, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2701(3176, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2701(3304, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2701(3432, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2701(3560, 2192), 2);
    add_background_object(create_tbwalledge3_2725(2160, 2304), 2);
    add_background_object(create_tbwalledge2_2719(2208, 2304), 2);
    add_background_object(create_tbtunneltop1_2702(1824, 2144), 2);
    add_background_object(create_tbtunneltop1_2702(1696, 2144), 2);
    add_background_object(create_tbwall1_2700(1872, 2304), 2);
    add_background_object(create_tbwall1_2700(1968, 2304), 2);
    add_background_object(create_tbwall1_2700(2064, 2304), 2);
    add_background_object(create_tbwall1_2700(1968, 2400), 2);
    add_background_object(create_tbwall3_2698(1536, 2144), 2);
    add_background_object(create_tbwall3_2698(1920, 2144), 2);
    add_background_object(create_tbwall1_2700(2016, 2496), 2);
    add_background_object(create_tbwall14_2804(1952, 2784), 2);
    add_background_object(create_tbwall18_2805(2016, 2880), 2);
    add_background_object(create_tbwall1_2700(1776, 2400), 2);
    add_background_object(create_tbwall1_2700(1872, 2400), 2);
    add_background_object(create_tbwall1_2700(2064, 2400), 2);
    add_background_object(create_tbwall1_2700(2112, 2496), 2);
    add_background_object(create_tbwall14_2804(2048, 2784), 2);
    add_background_object(create_tbwall1_2700(1952, 2592), 2);
    add_background_object(create_tbwall1_2700(2048, 2592), 2);
    add_background_object(create_tbwall1_2700(2016, 2688), 2);
    add_background_object(create_tbwall1_2700(2112, 2688), 2);
    add_background_object(create_tbwall18_2805(2112, 2880), 2);
    add_background_object(create_tbwalledge1_2706(1728, 2048), 2);
    add_background_object(create_tbwalledge2_2719(1872, 2048), 2);
    add_background_object(create_tbliftback_2722(3680, 2976), 2);
    add_background_object(create_tbliftback_2722(3680, 2880), 2);
    add_background_object(create_tbliftback_2722(3680, 2784), 2);
    add_background_object(create_tbliftback_2722(3680, 2688), 2);
    add_background_object(create_tbliftback_2722(3680, 2592), 2);
    add_background_object(create_tbliftback_2722(3680, 3072), 2);
    add_background_object(create_tbliftback_2722(3680, 3168), 2);
    add_background_object(create_tbwall3_2698(2112, 2144), 2);
    add_background_object(create_tbwall3_2698(2256, 2400), 2);
    add_background_object(create_tbwall1_2700(1776, 2304), 2);
    add_background_object(create_tbwall3_2698(2264, 2144), 2);
    add_background_object(create_tbliftback_2722(3680, 2496), 2);
    add_background_object(create_backdrop36_2726(3680, 2496), 2);
    add_background_object(create_tbwall3_2698(2448, 2400), 2);
    add_background_object(create_tbwall3_2698(2640, 2400), 2);
    add_background_object(create_tbwall3_2698(2832, 2400), 2);
    add_background_object(create_tbwall1_2700(2832, 2304), 2);
    add_background_object(create_tbwall1_2700(2448, 2304), 2);
    add_background_object(create_tbwall1_2700(2544, 2304), 2);
    add_background_object(create_tbwall1_2700(2736, 2304), 2);
    add_background_object(create_tbwall1_2700(2640, 2304), 2);
    add_background_object(create_tbwall1_2700(3680, 2160), 2);
    add_background_object(create_tbwall1_2700(3680, 2064), 2);
    add_background_object(create_tbwalledge4_2724(3632, 2064), 2);
    add_background_object(create_tbtunneltop1_2702(3048, 2064), 2);
    add_background_object(create_tbtunneltop1_2702(3176, 2064), 2);
    add_background_object(create_tbtunneltop1_2702(3304, 2064), 2);
    add_background_object(create_tbtunneltop1_2702(3432, 2064), 2);
    add_background_object(create_tbtunnelwall_2703(3096, 2128), 2);
    add_background_object(create_tbtunnelwall_2703(3224, 2128), 2);
    add_background_object(create_tbtunnelwall_2703(3352, 2128), 2);
    add_background_object(create_tbtunnelwall_2703(3480, 2128), 2);
    add_background_object(create_tbspinningplatformring1_2806(3968, 3200), 2);
    add_background_object(create_tbspinningplatformring2_2807(4288, 3200), 2);
    add_background_object(create_tbwall14_2804(4112, 2720), 2);
    add_background_object(create_tbwall18_2805(4112, 2816), 2);
    add_background_object(create_tbwall18_2805(4208, 2816), 2);
    add_background_object(create_tbwall14_2804(4208, 2720), 2);
    add_background_object(create_tbwall1_2700(4112, 2528), 2);
    add_background_object(create_tbwall1_2700(4208, 2528), 2);
    add_background_object(create_tbwalledge1_2706(96, 2048), 2);
    add_background_object(create_tbwall1_2700(0, 2048), 2);
    add_background_object(create_tbwall3_2698(-96, 2144), 2);
    add_background_object(create_tbsyntaxpanel1_2727(432, 2088), 2);
    add_background_object(create_tbliftback_2722(544, 2240), 2);
    add_background_object(create_tbtunnelwall_2703(160, 2112), 2);
    add_background_object(create_tbtunnelwall_2703(288, 2112), 2);
    add_background_object(create_tbliftback_2722(544, 2432), 2);
    add_background_object(create_tbliftback_2722(544, 2336), 2);
    add_background_object(create_tbwalledge2_2719(1488, 2048), 2);
    add_background_object(create_tbtunneltop1_2702(896, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(896, 2176), 2);
    add_background_object(create_tbtunnelwall_2703(944, 2112), 2);
    add_background_object(create_tbtunneltop1_2702(768, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(768, 2176), 2);
    add_background_object(create_tbtunnelwall_2703(816, 2112), 2);
    add_background_object(create_tbtunneltop1_2702(640, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(640, 2176), 2);
    add_background_object(create_tbtunnelwall_2703(688, 2112), 2);
    add_background_object(create_tbtunnelbottom7_2718(1152, 2120), 2);
    add_background_object(create_tbtunnelbottom5_2715(1024, 2176), 2);
    add_background_object(create_tbtunnelbottom2_2713(1280, 2120), 2);
    add_background_object(create_tbtunneltop2_2712(1280, 1984), 2);
    add_background_object(create_tbtunneltop5_2714(1024, 2016), 2);
    add_background_object(create_tbtunneltop7_2717(1152, 1984), 2);
    add_background_object(create_tbtunnelwall_2703(1072, 2112), 2);
    add_background_object(create_tbtunnelwall_2703(1200, 2056), 2);
    add_background_object(create_tbtunnelwall_2703(1328, 2056), 2);
    add_background_object(create_tbtunnelwall_2703(1456, 2112), 2);
    add_background_object(create_tbwall14_2804(4672, 2688), 2);
    add_background_object(create_tbwall18_2805(4672, 2784), 2);
    add_background_object(create_tbwall18_2805(4768, 2784), 2);
    add_background_object(create_tbwall14_2804(4768, 2688), 2);
    add_background_object(create_tbwall14_2804(5344, 2688), 2);
    add_background_object(create_tbwall14_2804(5440, 2688), 2);
    add_background_object(create_tbwall18_2805(5440, 2784), 2);
    add_background_object(create_tbwall1_2700(5440, 2592), 2);
    add_background_object(create_tbwall14_2804(5536, 2688), 2);
    add_background_object(create_tbwall18_2805(5536, 2784), 2);
    add_background_object(create_tbwall1_2700(5536, 2592), 2);
    add_background_object(create_tbwall14_2804(5632, 2688), 2);
    add_background_object(create_tbwall18_2805(5632, 2784), 2);
    add_background_object(create_tbwall1_2700(5632, 2592), 2);
    add_background_object(create_tbwall1_2700(5344, 2592), 2);
    add_background_object(create_tbwall1_2700(5248, 2592), 2);
    add_background_object(create_tbwall18_2805(5344, 2784), 2);
    add_background_object(create_tbwall14_2804(4960, 2688), 2);
    add_background_object(create_tbwall14_2804(5056, 2688), 2);
    add_background_object(create_tbwall18_2805(5056, 2784), 2);
    add_background_object(create_tbwall14_2804(5152, 2688), 2);
    add_background_object(create_tbwall18_2805(5152, 2784), 2);
    add_background_object(create_tbwall14_2804(5248, 2688), 2);
    add_background_object(create_tbwall18_2805(5248, 2784), 2);
    add_background_object(create_tbwall18_2805(4960, 2784), 2);
    add_background_object(create_tbwall14_2804(4864, 2688), 2);
    add_background_object(create_tbwall18_2805(4864, 2784), 2);
    add_background_object(create_tbwall18_2805(5056, 2880), 2);
    add_background_object(create_tbwall18_2805(5152, 2880), 2);
    add_background_object(create_tbwall18_2805(4960, 2880), 2);
    add_background_object(create_tbwall18_2805(4864, 2880), 2);
    add_background_object(create_tbspinningplatformring1_2806(4416, 3200), 2);
    add_background_object(create_tbliftback_2722(6992, 3072), 2);
    add_background_object(create_tbliftback_2722(6992, 3168), 2);
    add_background_object(create_tbliftback_2722(6992, 3264), 2);
    add_background_object(create_tbliftback_2722(6992, 3360), 2);
    add_background_object(create_tbliftback_2722(6992, 3456), 2);
    add_background_object(create_tbliftback_2722(6992, 3552), 2);
    add_background_object(create_tbcautionline_2808(6976, 3072), 2);
    add_background_object(create_tbcautionline_2808(6976, 3168), 2);
    add_background_object(create_tbcautionline_2808(6976, 3264), 2);
    add_background_object(create_tbcautionline_2808(6976, 3360), 2);
    add_background_object(create_tbcautionline_2808(6976, 3456), 2);
    add_background_object(create_tbcautionline_2808(6976, 3552), 2);
    add_background_object(create_tbcautionline_2808(7088, 3072), 2);
    add_background_object(create_tbcautionline_2808(7088, 3168), 2);
    add_background_object(create_tbcautionline_2808(7088, 3264), 2);
    add_background_object(create_tbcautionline_2808(7088, 3360), 2);
    add_background_object(create_tbcautionline_2808(7088, 3456), 2);
    add_background_object(create_tbcautionline_2808(7088, 3552), 2);
    add_background_object(create_tbcautionline_2808(4928, 2688), 2);
    add_background_object(create_tbcautionline_2808(4928, 2784), 2);
    add_background_object(create_tbcautionline_2808(4928, 2880), 2);
    add_background_object(create_tbcautionline_2808(4848, 2688), 2);
    add_background_object(create_tbcautionline_2808(4848, 2784), 2);
    add_background_object(create_tbspinningplatformring2_2807(6792, 2688), 2);
    add_background_object(create_tbspinningplatformring3_2809(6792, 2816), 2);
    add_background_object(create_tbwall1_2700(2928, 2304), 2);
    add_background_object(create_tbwall1_2700(3024, 2304), 2);
    add_background_object(create_tbwall1_2700(3120, 2304), 2);
    add_background_object(create_tbwall3_2698(3024, 2400), 2);
    add_background_object(create_tbwall3_2698(3216, 2400), 2);
    add_background_object(create_tbwall1_2700(3216, 2304), 2);
    add_background_object(create_tbwall1_2700(3312, 2304), 2);
    add_background_object(create_tbwall1_2700(3408, 2304), 2);
    add_background_object(create_tbwall1_2700(3504, 2304), 2);
    add_background_object(create_tbwall3_2698(3408, 2400), 2);
    add_background_object(create_tbwall1_2700(3600, 2304), 2);
    add_background_object(create_tbwall3_2698(3600, 2400), 2);
    add_background_object(create_tbwall1_2700(3696, 2304), 2);
    add_background_object(create_tbwalledge3_2725(3016, 2064), 2);
    add_background_object(create_tbwall1_2700(2920, 2064), 2);
    add_background_object(create_tbwall1_2700(2920, 2160), 2);
    add_background_object(create_tbtunnelbottom1_2701(2504, 2256), 2);
    add_background_object(create_tbtunnelbottom7_2718(2760, 2200), 2);
    add_background_object(create_tbtunnelbottom5_2715(2632, 2256), 2);
    add_background_object(create_tbwalledge4_2724(2872, 2064), 2);
    add_background_object(create_tbtunnelwall_2703(2808, 2136), 2);
    add_background_object(create_tbtunneltop1_2702(2632, 2064), 2);
    add_background_object(create_tbtunneltop1_2702(2504, 2064), 2);
    add_background_object(create_tbtunnelwall_2703(2680, 2128), 2);
    add_background_object(create_tbtunnelwall_2703(2680, 2192), 2);
    add_background_object(create_tbtunnelwall_2703(2552, 2128), 2);
    add_background_object(create_tbtunnelwall_2703(2552, 2192), 2);
    add_background_object(create_tbwalledge1_2706(2456, 2048), 2);
    add_background_object(create_tbwall18_2805(2640, 2496), 2);
    add_background_object(create_tbwall18_2805(2736, 2496), 2);
    add_background_object(create_tbwall18_2805(2832, 2496), 2);
    add_background_object(create_tbwall18_2805(2928, 2496), 2);
    add_background_object(create_tbwall18_2805(3024, 2496), 2);
    add_background_object(create_tbwall18_2805(3120, 2496), 2);
    add_background_object(create_tbwall18_2805(3216, 2496), 2);
    add_background_object(create_tbwall18_2805(3312, 2496), 2);
    add_background_object(create_tbwall18_2805(3408, 2496), 2);
    add_background_object(create_tbwall18_2805(3504, 2496), 2);
    add_background_object(create_tbwall14_2804(6336, 2720), 2);
    add_background_object(create_tbwall14_2804(6240, 2720), 2);
    add_background_object(create_tbwall14_2804(6144, 2720), 2);
    add_background_object(create_tbwall18_2805(6112, 2784), 2);
    add_background_object(create_tbwall1_2700(6144, 2624), 2);
    add_background_object(create_tbwall14_2804(6048, 2720), 2);
    add_background_object(create_tbwall18_2805(6016, 2784), 2);
    add_background_object(create_tbwall1_2700(6048, 2624), 2);
    add_background_object(create_tbwall1_2700(6144, 2528), 2);
    add_background_object(create_tbwall1_2700(6048, 2528), 2);
    add_background_object(create_tbwall1_2700(6528, 2624), 2);
    add_background_object(create_tbwall1_2700(6432, 2624), 2);
    add_background_object(create_tbwall1_2700(6816, 2528), 2);
    add_background_object(create_tbwall1_2700(6720, 2528), 2);
    add_background_object(create_tbwall1_2700(6528, 2528), 2);
    add_background_object(create_tbwall1_2700(6432, 2528), 2);
    add_background_object(create_tbwall1_2700(6624, 2624), 2);
    add_background_object(create_tbwall1_2700(6624, 2528), 2);
    add_background_object(create_tbwall14_2804(6624, 2720), 2);
    add_background_object(create_tbwall18_2805(6624, 2816), 2);
    add_background_object(create_tbwall14_2804(6528, 2720), 2);
    add_background_object(create_tbwall14_2804(6432, 2720), 2);
    add_background_object(create_tbwall18_2805(6208, 3392), 2);
    add_background_object(create_tbwall18_2805(6208, 3488), 2);
    add_background_object(create_tbwall18_2805(6208, 3584), 2);
    add_background_object(create_tbwall18_2805(6304, 3392), 2);
    add_background_object(create_tbwall18_2805(6304, 3488), 2);
    add_background_object(create_tbwall18_2805(6400, 3392), 2);
    add_background_object(create_tbwall18_2805(6400, 3488), 2);
    add_background_object(create_tbwall18_2805(6496, 3392), 2);
    add_background_object(create_tbwall18_2805(6496, 3488), 2);
    add_background_object(create_tbwall18_2805(6592, 3392), 2);
    add_background_object(create_tbwall18_2805(6592, 3488), 2);
    add_background_object(create_tbcautionline_2808(6688, 3392), 2);
    add_background_object(create_tbcautionline_2808(6688, 3488), 2);
    add_background_object(create_tbwall18_2805(6400, 3296), 2);
    add_background_object(create_tbwall18_2805(6496, 3296), 2);
    add_background_object(create_tbwall18_2805(6400, 3200), 2);
    add_background_object(create_tbwall18_2805(6496, 3200), 2);
    add_background_object(create_tbwall18_2805(6400, 3104), 2);
    add_background_object(create_tbwall18_2805(6496, 3104), 2);
    add_background_object(create_tbwall18_2805(6400, 3008), 2);
    add_background_object(create_tbwall18_2805(6496, 3008), 2);
    add_background_object(create_tbcautionline_2808(6384, 3008), 2);
    add_background_object(create_tbcautionline_2808(6384, 3104), 2);
    add_background_object(create_tbwalllight_2707(2048, 2144), 2);
    add_background_object(create_tbwalllight_2707(2160, 2144), 2);
    add_background_object(create_tbwalllight_2707(2272, 2144), 2);
    add_background_object(create_tbwall14_2804(4016, 2720), 2);
    add_background_object(create_tbwall18_2805(4016, 2816), 2);
    add_background_object(create_tbwall1_2700(4016, 2528), 2);
    add_background_object(create_tbwall14_2804(3920, 2720), 2);
    add_background_object(create_tbwall18_2805(3920, 2816), 2);
    add_background_object(create_tbwall1_2700(3920, 2528), 2);
    add_background_object(create_tbwall1_2700(4016, 2432), 2);
    add_background_object(create_tbwall1_2700(3920, 2432), 2);
    add_background_object(create_tbwall1_2700(4016, 2336), 2);
    add_background_object(create_tbwall1_2700(3920, 2336), 2);
    add_background_object(create_tbwall1_2700(4016, 2240), 2);
    add_background_object(create_tbwall1_2700(3920, 2240), 2);
    add_background_object(create_tbwall1_2700(3920, 2144), 2);
    add_background_object(create_tbwall2_2705(4016, 2144), 2);
    add_background_object(create_tbwalledge4_2724(3872, 2048), 2);
    add_background_object(create_tbwalledge3_2725(3776, 2064), 2);
    add_background_object(create_tbwall1_2700(3920, 2048), 2);
    add_background_object(create_tbwall1_2700(4016, 2048), 2);
    add_background_object(create_tbwall1_2700(4112, 2048), 2);
    add_background_object(create_tbwall1_2700(4208, 2048), 2);
    add_background_object(create_tbwall1_2700(4208, 2144), 2);
    add_background_object(create_tbwall1_2700(4304, 2144), 2);
    add_background_object(create_tbwall1_2700(4400, 2144), 2);
    add_background_object(create_tbwall1_2700(4496, 2144), 2);
    add_background_object(create_tbwall1_2700(4112, 2432), 2);
    add_background_object(create_tbwall1_2700(4112, 2336), 2);
    add_background_object(create_tbwall1_2700(4112, 2240), 2);
    add_background_object(create_tbwall1_2700(4208, 2432), 2);
    add_background_object(create_tbwall1_2700(4208, 2336), 2);
    add_background_object(create_tbwall1_2700(4208, 2240), 2);
    add_background_object(create_tbwall1_2700(4304, 2432), 2);
    add_background_object(create_tbwall1_2700(4304, 2336), 2);
    add_background_object(create_tbwall1_2700(4304, 2240), 2);
    add_background_object(create_tbwall1_2700(4400, 2432), 2);
    add_background_object(create_tbwall1_2700(4400, 2336), 2);
    add_background_object(create_tbwall1_2700(4400, 2240), 2);
    add_background_object(create_tbwall1_2700(4304, 2528), 2);
    add_background_object(create_tbwall1_2700(4400, 2528), 2);
    add_background_object(create_tbwall1_2700(4016, 2624), 2);
    add_background_object(create_tbwall1_2700(3920, 2624), 2);
    add_background_object(create_tbwall1_2700(4112, 2624), 2);
    add_background_object(create_tbwall1_2700(4208, 2624), 2);
    add_background_object(create_tbwall18_2805(4304, 2816), 2);
    add_background_object(create_tbwall18_2805(4400, 2816), 2);
    add_background_object(create_tbwall18_2805(4496, 2816), 2);
    add_background_object(create_tbwall1_2700(6448, 2176), 2);
    add_background_object(create_tbwall3_2698(6448, 2272), 2);
    add_background_object(create_tbwall1_2700(6544, 2176), 2);
    add_background_object(create_tbwall1_2700(6304, 2432), 2);
    add_background_object(create_tbwall1_2700(6208, 2432), 2);
    add_background_object(create_tbwalledge2_2719(6400, 2176), 2);
    add_background_object(create_tbwalledge1_2706(6160, 2176), 2);
    add_background_object(create_tbwall1_2700(5968, 2176), 2);
    add_background_object(create_tbwall3_2698(5968, 2272), 2);
    add_background_object(create_tbwall1_2700(6064, 2176), 2);
    add_background_object(create_tbwall1_2700(4592, 2144), 2);
    add_background_object(create_tbwall1_2700(4688, 2144), 2);
    add_background_object(create_tbwall1_2700(4784, 2144), 2);
    add_background_object(create_tbwall1_2700(4880, 2144), 2);
    add_background_object(create_tbwall1_2700(4592, 2240), 2);
    add_background_object(create_tbwall1_2700(4688, 2240), 2);
    add_background_object(create_tbwall1_2700(4784, 2240), 2);
    add_background_object(create_tbwall1_2700(4880, 2240), 2);
    add_background_object(create_tbwall1_2700(4592, 2336), 2);
    add_background_object(create_tbwall1_2700(4688, 2336), 2);
    add_background_object(create_tbwall1_2700(4784, 2336), 2);
    add_background_object(create_tbwall1_2700(4880, 2336), 2);
    add_background_object(create_tbwall1_2700(4496, 2336), 2);
    add_background_object(create_tbwall1_2700(4496, 2432), 2);
    add_background_object(create_tbwall1_2700(4592, 2432), 2);
    add_background_object(create_tbwall1_2700(4688, 2432), 2);
    add_background_object(create_tbwall1_2700(4784, 2432), 2);
    add_background_object(create_tbwall1_2700(4880, 2432), 2);
    add_background_object(create_tbwall1_2700(4976, 2144), 2);
    add_background_object(create_tbwall1_2700(4976, 2240), 2);
    add_background_object(create_tbwall1_2700(4976, 2336), 2);
    add_background_object(create_tbwall1_2700(4976, 2432), 2);
    add_background_object(create_tbwall3_2698(6640, 2272), 2);
    add_background_object(create_tbwall1_2700(6736, 2176), 2);
    add_background_object(create_tbwall1_2700(6640, 2176), 2);
    add_background_object(create_tbwall3_2698(6832, 2272), 2);
    add_background_object(create_tbwall1_2700(6928, 2176), 2);
    add_background_object(create_tbwall1_2700(6832, 2176), 2);
    add_background_object(create_tbwalllight_2707(6624, 2272), 2);
    add_background_object(create_tbwall3_2698(7024, 2272), 2);
    add_background_object(create_tbwall1_2700(7120, 2176), 2);
    add_background_object(create_tbwall1_2700(7024, 2176), 2);
    add_background_object(create_tbwall3_2698(7216, 2272), 2);
    add_background_object(create_tbwall1_2700(7312, 2176), 2);
    add_background_object(create_tbwall1_2700(7216, 2176), 2);
    add_background_object(create_tbwalllight_2707(6824, 2272), 2);
    add_background_object(create_tbwalllight_2707(7000, 2272), 2);
    add_background_object(create_tbwalllight_2707(7176, 2272), 2);
    add_background_object(create_tbtunnelwall_2703(6224, 2240), 2);
    add_background_object(create_tbtunnelwall_2703(6352, 2240), 2);
    add_background_object(create_tbtunnelwall_2703(6224, 2304), 2);
    add_background_object(create_tbtunnelwall_2703(6352, 2304), 2);
    add_background_object(create_tbwall1_2700(5120, 2176), 2);
    add_background_object(create_tbwall3_2698(5120, 2272), 2);
    add_background_object(create_tbwall1_2700(5216, 2176), 2);
    add_background_object(create_tbwall1_2700(5312, 2176), 2);
    add_background_object(create_tbwall3_2698(5312, 2272), 2);
    add_background_object(create_tbwall1_2700(5408, 2176), 2);
    add_background_object(create_tbwalledge2_2719(5920, 2176), 2);
    add_background_object(create_tbwalledge1_2706(5504, 2176), 2);
    add_background_object(create_tbtunneltop1_2702(5672, 2176), 2);
    add_background_object(create_tbtunnelbottom1_2701(5672, 2304), 2);
    add_background_object(create_tbtunnelwall_2703(5592, 2240), 2);
    add_background_object(create_tbtunnelwall_2703(5720, 2240), 2);
    add_background_object(create_tbtunnelwall_2703(5848, 2240), 2);
    add_background_object(create_tbwall1_2700(3792, 2304), 2);
    add_background_object(create_tbhandlebar_2766(6400, 2560), 2);
    add_background_object(create_tbhandlebar_2766(6496, 2560), 2);
    add_background_object(create_tbhandlebar_2766(6592, 2560), 2);
    add_background_object(create_tbhandlebar_2766(6912, 3008), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(7360, -43), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-104, 576), 2);
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_metaldoorback_2729(24, 2192), 2);
    add_object(create_lockeddoorback_2730(1952, 2192), 2);
    add_object(create_lockeddoorterminal_2731(1768, 2240), 2);
    add_object(create_levelpistonplatformmask_2810(2016, 3200), 2);
    add_object(create_levelpistonplatformmask_2810(2336, 3200), 2);
    add_object(create_levelpistonplatformmask_2810(2208, 3200), 2);
    add_object(create_levelpistonplatformmask_2810(2528, 3200), 2);
    add_object(create_levelpistonplatformmask_2810(2720, 3136), 2);
    add_object(create_lockeddoorback_2730(6552, 2320), 2);
    add_object(create_lockeddoorterminal_2731(6496, 2368), 2);
    add_object(create_levelspinplaformsupport_2811(4016, 3252), 2);
    add_object(create_levelspinplaformsupport_2811(4016, 3228), 2);
    add_object(create_levelspinplaformsupport_2811(4016, 3204), 2);
    add_object(create_levelspinplaformsupport_2811(4016, 3180), 2);
    add_object(create_levelspinplatformmask_2812(4088, 3232), 2);
    add_object(create_levelspinplatformmask_2812(4088, 3200), 2);
    add_object(create_levelspinplatformmask_2812(4088, 3168), 2);
    add_object(create_levelspinplatformmask_2812(4088, 3136), 2);
    add_object(create_levelspinplaformsupport_2811(4224, 3252), 2);
    add_object(create_levelspinplaformsupport_2811(4224, 3228), 2);
    add_object(create_levelspinplaformsupport_2811(4224, 3204), 2);
    add_object(create_levelspinplaformsupport_2811(4224, 3180), 2);
    add_object(create_levelspinplatformmask_2812(4296, 3232), 2);
    add_object(create_levelspinplatformmask_2812(4296, 3200), 2);
    add_object(create_levelspinplatformmask_2812(4296, 3168), 2);
    add_object(create_levelspinplatformmask_2812(4296, 3136), 2);
    add_object(create_npcsyntaxeye_2734(480, 2136), 2);
    add_object(create_levelpistonplatformmask_2810(5952, 3328), 2);
    add_object(create_levelspinplaformsupport_2811(6760, 2868), 2);
    add_object(create_levelspinplaformsupport_2811(6760, 2844), 2);
    add_object(create_levelspinplaformsupport_2811(6760, 2820), 2);
    add_object(create_levelspinplaformsupport_2811(6760, 2796), 2);
    add_object(create_levelspinplatformmask_2812(6832, 2848), 2);
    add_object(create_levelspinplatformmask_2812(6832, 2816), 2);
    add_object(create_levelspinplatformmask_2812(6832, 2784), 2);
    add_object(create_levelspinplatformmask_2812(6832, 2752), 2);
    add_object(create_levelscrollingplatformmask1_2732(2824, 2432), 2);
    add_object(create_levelscrollingplatformmask1_2732(3112, 2432), 2);
    add_object(create_levelscrollingplatformmask1_2732(3400, 2432), 2);
    add_object(create_tbwalllightanim_2728(2048, 2144), 2);
    add_object(create_tbwalllightanim_2728(2160, 2144), 2);
    add_object(create_tbwalllightanim_2728(2272, 2144), 2);
    add_object(create_metaldoorback_2729(2400, 2192), 2);
    add_object(create_tbwalllightanim_2728(6624, 2272), 2);
    add_object(create_metaldoorback_2729(7320, 2320), 2);
    add_object(create_tbwalllightanim_2728(6824, 2272), 2);
    add_object(create_tbwalllightanim_2728(7000, 2272), 2);
    add_object(create_tbwalllightanim_2728(7176, 2272), 2);
    add_object(create_metaldoorback_2729(4328, 2192), 2);
    add_object(create_metaldoorback_2729(4632, 2192), 2);
    add_object(create_lockeddoorterminal_2731(6624, 2368), 2);
    add_object(create_lockeddoorback_2730(6680, 2320), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwallshadow_2723(5040, 2432), 3);
    add_background_object(create_tbwallshadow_2723(5040, 2144), 3);
    add_background_object(create_tbwallshadow_2723(4288, 2048), 3);
    add_background_object(create_tbwallshadow_2723(2456, 2048), 3);
    add_background_object(create_tbwallshadow_2723(1824, 2336), 3);
    add_background_object(create_tbsolidblack_2813(6464, 2816), 3);
    add_background_object(create_tbsolidblack_2813(6720, 3200), 3);
    add_background_object(create_tbsolidblack_2813(6208, 2816), 3);
    add_background_object(create_tbsolidblack_2813(6336, 2816), 3);
    add_background_object(create_tblongrailing2_2814(4544, 3000), 3);
    add_background_object(create_tblongrailing3_2815(4664, 3000), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4608, 2560), 3);
    add_background_object(create_tbsolidblack_2813(4736, 2560), 3);
    add_background_object(create_tbsolidblack_2813(4864, 2560), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2560), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2560), 3);
    add_background_object(create_tbfloor18_2756(1528, 1984), 3);
    add_background_object(create_tbfloor19_2738(1536, 2040), 3);
    add_background_object(create_tbfloor21_2757(552, 2560), 3);
    add_background_object(create_tbfloor20_2740(600, 2560), 3);
    add_background_object(create_tbwall6_2736(2440, 2304), 3);
    add_background_object(create_tbwall6_2736(2376, 2304), 3);
    add_background_object(create_tbwall6_2736(2312, 2304), 3);
    add_background_object(create_tbwall6_2736(2248, 2304), 3);
    add_background_object(create_tblongrailing2_2814(3136, 2848), 3);
    add_background_object(create_tblongrailing3_2815(3336, 2848), 3);
    add_background_object(create_tblongrailing2_2814(2832, 2880), 3);
    add_background_object(create_tblongrailing3_2815(3032, 2880), 3);
    add_background_object(create_tbsolidblack_2813(2208, 3456), 3);
    add_background_object(create_tbswitchpadright_2816(6224, 3168), 3);
    add_background_object(create_tbswitchpadfloor_2817(6240, 3168), 3);
    add_background_object(create_tbswitchpadleft_2818(2408, 2464), 3);
    add_background_object(create_tbwall7_2763(4928, 2912), 3);
    add_background_object(create_tbfloor1_2739(0, 2240), 3);
    add_background_object(create_tbfloor2_2745(1600, 2080), 3);
    add_background_object(create_tbfloor21_2757(1792, 2240), 3);
    add_background_object(create_tbfloor16_2742(1560, 2080), 3);
    add_background_object(create_tbfloor2_2745(1920, 2080), 3);
    add_background_object(create_tbfloor16_2742(1856, 2080), 3);
    add_background_object(create_tbladder_2761(1824, 2240), 3);
    add_background_object(create_tbladder_2761(1824, 2272), 3);
    add_background_object(create_tbladder_2761(1824, 2304), 3);
    add_background_object(create_tbwall6_2736(1864, 2240), 3);
    add_background_object(create_tbwall6_2736(1928, 2240), 3);
    add_background_object(create_tbwall6_2736(1992, 2240), 3);
    add_background_object(create_tbwall9_2819(1760, 2368), 3);
    add_background_object(create_tbwall9_2819(1952, 2560), 3);
    add_background_object(create_tbsolidblack_2813(1568, 2560), 3);
    add_background_object(create_tbsolidblack_2813(1440, 2560), 3);
    add_background_object(create_tbwall10_2820(2144, 2624), 3);
    add_background_object(create_tbwall13_2821(1824, 2432), 3);
    add_background_object(create_tbwall11_2822(1952, 3392), 3);
    add_background_object(create_tbwall15_2823(1888, 3072), 3);
    add_background_object(create_tbwall10_2820(2144, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2208, 2560), 3);
    add_background_object(create_tbwall11_2822(2016, 3392), 3);
    add_background_object(create_tbwall11_2822(2080, 3392), 3);
    add_background_object(create_tbwall11_2822(2144, 3392), 3);
    add_background_object(create_tbwall13_2821(1888, 2432), 3);
    add_background_object(create_tbwall13_2821(1952, 2432), 3);
    add_background_object(create_tbwall12_2824(1760, 2496), 3);
    add_background_object(create_tbwall16_2825(1568, 3072), 3);
    add_background_object(create_tbsolidblack_2813(1824, 2560), 3);
    add_background_object(create_tbsolidblack_2813(1696, 2560), 3);
    add_background_object(create_tbwall15_2823(1824, 3072), 3);
    add_background_object(create_tbwall15_2823(1760, 3072), 3);
    add_background_object(create_tbwall15_2823(1696, 3072), 3);
    add_background_object(create_tbwall15_2823(1632, 3072), 3);
    add_background_object(create_tbwall11_2822(1824, 2496), 3);
    add_background_object(create_tbwall9_2819(1760, 2432), 3);
    add_background_object(create_tbwall9_2819(1568, 3136), 3);
    add_background_object(create_tbwall9_2819(1568, 3200), 3);
    add_background_object(create_tbwall9_2819(1952, 2624), 3);
    add_background_object(create_tbwall19_2826(1952, 3072), 3);
    add_background_object(create_tbwall22_2827(2144, 3072), 3);
    add_background_object(create_tbwall20_2828(1888, 3328), 3);
    add_background_object(create_tbwall11_2822(1888, 2496), 3);
    add_background_object(create_tbsolidblack_2813(1440, 3072), 3);
    add_background_object(create_tbsolidblack_2813(1440, 3200), 3);
    add_background_object(create_tbwall9_2819(1568, 3264), 3);
    add_background_object(create_tbwall12_2824(1568, 3328), 3);
    add_background_object(create_tbwall11_2822(1632, 3328), 3);
    add_background_object(create_tbwall11_2822(1696, 3328), 3);
    add_background_object(create_tbsolidblack_2813(1440, 3328), 3);
    add_background_object(create_tbsolidblack_2813(1568, 3392), 3);
    add_background_object(create_tbsolidblack_2813(1440, 3456), 3);
    add_background_object(create_tbsolidblack_2813(1696, 3392), 3);
    add_background_object(create_tbsolidblack_2813(1824, 3392), 3);
    add_background_object(create_tbwall12_2824(1888, 3392), 3);
    add_background_object(create_tbwall11_2822(1760, 3328), 3);
    add_background_object(create_tbwall11_2822(1824, 3328), 3);
    add_background_object(create_tbsolidblack_2813(1952, 3456), 3);
    add_background_object(create_tbsolidblack_2813(2080, 3456), 3);
    add_background_object(create_tbwall6_2736(2056, 2240), 3);
    add_background_object(create_tbwall6_2736(2120, 2240), 3);
    add_background_object(create_tbwall6_2736(2184, 2240), 3);
    add_background_object(create_tbwall20_2828(1952, 2496), 3);
    add_background_object(create_tbwall13_2821(1888, 3264), 3);
    add_background_object(create_tbwall13_2821(1824, 3264), 3);
    add_background_object(create_tbwall13_2821(1760, 3264), 3);
    add_background_object(create_tbwall13_2821(1696, 3264), 3);
    add_background_object(create_tbwall13_2821(1632, 3264), 3);
    add_background_object(create_tbladder_2761(1824, 2336), 3);
    add_background_object(create_tbwall11_2822(2208, 3392), 3);
    add_background_object(create_tbsolidblack_2813(2720, 3392), 3);
    add_background_object(create_tbwall11_2822(2464, 3392), 3);
    add_background_object(create_tbwall11_2822(2528, 3392), 3);
    add_background_object(create_tbwall11_2822(2592, 3392), 3);
    add_background_object(create_tbwall11_2822(2656, 3392), 3);
    add_background_object(create_tbwall21_2829(2720, 3328), 3);
    add_background_object(create_tbsolidblack_2813(2336, 3456), 3);
    add_background_object(create_tbwall17_2830(2720, 3392), 3);
    add_background_object(create_tbwall23_2831(2528, 2944), 3);
    add_background_object(create_tbwall11_2822(2272, 3392), 3);
    add_background_object(create_tbsolidblack_2813(2464, 3456), 3);
    add_background_object(create_tbsolidblack_2813(2592, 3456), 3);
    add_background_object(create_tbwall11_2822(2784, 3328), 3);
    add_background_object(create_tbwall11_2822(2336, 3392), 3);
    add_background_object(create_tbwall11_2822(2400, 3392), 3);
    add_background_object(create_tbwall15_2823(2272, 2944), 3);
    add_background_object(create_tbsolidblack_2813(2336, 2560), 3);
    add_background_object(create_tbwall15_2823(2336, 2944), 3);
    add_background_object(create_tbwall15_2823(2400, 2944), 3);
    add_background_object(create_tbsolidblack_2813(2464, 2560), 3);
    add_background_object(create_tbwall15_2823(2464, 2944), 3);
    add_background_object(create_tbsolidblack_2813(2848, 3392), 3);
    add_background_object(create_tbwall17_2830(2848, 3328), 3);
    add_background_object(create_tbwall10_2820(2848, 3264), 3);
    add_background_object(create_tbwall10_2820(2848, 3200), 3);
    add_background_object(create_tbsolidblack_2813(2912, 3264), 3);
    add_background_object(create_tbsolidblack_2813(2976, 3392), 3);
    add_background_object(create_tbwall21_2829(2848, 3136), 3);
    add_background_object(create_tbsolidblack_2813(3040, 3264), 3);
    add_background_object(create_tbwall19_2826(2592, 3072), 3);
    add_background_object(create_tbwall9_2819(1952, 2688), 3);
    add_background_object(create_tbsolidblack_2813(1568, 2688), 3);
    add_background_object(create_tbsolidblack_2813(1440, 2688), 3);
    add_background_object(create_tbsolidblack_2813(1824, 2688), 3);
    add_background_object(create_tbsolidblack_2813(1696, 2688), 3);
    add_background_object(create_tbwall9_2819(1952, 2752), 3);
    add_background_object(create_tbwall9_2819(1952, 2816), 3);
    add_background_object(create_tbsolidblack_2813(1568, 2816), 3);
    add_background_object(create_tbsolidblack_2813(1440, 2816), 3);
    add_background_object(create_tbsolidblack_2813(1824, 2816), 3);
    add_background_object(create_tbsolidblack_2813(1696, 2816), 3);
    add_background_object(create_tbwall9_2819(1952, 2880), 3);
    add_background_object(create_tbwall9_2819(1952, 2944), 3);
    add_background_object(create_tbsolidblack_2813(1568, 2944), 3);
    add_background_object(create_tbsolidblack_2813(1440, 2944), 3);
    add_background_object(create_tbsolidblack_2813(1824, 2944), 3);
    add_background_object(create_tbsolidblack_2813(1696, 2944), 3);
    add_background_object(create_tbwall9_2819(1952, 3008), 3);
    add_background_object(create_tbwall10_2820(2144, 2752), 3);
    add_background_object(create_tbwall10_2820(2144, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2208, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2336, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2464, 2688), 3);
    add_background_object(create_tbwall10_2820(2144, 2880), 3);
    add_background_object(create_tbwall10_2820(2144, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2208, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2336, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2464, 2816), 3);
    add_background_object(create_tbwall9_2819(2592, 2880), 3);
    add_background_object(create_tbwall10_2820(2144, 3008), 3);
    add_background_object(create_tbwall10_2820(2144, 2944), 3);
    add_background_object(create_tbwall9_2819(2592, 2944), 3);
    add_background_object(create_tbwall9_2819(2592, 3008), 3);
    add_background_object(create_tbsolidblack_2813(2592, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2592, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2720, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2720, 2688), 3);
    add_background_object(create_tbwall15_2823(2656, 2816), 3);
    add_background_object(create_tbwall15_2823(2720, 2816), 3);
    add_background_object(create_tbwall16_2825(2592, 2816), 3);
    add_background_object(create_tbwall15_2823(2784, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2848, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2848, 2688), 3);
    add_background_object(create_tbwall15_2823(2848, 2816), 3);
    add_background_object(create_tbwall15_2823(2912, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2976, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2976, 2688), 3);
    add_background_object(create_tbwall15_2823(2976, 2816), 3);
    add_background_object(create_tbwall15_2823(3040, 2816), 3);
    add_background_object(create_tbsolidblack_2813(3104, 2688), 3);
    add_background_object(create_tbwall15_2823(3104, 2816), 3);
    add_background_object(create_tbwall15_2823(3168, 2816), 3);
    add_background_object(create_tblongrailing_2832(2840, 2928), 3);
    add_background_object(create_tblongrailing_2832(2904, 2928), 3);
    add_background_object(create_tblongrailing_2832(2968, 2928), 3);
    add_background_object(create_tbwall13_2821(2848, 3072), 3);
    add_background_object(create_tbwall13_2821(2912, 3072), 3);
    add_background_object(create_tbwall20_2828(2912, 3136), 3);
    add_background_object(create_tbwall12_2824(2912, 3200), 3);
    add_background_object(create_tbwall11_2822(2976, 3200), 3);
    add_background_object(create_tbwall11_2822(3040, 3200), 3);
    add_background_object(create_tbwall11_2822(3104, 3200), 3);
    add_background_object(create_tbwall7_2763(5088, 2912), 3);
    add_background_object(create_tbwall8_2735(2464, 3328), 3);
    add_background_object(create_tbwall13_2821(2464, 3264), 3);
    add_background_object(create_tbwall8_2735(2656, 3328), 3);
    add_background_object(create_tbwall13_2821(2656, 3264), 3);
    add_background_object(create_tbwall8_2735(2144, 3328), 3);
    add_background_object(create_tbwall8_2735(1952, 3328), 3);
    add_background_object(create_tbwall13_2821(1952, 3264), 3);
    add_background_object(create_tbwall13_2821(2144, 3264), 3);
    add_background_object(create_tblongrailing2_2814(3136, 2912), 3);
    add_background_object(create_tblongrailing3_2815(3336, 2912), 3);
    add_background_object(create_tblongrailing_2832(3144, 2960), 3);
    add_background_object(create_tblongrailing_2832(3208, 2960), 3);
    add_background_object(create_tblongrailing_2832(3272, 2960), 3);
    add_background_object(create_tbsolidblack_2813(3232, 2688), 3);
    add_background_object(create_tbwall15_2823(3232, 2816), 3);
    add_background_object(create_tbwall15_2823(3296, 2816), 3);
    add_background_object(create_tbsolidblack_2813(3360, 2688), 3);
    add_background_object(create_tbwall15_2823(3360, 2816), 3);
    add_background_object(create_tbwall15_2823(3424, 2816), 3);
    add_background_object(create_tbwall22_2827(2528, 3072), 3);
    add_background_object(create_tbwall19_2826(2208, 3072), 3);
    add_background_object(create_tbwall16_2825(2208, 2944), 3);
    add_background_object(create_tbwall10_2820(2528, 3008), 3);
    add_background_object(create_tbwall9_2819(2208, 3008), 3);
    add_background_object(create_tbwall13_2821(2976, 3136), 3);
    add_background_object(create_tbwall13_2821(3040, 3136), 3);
    add_background_object(create_tbwall13_2821(3104, 3136), 3);
    add_background_object(create_tbsolidblack_2813(3168, 3264), 3);
    add_background_object(create_tbwall11_2822(3168, 3200), 3);
    add_background_object(create_tbwall11_2822(3232, 3200), 3);
    add_background_object(create_tbwall13_2821(3168, 3136), 3);
    add_background_object(create_tbwall13_2821(3232, 3136), 3);
    add_background_object(create_tbsolidblack_2813(3296, 3264), 3);
    add_background_object(create_tbwall11_2822(3296, 3200), 3);
    add_background_object(create_tbwall13_2821(3296, 3136), 3);
    add_background_object(create_tbsolidblack_2813(3424, 3200), 3);
    add_background_object(create_tbwall17_2830(3360, 3200), 3);
    add_background_object(create_tbwall21_2829(3360, 3136), 3);
    add_background_object(create_tbwall13_2821(3360, 3072), 3);
    add_background_object(create_tbsolidblack_2813(3424, 3328), 3);
    add_background_object(create_tbwall11_2822(3424, 3136), 3);
    add_background_object(create_tbwall11_2822(3488, 3136), 3);
    add_background_object(create_tbwall13_2821(3424, 3072), 3);
    add_background_object(create_tbwall13_2821(3488, 3072), 3);
    add_background_object(create_tbsolidblack_2813(3488, 2688), 3);
    add_background_object(create_tbwall15_2823(3488, 2816), 3);
    add_background_object(create_tbwall15_2823(3552, 2816), 3);
    add_background_object(create_tbsolidblack_2813(3552, 3200), 3);
    add_background_object(create_tbsolidblack_2813(3552, 3328), 3);
    add_background_object(create_tbwall11_2822(3552, 3136), 3);
    add_background_object(create_tbwall13_2821(3552, 3072), 3);
    add_background_object(create_tbwall13_2821(3616, 3072), 3);
    add_background_object(create_tbsolidblack_2813(3488, 2560), 3);
    add_background_object(create_tbwall19_2826(3616, 2816), 3);
    add_background_object(create_tbwall9_2819(3616, 2624), 3);
    add_background_object(create_tbwall9_2819(3616, 2688), 3);
    add_background_object(create_tbwall9_2819(3616, 2752), 3);
    add_background_object(create_tbwall9_2819(3616, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3656, 3200), 3);
    add_background_object(create_tbsolidblack_2813(3776, 3200), 3);
    add_background_object(create_tbwall10_2820(3776, 2752), 3);
    add_background_object(create_tbwall10_2820(3776, 2688), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2688), 3);
    add_background_object(create_tbwall22_2827(3776, 2816), 3);
    add_background_object(create_tbwall10_2820(3776, 2624), 3);
    add_background_object(create_tbwall10_2820(3776, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2432), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2304), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3200), 3);
    add_background_object(create_tbwall13_2821(3712, 3136), 3);
    add_background_object(create_tbwall13_2821(3680, 3136), 3);
    add_background_object(create_tbwall21_2829(2144, 2496), 3);
    add_background_object(create_tbwall11_2822(2208, 2496), 3);
    add_background_object(create_tbwall11_2822(2272, 2496), 3);
    add_background_object(create_tbwall6_2736(2248, 2240), 3);
    add_background_object(create_tbwall6_2736(2312, 2240), 3);
    add_background_object(create_tbwall6_2736(2376, 2240), 3);
    add_background_object(create_tbwall11_2822(2336, 2496), 3);
    add_background_object(create_tbwall11_2822(2400, 2496), 3);
    add_background_object(create_tbwall6_2736(2440, 2240), 3);
    add_background_object(create_tbwall20_2828(1760, 2304), 3);
    add_background_object(create_tbwall21_2829(1696, 2304), 3);
    add_background_object(create_tbwall10_2820(1696, 2432), 3);
    add_background_object(create_tbwall10_2820(1696, 2368), 3);
    add_background_object(create_tbwall11_2822(1504, 2496), 3);
    add_background_object(create_tbwall11_2822(1568, 2496), 3);
    add_background_object(create_tbwall11_2822(1632, 2496), 3);
    add_background_object(create_tbwall17_2830(1696, 2496), 3);
    add_background_object(create_tbwall11_2822(1440, 2496), 3);
    add_background_object(create_tbwall6_2736(1568, 2432), 3);
    add_background_object(create_tbwall6_2736(1632, 2432), 3);
    add_background_object(create_tbwall6_2736(1632, 2368), 3);
    add_background_object(create_tbsolidblack_2813(1824, 3520), 3);
    add_background_object(create_tbsolidblack_2813(1696, 3520), 3);
    add_background_object(create_tbsolidblack_2813(1568, 3520), 3);
    add_background_object(create_tbsolidblack_2813(2720, 3520), 3);
    add_background_object(create_tbsolidblack_2813(2848, 3520), 3);
    add_background_object(create_tbsolidblack_2813(2976, 3520), 3);
    add_background_object(create_tbsolidblack_2813(2208, 3584), 3);
    add_background_object(create_tbsolidblack_2813(1952, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2080, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2336, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2464, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2592, 3584), 3);
    add_background_object(create_tbsolidblack_2813(3040, 3392), 3);
    add_background_object(create_tbsolidblack_2813(3168, 3392), 3);
    add_background_object(create_tbsolidblack_2813(3296, 3392), 3);
    add_background_object(create_tbsolidblack_2813(3656, 3328), 3);
    add_background_object(create_tbsolidblack_2813(3776, 3328), 3);
    add_background_object(create_tbwall10_2820(3776, 2240), 3);
    add_background_object(create_tbwall12_2824(3840, 2240), 3);
    add_background_object(create_tbfloor2_2745(3528, 2000), 3);
    add_background_object(create_tbfloor21_2757(3744, 2256), 3);
    add_background_object(create_tbfloor1_2739(3400, 2256), 3);
    add_background_object(create_tbfloor1_2739(3144, 2256), 3);
    add_background_object(create_tbfloor2_2745(3208, 2000), 3);
    add_background_object(create_tbwall11_2822(2464, 2496), 3);
    add_background_object(create_tbwall11_2822(2528, 2496), 3);
    add_background_object(create_tbwall11_2822(2656, 2560), 3);
    add_background_object(create_tbwall11_2822(2720, 2560), 3);
    add_background_object(create_tbwall11_2822(2784, 2560), 3);
    add_background_object(create_tbwall11_2822(2848, 2560), 3);
    add_background_object(create_tbfloor1_2739(2888, 2256), 3);
    add_background_object(create_tbfloor2_2745(2888, 2000), 3);
    add_background_object(create_tbfloor2_2745(2568, 2000), 3);
    add_background_object(create_tbfloor16_2742(2824, 2000), 3);
    add_background_object(create_tbfloor16_2742(3144, 2000), 3);
    add_background_object(create_tbfloor16_2742(3464, 2000), 3);
    add_background_object(create_tbfloor16_2742(2512, 2000), 3);
    add_background_object(create_tbwall9_2819(3904, 3200), 3);
    add_background_object(create_tbsolidblack_2813(3904, 3392), 3);
    add_background_object(create_tbsolidblack_2813(4032, 3392), 3);
    add_background_object(create_tbwall12_2824(3904, 3328), 3);
    add_background_object(create_tbwall11_2822(3968, 3328), 3);
    add_background_object(create_tbwall11_2822(4032, 3328), 3);
    add_background_object(create_tbwall9_2819(3904, 3264), 3);
    add_background_object(create_tbsolidblack_2813(4160, 3392), 3);
    add_background_object(create_tbwall11_2822(4288, 3328), 3);
    add_background_object(create_tbsolidblack_2813(4288, 3392), 3);
    add_background_object(create_tbwall11_2822(4352, 3328), 3);
    add_background_object(create_tbsolidblack_2813(4416, 3392), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4672, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3392), 3);
    add_background_object(create_tbwall11_2822(4608, 3392), 3);
    add_background_object(create_tbwall11_2822(4672, 3392), 3);
    add_background_object(create_tbwall13_2821(4416, 3072), 3);
    add_background_object(create_tbwall13_2821(4608, 3328), 3);
    add_background_object(create_tbwall13_2821(4672, 3328), 3);
    add_background_object(create_tbwall6_2736(4160, 2944), 3);
    add_background_object(create_tbwall6_2736(4160, 3008), 3);
    add_background_object(create_tbwall6_2736(4160, 3072), 3);
    add_background_object(create_tbwall20_2828(4736, 3392), 3);
    add_background_object(create_tbwall12_2824(4736, 3456), 3);
    add_background_object(create_tbwall11_2822(4800, 3456), 3);
    add_background_object(create_tbwall11_2822(4864, 3456), 3);
    add_background_object(create_tbwall11_2822(4928, 3456), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3520), 3);
    add_background_object(create_tbwall13_2821(4736, 3328), 3);
    add_background_object(create_tbwall8_2735(4800, 3136), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2688), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2560), 3);
    add_background_object(create_tbwall15_2823(4352, 2816), 3);
    add_background_object(create_tbwall15_2823(4416, 2816), 3);
    add_background_object(create_tbwall15_2823(4864, 3072), 3);
    add_background_object(create_tbwall15_2823(4928, 3072), 3);
    add_background_object(create_tbwall22_2827(4288, 2816), 3);
    add_background_object(create_tbwall6_2736(4160, 2880), 3);
    add_background_object(create_tbwall10_2820(4288, 2752), 3);
    add_background_object(create_tbwall15_2823(4160, 2624), 3);
    add_background_object(create_tbwall15_2823(4224, 2624), 3);
    add_background_object(create_tbwall23_2831(4288, 2624), 3);
    add_background_object(create_tbwall10_2820(4288, 2688), 3);
    add_background_object(create_tbwall6_2736(4160, 2816), 3);
    add_background_object(create_tbwall6_2736(4160, 2752), 3);
    add_background_object(create_tbwall13_2821(4800, 3328), 3);
    add_background_object(create_tbwall13_2821(4864, 3328), 3);
    add_background_object(create_tbwall13_2821(4928, 3328), 3);
    add_background_object(create_tbfloor1_2739(1536, 2240), 3);
    add_background_object(create_tbwall8_2735(0, 2080), 3);
    add_background_object(create_tbwall6_2736(0, 2048), 3);
    add_background_object(create_tbfloor2_2745(0, 1984), 3);
    add_background_object(create_tbfloor1_2739(256, 2240), 3);
    add_background_object(create_tbfloor2_2745(256, 1984), 3);
    add_background_object(create_tbsyntaxpanel2_2737(400, 2056), 3);
    add_background_object(create_tbfloor21_2757(512, 2240), 3);
    add_background_object(create_tbfloor20_2740(640, 2240), 3);
    add_background_object(create_tbfloor19_2738(520, 2456), 3);
    add_background_object(create_tbfloor19_2738(640, 2456), 3);
    add_background_object(create_backdrop36_2726(544, 2240), 3);
    add_background_object(create_tbfloor19_2738(520, 2264), 3);
    add_background_object(create_tbfloor19_2738(640, 2264), 3);
    add_background_object(create_tbfloor20_2740(520, 2560), 3);
    add_background_object(create_tbfloor3_2759(560, 2560), 3);
    add_background_object(create_tbfloor21_2757(632, 2560), 3);
    add_background_object(create_tbfloor19_2738(640, 2520), 3);
    add_background_object(create_tbfloor19_2738(520, 2520), 3);
    add_background_object(create_tbfloor19_2738(520, 2328), 3);
    add_background_object(create_tbfloor19_2738(640, 2328), 3);
    add_background_object(create_tbfloor19_2738(640, 2392), 3);
    add_background_object(create_tbfloor19_2738(520, 2392), 3);
    add_background_object(create_tbfloor3_2759(672, 2240), 3);
    add_background_object(create_tbfloor2_2745(512, 1984), 3);
    add_background_object(create_tbfloor2_2745(768, 1984), 3);
    add_background_object(create_tbfloor1_2739(768, 2240), 3);
    add_background_object(create_tbwall6_2736(704, 2176), 3);
    add_background_object(create_tbwall6_2736(768, 2176), 3);
    add_background_object(create_tbwall6_2736(896, 2048), 3);
    add_background_object(create_tbwall6_2736(960, 2048), 3);
    add_background_object(create_tbfloor4_2746(1024, 2208), 3);
    add_background_object(create_tbfloor3_2759(720, 2240), 3);
    add_background_object(create_tbfloor6_2752(1024, 1960), 3);
    add_background_object(create_tbfloor5_2750(1152, 2176), 3);
    add_background_object(create_tbfloor7_2748(1152, 1928), 3);
    add_background_object(create_tbfloor12_2751(1280, 2176), 3);
    add_background_object(create_tbfloor15_2749(1280, 1928), 3);
    add_background_object(create_tbfloor13_2753(1408, 1960), 3);
    add_background_object(create_tbfloor10_2747(1408, 2208), 3);
    add_background_object(create_tbfloor17_2741(1536, 2080), 3);
    add_background_object(create_tbwall21_2829(1376, 2496), 3);
    add_background_object(create_tbwall10_2820(1376, 2624), 3);
    add_background_object(create_tbwall10_2820(1376, 2560), 3);
    add_background_object(create_tbwall10_2820(1376, 2752), 3);
    add_background_object(create_tbwall10_2820(1376, 2688), 3);
    add_background_object(create_tbwall10_2820(1376, 2880), 3);
    add_background_object(create_tbwall10_2820(1376, 2816), 3);
    add_background_object(create_tbwall10_2820(1376, 3008), 3);
    add_background_object(create_tbwall10_2820(1376, 2944), 3);
    add_background_object(create_tbwall10_2820(1376, 3136), 3);
    add_background_object(create_tbwall10_2820(1376, 3072), 3);
    add_background_object(create_tbwall10_2820(1376, 3264), 3);
    add_background_object(create_tbwall10_2820(1376, 3200), 3);
    add_background_object(create_tbwall10_2820(1376, 3392), 3);
    add_background_object(create_tbwall10_2820(1376, 3328), 3);
    add_background_object(create_tbwall10_2820(1376, 3520), 3);
    add_background_object(create_tbwall10_2820(1376, 3456), 3);
    add_background_object(create_tbsolidblack_2813(1440, 3584), 3);
    add_background_object(create_tbwall10_2820(1376, 3648), 3);
    add_background_object(create_tbwall10_2820(1376, 3584), 3);
    add_background_object(create_tbwall22_2827(1376, 3712), 3);
    add_background_object(create_tbwall15_2823(1440, 3712), 3);
    add_background_object(create_tbsolidblack_2813(1824, 3584), 3);
    add_background_object(create_tbsolidblack_2813(1696, 3584), 3);
    add_background_object(create_tbsolidblack_2813(1568, 3584), 3);
    add_background_object(create_tbwall15_2823(1504, 3712), 3);
    add_background_object(create_tbwall15_2823(1568, 3712), 3);
    add_background_object(create_tbwall15_2823(1632, 3712), 3);
    add_background_object(create_tbwall15_2823(1696, 3712), 3);
    add_background_object(create_tbwall15_2823(1760, 3712), 3);
    add_background_object(create_tbwall15_2823(1824, 3712), 3);
    add_background_object(create_tbwall15_2823(1888, 3712), 3);
    add_background_object(create_tbwall15_2823(1952, 3712), 3);
    add_background_object(create_tbwall15_2823(2016, 3712), 3);
    add_background_object(create_tbwall15_2823(2080, 3712), 3);
    add_background_object(create_tbwall15_2823(2144, 3712), 3);
    add_background_object(create_tbwall15_2823(2208, 3712), 3);
    add_background_object(create_tbwall15_2823(2272, 3712), 3);
    add_background_object(create_tbsolidblack_2813(4032, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4160, 3520), 3);
    add_background_object(create_tbsolidblack_2813(3904, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4288, 3520), 3);
    add_background_object(create_tbwall11_2822(4160, 3392), 3);
    add_background_object(create_tbwall20_2828(4096, 3328), 3);
    add_background_object(create_tbwall21_2829(4224, 3328), 3);
    add_background_object(create_tbwall17_2830(4224, 3392), 3);
    add_background_object(create_tbwall12_2824(4096, 3392), 3);
    add_background_object(create_tbwall13_2821(4160, 3328), 3);
    add_background_object(create_tbwall19_2826(4608, 2944), 3);
    add_background_object(create_tbwall9_2819(4608, 2880), 3);
    add_background_object(create_tbwall22_2827(4800, 3072), 3);
    add_background_object(create_tbwall9_2819(4608, 2816), 3);
    add_background_object(create_tbwall21_2829(4800, 2944), 3);
    add_background_object(create_tbsolidblack_2813(3104, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3232, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3360, 2560), 3);
    add_background_object(create_tbwall20_2828(4864, 2944), 3);
    add_background_object(create_tbwall12_2824(4864, 3008), 3);
    add_background_object(create_tbwall10_2820(4800, 3008), 3);
    add_background_object(create_tbwall11_2822(4928, 3008), 3);
    add_background_object(create_tbwall15_2823(4992, 3072), 3);
    add_background_object(create_tbwall11_2822(4992, 3008), 3);
    add_background_object(create_tbwall15_2823(5056, 3072), 3);
    add_background_object(create_tbwall11_2822(5056, 3008), 3);
    add_background_object(create_tbwall15_2823(5120, 3072), 3);
    add_background_object(create_tbwall11_2822(5120, 3008), 3);
    add_background_object(create_tbwall15_2823(5184, 3072), 3);
    add_background_object(create_tbwall11_2822(5184, 3008), 3);
    add_background_object(create_tbwall13_2821(4992, 3328), 3);
    add_background_object(create_tbwall13_2821(5056, 3328), 3);
    add_background_object(create_tbwall11_2822(5056, 3456), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4800, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4928, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4416, 3520), 3);
    add_background_object(create_tbwall8_2735(4992, 3136), 3);
    add_background_object(create_tbwall8_2735(5184, 3136), 3);
    add_background_object(create_tbwall15_2823(5248, 3072), 3);
    add_background_object(create_tbwall15_2823(5312, 3072), 3);
    add_background_object(create_tbwall11_2822(5120, 3456), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3520), 3);
    add_background_object(create_tbwall13_2821(5120, 3328), 3);
    add_background_object(create_tbwall13_2821(5184, 3328), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3520), 3);
    add_background_object(create_tbsolidblack_2813(5056, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5184, 3648), 3);
    add_background_object(create_tbwall11_2822(4992, 3456), 3);
    add_background_object(create_tbwall11_2822(5184, 3456), 3);
    add_background_object(create_tbwall9_2819(4608, 2752), 3);
    add_background_object(create_tbwall9_2819(4608, 2688), 3);
    add_background_object(create_tbwall15_2823(4672, 2624), 3);
    add_background_object(create_tbwall15_2823(4736, 2624), 3);
    add_background_object(create_tbwall16_2825(4608, 2624), 3);
    add_background_object(create_tbwall11_2822(4672, 2496), 3);
    add_background_object(create_tbwall11_2822(4736, 2496), 3);
    add_background_object(create_tbwall15_2823(4800, 2624), 3);
    add_background_object(create_tbwall15_2823(4864, 2624), 3);
    add_background_object(create_tbwall11_2822(4800, 2496), 3);
    add_background_object(create_tbwall11_2822(4864, 2496), 3);
    add_background_object(create_tbwall15_2823(4928, 2624), 3);
    add_background_object(create_tbwall15_2823(4992, 2624), 3);
    add_background_object(create_tbwall11_2822(4928, 2496), 3);
    add_background_object(create_tbwall11_2822(4992, 2496), 3);
    add_background_object(create_tbwall15_2823(5056, 2624), 3);
    add_background_object(create_tbwall15_2823(5120, 2624), 3);
    add_background_object(create_tbwall15_2823(5184, 2624), 3);
    add_background_object(create_tbladder_2761(4760, 3136), 3);
    add_background_object(create_tbladder_2761(4760, 3168), 3);
    add_background_object(create_tbladder_2761(4760, 3072), 3);
    add_background_object(create_tbladder_2761(4760, 3104), 3);
    add_background_object(create_tbladder_2761(4760, 3008), 3);
    add_background_object(create_tbladder_2761(4760, 3040), 3);
    add_background_object(create_tbladder_2761(4760, 2944), 3);
    add_background_object(create_tbladder_2761(4760, 2976), 3);
    add_background_object(create_tbladder_2761(4760, 2880), 3);
    add_background_object(create_tbladder_2761(4760, 2912), 3);
    add_background_object(create_tbwall12_2824(5312, 3520), 3);
    add_background_object(create_tbwall17_2830(5248, 3456), 3);
    add_background_object(create_tbwall10_2820(5248, 3392), 3);
    add_background_object(create_tbwall9_2819(5312, 3456), 3);
    add_background_object(create_tbwall10_2820(5248, 3328), 3);
    add_background_object(create_tbwall9_2819(5312, 3328), 3);
    add_background_object(create_tbwall21_2829(5248, 3264), 3);
    add_background_object(create_tbwall20_2828(5312, 3264), 3);
    add_background_object(create_tbwall11_2822(5376, 3520), 3);
    add_background_object(create_tbwall20_2828(5440, 3520), 3);
    add_background_object(create_tbwall12_2824(5440, 3584), 3);
    add_background_object(create_tbwall11_2822(5568, 3584), 3);
    add_background_object(create_tbwall11_2822(5632, 3584), 3);
    add_background_object(create_tbwall11_2822(5504, 3584), 3);
    add_background_object(create_tbwall11_2822(5696, 3584), 3);
    add_background_object(create_tbsolidblack_2813(5312, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5440, 3648), 3);
    add_background_object(create_tbwall13_2821(5376, 3456), 3);
    add_background_object(create_tbwall13_2821(5440, 3456), 3);
    add_background_object(create_tbsolidblack_2813(5568, 3648), 3);
    add_background_object(create_tbwall9_2819(5312, 3392), 3);
    add_background_object(create_tbwall13_2821(5504, 3456), 3);
    add_background_object(create_tbwall13_2821(5568, 3456), 3);
    add_background_object(create_tbwall13_2821(5632, 3456), 3);
    add_background_object(create_tbwall13_2821(5696, 3456), 3);
    add_background_object(create_tbsolidblack_2813(5696, 3648), 3);
    add_background_object(create_tbwall13_2821(5760, 3456), 3);
    add_background_object(create_tbwall8_2735(5504, 3264), 3);
    add_background_object(create_tbwall21_2829(5568, 3136), 3);
    add_background_object(create_tbwall22_2827(5568, 3200), 3);
    add_background_object(create_tbwall6_2736(5504, 3200), 3);
    add_background_object(create_tbwall19_2826(5376, 3072), 3);
    add_background_object(create_tbwall20_2828(5376, 3008), 3);
    add_background_object(create_tbwall12_2824(5312, 3008), 3);
    add_background_object(create_tbwall17_2830(5248, 3008), 3);
    add_background_object(create_tbwall10_2820(5248, 2944), 3);
    add_background_object(create_tbwall21_2829(5248, 2880), 3);
    add_background_object(create_tbwall20_2828(5312, 2880), 3);
    add_background_object(create_tbwall9_2819(5312, 2944), 3);
    add_background_object(create_tbwall15_2823(5632, 3200), 3);
    add_background_object(create_tbwall11_2822(5632, 3136), 3);
    add_background_object(create_tbwall15_2823(5696, 3200), 3);
    add_background_object(create_tbwall11_2822(5696, 3136), 3);
    add_background_object(create_tbwall19_2826(5760, 3200), 3);
    add_background_object(create_tbwall20_2828(5760, 3136), 3);
    add_background_object(create_tbwall8_2735(5568, 3264), 3);
    add_background_object(create_tbwall8_2735(5632, 3264), 3);
    add_background_object(create_tbwall8_2735(5696, 3264), 3);
    add_background_object(create_tbwall17_2830(5760, 3584), 3);
    add_background_object(create_tbwall21_2829(5760, 3520), 3);
    add_background_object(create_tbsolidblack_2813(5824, 3584), 3);
    add_background_object(create_tbwall11_2822(5824, 3520), 3);
    add_background_object(create_tbwall13_2821(5824, 3456), 3);
    add_background_object(create_tbwall13_2821(5888, 3456), 3);
    add_background_object(create_tbsolidblack_2813(5824, 3712), 3);
    add_background_object(create_tbwall6_2736(5760, 3264), 3);
    add_background_object(create_tbsolidblack_2813(5952, 3584), 3);
    add_background_object(create_tbsolidblack_2813(5952, 3712), 3);
    add_background_object(create_tbsolidblack_2813(6080, 3584), 3);
    add_background_object(create_tbsolidblack_2813(6080, 3712), 3);
    add_background_object(create_tbsolidblack_2813(6208, 3712), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3648), 3);
    add_background_object(create_tbwall10_2820(6080, 3456), 3);
    add_background_object(create_tbwall10_2820(6080, 3392), 3);
    add_background_object(create_tbwall10_2820(6080, 3328), 3);
    add_background_object(create_tbwall10_2820(6080, 3264), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3264), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3264), 3);
    add_background_object(create_tbwall21_2829(6080, 3200), 3);
    add_background_object(create_tblongrailing2_2814(5848, 2976), 3);
    add_background_object(create_tblongrailing3_2815(6048, 2976), 3);
    add_background_object(create_tblongrailing_2832(5856, 3024), 3);
    add_background_object(create_tblongrailing_2832(5920, 3024), 3);
    add_background_object(create_tblongrailing_2832(5984, 3024), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3392), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4544, 3648), 3);
    add_background_object(create_tbwall6_2736(4416, 3136), 3);
    add_background_object(create_tbwall6_2736(4416, 3200), 3);
    add_background_object(create_tbwall6_2736(4416, 3264), 3);
    add_background_object(create_tbwall11_2822(4416, 3328), 3);
    add_background_object(create_tbwall11_2822(4480, 3328), 3);
    add_background_object(create_tbwall20_2828(4544, 3328), 3);
    add_background_object(create_tbwall12_2824(4544, 3392), 3);
    add_background_object(create_tbwall22_2827(4544, 2944), 3);
    add_background_object(create_tbwall10_2820(4544, 2880), 3);
    add_background_object(create_tbwall23_2831(4544, 2816), 3);
    add_background_object(create_tbwall15_2823(4480, 2816), 3);
    add_background_object(create_tbsolidblack_2813(4480, 2688), 3);
    add_background_object(create_tbsolidblack_2813(4480, 2560), 3);
    add_background_object(create_tbwall11_2822(4544, 2240), 3);
    add_background_object(create_tbwall20_2828(4608, 2240), 3);
    add_background_object(create_tblongrailing2_2814(4544, 3064), 3);
    add_background_object(create_tblongrailing3_2815(4664, 3064), 3);
    add_background_object(create_tblongrailing_2832(4552, 3112), 3);
    add_background_object(create_tblongrailing_2832(4600, 3112), 3);
    add_background_object(create_tbwall8_2735(4864, 2880), 3);
    add_background_object(create_tbwall6_2736(4800, 2880), 3);
    add_background_object(create_tbwall8_2735(4864, 2688), 3);
    add_background_object(create_tbwall22_2827(5696, 2816), 3);
    add_background_object(create_tbwall15_2823(5824, 2816), 3);
    add_background_object(create_tbwall15_2823(5888, 2816), 3);
    add_background_object(create_tblongrailing3_2815(6048, 2928), 3);
    add_background_object(create_tblongrailing2_2814(5848, 2928), 3);
    add_background_object(create_tblongrailing3_2815(6048, 2880), 3);
    add_background_object(create_tblongrailing2_2814(5848, 2880), 3);
    add_background_object(create_tbwall15_2823(5952, 2816), 3);
    add_background_object(create_tbwall15_2823(6016, 2816), 3);
    add_background_object(create_tbwall15_2823(5760, 2816), 3);
    add_background_object(create_tbwall10_2820(5696, 2752), 3);
    add_background_object(create_tbwall10_2820(5696, 2688), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2688), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2688), 3);
    add_background_object(create_tbwall9_2819(6016, 2688), 3);
    add_background_object(create_tbwall10_2820(5696, 2624), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2560), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2560), 3);
    add_background_object(create_tbwall9_2819(6016, 2624), 3);
    add_background_object(create_tbwall9_2819(6016, 2560), 3);
    add_background_object(create_tbwall11_2822(6144, 3200), 3);
    add_background_object(create_tbwall11_2822(6208, 3200), 3);
    add_background_object(create_tbwall11_2822(6272, 3200), 3);
    add_background_object(create_tbwall22_2827(6144, 2944), 3);
    add_background_object(create_tbwall23_2831(6144, 2880), 3);
    add_background_object(create_tbwall15_2823(6208, 2944), 3);
    add_background_object(create_tbwall15_2823(6272, 2944), 3);
    add_background_object(create_tbwall12_2824(6016, 2752), 3);
    add_background_object(create_tbwall11_2822(6080, 2752), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3648), 3);
    add_background_object(create_tbwall11_2822(6528, 3584), 3);
    add_background_object(create_tbsolidblack_2813(6592, 3072), 3);
    add_background_object(create_tbwall20_2828(6720, 3648), 3);
    add_background_object(create_tbwall12_2824(6720, 3712), 3);
    add_background_object(create_tbwall13_2821(6720, 3584), 3);
    add_background_object(create_tbwall13_2821(6784, 3584), 3);
    add_background_object(create_tbwall11_2822(6784, 3712), 3);
    add_background_object(create_tbwall11_2822(6848, 3712), 3);
    add_background_object(create_tbwall20_2828(6656, 3584), 3);
    add_background_object(create_tbwall12_2824(6656, 3648), 3);
    add_background_object(create_tbwall13_2821(6848, 3584), 3);
    add_background_object(create_tbsolidblack_2813(6592, 3200), 3);
    add_background_object(create_tbwall15_2823(6720, 3328), 3);
    add_background_object(create_tbsolidblack_2813(6592, 3904), 3);
    add_background_object(create_tbsolidblack_2813(6592, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6720, 3904), 3);
    add_background_object(create_tbsolidblack_2813(6720, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6848, 3904), 3);
    add_background_object(create_tbsolidblack_2813(6848, 3776), 3);
    add_background_object(create_tbwall11_2822(6912, 3712), 3);
    add_background_object(create_tbwall13_2821(6912, 3584), 3);
    add_background_object(create_tbwall11_2822(6976, 3712), 3);
    add_background_object(create_tbwall13_2821(6976, 3584), 3);
    add_background_object(create_tbsolidblack_2813(6976, 3904), 3);
    add_background_object(create_tbsolidblack_2813(6976, 3776), 3);
    add_background_object(create_tbwall11_2822(7040, 3712), 3);
    add_background_object(create_tbwall13_2821(7040, 3584), 3);
    add_background_object(create_tbwall11_2822(7104, 3712), 3);
    add_background_object(create_tbwall13_2821(7104, 3584), 3);
    add_background_object(create_tbsolidblack_2813(7104, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7104, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7232, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7232, 3904), 3);
    add_background_object(create_tbwall17_2830(7168, 3712), 3);
    add_background_object(create_tbsolidblack_2813(7232, 3648), 3);
    add_background_object(create_tbsolidblack_2813(7232, 3520), 3);
    add_background_object(create_tbwall10_2820(7168, 3648), 3);
    add_background_object(create_tbwall10_2820(7168, 3584), 3);
    add_background_object(create_tbwall10_2820(7168, 3520), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3392), 3);
    add_background_object(create_tbwall10_2820(7296, 3392), 3);
    add_background_object(create_tbwall19_2826(6848, 3328), 3);
    add_background_object(create_tbwall20_2828(6784, 3136), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3648), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3520), 3);
    add_background_object(create_tbsolidblack_2813(7488, 3392), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3264), 3);
    add_background_object(create_tbwall10_2820(7296, 3328), 3);
    add_background_object(create_tbwall10_2820(7296, 3264), 3);
    add_background_object(create_tbsolidblack_2813(7488, 3264), 3);
    add_background_object(create_tbwall19_2826(5248, 2624), 3);
    add_background_object(create_tbwall16_2825(5248, 2560), 3);
    add_background_object(create_tbwall15_2823(5504, 2560), 3);
    add_background_object(create_tbwall15_2823(5568, 2560), 3);
    add_background_object(create_tbwall23_2831(5696, 2560), 3);
    add_background_object(create_tbwall15_2823(5632, 2560), 3);
    add_background_object(create_tbwall15_2823(5312, 2560), 3);
    add_background_object(create_tbwall15_2823(5376, 2560), 3);
    add_background_object(create_tbwall15_2823(5440, 2560), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2432), 3);
    add_background_object(create_tbwall17_2830(5056, 2496), 3);
    add_background_object(create_tbwall10_2820(5056, 2432), 3);
    add_background_object(create_tbwall21_2829(5056, 2368), 3);
    add_background_object(create_tbwall11_2822(5184, 2368), 3);
    add_background_object(create_tbsolidblack_2813(5248, 2432), 3);
    add_background_object(create_tbwall11_2822(5248, 2368), 3);
    add_background_object(create_tbwall11_2822(5312, 2368), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2432), 3);
    add_background_object(create_tbwall11_2822(5376, 2368), 3);
    add_background_object(create_tbwall11_2822(5440, 2368), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2432), 3);
    add_background_object(create_tbwall11_2822(5504, 2368), 3);
    add_background_object(create_tbwall11_2822(5568, 2368), 3);
    add_background_object(create_tbsolidblack_2813(5632, 2432), 3);
    add_background_object(create_tbwall11_2822(5632, 2368), 3);
    add_background_object(create_tbwall11_2822(5696, 2368), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2432), 3);
    add_background_object(create_tbwall11_2822(5760, 2368), 3);
    add_background_object(create_tbwall11_2822(5824, 2368), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2432), 3);
    add_background_object(create_tbwall11_2822(5888, 2368), 3);
    add_background_object(create_tbwall11_2822(5952, 2368), 3);
    add_background_object(create_tbsolidblack_2813(6016, 2432), 3);
    add_background_object(create_tbwall11_2822(6016, 2368), 3);
    add_background_object(create_tbwall11_2822(6080, 2368), 3);
    add_background_object(create_tbwall9_2819(6144, 2432), 3);
    add_background_object(create_tbwall20_2828(6144, 2368), 3);
    add_background_object(create_tbsolidblack_2813(7488, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7488, 3648), 3);
    add_background_object(create_tbsolidblack_2813(7488, 3520), 3);
    add_background_object(create_tbwall21_2829(7168, 3456), 3);
    add_background_object(create_tbwall11_2822(7232, 3456), 3);
    add_background_object(create_tbwall17_2830(7296, 3456), 3);
    add_background_object(create_tbwall8_2735(6976, 3008), 3);
    add_background_object(create_tbwall8_2735(7040, 3008), 3);
    add_background_object(create_tbwall15_2823(6976, 2944), 3);
    add_background_object(create_tbwall15_2823(7040, 2944), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3136), 3);
    add_background_object(create_tbwall10_2820(7296, 3200), 3);
    add_background_object(create_tbwall10_2820(7296, 3136), 3);
    add_background_object(create_tbsolidblack_2813(7488, 3136), 3);
    add_background_object(create_tbsolidblack_2813(7360, 3008), 3);
    add_background_object(create_tbwall10_2820(7296, 3072), 3);
    add_background_object(create_tbwall10_2820(7296, 3008), 3);
    add_background_object(create_tbsolidblack_2813(7488, 3008), 3);
    add_background_object(create_tbwall15_2823(7168, 2944), 3);
    add_background_object(create_tbwall15_2823(7232, 2944), 3);
    add_background_object(create_tbwall23_2831(7296, 2944), 3);
    add_background_object(create_tbwall15_2823(7104, 2944), 3);
    add_background_object(create_tbsolidblack_2813(7360, 2880), 3);
    add_background_object(create_tbsolidblack_2813(7488, 2880), 3);
    add_background_object(create_tbsolidblack_2813(7104, 2816), 3);
    add_background_object(create_tbsolidblack_2813(7232, 2816), 3);
    add_background_object(create_tbsolidblack_2813(6976, 2816), 3);
    add_background_object(create_tbwall9_2819(6784, 3200), 3);
    add_background_object(create_tbwall22_2827(6912, 2944), 3);
    add_background_object(create_tbwall10_2820(6912, 2880), 3);
    add_background_object(create_tbwall10_2820(6912, 2816), 3);
    add_background_object(create_tbwall15_2823(6784, 3328), 3);
    add_background_object(create_tbwall12_2824(6784, 3264), 3);
    add_background_object(create_tbwall20_2828(6848, 3264), 3);
    add_background_object(create_tbwall20_2828(6144, 2752), 3);
    add_background_object(create_tbwall12_2824(6144, 2816), 3);
    add_background_object(create_tbwall11_2822(6208, 2816), 3);
    add_background_object(create_tbwall11_2822(6272, 2816), 3);
    add_background_object(create_tbwall16_2825(6016, 2496), 3);
    add_background_object(create_tbwall15_2823(6080, 2496), 3);
    add_background_object(create_tbwall19_2826(6144, 2496), 3);
    add_background_object(create_tbsolidblack_2813(6976, 2688), 3);
    add_background_object(create_tbwall10_2820(6912, 2752), 3);
    add_background_object(create_tbwall10_2820(6912, 2688), 3);
    add_background_object(create_tbsolidblack_2813(6976, 2560), 3);
    add_background_object(create_tbwall10_2820(6912, 2624), 3);
    add_background_object(create_tbwall10_2820(6912, 2560), 3);
    add_background_object(create_tbsolidblack_2813(6976, 2432), 3);
    add_background_object(create_tbsolidblack_2813(6848, 2368), 3);
    add_background_object(create_tbfloor4_2746(2632, 2288), 3);
    add_background_object(create_tbfloor5_2750(2760, 2256), 3);
    add_background_object(create_tbfloor3_2759(2576, 2320), 3);
    add_background_object(create_tbfloor3_2759(2528, 2320), 3);
    add_background_object(create_tbwall11_2822(2912, 2560), 3);
    add_background_object(create_tbwall11_2822(2976, 2560), 3);
    add_background_object(create_tbwall11_2822(3040, 2560), 3);
    add_background_object(create_tbwall11_2822(3104, 2560), 3);
    add_background_object(create_tbwall11_2822(3168, 2560), 3);
    add_background_object(create_tbwall11_2822(3232, 2560), 3);
    add_background_object(create_tbwall11_2822(3296, 2560), 3);
    add_background_object(create_tbwall11_2822(3360, 2560), 3);
    add_background_object(create_tbwall11_2822(3424, 2560), 3);
    add_background_object(create_tbwall11_2822(3488, 2560), 3);
    add_background_object(create_tbwall20_2828(3616, 2496), 3);
    add_background_object(create_tbfloor3_2759(3640, 2256), 3);
    add_background_object(create_tbwall20_2828(3840, 2176), 3);
    add_background_object(create_tbwall21_2829(3776, 2176), 3);
    add_background_object(create_tbfloor2_2745(2176, 2080), 3);
    add_background_object(create_tbfloor16_2742(2464, 2000), 3);
    add_background_object(create_tbfloor18_2756(2424, 2080), 3);
    add_background_object(create_tbfloor19_2738(2432, 2056), 3);
    add_background_object(create_tbfloor17_2741(2432, 2000), 3);
    add_background_object(create_tbwall17_2830(3552, 2560), 3);
    add_background_object(create_tbwall21_2829(3552, 2496), 3);
    add_background_object(create_tbwall20_2828(2592, 2496), 3);
    add_background_object(create_tbwall12_2824(2592, 2560), 3);
    add_background_object(create_tbfloor3_2759(3688, 2256), 3);
    add_background_object(create_tbwall15_2823(6784, 2496), 3);
    add_background_object(create_tbwall15_2823(6848, 2496), 3);
    add_background_object(create_tbwall23_2831(6912, 2496), 3);
    add_background_object(create_tbsolidblack_2813(6720, 2368), 3);
    add_background_object(create_tbwall15_2823(6720, 2496), 3);
    add_background_object(create_tbwall15_2823(6656, 2496), 3);
    add_background_object(create_tbsolidblack_2813(6592, 2368), 3);
    add_background_object(create_tbwall15_2823(6592, 2496), 3);
    add_background_object(create_tbwall15_2823(6528, 2496), 3);
    add_background_object(create_tbwall15_2823(6336, 2944), 3);
    add_background_object(create_tbwall15_2823(6400, 2944), 3);
    add_background_object(create_tbwall15_2823(6464, 2944), 3);
    add_background_object(create_tbwall22_2827(6528, 3392), 3);
    add_background_object(create_tbwall10_2820(6528, 3264), 3);
    add_background_object(create_tbwall20_2828(6336, 3200), 3);
    add_background_object(create_tbwall9_2819(6336, 3264), 3);
    add_background_object(create_tbwall10_2820(6528, 3200), 3);
    add_background_object(create_tbwall10_2820(6528, 3136), 3);
    add_background_object(create_tbwall10_2820(6528, 3072), 3);
    add_background_object(create_tbwall10_2820(6528, 3008), 3);
    add_background_object(create_tbwall23_2831(6528, 2944), 3);
    add_background_object(create_tbwall11_2822(6336, 2816), 3);
    add_background_object(create_tbwall11_2822(6528, 2752), 3);
    add_background_object(create_tbwall20_2828(6592, 2752), 3);
    add_background_object(create_tbwall9_2819(6592, 2944), 3);
    add_background_object(create_tbwall12_2824(6592, 3008), 3);
    add_background_object(create_tbwall9_2819(6144, 3456), 3);
    add_background_object(create_tbwall9_2819(6144, 3392), 3);
    add_background_object(create_tbwall9_2819(6144, 3520), 3);
    add_background_object(create_tbwall11_2822(6464, 3584), 3);
    add_background_object(create_tbwall11_2822(6400, 3584), 3);
    add_background_object(create_tbsolidblack_2813(6336, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6464, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6336, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6208, 3840), 3);
    add_background_object(create_tbswitchpadright_2816(6608, 3552), 3);
    add_background_object(create_tbswitchpadfloor_2817(6624, 3552), 3);
    add_background_object(create_tbwall11_2822(6592, 3584), 3);
    add_background_object(create_tbwall20_2828(6656, 3008), 3);
    add_background_object(create_tbwall12_2824(6656, 3072), 3);
    add_background_object(create_tbwall20_2828(6720, 3072), 3);
    add_background_object(create_tbwall12_2824(6720, 3136), 3);
    add_background_object(create_tbwall15_2823(6656, 3328), 3);
    add_background_object(create_tbsolidblack_2813(6464, 3904), 3);
    add_background_object(create_tbwall15_2823(6464, 2496), 3);
    add_background_object(create_tbsolidblack_2813(6464, 2368), 3);
    add_background_object(create_tbwall11_2822(6464, 2752), 3);
    add_background_object(create_tbwall9_2819(6592, 2880), 3);
    add_background_object(create_tbsolidblack_2813(3776, 3456), 3);
    add_background_object(create_tbsolidblack_2813(3648, 3456), 3);
    add_background_object(create_tbwall11_2822(3616, 3136), 3);
    add_background_object(create_tbwall11_2822(3776, 3136), 3);
    add_background_object(create_tbwall16_2825(6144, 3328), 3);
    add_background_object(create_tbwall19_2826(6336, 3392), 3);
    add_background_object(create_tbwall15_2823(6208, 3328), 3);
    add_background_object(create_tbwall9_2819(6144, 3584), 3);
    add_background_object(create_tbwall21_2829(6272, 3584), 3);
    add_background_object(create_tbwall11_2822(6336, 3584), 3);
    add_background_object(create_tbsolidblack_2813(6080, 3840), 3);
    add_background_object(create_tbwall17_2830(6272, 3712), 3);
    add_background_object(create_tbwall11_2822(6208, 3712), 3);
    add_background_object(create_tbwall12_2824(6144, 3712), 3);
    add_background_object(create_tbwall9_2819(6144, 3648), 3);
    add_background_object(create_tbwall10_2820(6272, 3648), 3);
    add_background_object(create_tbwall13_2821(6208, 3584), 3);
    add_background_object(create_tbwall8_2735(6208, 3392), 3);
    add_background_object(create_tbwall9_2819(6336, 3328), 3);
    add_background_object(create_tbwall22_2827(6272, 3392), 3);
    add_background_object(create_tbwall10_2820(6528, 3328), 3);
    add_background_object(create_tbwall19_2826(6592, 3392), 3);
    add_background_object(create_tbwall16_2825(6592, 3328), 3);
    add_background_object(create_tbwall23_2831(6272, 3328), 3);
    add_background_object(create_tbfloor20_2740(2504, 2320), 3);
    add_background_object(create_tbswitchpadfloor_2817(2376, 2464), 3);
    add_background_object(create_tbwall17_2830(3840, 3136), 3);
    add_background_object(create_tbwall23_2831(3840, 2816), 3);
    add_background_object(create_tbwall10_2820(3840, 3008), 3);
    add_background_object(create_tbwall10_2820(3840, 2944), 3);
    add_background_object(create_tbwall10_2820(3840, 2880), 3);
    add_background_object(create_tbwall10_2820(3840, 3072), 3);
    add_background_object(create_tbwall9_2819(3904, 2880), 3);
    add_background_object(create_tbwall9_2819(3904, 2944), 3);
    add_background_object(create_tbwall9_2819(3904, 3008), 3);
    add_background_object(create_tbwall9_2819(3904, 3072), 3);
    add_background_object(create_tbwall9_2819(3904, 3136), 3);
    add_background_object(create_tbfloor2_2745(3784, 2000), 3);
    add_background_object(create_tbfloor2_2745(4040, 2000), 3);
    add_background_object(create_tbwall20_2828(3904, 2240), 3);
    add_background_object(create_tbwall9_2819(3904, 2368), 3);
    add_background_object(create_tbwall9_2819(3904, 2304), 3);
    add_background_object(create_tbwall9_2819(3904, 2624), 3);
    add_background_object(create_tbwall9_2819(3904, 2688), 3);
    add_background_object(create_tbwall9_2819(3904, 2752), 3);
    add_background_object(create_tbwall9_2819(3904, 2816), 3);
    add_background_object(create_tbwall9_2819(3904, 2496), 3);
    add_background_object(create_tbwall9_2819(3904, 2560), 3);
    add_background_object(create_tbwall9_2819(3904, 2432), 3);
    add_background_object(create_tbfloor17_2741(4304, 2080), 3);
    add_background_object(create_tbfloor19_2738(4304, 2056), 3);
    add_background_object(create_tbfloor18_2756(4296, 2000), 3);
    add_background_object(create_tbfloor2_2745(4336, 2080), 3);
    add_background_object(create_tbwall22_2827(4096, 2624), 3);
    add_background_object(create_tbwall6_2736(4096, 2240), 3);
    add_background_object(create_tbwall6_2736(4160, 2240), 3);
    add_background_object(create_tbwall6_2736(4224, 2240), 3);
    add_background_object(create_tbwall6_2736(4288, 2240), 3);
    add_background_object(create_tbwall6_2736(4352, 2240), 3);
    add_background_object(create_tbwall6_2736(4416, 2240), 3);
    add_background_object(create_tbwall21_2829(4480, 2240), 3);
    add_background_object(create_tbwall11_2822(4416, 2560), 3);
    add_background_object(create_tbwall17_2830(4480, 2560), 3);
    add_background_object(create_tbwall11_2822(4352, 2560), 3);
    add_background_object(create_tbwall11_2822(4288, 2560), 3);
    add_background_object(create_tbwall11_2822(4224, 2560), 3);
    add_background_object(create_tbwall11_2822(4160, 2560), 3);
    add_background_object(create_tbwall21_2829(4096, 2560), 3);
    add_background_object(create_tbwall6_2736(3968, 2400), 3);
    add_background_object(create_tbwall6_2736(4032, 2400), 3);
    add_background_object(create_tbwall6_2736(4096, 2400), 3);
    add_background_object(create_tbwall6_2736(4160, 2400), 3);
    add_background_object(create_tbwall6_2736(4224, 2400), 3);
    add_background_object(create_tbwall6_2736(4288, 2400), 3);
    add_background_object(create_tbwall15_2823(4544, 2304), 3);
    add_background_object(create_tbwall22_2827(4480, 2304), 3);
    add_background_object(create_tbwall19_2826(4608, 2304), 3);
    add_background_object(create_tbwall11_2822(4544, 2496), 3);
    add_background_object(create_tbwall11_2822(4608, 2496), 3);
    add_background_object(create_tbwall21_2829(4480, 2496), 3);
    add_background_object(create_tbswitchpadfloor_2817(4672, 2464), 3);
    add_background_object(create_tbswitchpadleft_2818(4704, 2464), 3);
    add_background_object(create_tbwall6_2736(3776, 3072), 3);
    add_background_object(create_tbwall6_2736(3776, 2880), 3);
    add_background_object(create_tbwall22_2827(6400, 2496), 3);
    add_background_object(create_tbwall10_2820(6400, 2432), 3);
    add_background_object(create_tbwall11_2822(6528, 2368), 3);
    add_background_object(create_tbwall21_2829(6400, 2368), 3);
    add_background_object(create_tbwall11_2822(6464, 2368), 3);
    add_background_object(create_tbwall11_2822(6656, 2368), 3);
    add_background_object(create_tbwall11_2822(6592, 2368), 3);
    add_background_object(create_tbwall11_2822(6784, 2368), 3);
    add_background_object(create_tbwall11_2822(6720, 2368), 3);
    add_background_object(create_tbwall11_2822(6848, 2368), 3);
    add_background_object(create_tbwall11_2822(6976, 2368), 3);
    add_background_object(create_tbwall11_2822(6912, 2368), 3);
    add_background_object(create_tbwall11_2822(7040, 2368), 3);
    add_background_object(create_tbwall11_2822(7168, 2368), 3);
    add_background_object(create_tbwall11_2822(7104, 2368), 3);
    add_background_object(create_tbwall11_2822(7232, 2368), 3);
    add_background_object(create_tbwall11_2822(7360, 2368), 3);
    add_background_object(create_tbwall11_2822(7296, 2368), 3);
    add_background_object(create_tbsolidblack_2813(7104, 2688), 3);
    add_background_object(create_tbsolidblack_2813(7232, 2688), 3);
    add_background_object(create_tbsolidblack_2813(7104, 2560), 3);
    add_background_object(create_tbsolidblack_2813(7232, 2560), 3);
    add_background_object(create_tbsolidblack_2813(7104, 2432), 3);
    add_background_object(create_tbsolidblack_2813(7232, 2432), 3);
    add_background_object(create_tbwall6_2736(6528, 2208), 3);
    add_background_object(create_tbwall6_2736(6592, 2208), 3);
    add_background_object(create_tbwall6_2736(6528, 2144), 3);
    add_background_object(create_tbfloor2_2745(6256, 2112), 3);
    add_background_object(create_tbfloor2_2745(5936, 2112), 3);
    add_background_object(create_tbfloor2_2745(4656, 2080), 3);
    add_background_object(create_tbfloor2_2745(4976, 2112), 3);
    add_background_object(create_tbfloor16_2742(4592, 2080), 3);
    add_background_object(create_tbfloor2_2745(5296, 2112), 3);
    add_background_object(create_tbfloor16_2742(5552, 2112), 3);
    add_background_object(create_tbfloor2_2745(5616, 2112), 3);
    add_background_object(create_tbfloor16_2742(5872, 2112), 3);
    add_background_object(create_tbfloor17_2741(4944, 2112), 3);
    add_background_object(create_tbfloor18_2756(4912, 2080), 3);
    add_background_object(create_tbfloor16_2742(5232, 2112), 3);
    add_background_object(create_tbfloor16_2742(6192, 2112), 3);
    add_background_object(create_tbfloor18_2756(6496, 2112), 3);
    add_background_object(create_tbwall6_2736(6528, 2080), 3);
    add_background_object(create_tbwall6_2736(6592, 2080), 3);
    add_background_object(create_tbwall6_2736(6656, 2208), 3);
    add_background_object(create_tbwall6_2736(6656, 2144), 3);
    add_background_object(create_tbwall6_2736(6656, 2080), 3);
    add_background_object(create_tbwall8_2735(6592, 2144), 3);
    add_background_object(create_tbfloor17_2741(6720, 2112), 3);
    add_background_object(create_tbfloor2_2745(6752, 2112), 3);
    add_background_object(create_tbwallshadow_2723(1520, 2048), 3);
    add_background_object(create_tbwallshadow_2723(64, 2048), 3);
    add_background_object(create_tbwallshadow_2723(64, 2144), 3);
    add_background_object(create_tbwallshadow_2723(1992, 2144), 3);
    add_background_object(create_tbwallshadow_2723(5040, 2240), 3);
    add_background_object(create_tbwallshadow_2723(5040, 2336), 3);
    add_background_object(create_tbwallshadow_2723(6720, 2272), 3);
    add_background_object(create_tbwallshadow_2723(6720, 2176), 3);
    add_background_object(create_tbwallshadow_2723(6592, 2272), 3);
    add_background_object(create_tbwallshadow_2723(6512, 2176), 3);
    add_background_object(create_tbfloor2_2745(7008, 2112), 3);
    add_background_object(create_tbwall6_2736(7296, 2080), 3);
    add_background_object(create_tbwall6_2736(7296, 2144), 3);
    add_background_object(create_tbwall6_2736(7296, 2208), 3);
    add_background_object(create_tbfloor18_2756(7264, 2112), 3);
    add_background_object(create_tbwallshadow_2723(7280, 2176), 3);
    add_background_object(create_tbladder_2761(4672, 2304), 3);
    add_background_object(create_tbladder_2761(4672, 2336), 3);
    add_background_object(create_tbladder_2761(4672, 2240), 3);
    add_background_object(create_tbladder_2761(4672, 2272), 3);
    add_background_object(create_tbwall11_2822(5120, 2368), 3);
    add_background_object(create_tbwall6_2736(5056, 2304), 3);
    add_background_object(create_tbwall6_2736(5056, 2240), 3);
    add_background_object(create_tbwall6_2736(5056, 2176), 3);
    add_background_object(create_tbwallshadow_2723(5120, 2272), 3);
    add_background_object(create_tbwallshadow_2723(5120, 2176), 3);
    add_background_object(create_tbwall22_2827(6080, 2880), 3);
    add_background_object(create_tbwall23_2831(6080, 2816), 3);
    add_background_object(create_tbwall17_2830(6400, 2816), 3);
    add_background_object(create_tbwall21_2829(6400, 2752), 3);
    add_background_object(create_tbwall9_2819(6592, 2816), 3);
    add_background_object(create_tbwall13_2821(6912, 3264), 3);
    add_background_object(create_tbwall17_2830(6080, 3584), 3);
    add_background_object(create_tbwall10_2820(6080, 3520), 3);
    add_background_object(create_tbwall11_2822(6016, 3584), 3);
    add_background_object(create_tbwall11_2822(5952, 3584), 3);
    add_background_object(create_tbwall20_2828(5888, 3520), 3);
    add_background_object(create_tbwall12_2824(5888, 3584), 3);
    add_background_object(create_tbwall13_2821(5952, 3520), 3);
    add_background_object(create_tbwall13_2821(6016, 3520), 3);
    add_background_object(create_tbwall10_2820(3840, 2368), 3);
    add_background_object(create_tbwall10_2820(3840, 2432), 3);
    add_background_object(create_tbwall22_2827(3776, 2304), 3);
    add_background_object(create_tbwall23_2831(3840, 2304), 3);
    add_background_object(create_tbwall17_2830(3840, 2496), 3);
    add_background_object(create_tbwall21_2829(3776, 2496), 3);
    add_background_object(create_tbwall6_2736(6912, 3328), 3);
    add_background_object(create_tbedgeoverlay_2765(1400, 2008), 3);
    add_background_object(create_tbedgeoverlay_2765(1096, 2008), 3);
    add_background_object(create_tbedgeoverlay_2765(1160, 1976), 3);
    add_background_object(create_tbedgeoverlay_2765(1336, 1976), 3);
    add_object(create_objectexplosiveblock_2833(4544, 2368), 3);
    add_object(create_objectexplosiveblock_2833(4544, 2432), 3);
    add_object(create_objectexplosiveblock_2833(4480, 2368), 3);
    add_object(create_objectexplosiveblock_2833(4480, 2432), 3);
    add_object(create_objectexplosiveblock_2833(2248, 2368), 3);
    add_object(create_minibossrailing2_1289(6544, 3440), 3);
    add_object(create_hazardspikesup_2794(2736, 2528), 3);
    add_object(create_hazardspikesup_2794(2768, 2528), 3);
    add_object(create_hazardspikesup_2794(2800, 2528), 3);
    add_object(create_hazardspikesup_2794(2832, 2528), 3);
    add_object(create_hazardspikesup_2794(2864, 2528), 3);
    add_object(create_hazardspikesup_2794(2896, 2528), 3);
    add_object(create_hazardspikesup_2794(2928, 2528), 3);
    add_object(create_hazardspikesup_2794(2960, 2528), 3);
    add_object(create_hazardspikesup_2794(2992, 2528), 3);
    add_object(create_hazardspikesup_2794(3024, 2528), 3);
    add_object(create_hazardspikesup_2794(3056, 2528), 3);
    add_object(create_hazardspikesup_2794(3088, 2528), 3);
    add_object(create_hazardspikesup_2794(3120, 2528), 3);
    add_object(create_hazardspikesup_2794(3152, 2528), 3);
    add_object(create_hazardspikesup_2794(3184, 2528), 3);
    add_object(create_hazardspikesup_2794(3216, 2528), 3);
    add_object(create_hazardspikesup_2794(3248, 2528), 3);
    add_object(create_hazardspikesup_2794(3280, 2528), 3);
    add_object(create_hazardspikesup_2794(3312, 2528), 3);
    add_object(create_hazardspikesup_2794(3344, 2528), 3);
    add_object(create_hazardspikesup_2794(3376, 2528), 3);
    add_object(create_hazardspikesup_2794(3408, 2528), 3);
    add_object(create_hazardspikesup_2794(3440, 2528), 3);
    add_object(create_hazardlavafallwarning_2834(4952, 2848), 3);
    add_object(create_enemyseeker3_2835(-264, 2172), 3);
    add_object(create_playerstartingpoint_375(141, 2221), 3);
    add_object(create_enemyseeker2_2836(-232, 2172), 3);
    add_object(create_active2_2837(-276, 2408), 3);
    add_object(create_enemyelitemask_2636(956, 2240), 3);
    add_object(create_enemyelite_2635(959, 2239), 3);
    add_object(create_active_2838(-276, 2216), 3);
    add_object(create_active_2838(-228, 2216), 3);
    add_object(create_switchbuttonright_2839(6224, 3168), 3);
    add_object(create_switchbuttonleft_2840(2408, 2464), 3);
    add_object(create_levelfireplatformflame1_2769(6252, 2551), 3);
    add_object(create_levelfireplatformflame2_2770(6356, 2551), 3);
    add_object(create_levelfireplatform1_2841(6304, 2552), 3);
    add_object(create_enemypushup_2781(3452, 3071), 3);
    add_object(create_enemypushuphitbox_2778(3453, 3001), 3);
    add_object(create_magmaflow_2786(4952, 2912), 3);
    add_object(create_lockeddoorbarrier_2792(1952, 2144), 3);
    add_object(create_airventplatform_2793(5120, 2280), 3);
    add_object(create_levelpistonplatform1_2842(2016, 3264), 3);
    add_object(create_laddertop_374(1844, 2263), 3);
    add_object(create_levelpistonplatform1_2842(2528, 3264), 3);
    add_object(create_levelpistonplatform1_2842(2336, 3264), 3);
    add_object(create_levelpistonplatform1_2842(2208, 3264), 3);
    add_object(create_levelpistonplatform1_2842(2720, 3200), 3);
    add_object(create_gimmickclothesline_2095(2904, 2936), 3);
    add_object(create_gimmickhanginglongsensor2_1865(2824, 2944), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3032, 2944), 3);
    add_object(create_gimmickclothesline_2095(2976, 2936), 3);
    add_object(create_gimmickclothesline_2095(3024, 2936), 3);
    add_object(create_magmaflow_2786(5112, 2912), 3);
    add_object(create_hazardfireup_2351(2480, 3263), 3);
    add_object(create_hazardfireup_2351(2512, 3263), 3);
    add_object(create_hazardfireup_2351(2672, 3263), 3);
    add_object(create_hazardfireup_2351(2704, 3263), 3);
    add_object(create_hazardfireup_2351(2992, 3135), 3);
    add_object(create_hazardfireup_2351(3024, 3135), 3);
    add_object(create_hazardfireup_2351(1968, 3263), 3);
    add_object(create_hazardfireup_2351(2000, 3263), 3);
    add_object(create_hazardfireup_2351(2160, 3263), 3);
    add_object(create_hazardfireup_2351(2192, 3263), 3);
    add_object(create_hazardfireup_2351(2032, 3391), 3);
    add_object(create_hazardfireup_2351(2064, 3391), 3);
    add_object(create_hazardfireup_2351(2096, 3391), 3);
    add_object(create_hazardfireup_2351(2128, 3391), 3);
    add_object(create_hazardfireup_2351(2224, 3391), 3);
    add_object(create_hazardfireup_2351(2256, 3391), 3);
    add_object(create_hazardfireup_2351(2288, 3391), 3);
    add_object(create_hazardfireup_2351(2320, 3391), 3);
    add_object(create_hazardfireup_2351(2352, 3391), 3);
    add_object(create_hazardfireup_2351(2384, 3391), 3);
    add_object(create_hazardfireup_2351(2416, 3391), 3);
    add_object(create_hazardfireup_2351(2448, 3391), 3);
    add_object(create_hazardfireup_2351(2544, 3391), 3);
    add_object(create_hazardfireup_2351(2576, 3391), 3);
    add_object(create_hazardfireup_2351(2608, 3391), 3);
    add_object(create_hazardfireup_2351(2640, 3391), 3);
    add_object(create_hazardfireup_2351(2736, 3327), 3);
    add_object(create_hazardfireup_2351(2768, 3327), 3);
    add_object(create_hazardfireup_2351(2800, 3327), 3);
    add_object(create_hazardfireup_2351(2832, 3327), 3);
    add_object(create_gimmickclothesline_2095(3208, 2968), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3128, 2976), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3336, 2976), 3);
    add_object(create_gimmickclothesline_2095(3280, 2968), 3);
    add_object(create_gimmickclothesline_2095(3328, 2968), 3);
    add_object(create_objectpetal_319(2369, 3041), 3);
    add_object(create_objectpetal_319(2433, 3041), 3);
    add_object(create_objectpetal_319(2305, 3041), 3);
    add_object(create_objectpetal_319(2497, 3041), 3);
    add_object(create_objectpetal_319(2369, 3105), 3);
    add_object(create_objectpetal_319(2433, 3105), 3);
    add_object(create_objectpetal_319(2305, 3105), 3);
    add_object(create_objectpetal_319(2497, 3105), 3);
    add_object(create_hazardfireup_2351(3056, 3135), 3);
    add_object(create_hazardfireup_2351(3088, 3135), 3);
    add_object(create_hazardfireup_2351(3120, 3135), 3);
    add_object(create_hazardfireup_2351(3152, 3135), 3);
    add_object(create_hazardfireup_2351(3184, 3135), 3);
    add_object(create_hazardfireup_2351(3216, 3135), 3);
    add_object(create_hazardfireup_2351(3248, 3135), 3);
    add_object(create_hazardfireup_2351(3280, 3135), 3);
    add_object(create_hazardfireup_2351(3312, 3135), 3);
    add_object(create_hazardfireup_2351(3344, 3135), 3);
    add_object(create_enemypushup_2781(2916, 3071), 3);
    add_object(create_enemypushuphitbox_2778(2917, 3001), 3);
    add_object(create_lockeddoorbarrier_2792(6552, 2272), 3);
    add_object(create_levelspinplatform_2843(3968, 3312), 3);
    add_object(create_levelspinplatform_2843(3968, 3312), 3);
    add_object(create_levelspinplatform_2843(3968, 3312), 3);
    add_object(create_levelspinplatform_2843(3968, 3312), 3);
    add_object(create_levelspinplatform_2843(4416, 3312), 3);
    add_object(create_levelspinplatform_2843(4416, 3312), 3);
    add_object(create_levelspinplatform_2843(4416, 3312), 3);
    add_object(create_levelspinplatform_2843(4416, 3312), 3);
    add_object(create_objectcrystal_296(4245, 2778), 3);
    add_object(create_objectcrystal_296(4245, 2810), 3);
    add_object(create_objectcrystal_296(4245, 2842), 3);
    add_object(create_objectcrystal_296(4245, 2874), 3);
    add_object(create_objectcrystal_296(4245, 2906), 3);
    add_object(create_levellift_2772(592, 2464), 3);
    add_object(create_levelliftbottom_2776(560, 2464), 3);
    add_object(create_levellifttop_2775(560, 2240), 3);
    add_object(create_enemylimiter_367(1053, 2202), 3);
    add_object(create_enemyelitemask_2636(588, 2464), 3);
    add_object(create_enemyelite_2635(591, 2463), 3);
    add_object(create_enemyseeker_2773(1311, 2112), 3);
    add_object(create_enemypushup_2781(3588, 3071), 3);
    add_object(create_enemypushuphitbox_2778(3589, 3001), 3);
    add_object(create_enemylimiter_367(3461, 3042), 3);
    add_object(create_monitorcrate_426(1664, 3232), 3);
    add_object(create_monitorcrate_426(1696, 3232), 3);
    add_object(create_monitorrings_424(1728, 3232), 3);
    add_object(create_monitorcrate_426(1760, 3232), 3);
    add_object(create_monitorcrate_426(1792, 3232), 3);
    add_object(create_monitorwoodshield_342(1632, 3232), 3);
    add_object(create_hazardlavapit_2844(4960, 3392), 3);
    add_object(create_hazardlavafall_2845(4832, 3072), 3);
    add_object(create_hazardfireup_2351(4176, 3327), 3);
    add_object(create_hazardfireup_2351(4208, 3327), 3);
    add_object(create_objectexplosiveblock_2833(6400, 3136), 3);
    add_object(create_hazardlavapit_2844(5088, 3392), 3);
    add_object(create_hazardlavafallwarning_2834(4864, 3264), 3);
    add_object(create_hazardlavafallwarning_2834(4784, 3264), 3);
    add_object(create_hazardlavafall_2845(4832, 3072), 3);
    add_object(create_hazardlavafall_2845(4832, 3072), 3);
    add_object(create_hazardlavafall_2845(4832, 3072), 3);
    add_object(create_hazardlavapit_2844(5152, 3392), 3);
    add_object(create_hazardlavafallwarning_2834(5056, 3264), 3);
    add_object(create_hazardlavafallwarning_2834(4976, 3264), 3);
    add_object(create_hazardlavafallwarning_2834(5168, 3264), 3);
    add_object(create_hazardlavafall_2845(5024, 3072), 3);
    add_object(create_hazardlavafall_2845(5024, 3072), 3);
    add_object(create_hazardlavafall_2845(5024, 3072), 3);
    add_object(create_hazardlavafall_2845(5024, 3072), 3);
    add_object(create_hazardlavafall_2845(5216, 3072), 3);
    add_object(create_hazardlavafall_2845(5216, 3072), 3);
    add_object(create_hazardlavafall_2845(5216, 3072), 3);
    add_object(create_hazardlavafall_2845(5216, 3072), 3);
    add_object(create_enemyseeker_2773(5119, 3264), 3);
    add_object(create_laddertop_374(4780, 2903), 3);
    add_object(create_hazardlavafall_2845(5536, 3200), 3);
    add_object(create_hazardlavafallwarning_2834(5488, 3392), 3);
    add_object(create_hazardlavafallwarning_2834(5760, 3392), 3);
    add_object(create_hazardlavafall_2845(5536, 3200), 3);
    add_object(create_hazardlavafall_2845(5536, 3200), 3);
    add_object(create_hazardlavafall_2845(5536, 3200), 3);
    add_object(create_hazardlavafall_2845(5728, 3200), 3);
    add_object(create_hazardlavafall_2845(5728, 3200), 3);
    add_object(create_hazardlavafall_2845(5728, 3200), 3);
    add_object(create_hazardlavafall_2845(5728, 3200), 3);
    add_object(create_hazardlavafall_2845(5664, 3200), 3);
    add_object(create_hazardlavafall_2845(5664, 3200), 3);
    add_object(create_hazardlavafall_2845(5664, 3200), 3);
    add_object(create_hazardlavafall_2845(5664, 3200), 3);
    add_object(create_hazardlavafall_2845(5600, 3200), 3);
    add_object(create_hazardlavafall_2845(5600, 3200), 3);
    add_object(create_hazardlavafall_2845(5600, 3200), 3);
    add_object(create_hazardlavafall_2845(5600, 3200), 3);
    add_object(create_levelpistonplatform1_2842(5952, 3392), 3);
    add_object(create_gimmickclothesline_2095(5920, 3032), 3);
    add_object(create_gimmickhanginglongsensor2_1865(5840, 3040), 3);
    add_object(create_gimmickhanginglongsensor2_1865(6048, 3040), 3);
    add_object(create_gimmickclothesline_2095(5992, 3032), 3);
    add_object(create_gimmickclothesline_2095(6040, 3032), 3);
    add_object(create_gimmickclothesline_2095(4616, 3120), 3);
    add_object(create_gimmickhanginglongsensor2_1865(4536, 3128), 3);
    add_object(create_gimmickhanginglongsensor2_1865(4664, 3128), 3);
    add_object(create_gimmickclothesline_2095(4656, 3120), 3);
    add_object(create_hazardlavafall_2845(4896, 2624), 3);
    add_object(create_hazardlavafall_2845(4896, 2624), 3);
    add_object(create_hazardlavafall_2845(4896, 2624), 3);
    add_object(create_hazardlavafall_2845(4896, 2624), 3);
    add_object(create_hazardlavafallwarning_2834(4824, 2816), 3);
    add_object(create_enemypushup_2781(5756, 3135), 3);
    add_object(create_enemypushuphitbox_2778(5757, 3065), 3);
    add_object(create_objectcrystal_296(4581, 3154), 3);
    add_object(create_objectcrystal_296(4645, 3154), 3);
    add_object(create_objectcrystal_296(4613, 3154), 3);
    add_object(create_objectexplosiveblock_2833(6336, 3136), 3);
    add_object(create_objectexplosiveblock_2833(6272, 3136), 3);
    add_object(create_objectexplosiveblock_2833(6400, 3072), 3);
    add_object(create_objectexplosiveblock_2833(6336, 3072), 3);
    add_object(create_objectexplosiveblock_2833(6272, 3072), 3);
    add_object(create_objectexplosiveblock_2833(6400, 3008), 3);
    add_object(create_objectexplosiveblock_2833(6336, 3008), 3);
    add_object(create_objectexplosiveblock_2833(6272, 3008), 3);
    add_object(create_hazardlavapit_2844(4896, 2880), 3);
    add_object(create_hazardlavapit_2844(4896, 3392), 3);
    add_object(create_objectpetal_319(5953, 3065), 3);
    add_object(create_objectpetal_319(6009, 3065), 3);
    add_object(create_objectpetal_319(5897, 3065), 3);
    add_object(create_enemylavasquid_2846(4442, 3032), 3);
    add_object(create_enemylimiter_367(4229, 3034), 3);
    add_object(create_enemylimiter_367(4565, 3034), 3);
    add_object(create_enemylavasquid_2846(4994, 2816), 3);
    add_object(create_enemylimiter_367(4949, 2818), 3);
    add_object(create_enemylimiter_367(5717, 2818), 3);
    add_object(create_enemylavasquid_2846(1978, 2392), 3);
    add_object(create_enemylimiter_367(1829, 2394), 3);
    add_object(create_enemylimiter_367(2269, 2394), 3);
    add_object(create_enemylimiter_367(4461, 3034), 3);
    add_object(create_objectexplosiveblock_2833(6464, 3136), 3);
    add_object(create_objectexplosiveblock_2833(6464, 3072), 3);
    add_object(create_objectexplosiveblock_2833(6464, 3008), 3);
    add_object(create_yellowspringup_451(7136, 3568), 3);
    add_object(create_yellowspringupleft_449(7264, 3424), 3);
    add_object(create_hazardlavafall_2845(7008, 2944), 3);
    add_object(create_hazardlavafall_2845(7008, 2944), 3);
    add_object(create_hazardlavafall_2845(7008, 2944), 3);
    add_object(create_hazardlavafall_2845(7008, 2944), 3);
    add_object(create_hazardlavafallwarning_2834(6960, 3520), 3);
    add_object(create_hazardlavafallwarning_2834(7104, 3520), 3);
    add_object(create_hazardlavafall_2845(7072, 2944), 3);
    add_object(create_hazardlavafall_2845(7072, 2944), 3);
    add_object(create_hazardlavafall_2845(7072, 2944), 3);
    add_object(create_hazardlavafall_2845(7072, 2944), 3);
    add_object(create_yellowspringup_451(6848, 3248), 3);
    add_object(create_yellowspringup_451(6880, 3248), 3);
    add_object(create_hazardlavafallwarning_2834(7168, 3392), 3);
    add_object(create_levelspinplatform_2843(6920, 2800), 3);
    add_object(create_levelspinplatform_2843(6920, 2800), 3);
    add_object(create_levelspinplatform_2843(6920, 2800), 3);
    add_object(create_levelspinplatform_2843(6920, 2800), 3);
    add_object(create_levelscrollingplatformflame1_2779(2865, 2475), 3);
    add_object(create_levelscrollingplatform1_2787(2824, 2440), 3);
    add_object(create_levelscrollingplatformend_2789(2696, 2440), 3);
    add_object(create_levelscrollingplatformstart_2790(3512, 2440), 3);
    add_object(create_levelscrollingplatformflame1_2779(3153, 2475), 3);
    add_object(create_levelscrollingplatform1_2787(3112, 2440), 3);
    add_object(create_levelscrollingplatformflame1_2779(3441, 2475), 3);
    add_object(create_levelscrollingplatform1_2787(3400, 2440), 3);
    add_object(create_switchbuttonright_2839(6608, 3552), 3);
    add_object(create_objectexplosiveblock_2833(6720, 3520), 3);
    add_object(create_objectexplosiveblock_2833(6720, 3456), 3);
    add_object(create_objectexplosiveblock_2833(6720, 3392), 3);
    add_object(create_objectexplosiveblock_2833(6784, 3520), 3);
    add_object(create_objectexplosiveblock_2833(6784, 3456), 3);
    add_object(create_objectexplosiveblock_2833(6784, 3392), 3);
    add_object(create_objectexplosiveblock_2833(6656, 3520), 3);
    add_object(create_objectexplosiveblock_2833(6656, 3456), 3);
    add_object(create_objectexplosiveblock_2833(6656, 3392), 3);
    add_object(create_redspringup_457(3680, 3120), 3);
    add_object(create_redspringup_457(3712, 3120), 3);
    add_object(create_redspringup_457(3744, 3120), 3);
    add_object(create_objectcrystal_296(3725, 2506), 3);
    add_object(create_objectcrystal_296(3725, 2554), 3);
    add_object(create_objectcrystal_296(3725, 2602), 3);
    add_object(create_objectcrystal_296(3725, 2650), 3);
    add_object(create_objectcrystal_296(3725, 2698), 3);
    add_object(create_objectcrystal_296(3725, 2746), 3);
    add_object(create_objectcrystal_296(3725, 2794), 3);
    add_object(create_hazardlavafallwarning_2834(6272, 3520), 3);
    add_object(create_hazardlavafall_2845(6240, 3328), 3);
    add_object(create_hazardlavafall_2845(6240, 3328), 3);
    add_object(create_hazardlavafall_2845(6240, 3328), 3);
    add_object(create_hazardlavafall_2845(6240, 3328), 3);
    add_object(create_minibosstrapdoor_2847(6464, 3440), 3);
    add_object(create_minibossbarrier_968(6536, 3440), 3);
    add_object(create_minibossrailing2_1289(6544, 3488), 3);
    add_object(create_minibossbarrier_968(6536, 3488), 3);
    add_object(create_minibossrailing2_1289(6544, 3536), 3);
    add_object(create_minibossbarrier_968(6536, 3536), 3);
    add_object(create_enemylimiter_367(6277, 3530), 3);
    add_object(create_enemywallpusher_2848(6583, 3583), 3);
    add_object(create_objectkeycard_2768(5120, 2344), 3);
    add_object(create_objectexplosiveblock_2833(2248, 2432), 3);
    add_object(create_objectpetal_319(2673, 2537), 3);
    add_object(create_objectpetal_319(2705, 2537), 3);
    add_object(create_objectpetal_319(2689, 2505), 3);
    add_object(create_objectkeycard_2768(3816, 2472), 3);
    add_object(create_objectexplosiveblock_2833(2312, 2368), 3);
    add_object(create_objectexplosiveblock_2833(2312, 2432), 3);
    add_object(create_objectpetal_319(2233, 2473), 3);
    add_object(create_objectpetal_319(2185, 2473), 3);
    add_object(create_enemyseeker_2773(2975, 2392), 3);
    add_object(create_enemyseeker_2773(3271, 2392), 3);
    add_object(create_enemylavasquid_2846(4130, 2352), 3);
    add_object(create_enemylavasquid_2846(4434, 2512), 3);
    add_object(create_enemylimiter_367(4501, 2506), 3);
    add_object(create_enemylimiter_367(3973, 2506), 3);
    add_object(create_enemylimiter_367(3973, 2354), 3);
    add_object(create_enemylimiter_367(4493, 2354), 3);
    add_object(create_objectcrystal_296(4173, 2354), 3);
    add_object(create_objectcrystal_296(4205, 2354), 3);
    add_object(create_objectcrystal_296(4237, 2354), 3);
    add_object(create_objectcrystal_296(4269, 2354), 3);
    add_object(create_objectcrystal_296(4301, 2354), 3);
    add_object(create_objectcrystal_296(4269, 2514), 3);
    add_object(create_objectcrystal_296(4301, 2514), 3);
    add_object(create_objectcrystal_296(4333, 2514), 3);
    add_object(create_objectcrystal_296(4365, 2514), 3);
    add_object(create_objectcrystal_296(4397, 2514), 3);
    add_object(create_objectcrystal_296(4109, 2514), 3);
    add_object(create_objectcrystal_296(4141, 2514), 3);
    add_object(create_objectcrystal_296(4173, 2514), 3);
    add_object(create_objectcrystal_296(4205, 2514), 3);
    add_object(create_objectcrystal_296(4237, 2514), 3);
    add_object(create_objectcrystal_296(4333, 2354), 3);
    add_object(create_objectexplosiveblock_2833(4608, 2368), 3);
    add_object(create_objectexplosiveblock_2833(4608, 2432), 3);
    add_object(create_switchbuttonleft_2840(4704, 2464), 3);
    add_object(create_objectpetal_319(3793, 2481), 3);
    add_object(create_redspringleft_459(3760, 2224), 3);
    add_object(create_redspringleft_459(3760, 2192), 3);
    add_object(create_redspringupright_455(2504, 2288), 3);
    add_object(create_gimmickhangingidlesensor_757(6945, 3032), 3);
    add_object(create_monitorcrate_426(4992, 2320), 3);
    add_object(create_monitorcrate_426(4960, 2320), 3);
    add_object(create_monitorcrate_426(4928, 2320), 3);
    add_object(create_monitorcrate_426(4896, 2320), 3);
    add_object(create_monitorcrate_426(4864, 2320), 3);
    add_object(create_monitorcrate_426(4992, 2464), 3);
    add_object(create_monitorcrate_426(4960, 2464), 3);
    add_object(create_monitorcrate_426(4928, 2464), 3);
    add_object(create_monitorcrate_426(4896, 2464), 3);
    add_object(create_monitorcrate_426(4864, 2464), 3);
    add_object(create_laddertop_374(4692, 2263), 3);
    add_object(create_monitorcrate_426(5152, 2336), 3);
    add_object(create_monitorcrate_426(5184, 2336), 3);
    add_object(create_monitorcrate_426(5216, 2336), 3);
    add_object(create_monitorcrate_426(5248, 2336), 3);
    add_object(create_monitorkeystone_579(5152, 2248), 3);
    add_object(create_monitorkeystone_579(5184, 2248), 3);
    add_object(create_monitorkeystone_579(5216, 2248), 3);
    add_object(create_monitorkeystone_579(5248, 2248), 3);
    add_object(create_objectcodec_371(5042, 2333), 3);
    add_object(create_redspringupright_455(2536, 2288), 3);
    add_object(create_lockeddoorbarrier_2792(6680, 2272), 3);
    add_object(create_redspringupright_455(2568, 2288), 3);
    add_object(create_enemypushup_2781(6604, 2751), 3);
    add_object(create_enemypushuphitbox_2778(6605, 2681), 3);
    add_object(create_monitorkeystone_579(5120, 2248), 3);
    add_object(create_airventplatform_2793(5184, 2280), 3);
    add_object(create_airventplatform_2793(5248, 2280), 3);
    add_object(create_airventplatform_2793(4992, 2352), 3);
    add_object(create_airventplatform_2793(4928, 2352), 3);
    add_object(create_airventplatform_2793(4864, 2352), 3);
    add_object(create_monitorcrate_426(4992, 2392), 3);
    add_object(create_monitorcrate_426(4960, 2392), 3);
    add_object(create_monitorcrate_426(4928, 2392), 3);
    add_object(create_monitorcrate_426(4896, 2392), 3);
    add_object(create_monitorcrate_426(4864, 2392), 3);
    add_object(create_airventplatform_2793(4992, 2424), 3);
    add_object(create_airventplatform_2793(4928, 2424), 3);
    add_object(create_airventplatform_2793(4864, 2424), 3);
    add_object(create_monitorcrate_426(4992, 2248), 3);
    add_object(create_monitorcrate_426(4960, 2248), 3);
    add_object(create_monitorcrate_426(4928, 2248), 3);
    add_object(create_monitorcrate_426(4896, 2248), 3);
    add_object(create_monitorcrate_426(4864, 2248), 3);
    add_object(create_airventplatform_2793(4992, 2280), 3);
    add_object(create_airventplatform_2793(4928, 2280), 3);
    add_object(create_airventplatform_2793(4864, 2280), 3);
    add_object(create_airventplatform_2793(6960, 2264), 3);
    add_object(create_airventplatform_2793(7024, 2264), 3);
    add_object(create_monitorrings_424(7008, 2232), 3);
    add_object(create_objectcrystal_296(6741, 3050), 3);
    add_object(create_objectcrystal_296(6677, 2986), 3);
    add_object(create_gimmickhangingidlesensor_757(6625, 2584), 3);
    add_object(create_gimmickhangingidlesensor_757(6529, 2584), 3);
    add_object(create_gimmickhangingidlesensor_757(6433, 2584), 3);
    add_object(create_hazardfireup_2351(5968, 3519), 3);
    add_object(create_hazardfireup_2351(6000, 3519), 3);
    add_object(create_hazardfireup_2351(6032, 3519), 3);
    add_object(create_hazardfireup_2351(6064, 3519), 3);
    add_object(create_monitorfireshield_345(6128, 2720), 3);
    add_object(create_objectcrystal_296(6165, 2346), 3);
    add_object(create_objectcrystal_296(6125, 2346), 3);
    add_object(create_objectcrystal_296(6085, 2346), 3);
    add_object(create_objectcrystal_296(6045, 2346), 3);
    add_object(create_objectcrystal_296(6005, 2346), 3);
    add_object(create_objectcrystal_296(5965, 2346), 3);
    add_object(create_objectkeycard_2768(5120, 2232), 3);
    add_object(create_enemyseeker_2773(5695, 2264), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbwall8_2735(4800, 3136), 4);
    add_background_object(create_tbwall11_2822(4800, 3456), 4);
    add_background_object(create_tbwall22_2827(4800, 3072), 4);
    add_background_object(create_tbwall15_2823(4992, 3072), 4);
    add_background_object(create_tbwall15_2823(5184, 3072), 4);
    add_background_object(create_tbwall8_2735(4992, 3136), 4);
    add_background_object(create_tbwall8_2735(5184, 3136), 4);
    add_background_object(create_tbwall11_2822(4992, 3456), 4);
    add_background_object(create_tbwall11_2822(5184, 3456), 4);
    add_background_object(create_tbwall11_2822(5504, 3584), 4);
    add_background_object(create_tbwall8_2735(5504, 3264), 4);
    add_background_object(create_tbwall6_2736(5504, 3200), 4);
    add_background_object(create_tbwall22_2827(5568, 3200), 4);
    add_background_object(create_tbwall15_2823(5632, 3200), 4);
    add_background_object(create_tbwall15_2823(5696, 3200), 4);
    add_background_object(create_tbwall8_2735(5568, 3264), 4);
    add_background_object(create_tbwall8_2735(5632, 3264), 4);
    add_background_object(create_tbwall8_2735(5696, 3264), 4);
    add_background_object(create_tbwall11_2822(5568, 3584), 4);
    add_background_object(create_tbwall11_2822(5632, 3584), 4);
    add_background_object(create_tbwall11_2822(5696, 3584), 4);
    add_background_object(create_tbwall15_2823(4864, 2624), 4);
    add_background_object(create_tbwall8_2735(4864, 2688), 4);
    add_background_object(create_tbwall8_2735(4864, 2880), 4);
    add_background_object(create_tbwall10_2820(4800, 3008), 4);
    add_background_object(create_tbwall20_2828(4864, 2944), 4);
    add_background_object(create_tbwall8_2735(6976, 3008), 4);
    add_background_object(create_tbwall8_2735(7040, 3008), 4);
    add_background_object(create_tbwall15_2823(6976, 2944), 4);
    add_background_object(create_tbwall15_2823(7040, 2944), 4);
    add_background_object(create_tbwall11_2822(6976, 3712), 4);
    add_background_object(create_tbwall11_2822(7040, 3712), 4);
    add_background_object(create_tbwall8_2735(6208, 3392), 4);
    add_background_object(create_tbwall15_2823(6208, 3328), 4);
    add_background_object(create_tbwall11_2822(6208, 3712), 4);
    add_background_object(create_tbwall22_2827(6528, 3392), 4);
    add_background_object(create_tbwall19_2826(6336, 3392), 4);
    add_background_object(create_tbwall22_2827(6272, 3392), 4);
    add_background_object(create_tbwall19_2826(6592, 3392), 4);
    add_object(create_metaldoorfront_2795(24, 2192), 4);
    add_object(create_lockeddoorfront_2796(1952, 2192), 4);
    add_object(create_lockeddoorseal_2797(1956, 2200), 4);
    add_object(create_lockeddoorfront_2796(6552, 2320), 4);
    add_object(create_lockeddoorseal_2797(6556, 2328), 4);
    add_object(create_hazardlavapit_2844(4832, 3392), 4);
    add_object(create_hazardlavapit_2844(5024, 3392), 4);
    add_object(create_hazardlavapit_2844(5216, 3392), 4);
    add_object(create_hazardlavapit_2844(5536, 3520), 4);
    add_object(create_hazardlavapit_2844(5600, 3520), 4);
    add_object(create_hazardlavapit_2844(5664, 3520), 4);
    add_object(create_hazardlavapit_2844(5728, 3520), 4);
    add_object(create_hazardlavapit_2844(7008, 3648), 4);
    add_object(create_hazardlavapit_2844(7072, 3648), 4);
    add_object(create_hazardlavapit_2844(6816, 3648), 4);
    add_object(create_hazardlavapit_2844(6880, 3648), 4);
    add_object(create_hazardlavapit_2844(6944, 3648), 4);
    add_object(create_hazardlavapit_2844(7136, 3648), 4);
    add_object(create_hazardlavapit_2844(6240, 3648), 4);
    add_object(create_metaldoorfront_2795(2400, 2192), 4);
    add_object(create_metaldoorfront_2795(7320, 2320), 4);
    add_object(create_metaldoorfront_2795(4328, 2192), 4);
    add_object(create_metaldoorfront_2795(4632, 2192), 4);
    add_object(create_lockeddoorfront_2796(6680, 2320), 4);
    add_object(create_lockeddoorseal_2797(6684, 2328), 4);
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
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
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
    add_object(create_hazardspikesup_2794(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(6496, 3647), 5);
    add_object(create_cameralimitbossleft_438(6144, 3480), 5);
    add_object(create_cameralimitbossright_439(6783, 3504), 5);
    add_object(create_cameralimitbosstop_440(6456, 3208), 5);
    add_object(create_cameratriggerboss_441(6464, 280), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_mediumbubble_786(-468, 316), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(160, -40), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guikeycards_2798(38, 231), 6);
    add_object(create_guiweaponslot_472(144, -40), 6);
    add_object(create_guiweaponslot_472(128, -40), 6);
    add_object(create_guiweaponslot_472(112, -40), 6);
    add_object(create_guiweaponslot_472(96, -40), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_guikeycardicon_2799(16, 228), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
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
    loop_restart_running = false;
    loop_restart_index = 0;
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
    loop_p_debris_running = false;
    loop_p_debris_index = 0;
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
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_45, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_45, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_45, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_45, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_45, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_45, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_45, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_45, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_45, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_45, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_45, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_45, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_45, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_45, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_45, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_45, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_45, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_45, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_45, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_45, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_45, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_45, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_45, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_45, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_45, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_45, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_45, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_45, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_45, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_45, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_45, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_45, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_45, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_45, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_45, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_45, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_45, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_45, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_45, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_45, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_45, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_45, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_45, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_45, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_45, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1429_45 = loop_count;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1838_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_1770_45 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1456_45 = loop_count;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1685_44 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1732_45 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1642_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1428_45 = loop_count;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_1643_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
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
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1686_44 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_11301()
{
    // event 2161_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2161_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_2161_46_end: ;
}
void Frames::loop_process_call_unlock_music_46()
{
    event_func_11301();
}
void Frames::loop_spawndebris_46()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_10954();
    event_func_11172();
}
void Frames::event_func_11302()
{
    // event 2159_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2159_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, media.get_channel_volume(-1 +32)/MathHelper()/(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2))/MathHelper()/(1000/MathHelper()/60.0)));
            ((Active*)*it)->alterables->values.set(9, media.get_channel_volume(-1 +32));
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_2159_46_end: ;
}
void Frames::loop_process_call_fadeout_music_46()
{
    event_func_11302();
}
void Frames::event_func_11303()
{
    // event 1628_46
    {
        if (!(group_main_engine_1)) goto event_1628_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_on(6))) goto event_1628_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(1)) < (6))) goto event_1628_46_end;
        FrameObject * single_instance_1628_46_0; single_instance_1628_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(enemypushup_2781_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2694(parent->x + -20, parent->y + -5), parent->layer);
                if (single_instance_1628_46_0 == NULL)
                    single_instance_1628_46_0 = new_obj;
            }
        }
        if (single_instance_1628_46_0 == NULL) {
            single_instance_1628_46_0 = add_object(create_enemypushupdebris_2694(0, 0), 0);
            single_instance_1628_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1628_46_0))->force_frame(((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1628_46_0))->set_y(((Active*)single_instance_1628_46_0)->get_y()-((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(1)*12);
    }
    event_1628_46_end: ;
}
void Frames::event_func_11304()
{
    // event 1629_46
    {
        if (!(group_main_engine_1)) goto event_1629_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_on(6))) goto event_1629_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(1)) < (6))) goto event_1629_46_end;
        FrameObject * single_instance_1629_46_0; single_instance_1629_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(enemypushup_2781_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2694(parent->x + 20, parent->y + -5), parent->layer);
                if (single_instance_1629_46_0 == NULL)
                    single_instance_1629_46_0 = new_obj;
            }
        }
        if (single_instance_1629_46_0 == NULL) {
            single_instance_1629_46_0 = add_object(create_enemypushupdebris_2694(0, 0), 0);
            single_instance_1629_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1629_46_0))->force_frame(((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1629_46_0))->set_y(((Active*)single_instance_1629_46_0)->get_y()-((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(1)*12);
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->values.add(1, 1);
    }
    event_1629_46_end: ;
}
void Frames::loop_p_debris_46()
{
    event_func_11303();
    event_func_11304();
}
void Frames::event_func_11305()
{
    // event 2158_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2158_46_end;
        media.set_channel_volume(32-1, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_2158_46_end: ;
}
void Frames::loop_process_call_fadein_music_46()
{
    event_func_11305();
}
void Frames::event_func_11306()
{
    // event 2160_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2160_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 1);
        }
    }
    event_2160_46_end: ;
}
void Frames::loop_process_call_lock_music_46()
{
    event_func_11306();
}
void Frames::event_func_11307()
{
    // event 2157_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2157_46_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_2157_46_end: ;
}
void Frames::loop_process_call_unqueue_music_46()
{
    event_func_11307();
}
void Frames::event_func_11308()
{
    // event 2124_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2124_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_invincibility_ogg_41, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2124_46_end: ;
}
void Frames::loop_play_music_0_46()
{
    event_func_11308();
}
void Frames::event_func_11309()
{
    // event 2125_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2125_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_speedup_ogg_42, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2125_46_end: ;
}
void Frames::loop_play_music_1_46()
{
    event_func_11309();
}
void Frames::event_func_11310()
{
    // event 2126_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2126_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_1up_ogg_43, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2126_46_end: ;
}
void Frames::loop_play_music_2_46()
{
    event_func_11310();
}
void Frames::event_func_11311()
{
    // event 2127_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2127_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_clear_ogg_44, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2127_46_end: ;
}
void Frames::loop_play_music_3_46()
{
    event_func_11311();
}
void Frames::event_func_11312()
{
    // event 2128_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2128_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_midboss_ogg_45, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2128_46_end: ;
}
void Frames::loop_play_music_4_46()
{
    event_func_11312();
}
void Frames::event_func_11313()
{
    // event 2129_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2129_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage6_ogg_196, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2129_46_end: ;
}
void Frames::loop_play_music_5_46()
{
    event_func_11313();
}
void Frames::event_func_11314()
{
    // event 2132_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2132_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_gameover_ogg_48, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2132_46_end: ;
}
void Frames::loop_play_music_8_46()
{
    event_func_11314();
}
void Frames::event_func_11315()
{
    // event 2139_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2139_46_end;
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->set(((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->get_string(((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->data.x_pos));
        }
        {
            if (loops == NULL) goto dynamic_2139_46_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_process_call_49+((StringParser*)get_single(stringparser_444_instances))->get_element(1));
            if (dyn_it == (*loops).end()) goto dynamic_2139_46_0_end;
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
        dynamic_2139_46_0_end: ;
        // {}
        // {(444, 34): 'stringparser_444_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2139_46_end: ;
}
void Frames::loop_process_call_me_46()
{
    event_func_11315();
}
void Frames::event_func_11316()
{
    // event 2146_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2146_46_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(controllermusic_136_instances, default_active_instance))->alterables->values.get(7)*(global_values->get(25)*0.01));
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        SavedSelection extra_controllermusic_136_instances(controllermusic_136_instances);
        // Problem objs: set([(220, 2)])
        {
            if (loops == NULL) goto dynamic_2146_46_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_50+number_to_string(((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos-1, 0)));
            if (dyn_it == (*loops).end()) goto dynamic_2146_46_0_end;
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
        dynamic_2146_46_0_end: ;
        // {(220, 2): 'extra_controllermusic_136_instances'}
        // {(220, 2): 'extra_controllermusic_136_instances'}
        for (SavedIterator it(extra_controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos-1, 0));
        }
        media.set_channel_position(32-1, ((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos-1, 1));
        for (SavedIterator it(extra_controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos-1, 2));
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((ArrayObject*)*it)->data.x_pos-1;
        }
    }
    event_2146_46_end: ;
}
void Frames::loop_process_call_resume_music_46()
{
    event_func_11316();
}
