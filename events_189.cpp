#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14773()
{
    // event 1474_68
    {
        if (!(group_main_engine_1)) goto event_1474_68_end;
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.set(3, ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.get(0));
    }
    event_1474_68_end: ;
}
void Frames::event_func_14774()
{
    // event 1475_68
    {
        if (!(group_main_engine_1)) goto event_1475_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(3)) == (1))) goto event_1475_68_end;
        if (!(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.is_off(2))) goto event_1475_68_end;
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.enable(2);
        media.stop_sample(SOUND_COMMON_DNDOORCLOSE_370);
        media.play_id(SOUND_COMMON_DNDOOROPEN_371, -1, 1);
    }
    event_1475_68_end: ;
}
void Frames::event_func_14775()
{
    // event 1476_68
    {
        if (!(group_main_engine_1)) goto event_1476_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(3)) == (0))) goto event_1476_68_end;
        if (!(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.is_on(2))) goto event_1476_68_end;
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.disable(2);
        media.stop_sample(SOUND_COMMON_DNDOOROPEN_371);
        media.play_id(SOUND_COMMON_DNDOORCLOSE_370, -1, 1);
    }
    event_1476_68_end: ;
}
void Frames::event_func_14776()
{
    // event 1477_68
    {
        if (!(group_main_engine_1)) goto event_1477_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(3)) == (1))) goto event_1477_68_end;
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.set(2, get_max(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2)-2, -128));
    }
    event_1477_68_end: ;
}
void Frames::event_func_14777()
{
    // event 1478_68
    {
        if (!(group_main_engine_1)) goto event_1478_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(3)) == (0))) goto event_1478_68_end;
        corkscrewdoor_3677_instances.clear_selection();
        if (!check_not_overlap(corkscrewdoor_3677_instances, playersensorleftbig_408_instances)) goto event_1478_68_end;
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.set(2, get_min(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2)+1, 0));
    }
    event_1478_68_end: ;
}
void Frames::event_func_14778()
{
    // event 1479_68
    {
        if (!(group_main_engine_1)) goto event_1479_68_end;
        if (!(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.is_off(3))) goto event_1479_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2)) < (0))) goto event_1479_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2)) > (-128))) goto event_1479_68_end;
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.enable(3);
    }
    event_1479_68_end: ;
}
void Frames::event_func_14779()
{
    // event 1480_68
    bool or_result_1480_68 = false;
    bool or_temp_result_1480_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_68_0_end;
        if (!(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.is_on(3))) goto or_event_1480_68_0_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2)) >= (0))) goto or_event_1480_68_0_end;
        or_result_1480_68 = true;
        or_temp_result_1480_68_0 = true;
    }
    or_event_1480_68_0_end: ;
    // event 1480_68
    bool or_temp_result_1480_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_68_1_end;
        if (!(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.is_on(3))) goto or_event_1480_68_1_end;
        if (!((((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2)) <= (-128))) goto or_event_1480_68_1_end;
        or_result_1480_68 = true;
        or_temp_result_1480_68_1 = true;
        or_event_1480_68_1_end: ;
        if (!or_result_1480_68) goto or_final_or_event_1480_68_1_end;
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->flags.disable(3);
        media.play_id(SOUND_COMMON_DNDOORLOCK_372, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    or_final_or_event_1480_68_1_end: ;
}
void Frames::event_func_14780()
{
    // event 1482_68
    {
        if (!(group_main_engine_1)) goto event_1482_68_end;
        {
            FrameObject * parent = ((Active*)get_instance(levelelectriccrusher_3680_instances));
            if (parent == NULL) goto pos_end_1482_68_0;
            ((Active*)get_instance(levelelectriccrusherbolt_3678_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1482_68_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelelectriccrusher_3680_instances));
            if (parent == NULL) goto pos_end_1482_68_1;
            ((Active*)get_instance(levelelectriccrushermask_3641_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1482_68_1: ;
        }
    }
    event_1482_68_end: ;
}
void Frames::event_func_14781()
{
    // event 1484_68
    {
        if (!(group_main_engine_1)) goto event_1484_68_end;
        ((Active*)get_instance(hazardspiralsparkmaker_3562_instances))->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        fdspiralsparktowerlight_3563_instances.clear_selection();
        for (ObjectIterator it(fdspiralsparktowerlight_3563_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        }
        ((Active*)get_instance(hazardspiralsparkmaker_3562_instances))->alterables->values.add(0, 1);
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0))*40);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.4, 3));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+4)%MathHelper()%360);
        }
    }
    event_1484_68_end: ;
}
void Frames::event_func_14782()
{
    // event 1485_68
    {
        if (!(group_main_engine_1)) goto event_1485_68_end;
        if (!((((Active*)get_instance(hazardspiralsparkmaker_3562_instances))->alterables->values.get(0)) > (30))) goto event_1485_68_end;
        ((Active*)get_instance(hazardspiralsparkmaker_3562_instances))->set_direction(1);
    }
    event_1485_68_end: ;
}
void Frames::event_func_14783()
{
    // event 1486_68
    {
        if (!(group_main_engine_1)) goto event_1486_68_end;
        if (!((((Active*)get_instance(hazardspiralsparkmaker_3562_instances))->alterables->values.get(0)) > (60))) goto event_1486_68_end;
        if (((Active*)get_instance(hazardspiralsparkmaker_3562_instances))->is_near_border(-100)) goto event_1486_68_end;
        if (not_always_1486_68 > loop_count) {
            not_always_1486_68 = loop_count + 2;
            goto event_1486_68_end;
        }
        not_always_1486_68 = loop_count + 2;
        media.play_id(SOUND_KUJACKER_ZAP_276, -1, 1);
    }
    event_1486_68_end: ;
}
void Frames::event_func_14784()
{
    // event 1487_68
    {
        if (!(group_main_engine_1)) goto event_1487_68_end;
        if (!((((Active*)get_instance(hazardspiralsparkmaker_3562_instances))->alterables->values.get(0)) > (60))) goto event_1487_68_end;
        {
            {
                foreach_instance_st = ((Active*)get_instance(hazardspiralsparkmaker_3562_instances));
                foreach_st_65();
            }
        }
    }
    event_1487_68_end: ;
}
void Frames::event_func_14785()
{
    // event 1518_68
    {
        if (!(group_main_engine_1)) goto event_1518_68_end;
        switchbiglift1_3715_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(objectbiglift_3714_instances, it.current_index));
            if (parent == NULL) goto pos_end_1518_68_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -64, parent->get_y() + 0);
            pos_end_1518_68_0: ;
        }
        switchbiglift2_3716_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(objectbiglift_3714_instances, it.current_index));
            if (parent == NULL) goto pos_end_1518_68_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 64, parent->get_y() + 0);
            pos_end_1518_68_1: ;
        }
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)+((Active*)*it)->alterables->values.get(16));
        }
        fdplatform_3682_instances.clear_selection();
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->get_y()/MathHelper()/6)%MathHelper()%6);
        }
    }
    event_1518_68_end: ;
}
void Frames::event_func_14786()
{
    // event 1519_68
    {
        if (!(group_main_engine_1)) goto event_1519_68_end;
        fdplatform_3682_instances.clear_selection();
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!fdplatform_3682_instances.has_selection()) goto event_1519_68_end;
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1519_68_end: ;
}
void Frames::event_func_14787()
{
    // event 1520_68
    {
        if (!(group_main_engine_1)) goto event_1520_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_single(objectbiglift_3714_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1520_68_end;
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(18));
        }
    }
    event_1520_68_end: ;
}
void Frames::event_func_14788()
{
    // event 1521_68
    {
        if (!(group_main_engine_1)) goto event_1521_68_end;
        playersensorbottombig_414_instances.clear_selection();
        switchbiglift1_3715_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchbiglift1_3715_instances)) goto event_1521_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1521_68_end;
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1521_68_end: ;
}
void Frames::event_func_14789()
{
    // event 1522_68
    {
        if (!(group_main_engine_1)) goto event_1522_68_end;
        playersensorbottombig_414_instances.clear_selection();
        switchbiglift2_3716_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchbiglift2_3716_instances)) goto event_1522_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1522_68_end;
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1522_68_end: ;
}
void Frames::event_func_14790()
{
    // event 1523_68
    {
        if (!(group_main_engine_1)) goto event_1523_68_end;
        switchbiglift1_3715_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3715_instances.has_selection()) goto event_1523_68_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1523_68_end: ;
}
void Frames::event_func_14791()
{
    // event 1524_68
    {
        if (!(group_main_engine_1)) goto event_1524_68_end;
        switchbiglift1_3715_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3715_instances.has_selection()) goto event_1524_68_end;
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1524_68_end: ;
}
void Frames::event_func_14792()
{
    // event 1525_68
    {
        if (!(group_main_engine_1)) goto event_1525_68_end;
        switchbiglift2_3716_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3716_instances.has_selection()) goto event_1525_68_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1525_68_end: ;
}
void Frames::event_func_14793()
{
    // event 1526_68
    {
        if (!(group_main_engine_1)) goto event_1526_68_end;
        switchbiglift2_3716_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3716_instances.has_selection()) goto event_1526_68_end;
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1526_68_end: ;
}
void Frames::event_func_14794()
{
    // event 1527_68
    {
        if (!(group_main_engine_1)) goto event_1527_68_end;
        switchbiglift1_3715_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3715_instances.has_selection()) goto event_1527_68_end;
        {
            objectbiglift_3714_instances.clear_selection();
            SavedSelection extra_objectbiglift_3714_instances(objectbiglift_3714_instances);
            for (SavedIterator it(extra_objectbiglift_3714_instances); !it.end(); ++it) {
                foreach_instance_lift = ((Active*)*it);
                foreach_lift_68();
            }
        }
    }
    event_1527_68_end: ;
}
void Frames::event_func_14795()
{
    // event 1528_68
    {
        if (!(group_main_engine_1)) goto event_1528_68_end;
        switchbiglift2_3716_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3716_instances.has_selection()) goto event_1528_68_end;
        {
            objectbiglift_3714_instances.clear_selection();
            SavedSelection extra_objectbiglift_3714_instances(objectbiglift_3714_instances);
            for (SavedIterator it(extra_objectbiglift_3714_instances); !it.end(); ++it) {
                foreach_instance_lift = ((Active*)*it);
                foreach_lift_68();
            }
        }
    }
    event_1528_68_end: ;
}
void Frames::event_func_14796()
{
    // event 1531_68
    {
        if (!(group_main_engine_1)) goto event_1531_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-128))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+128))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+150))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1531_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-4, -60));
    }
    event_1531_68_end: ;
}
void Frames::event_func_14797()
{
    // event 1532_68
    {
        if (!(group_main_engine_1)) goto event_1532_68_end;
        objectbiglift_3714_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        if (!check_overlap(objectbiglift_3714_instances, fdplatform_3682_instances)) goto event_1532_68_end;
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9), ((Active*)get_single(fdplatform_3682_instances, it.current_index, default_active_instance))->get_y()));
        }
    }
    event_1532_68_end: ;
}
void Frames::event_func_14798()
{
    // event 1533_68
    {
        if (!(group_main_engine_1)) goto event_1533_68_end;
        objectbiglift_3714_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        if (!check_overlap(objectbiglift_3714_instances, fdplatform_3682_instances)) goto event_1533_68_end;
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(fdplatform_3682_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1533_68_end;
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_COMMON_LIFT_264);
    }
    event_1533_68_end: ;
}
void Frames::event_func_14799()
{
    // event 1534_68
    {
        if (!(group_main_engine_1)) goto event_1534_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1534_68_end;
        if (!check_not_overlap(objectbiglift_3714_instances, fdplatform_3682_instances)) goto event_1534_68_end;
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1534_68_end: ;
}
void Frames::event_func_14800()
{
    // event 1535_68
    {
        if (!(group_main_engine_1)) goto event_1535_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_single(objectbiglift_3714_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1535_68_end;
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, get_min(((Active*)*it)->alterables->values.get(16)+0.05, 4));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1535_68_end: ;
}
void Frames::event_func_14801()
{
    // event 1536_68
    {
        if (!(group_main_engine_1)) goto event_1536_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(objectbiglift_3714_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1536_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_COMMON_LIFT_264);
    }
    event_1536_68_end: ;
}
void Frames::event_func_14802()
{
    // event 1537_68
    {
        if (!(group_main_engine_1)) goto event_1537_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(objectbiglift_3714_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1537_68_end;
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1537_68_end: ;
}
void Frames::event_func_14803()
{
    // event 1538_68
    {
        if (!(group_main_engine_1)) goto event_1538_68_end;
        if (!(!media.is_sample_playing(SOUND_COMMON_LIFT_264))) goto event_1538_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (0))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1538_68_end;
        if (!check_not_overlap(objectbiglift_3714_instances, fdplatform_3682_instances)) goto event_1538_68_end;
        media.play_id(SOUND_COMMON_LIFT_264, -1, 0);
    }
    event_1538_68_end: ;
}
void Frames::event_func_14804()
{
    // event 1539_68
    {
        if (!(group_main_engine_1)) goto event_1539_68_end;
        if (!media.is_sample_playing(SOUND_COMMON_LIFT_264)) goto event_1539_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3714_instances.has_selection()) goto event_1539_68_end;
        media.stop_sample(SOUND_COMMON_LIFT_264);
    }
    event_1539_68_end: ;
}
void Frames::event_func_14805()
{
    // event 1638_68
    {
        if (!(group_main_engine_1)) goto event_1638_68_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1638_68_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1638_68_0; single_instance_1638_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1638_68_0 == NULL)
                    single_instance_1638_68_0 = new_obj;
            }
        }
        if (single_instance_1638_68_0 == NULL) {
            single_instance_1638_68_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1638_68_0->destroy();
        }
        FrameObject * single_instance_1638_68_1; single_instance_1638_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1638_68_1 == NULL)
                    single_instance_1638_68_1 = new_obj;
            }
        }
        if (single_instance_1638_68_1 == NULL) {
            single_instance_1638_68_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1638_68_1->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1638_68_end: ;
}
void Frames::event_func_14806()
{
    // event 1683_68
    bool or_result_1683_68 = false;
    bool or_temp_result_1683_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1683_68_0_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1683_68_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_7)) goto or_event_1683_68_0_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1683_68_0_end;
        or_result_1683_68 = true;
        or_temp_result_1683_68_0 = true;
    }
    or_event_1683_68_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2946_instances.clear_saved_selection();
    if (or_temp_result_1683_68_0) {
        qualifier_7.save_selection();
        enemytankbot_2946_instances.save_selection();
    }
    // event 1683_68
    bool or_temp_result_1683_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1683_68_1_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1683_68_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_8)) goto or_event_1683_68_1_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1683_68_1_end;
        or_result_1683_68 = true;
        or_temp_result_1683_68_1 = true;
    }
    or_event_1683_68_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1683_68_1) {
        enemytankbot_2946_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1683_68
    bool or_temp_result_1683_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1683_68_2_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1683_68_2_end;
        or_result_1683_68 = true;
        or_temp_result_1683_68_2 = true;
        or_event_1683_68_2_end: ;
        if (or_temp_result_1683_68_2) {
            enemytankbot_2946_instances.save_selection();
        }
        if (!or_result_1683_68) goto or_final_or_event_1683_68_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemytankbot_2946_instances.empty_selection();
        if (or_temp_result_1683_68_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1683_68_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1683_68_0 || or_temp_result_1683_68_1 || or_temp_result_1683_68_2) {
            enemytankbot_2946_instances.restore_selection();
        }
        FrameObject * single_instance_1683_68_0; single_instance_1683_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1683_68_0 == NULL)
                    single_instance_1683_68_0 = new_obj;
            }
        }
        if (single_instance_1683_68_0 == NULL) {
            single_instance_1683_68_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1683_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1683_68_0))->set_direction(2);
        FrameObject * single_instance_1683_68_1; single_instance_1683_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1683_68_1 == NULL)
                    single_instance_1683_68_1 = new_obj;
            }
        }
        if (single_instance_1683_68_1 == NULL) {
            single_instance_1683_68_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1683_68_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (2946, 2): 'enemytankbot_2946_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1683_68_2_end: ;
}
void Frames::event_func_14807()
{
    // event 1746_68
    bool or_result_1746_68 = false;
    bool or_temp_result_1746_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1746_68_0_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1746_68_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2543_instances, qualifier_7)) goto or_event_1746_68_0_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1746_68_0_end;
        or_result_1746_68 = true;
        or_temp_result_1746_68_0 = true;
    }
    or_event_1746_68_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2543_instances.clear_saved_selection();
    if (or_temp_result_1746_68_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2543_instances.save_selection();
    }
    // event 1746_68
    bool or_temp_result_1746_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1746_68_1_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1746_68_1_end;
        or_result_1746_68 = true;
        or_temp_result_1746_68_1 = true;
        or_event_1746_68_1_end: ;
        if (or_temp_result_1746_68_1) {
            enemybuoybuoy_2543_instances.save_selection();
        }
        if (!or_result_1746_68) goto or_final_or_event_1746_68_1_end;
        enemybuoybuoy_2543_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1746_68_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1746_68_0 || or_temp_result_1746_68_1) {
            enemybuoybuoy_2543_instances.restore_selection();
        }
        FrameObject * single_instance_1746_68_0; single_instance_1746_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1746_68_0 == NULL)
                    single_instance_1746_68_0 = new_obj;
            }
        }
        if (single_instance_1746_68_0 == NULL) {
            single_instance_1746_68_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1746_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1746_68_0))->set_direction(2);
        FrameObject * single_instance_1746_68_1; single_instance_1746_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1746_68_1 == NULL)
                    single_instance_1746_68_1 = new_obj;
            }
        }
        if (single_instance_1746_68_1 == NULL) {
            single_instance_1746_68_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1746_68_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (2543, 2): 'enemybuoybuoy_2543_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1746_68_1_end: ;
}
void Frames::event_func_14808()
{
    // event 1769_68
    bool or_result_1769_68 = false;
    bool or_temp_result_1769_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_68_0_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1769_68_0_end;
        or_result_1769_68 = true;
        or_temp_result_1769_68_0 = true;
    }
    or_event_1769_68_0_end: ;
    enemyhoppermkii_2325_instances.clear_saved_selection();
    if (or_temp_result_1769_68_0) {
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1769_68
    bool or_temp_result_1769_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_68_1_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1769_68_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2325_instances, qualifier_7)) goto or_event_1769_68_1_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1769_68_1_end;
        or_result_1769_68 = true;
        or_temp_result_1769_68_1 = true;
    }
    or_event_1769_68_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1769_68_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1769_68
    bool or_temp_result_1769_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_68_2_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1769_68_2_end;
        or_result_1769_68 = true;
        or_temp_result_1769_68_2 = true;
        or_event_1769_68_2_end: ;
        if (or_temp_result_1769_68_2) {
            enemyhoppermkii_2325_instances.save_selection();
        }
        if (!or_result_1769_68) goto or_final_or_event_1769_68_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2325_instances.empty_selection();
        if (or_temp_result_1769_68_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1769_68_0 || or_temp_result_1769_68_1 || or_temp_result_1769_68_2) {
            enemyhoppermkii_2325_instances.restore_selection();
        }
        FrameObject * single_instance_1769_68_0; single_instance_1769_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2325_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1769_68_0 == NULL)
                    single_instance_1769_68_0 = new_obj;
            }
        }
        if (single_instance_1769_68_0 == NULL) {
            single_instance_1769_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1769_68_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->values.set(24, -4);
            ((Active*)*it)->alterables->values.add(21, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(6, 6);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (2325, 2): 'enemyhoppermkii_2325_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1769_68_2_end: ;
}
void Frames::event_func_14809()
{
    // event 1786_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1786_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (140))) goto event_1786_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->get_frame()) == (0))) goto event_1786_68_end;
        ((Active*)get_instance(sign_368_instances))->force_animation(12);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
    event_1786_68_end: ;
}
void Frames::event_func_14810()
{
    // event 1787_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1787_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1787_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_1787_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1787_68_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 48);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
    }
    event_1787_68_end: ;
}
void Frames::event_func_14811()
{
    // event 1789_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1789_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (180))) goto event_1789_68_end;
        if (not_always_1789_68 > loop_count) {
            not_always_1789_68 = loop_count + 2;
            goto event_1789_68_end;
        }
        not_always_1789_68 = loop_count + 2;
        levelcardactclear1_864_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1789_68_end: ;
}
void Frames::event_func_14812()
{
    // event 1790_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1790_68_end;
        levelcardactclear1_864_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_864_instances.has_selection()) goto event_1790_68_end;
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1790_68_end: ;
}
void Frames::event_func_14813()
{
    // event 1791_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1791_68_end;
        levelcardactclear1_864_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (21))) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_864_instances.has_selection()) goto event_1791_68_end;
        FrameObject * single_instance_1791_68_0; single_instance_1791_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardactclear1_864_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 80, parent->y + 8), parent->layer);
                if (single_instance_1791_68_0 == NULL)
                    single_instance_1791_68_0 = new_obj;
            }
        }
        if (single_instance_1791_68_0 == NULL) {
            single_instance_1791_68_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1791_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1791_68_0))->set_x(((Active*)single_instance_1791_68_0)->get_x()+randrange_event(160));
        ((Active*)((Active*)single_instance_1791_68_0))->set_y(((Active*)single_instance_1791_68_0)->get_y()+randrange_event(32));
    }
    event_1791_68_end: ;
}
void Frames::event_func_14814()
{
    // event 1792_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1792_68_end;
        levelcardactclear1_864_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 8)) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_864_instances.has_selection()) goto event_1792_68_end;
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1792_68_end: ;
}
void Frames::event_func_14815()
{
    // event 1793_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1793_68_end;
        levelcardactclear1_864_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!levelcardactclear1_864_instances.has_selection()) goto event_1793_68_end;
        if (not_always_1793_68 > loop_count) {
            not_always_1793_68 = loop_count + 2;
            goto event_1793_68_end;
        }
        not_always_1793_68 = loop_count + 2;
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(true);
        ((Active*)get_instance(levelcardactclear3_866_instances))->force_animation(7);
        ((Active*)get_instance(levelcardactclear3_866_instances))->force_frame(0);
        ((Active*)get_instance(levelcardactclear3_866_instances))->restore_frame();
    }
    event_1793_68_end: ;
}
void Frames::event_func_14816()
{
    // event 1811_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1811_68_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1811_68_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        levelcardactclear1_864_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_1811_68_end: ;
}
void Frames::event_func_14817()
{
    // event 1827_68
    {
        if (!(group_main_engine_1)) goto event_1827_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (0))) goto event_1827_68_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0);
    }
    event_1827_68_end: ;
}
void Frames::event_func_14818()
{
    // event 1828_68
    {
        if (!(group_main_engine_1)) goto event_1828_68_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (6))) goto event_1828_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (2))) goto event_1828_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1828_68_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(9, 1);
    }
    event_1828_68_end: ;
}
void Frames::event_func_14819()
{
    // event 1835_68
    {
        if (!(group_main_engine_1)) goto event_1835_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) == (32))) goto event_1835_68_end;
        if (not_always_1835_68 > loop_count) {
            not_always_1835_68 = loop_count + 2;
            goto event_1835_68_end;
        }
        not_always_1835_68 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 2);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        {
            loop_check_death_running = true;
            int times = int(1);
            loop_check_death_index = 0;
            while (loop_check_death_index < times) {
                loop_check_death_13();
                if (!loop_check_death_running) break;
                loop_check_death_index++;
            }
        }
        // {}
        // {(243, 32): 'functionmusic_243_instances'}
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1835_68_end: ;
}
void Frames::event_func_14820()
{
    // event 1837_68
    {
        if (!(group_main_engine_1)) goto event_1837_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1837_68_end;
        playercharactersensor_400_instances.clear_selection();
        bubblepatch_823_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bubblepatch_823_instances)) goto event_1837_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) > (0))) goto event_1837_68_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.sub(9, 1);
    }
    event_1837_68_end: ;
}
void Frames::event_func_14821()
{
    // event 1840_68
    {
        if (!(group_main_engine_1)) goto event_1840_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (2))) goto event_1840_68_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1840_68_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(2)) < (16))) goto event_1840_68_end;
        ((Counter*)get_instance(guiair_776_instances))->set_x(((Counter*)get_instance(guiair_776_instances))->get_x()+2);
        ((Active*)get_instance(guiicon_469_instances))->alterables->values.add(2, 1);
    }
    event_1840_68_end: ;
}
void Frames::event_func_14822()
{
    // event 1841_68
    bool or_result_1841_68 = false;
    bool or_temp_result_1841_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1841_68_0_end;
        objectsiren_3462_instances.clear_selection();
        for (ObjectIterator it(objectsiren_3462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!objectsiren_3462_instances.has_selection()) goto or_event_1841_68_0_end;
        guiicon_469_instances.clear_selection();
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_469_instances.has_selection()) goto or_event_1841_68_0_end;
        or_result_1841_68 = true;
        or_temp_result_1841_68_0 = true;
    }
    or_event_1841_68_0_end: ;
    objectsiren_3462_instances.clear_saved_selection();
    guiicon_469_instances.clear_saved_selection();
    if (or_temp_result_1841_68_0) {
        objectsiren_3462_instances.save_selection();
        guiicon_469_instances.save_selection();
    }
    // event 1841_68
    bool or_temp_result_1841_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1841_68_1_end;
        guiicon_469_instances.clear_selection();
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_469_instances.has_selection()) goto or_event_1841_68_1_end;
        or_result_1841_68 = true;
        or_temp_result_1841_68_1 = true;
        or_event_1841_68_1_end: ;
        if (or_temp_result_1841_68_1) {
            guiicon_469_instances.save_selection();
        }
        if (!or_result_1841_68) goto or_final_or_event_1841_68_1_end;
        guiicon_469_instances.empty_selection();
        objectsiren_3462_instances.empty_selection();
        if (or_temp_result_1841_68_0) {
            objectsiren_3462_instances.restore_selection();
        }
        if (or_temp_result_1841_68_0 || or_temp_result_1841_68_1) {
            guiicon_469_instances.restore_selection();
        }
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        guiair_776_instances.clear_selection();
        for (ObjectIterator it(guiair_776_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_x(((Counter*)*it)->get_x()-2);
        }
    }
    or_final_or_event_1841_68_1_end: ;
}
void Frames::event_func_14823()
{
    // event 1842_68
    {
        if (!(group_main_engine_1)) goto event_1842_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (20))) goto event_1842_68_end;
        ((Counter*)get_instance(guiair_776_instances))->set(get_max(12-((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)*0.5, 1));
    }
    event_1842_68_end: ;
}
void Frames::event_func_14824()
{
    // event 1866_68
    {
        if (!(group_main_engine_1)) goto event_1866_68_end;
        {
            {
                foreach_instance_door = ((Active*)get_instance(lockeddoorterminal_2731_instances));
                foreach_door_68();
            }
        }
    }
    event_1866_68_end: ;
}
void Frames::event_func_14825()
{
    // event 1875_68
    {
        if (!(group_main_engine_1)) goto event_1875_68_end;
        if (!((((Active*)get_instance(lockedlabdoorbarrier_3681_instances))->alterables->values.get(0)) > (1))) goto event_1875_68_end;
        ((Active*)get_instance(lockedlabdoorbarrier_3681_instances))->alterables->flags.enable(0);
    }
    event_1875_68_end: ;
}
void Frames::event_func_14826()
{
    // event 1876_68
    {
        if (!(group_main_engine_1)) goto event_1876_68_end;
        if (!((((Active*)get_instance(lockedlabdoorback_3646_instances))->alterables->values.get(0)) > (1))) goto event_1876_68_end;
        ((Active*)get_instance(lockedlabdoorback_3646_instances))->force_speed(25);
    }
    event_1876_68_end: ;
}
void Frames::event_func_14827()
{
    // event 1877_68
    {
        if (!(group_main_engine_1)) goto event_1877_68_end;
        if (!((((Active*)get_instance(lockedlabdoorfront_3684_instances))->alterables->values.get(0)) > (1))) goto event_1877_68_end;
        ((Active*)get_instance(lockedlabdoorfront_3684_instances))->force_speed(25);
    }
    event_1877_68_end: ;
}
void Frames::event_func_14828()
{
    // event 1881_68
    {
        if (!(group_main_engine_1)) goto event_1881_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) < (2))) goto event_1881_68_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_1881_68_end: ;
}
void Frames::event_func_14829()
{
    // event 1882_68
    {
        if (!(group_main_engine_1)) goto event_1882_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (0))) goto event_1882_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (5340))) goto event_1882_68_end;
        if (!((global_values->get(4)) < (2))) goto event_1882_68_end;
        if (!((global_values->get(1)) != (4))) goto event_1882_68_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(0, 1);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_br_pa_06_ogg_235, 29-1);
        media.lock(29-1);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(true);
    }
    event_1882_68_end: ;
}
void Frames::event_func_14830()
{
    // event 1883_68
    {
        if (!(group_main_engine_1)) goto event_1883_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto event_1883_68_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(1, 1);
    }
    event_1883_68_end: ;
}
void Frames::event_func_14831()
{
    // event 1884_68
    {
        if (!(group_main_engine_1)) goto event_1884_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto event_1884_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) == (210))) goto event_1884_68_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(1));
    }
    event_1884_68_end: ;
}
void Frames::event_func_14832()
{
    // event 1885_68
    {
        if (!(group_main_engine_1)) goto event_1885_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto event_1885_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) == (270))) goto event_1885_68_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(2));
    }
    event_1885_68_end: ;
}
void Frames::event_func_14833()
{
    // event 1886_68
    {
        if (!(group_main_engine_1)) goto event_1886_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto event_1886_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) == (340))) goto event_1886_68_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(3));
    }
    event_1886_68_end: ;
}
void Frames::event_func_14834()
{
    // event 1887_68
    bool or_result_1887_68 = false;
    bool or_temp_result_1887_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1887_68_0_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto or_event_1887_68_0_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) > (400))) goto or_event_1887_68_0_end;
        or_result_1887_68 = true;
        or_temp_result_1887_68_0 = true;
    }
    or_event_1887_68_0_end: ;
    // event 1887_68
    bool or_temp_result_1887_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1887_68_1_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) < (2))) goto or_event_1887_68_1_end;
        if (!((global_values->get(4)) >= (2))) goto or_event_1887_68_1_end;
        if (!((global_values->get(4)) < (4))) goto or_event_1887_68_1_end;
        if (!((global_values->get(1)) != (4))) goto or_event_1887_68_1_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto or_event_1887_68_1_end;
        or_result_1887_68 = true;
        or_temp_result_1887_68_1 = true;
        or_event_1887_68_1_end: ;
        if (!or_result_1887_68) goto or_final_or_event_1887_68_1_end;
        media.play_id(SOUND_SHUTOFF_OXYGEN_374, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.set(0, 2);
    }
    or_final_or_event_1887_68_1_end: ;
}
void Frames::event_func_14835()
{
    // event 1888_68
    {
        if (!(group_main_engine_1)) goto event_1888_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (2))) goto event_1888_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) < (460))) goto event_1888_68_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(1, 1);
    }
    event_1888_68_end: ;
}
void Frames::event_func_14836()
{
    // event 1889_68
    {
        if (!(group_main_engine_1)) goto event_1889_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (2))) goto event_1889_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) == (460))) goto event_1889_68_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(1, 1);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(false);
    }
    event_1889_68_end: ;
}
void Frames::event_func_14837()
{
    // event 1892_68
    {
        if (!(group_main_engine_1)) goto event_1892_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (2))) goto event_1892_68_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left(), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), frame_right())));
            ((Active*)*it)->set_y(get_max(frame_top(), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24), frame_bottom())));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1892_68_end: ;
}
void Frames::event_func_14838()
{
    // event 1893_68
    {
        if (!(group_main_engine_1)) goto event_1893_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (2))) goto event_1893_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (288))) goto event_1893_68_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.set(0, 3);
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-466, 85);
            pos_end_1893_68_0: ;
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_1893_68_end: ;
}
void Frames::event_func_14839()
{
    // event 1895_68
    {
        if (!(group_main_engine_1)) goto event_1895_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (0))) goto event_1895_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(npcserpentine_997_instances))->get_x()-200))) goto event_1895_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(npcserpentine_997_instances))->get_y()+50))) goto event_1895_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(0, 1);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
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
    event_1895_68_end: ;
}
void Frames::event_func_14840()
{
    // event 1896_68
    {
        if (!(group_main_engine_1)) goto event_1896_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) > (0))) goto event_1896_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
    }
    event_1896_68_end: ;
}
void Frames::event_func_14841()
{
    // event 1897_68
    {
        if (!(group_main_engine_1)) goto event_1897_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (1))) goto event_1897_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(npcserpentine_997_instances))->get_x()-80));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(npcserpentine_997_instances))->get_y()-2));
    }
    event_1897_68_end: ;
}
void Frames::event_func_14842()
{
    // event 1898_68
    {
        if (!(group_main_engine_1)) goto event_1898_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (1))) goto event_1898_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (100))) goto event_1898_68_end;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_13();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
    }
    event_1898_68_end: ;
}
void Frames::event_func_14843()
{
    // event 1899_68
    bool or_result_1899_68 = false;
    bool or_temp_result_1899_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1899_68_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1899_68_0_end;
        or_result_1899_68 = true;
        or_temp_result_1899_68_0 = true;
    }
    or_event_1899_68_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1899_68_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1899_68
    bool or_temp_result_1899_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1899_68_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (30))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1899_68_1_end;
        or_result_1899_68 = true;
        or_temp_result_1899_68_1 = true;
        or_event_1899_68_1_end: ;
        if (or_temp_result_1899_68_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1899_68) goto or_final_or_event_1899_68_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1899_68_0 || or_temp_result_1899_68_1) {
            npcserpentine_997_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    or_final_or_event_1899_68_1_end: ;
}
void Frames::event_func_14844()
{
    // event 1900_68
    {
        if (!(group_main_engine_1)) goto event_1900_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (2))) goto event_1900_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (30))) goto event_1900_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_speed();
    }
    event_1900_68_end: ;
}
void Frames::event_func_14845()
{
    // event 1901_68
    {
        if (!(group_main_engine_1)) goto event_1901_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (3))) goto event_1901_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) == (60))) goto event_1901_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(17);
        media.play_id(SOUND_MUTANT_EYES_375, -1, 1);
    }
    event_1901_68_end: ;
}
void Frames::event_func_14846()
{
    // event 1902_68
    {
        if (!(group_main_engine_1)) goto event_1902_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (3))) goto event_1902_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (64))) goto event_1902_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
    }
    event_1902_68_end: ;
}
void Frames::event_func_14847()
{
    // event 1903_68
    {
        if (!(group_main_engine_1)) goto event_1903_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (4))) goto event_1903_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) < (9))) goto event_1903_68_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()-10);
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(24);
    }
    event_1903_68_end: ;
}
void Frames::event_func_14848()
{
    // event 1904_68
    {
        if (!(group_main_engine_1)) goto event_1904_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (4))) goto event_1904_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) == (40))) goto event_1904_68_end;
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
    event_1904_68_end: ;
}
void Frames::event_func_14849()
{
    // event 1905_68
    {
        if (!(group_main_engine_1)) goto event_1905_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (4))) goto event_1905_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (40))) goto event_1905_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->move_front();
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-3, 0));
        }
    }
    event_1905_68_end: ;
}
void Frames::event_func_14850()
{
    // event 1906_68
    {
        if (!(group_main_engine_1)) goto event_1906_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (4))) goto event_1906_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) >= (70))) goto event_1906_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)%MathHelper()%20) == (10))) goto event_1906_68_end;
        if (not_always_1906_68 > loop_count) {
            not_always_1906_68 = loop_count + 2;
            goto event_1906_68_end;
        }
        not_always_1906_68 = loop_count + 2;
        media.play_id(SOUND_MUTANT_FORM_376, -1, 1);
    }
    event_1906_68_end: ;
}
void Frames::event_func_14851()
{
    // event 1907_68
    {
        if (!(group_main_engine_1)) goto event_1907_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (4))) goto event_1907_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) >= (70))) goto event_1907_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)%MathHelper()%10) == (0))) goto event_1907_68_end;
        FrameObject * single_instance_1907_68_0; single_instance_1907_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_npctransformbubble_3695(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1907_68_0 == NULL)
                    single_instance_1907_68_0 = new_obj;
            }
        }
        if (single_instance_1907_68_0 == NULL) {
            single_instance_1907_68_0 = add_object(create_npctransformbubble_3695(0, 0), 0);
            single_instance_1907_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1907_68_0))->alterables->values.set(0, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)*11);
    }
    event_1907_68_end: ;
}
void Frames::event_func_14852()
{
    // event 1908_68
    {
        if (!(group_main_engine_1)) goto event_1908_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) < (6))) goto event_1908_68_end;
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(npcserpentine_997_instances))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(2)*0.1);
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1908_68_end: ;
}
void Frames::event_func_14853()
{
    // event 1909_68
    {
        if (!(group_main_engine_1)) goto event_1909_68_end;
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_3695_instances.has_selection()) goto event_1909_68_end;
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-20, 0));
        }
    }
    event_1909_68_end: ;
}
void Frames::event_func_14854()
{
    // event 1910_68
    {
        if (!(group_main_engine_1)) goto event_1910_68_end;
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_3695_instances.has_selection()) goto event_1910_68_end;
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(1);
    }
    event_1910_68_end: ;
}
void Frames::event_func_14855()
{
    // event 1911_68
    {
        if (!(group_main_engine_1)) goto event_1911_68_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_on(1))) goto event_1911_68_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(2))) goto event_1911_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(17);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(0);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
    }
    event_1911_68_end: ;
}
void Frames::event_func_14856()
{
    // event 1912_68
    {
        if (!(group_main_engine_1)) goto event_1912_68_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_on(2))) goto event_1912_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(4, (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)-130)*0.1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_scale(1.2-cos_deg(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4))*0.2);
    }
    event_1912_68_end: ;
}
void Frames::event_func_14857()
{
    // event 1913_68
    {
        if (!(group_main_engine_1)) goto event_1913_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (4))) goto event_1913_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (400))) goto event_1913_68_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
        FrameObject * single_instance_1913_68_0; single_instance_1913_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmserpflare_3696(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1913_68_0 == NULL)
                    single_instance_1913_68_0 = new_obj;
            }
        }
        if (single_instance_1913_68_0 == NULL) {
            single_instance_1913_68_0 = add_object(create_bossmserpflare_3696(0, 0), 0);
            single_instance_1913_68_0->destroy();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(false);
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1913_68_0))->alterables->values.set(0, -1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 120);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_1913_68_end: ;
}
void Frames::event_func_14858()
{
    // event 1914_68
    {
        if (!(group_main_engine_1)) goto event_1914_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (5))) goto event_1914_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(npcserpentine_997_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_1914_68_end;
        cameralimitbossbottom_437_instances.clear_selection();
        pick_objects_in_zone(cameralimitbossbottom_437_instances, 7117, 89, 8036, 594);
        fdplatform_3682_instances.clear_selection();
        pick_objects_in_zone(fdplatform_3682_instances, 7117, 89, 8036, 594);
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(fdplatform_3682_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -24, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 24, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
    }
    event_1914_68_end: ;
}
void Frames::event_func_14859()
{
    // event 1915_68
    {
        if (!(group_main_engine_1)) goto event_1915_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (5))) goto event_1915_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(npcserpentine_997_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_1915_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances))->get_x());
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
        // {}
        // {(3696, 2): 'bossmserpflare_3696_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 15);
        media.play_id(SOUND_COMMON_EXPLODE3_356, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 15);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1915_68_end: ;
}
void Frames::event_func_14860()
{
    // event 1916_68
    {
        if (!(group_main_engine_1)) goto event_1916_68_end;
        fdplatform_3682_instances.clear_selection();
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!fdplatform_3682_instances.has_selection()) goto event_1916_68_end;
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+15);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->get_x()%MathHelper()%17)-8, 0);
        }
    }
    event_1916_68_end: ;
}
void Frames::event_func_14861()
{
    // event 1917_68
    {
        if (!(group_main_engine_1)) goto event_1917_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1917_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1917_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7000))) goto event_1917_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (4600))) goto event_1917_68_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12), 3));
        }
    }
    event_1917_68_end: ;
}
void Frames::event_func_14862()
{
    // event 1918_68
    {
        if (!(group_main_engine_1)) goto event_1918_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1918_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1918_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (47))) goto event_1918_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7000))) goto event_1918_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (4600))) goto event_1918_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
    }
    event_1918_68_end: ;
}
void Frames::event_func_14863()
{
    // event 1919_68
    {
        if (!(group_main_engine_1)) goto event_1919_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7000))) goto event_1919_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (3500))) goto event_1919_68_end;
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_3693_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece9_3694_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece5_3692_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
    }
    event_1919_68_end: ;
}
void Frames::event_func_14864()
{
    // event 1920_68
    {
        if (!(group_main_engine_1)) goto event_1920_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (6))) goto event_1920_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1000))) goto event_1920_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (4600))) goto event_1920_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 5);
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1920_68_end: ;
}
void Frames::event_func_14865()
{
    // event 1921_68
    {
        if (!(group_main_engine_1)) goto event_1921_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7000))) goto event_1921_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (4500))) goto event_1921_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-8, -50+get_min(50, (((Active*)get_instance(bossmserptorso_3722_instances))->alterables->values.get(6)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24))*0.5)-sin_deg(global_values->get_int(3)*1.5)*6));
    }
    event_1921_68_end: ;
}
void Frames::event_func_14866()
{
    // event 1922_68
    {
        if (!(group_main_engine_1)) goto event_1922_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (0))) goto event_1922_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7000))) goto event_1922_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (4500))) goto event_1922_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1922_68_end;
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
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(0, 7);
            group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1 = false;
    
    }
    event_1922_68_end: ;
}
void Frames::event_func_14867()
{
    // event 1923_68
    {
        if (!(group_main_engine_1)) goto event_1923_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (6))) goto event_1923_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7000))) goto event_1923_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (4500))) goto event_1923_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1923_68_end;
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 7);
            levelcardfade_478_instances.add_back();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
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
    }
    event_1923_68_end: ;
}
void Frames::event_func_14868()
{
    // event 1924_68
    {
        if (!(group_main_engine_1)) goto event_1924_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (7))) goto event_1924_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) < (20))) goto event_1924_68_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1924_68_end: ;
}
void Frames::event_func_14869()
{
    // event 1925_68
    {
        if (!(group_main_engine_1)) goto event_1925_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (7))) goto event_1925_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) == (20))) goto event_1925_68_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 = true;
        }
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -90);
        }
        ((Active*)get_instance(bossmserptorso_3722_instances))->alterables->values.set(7, ((Active*)get_instance(bossenergypunch_3727_instances))->get_x());
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_visible(false);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_scale(1);
    }
    event_1925_68_end: ;
}
void Frames::event_func_14870()
{
    // event 1926_68
    {
        if (!(group_main_engine_1)) goto event_1926_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (7))) goto event_1926_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (20))) goto event_1926_68_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1926_68_end: ;
}
void Frames::event_func_14871()
{
    // event 1927_68
    {
        if (!(group_main_engine_1)) goto event_1927_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(0)) == (7))) goto event_1927_68_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (80))) goto event_1927_68_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(478, 2): 'levelcardfade_478_instances'}
    }
    event_1927_68_end: ;
}
void Frames::event_func_14872()
{
    // event 1928_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1)) goto event_1928_68_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (90))) goto event_1928_68_end;
        if (once_condition_1928_68) goto event_1928_68_end;
        once_condition_1928_68 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_br_br_pa_0_228+number_to_string(7+randrange_event(3))+str_ogg_90, 29-1);
    }
    event_1928_68_end: ;
}
