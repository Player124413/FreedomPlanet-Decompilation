#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6707()
{
    // event 1919_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1919_28_end;
        bossmantalitharm3_1724_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm3_1724_instances, qualifier_7)) goto event_1919_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1919_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(3)) == (0))) goto event_1919_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(4)) < (8))) goto event_1919_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1919_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1919_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1919_28_end;
        FrameObject * single_instance_1919_28_0; single_instance_1919_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1724_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1919_28_0 == NULL)
                    single_instance_1919_28_0 = new_obj;
            }
        }
        if (single_instance_1919_28_0 == NULL) {
            single_instance_1919_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1919_28_0->destroy();
        }
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_1919_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1919_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1919_28_0))->get_movement()->set_speed(((Active*)single_instance_1919_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_1919_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1919_28_0))->set_direction(7);
        ((Active*)single_instance_1919_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1724_instances)));
        ((Active*)get_instance(bossgroundcut1_1718_instances))->set_x(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_x());
        ((Active*)get_instance(bossgroundcut1_1718_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.add(4, 1);
    }
    event_1919_28_end: ;
}
void Frames::event_func_6708()
{
    // event 1920_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1920_28_end;
        bossmantalitharm6_1723_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm6_1723_instances, qualifier_7)) goto event_1920_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1920_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(3)) == (0))) goto event_1920_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1920_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1920_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1920_28_end;
        FrameObject * single_instance_1920_28_0; single_instance_1920_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1723_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1920_28_0 == NULL)
                    single_instance_1920_28_0 = new_obj;
            }
        }
        if (single_instance_1920_28_0 == NULL) {
            single_instance_1920_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1920_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1920_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1920_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1920_28_0))->get_movement()->set_speed(((Active*)single_instance_1920_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_1920_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1920_28_0))->set_direction(9);
        ((Active*)single_instance_1920_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1723_instances)));
    }
    event_1920_28_end: ;
}
void Frames::event_func_6709()
{
    // event 1921_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1921_28_end;
        bossmantalitharm6_1723_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm6_1723_instances, qualifier_7)) goto event_1921_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1921_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(3)) == (0))) goto event_1921_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(4)) < (8))) goto event_1921_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1921_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1921_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1921_28_end;
        FrameObject * single_instance_1921_28_0; single_instance_1921_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1723_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1921_28_0 == NULL)
                    single_instance_1921_28_0 = new_obj;
            }
        }
        if (single_instance_1921_28_0 == NULL) {
            single_instance_1921_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1921_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1921_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1921_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1921_28_0))->get_movement()->set_speed(((Active*)single_instance_1921_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_1921_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1921_28_0))->set_direction(7);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.sub(6, 4);
        ((Active*)single_instance_1921_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1723_instances)));
        ((Active*)get_instance(bossgroundcut2_1719_instances))->set_x(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_x());
        ((Active*)get_instance(bossgroundcut2_1719_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.add(4, 1);
    }
    event_1921_28_end: ;
}
void Frames::event_func_6710()
{
    // event 1922_28
    bool or_result_1922_28 = false;
    bool or_temp_result_1922_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1922_28_0_end;
        bossmantalitharm3_1724_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1724_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm3_1724_instances.has_selection()) goto or_event_1922_28_0_end;
        if (not_always_1922_28 > loop_count) {
            not_always_1922_28 = loop_count + 2;
            goto or_event_1922_28_0_end;
        }
        not_always_1922_28 = loop_count + 2;
        or_result_1922_28 = true;
        or_temp_result_1922_28_0 = true;
    }
    or_event_1922_28_0_end: ;
    bossmantalitharm3_1724_instances.clear_saved_selection();
    if (or_temp_result_1922_28_0) {
        bossmantalitharm3_1724_instances.save_selection();
    }
    // event 1922_28
    bool or_temp_result_1922_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1922_28_1_end;
        bossmantalitharm6_1723_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1723_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm6_1723_instances.has_selection()) goto or_event_1922_28_1_end;
        if (not_always_1922_28 > loop_count) {
            not_always_1922_28 = loop_count + 2;
            goto or_event_1922_28_1_end;
        }
        not_always_1922_28 = loop_count + 2;
        or_result_1922_28 = true;
        or_temp_result_1922_28_1 = true;
        or_event_1922_28_1_end: ;
        bossmantalitharm6_1723_instances.clear_saved_selection();
        if (or_temp_result_1922_28_1) {
            bossmantalitharm6_1723_instances.save_selection();
        }
        if (!or_result_1922_28) goto or_final_or_event_1922_28_1_end;
        bossmantalitharm6_1723_instances.empty_selection();
        bossmantalitharm3_1724_instances.empty_selection();
        if (or_temp_result_1922_28_0) {
            bossmantalitharm3_1724_instances.restore_selection();
        }
        if (or_temp_result_1922_28_1) {
            bossmantalitharm6_1723_instances.restore_selection();
        }
        media.stop_sample(SOUND_TUNNELING_2_149);
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
    }
    or_final_or_event_1922_28_1_end: ;
}
void Frames::event_func_6711()
{
    // event 1923_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1923_28_end;
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(3)-1, 0));
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(3)-1, 0));
        {
            ((Active*)get_instance(bossgroundcut1_1718_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(bossgroundcut1_1718_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(bossgroundcut2_1719_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(bossgroundcut2_1719_instances))->alterables->values.get(0), 0));
        }
        ((Active*)get_instance(bossgroundcut1_1718_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossgroundcut1_1718_instances))->alterables->values.get(0)+1, 128));
        ((Active*)get_instance(bossgroundcut2_1719_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossgroundcut2_1719_instances))->alterables->values.get(0)+1, 128));
    }
    event_1923_28_end: ;
}
void Frames::event_func_6712()
{
    // event 1924_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1924_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (480))) goto event_1924_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(8);
    }
    event_1924_28_end: ;
}
void Frames::event_func_6713()
{
    // event 1929_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1929_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1929_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (485))) goto event_1929_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) != (200))) goto event_1929_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(8, 5);
    }
    event_1929_28_end: ;
}
void Frames::event_func_6714()
{
    // event 1930_28
    bool or_result_1930_28 = false;
    bool or_temp_result_1930_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1930_28_0_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1930_28_0_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto or_event_1930_28_0_end;
        or_result_1930_28 = true;
        or_temp_result_1930_28_0 = true;
    }
    or_event_1930_28_0_end: ;
    bossmantalithhitbox1_1727_instances.clear_saved_selection();
    bossmantalithhead_1722_instances.clear_saved_selection();
    if (or_temp_result_1930_28_0) {
        bossmantalithhitbox1_1727_instances.save_selection();
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 1930_28
    bool or_temp_result_1930_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1930_28_1_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1930_28_1_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto or_event_1930_28_1_end;
        or_result_1930_28 = true;
        or_temp_result_1930_28_1 = true;
        or_event_1930_28_1_end: ;
        bossmantalithhitbox2_1728_instances.clear_saved_selection();
        if (or_temp_result_1930_28_1) {
            bossmantalithhitbox2_1728_instances.save_selection();
            bossmantalithhead_1722_instances.save_selection();
        }
        if (!or_result_1930_28) goto or_final_or_event_1930_28_1_end;
        bossmantalithhitbox2_1728_instances.empty_selection();
        bossmantalithhitbox1_1727_instances.empty_selection();
        bossmantalithhead_1722_instances.empty_selection();
        if (or_temp_result_1930_28_1) {
            bossmantalithhitbox2_1728_instances.restore_selection();
        }
        if (or_temp_result_1930_28_0) {
            bossmantalithhitbox1_1727_instances.restore_selection();
        }
        if (or_temp_result_1930_28_0 || or_temp_result_1930_28_1) {
            bossmantalithhead_1722_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 103);
        }
    }
    or_final_or_event_1930_28_1_end: ;
}
void Frames::event_func_6715()
{
    // event 1931_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1931_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1931_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (0))) goto event_1931_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) == (0))) goto event_1931_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(8, 5);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(9, 100);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(13, 5+sin_deg(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(7)*90)*3+get_abs((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)-((Active*)get_instance(player_406_instances))->get_x())*0.013));
    }
    event_1931_28_end: ;
}
void Frames::event_func_6716()
{
    // event 1932_28
    bool or_result_1932_28 = false;
    bool or_temp_result_1932_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1932_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+500))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1932_28_0_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1932_28_0_end;
        or_result_1932_28 = true;
        or_temp_result_1932_28_0 = true;
    }
    or_event_1932_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    bossmantalithhead_1722_instances.clear_saved_selection();
    if (or_temp_result_1932_28_0) {
        bossmantalithbody_1653_instances.save_selection();
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 1932_28
    bool or_temp_result_1932_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1932_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-500))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1932_28_1_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1932_28_1_end;
        or_result_1932_28 = true;
        or_temp_result_1932_28_1 = true;
        or_event_1932_28_1_end: ;
        if (or_temp_result_1932_28_1) {
            bossmantalithbody_1653_instances.save_selection();
            bossmantalithhead_1722_instances.save_selection();
        }
        if (!or_result_1932_28) goto or_final_or_event_1932_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        bossmantalithhead_1722_instances.empty_selection();
        if (or_temp_result_1932_28_0 || or_temp_result_1932_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        if (or_temp_result_1932_28_0 || or_temp_result_1932_28_1) {
            bossmantalithhead_1722_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 5);
            ((Active*)*it)->alterables->values.set(9, 100);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*-8);
            ((Active*)*it)->alterables->values.set(5, -16+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*5);
            ((Active*)*it)->alterables->values.set(9, 16+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*8);
            ((Active*)*it)->alterables->values.set(7, -24+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*10);
            ((Active*)*it)->alterables->values.set(11, 24+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*16);
            ((Active*)*it)->alterables->values.set(1, get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
            ((Active*)*it)->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->alterables->values.set(13, 7+get_abs((((Active*)*it)->alterables->values.get(2)-((Active*)get_instance(player_406_instances, it.current_index, default_active_instance))->get_x())*0.01));
        }
    }
    or_final_or_event_1932_28_1_end: ;
}
void Frames::event_func_6717()
{
    // event 1933_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1933_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1933_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1933_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1933_28_end: ;
}
void Frames::event_func_6718()
{
    // event 1934_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1934_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1934_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1934_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (450))) goto event_1934_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()))) goto event_1934_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+100))) goto event_1934_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(12)) == (0))) goto event_1934_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, 1);
    }
    event_1934_28_end: ;
}
void Frames::event_func_6719()
{
    // event 1935_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1935_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1935_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1935_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (450))) goto event_1935_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()))) goto event_1935_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-100))) goto event_1935_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(12)) == (0))) goto event_1935_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, -1);
    }
    event_1935_28_end: ;
}
void Frames::event_func_6720()
{
    // event 1936_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1936_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1936_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1936_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (450))) goto event_1936_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-100))) goto event_1936_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(12)) == (0))) goto event_1936_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, 2);
    }
    event_1936_28_end: ;
}
void Frames::event_func_6721()
{
    // event 1937_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1937_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1937_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1937_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (450))) goto event_1937_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+100))) goto event_1937_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(12)) == (0))) goto event_1937_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, 2);
    }
    event_1937_28_end: ;
}
void Frames::event_func_6722()
{
    // event 1938_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1938_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-80))) goto event_1938_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+80))) goto event_1938_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1938_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (0))) goto event_1938_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1938_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, 2);
    }
    event_1938_28_end: ;
}
void Frames::event_func_6723()
{
    // event 1939_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1939_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-80))) goto event_1939_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+80))) goto event_1939_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1939_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (0))) goto event_1939_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1939_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+160))) goto event_1939_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, -1);
    }
    event_1939_28_end: ;
}
void Frames::event_func_6724()
{
    // event 1940_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1940_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-80))) goto event_1940_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+80))) goto event_1940_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1940_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (0))) goto event_1940_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1940_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-160))) goto event_1940_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, 1);
    }
    event_1940_28_end: ;
}
void Frames::event_func_6725()
{
    // event 1941_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1941_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-80))) goto event_1941_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+80))) goto event_1941_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1941_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (0))) goto event_1941_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(8, 5);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(9, 100);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(13, 4);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1941_28_end: ;
}
void Frames::event_func_6726()
{
    // event 1942_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1942_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1942_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (450))) goto event_1942_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)+45)*((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)-(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)*0.7));
    }
    event_1942_28_end: ;
}
void Frames::event_func_6727()
{
    // event 1943_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1943_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1943_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) != (200))) goto event_1943_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(1))) goto event_1943_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1943_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5-90)*20+20);
    }
    event_1943_28_end: ;
}
void Frames::event_func_6728()
{
    // event 1944_28
    bool or_result_1944_28 = false;
    bool or_temp_result_1944_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1944_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (45))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1944_28_0_end;
        or_result_1944_28 = true;
        or_temp_result_1944_28_0 = true;
    }
    or_event_1944_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1944_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1944_28
    bool or_temp_result_1944_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1944_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (405))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (450))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1944_28_1_end;
        or_result_1944_28 = true;
        or_temp_result_1944_28_1 = true;
        or_event_1944_28_1_end: ;
        if (or_temp_result_1944_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1944_28) goto or_final_or_event_1944_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1944_28_0 || or_temp_result_1944_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-60+65);
            ((Active*)*it)->alterables->values.set(14, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-60+4);
            ((Active*)*it)->alterables->values.set(19, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-60+65);
            ((Active*)*it)->alterables->values.set(18, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*60-4);
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)*1.5)*20);
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)*1.5)*-20);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_1944_28_1_end: ;
}
void Frames::event_func_6729()
{
    // event 1945_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1945_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (45))) goto event_1945_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (200))) goto event_1945_28_end;
        if (not_always_1945_28 > loop_count) {
            not_always_1945_28 = loop_count + 2;
            goto event_1945_28_end;
        }
        not_always_1945_28 = loop_count + 2;
        media.play_id(SOUND_MANTALITH_JUMP_147, -1, 1);
    }
    event_1945_28_end: ;
}
void Frames::event_func_6730()
{
    // event 1946_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1946_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (370))) goto event_1946_28_end;
        if (not_always_1946_28 > loop_count) {
            not_always_1946_28 = loop_count + 2;
            goto event_1946_28_end;
        }
        not_always_1946_28 = loop_count + 2;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1946_28_end: ;
}
void Frames::event_func_6731()
{
    // event 1947_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1947_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1947_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) > (150))) goto event_1947_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1947_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+8, 8));
    }
    event_1947_28_end: ;
}
void Frames::event_func_6732()
{
    // event 1948_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1948_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1948_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1948_28_end;
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+5, 5));
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1948_28_end: ;
}
void Frames::event_func_6733()
{
    // event 1949_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1949_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (45))) goto event_1949_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-80))) goto event_1949_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+80))) goto event_1949_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->alterables->values.get(0)) == (((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)*-1))) goto event_1949_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)) > (900))) goto event_1949_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(5))) goto event_1949_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(11)) == (0))) goto event_1949_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.enable(5);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(11, -96);
    }
    event_1949_28_end: ;
}
void Frames::event_func_6734()
{
    // event 1950_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1950_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (45))) goto event_1950_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-80))) goto event_1950_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+80))) goto event_1950_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1729_instances))->alterables->values.get(0)) == (((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)))) goto event_1950_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)) <= (900))) goto event_1950_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(5))) goto event_1950_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(11)) == (0))) goto event_1950_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.enable(5);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(11, 96);
    }
    event_1950_28_end: ;
}
void Frames::event_func_6735()
{
    // event 1951_28
    bool or_result_1951_28 = false;
    bool or_temp_result_1951_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1951_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (260))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (50))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1951_28_0_end;
        or_result_1951_28 = true;
        or_temp_result_1951_28_0 = true;
    }
    or_event_1951_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1951_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1951_28
    bool or_temp_result_1951_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1951_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (260))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (-50))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1951_28_1_end;
        or_result_1951_28 = true;
        or_temp_result_1951_28_1 = true;
        or_event_1951_28_1_end: ;
        if (or_temp_result_1951_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1951_28) goto or_final_or_event_1951_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1951_28_0 || or_temp_result_1951_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(15);
        }
    }
    or_final_or_event_1951_28_1_end: ;
}
void Frames::event_func_6736()
{
    // event 1952_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1952_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_on(15))) goto event_1952_28_end;
        if (((Active*)get_instance(bossmantalithbody_1653_instances))->flags & VISIBLE) goto event_1952_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(3, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(11));
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(15);
    }
    event_1952_28_end: ;
}
void Frames::event_func_6737()
{
    // event 1953_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1953_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->flags & VISIBLE)) goto event_1953_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (0))) goto event_1953_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(15);
    }
    event_1953_28_end: ;
}
void Frames::event_func_6738()
{
    // event 1954_28
    bool or_result_1954_28 = false;
    bool or_temp_result_1954_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1954_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1954_28_0_end;
        or_result_1954_28 = true;
        or_temp_result_1954_28_0 = true;
    }
    or_event_1954_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1954_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1954_28
    bool or_temp_result_1954_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1954_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1954_28_1_end;
        or_result_1954_28 = true;
        or_temp_result_1954_28_1 = true;
        or_event_1954_28_1_end: ;
        if (or_temp_result_1954_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1954_28) goto or_final_or_event_1954_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1954_28_0 || or_temp_result_1954_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(11, 2);
            ((Active*)*it)->alterables->values.add(3, 2);
        }
    }
    or_final_or_event_1954_28_1_end: ;
}
void Frames::event_func_6739()
{
    // event 1955_28
    bool or_result_1955_28 = false;
    bool or_temp_result_1955_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1955_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1955_28_0_end;
        or_result_1955_28 = true;
        or_temp_result_1955_28_0 = true;
    }
    or_event_1955_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1955_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1955_28
    bool or_temp_result_1955_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1955_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1955_28_1_end;
        or_result_1955_28 = true;
        or_temp_result_1955_28_1 = true;
        or_event_1955_28_1_end: ;
        if (or_temp_result_1955_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1955_28) goto or_final_or_event_1955_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1955_28_0 || or_temp_result_1955_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 2);
            ((Active*)*it)->alterables->values.sub(3, 2);
        }
    }
    or_final_or_event_1955_28_1_end: ;
}
void Frames::event_func_6740()
{
    // event 1956_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1956_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (45))) goto event_1956_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (405))) goto event_1956_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(15, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-30+34);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(14, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-25-30);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(16, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(17, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-20+20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(19, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-30+34);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(18, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*25+30);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(20, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(21, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*20-20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5)*20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5)*-20);
    }
    event_1956_28_end: ;
}
void Frames::event_func_6741()
{
    // event 1957_28
    bool or_result_1957_28 = false;
    bool or_temp_result_1957_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1957_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1957_28_0_end;
        or_result_1957_28 = true;
        or_temp_result_1957_28_0 = true;
    }
    or_event_1957_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1957_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1957_28
    bool or_temp_result_1957_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1957_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (405))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (450))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1957_28_1_end;
        or_result_1957_28 = true;
        or_temp_result_1957_28_1 = true;
        or_event_1957_28_1_end: ;
        if (or_temp_result_1957_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1957_28) goto or_final_or_event_1957_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1957_28_0 || or_temp_result_1957_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-80+100);
            ((Active*)*it)->alterables->values.set(10, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-80+100);
        }
    }
    or_final_or_event_1957_28_1_end: ;
}
void Frames::event_func_6742()
{
    // event 1958_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1958_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (45))) goto event_1958_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (405))) goto event_1958_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (0))) goto event_1958_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(6, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-20+40);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(8, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-20-20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(10, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-20+40);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(12, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5, 450))*-20-20);
    }
    event_1958_28_end: ;
}
void Frames::event_func_6743()
{
    // event 1959_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1959_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (450))) goto event_1959_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5)*20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5)*-20);
    }
    event_1959_28_end: ;
}
void Frames::event_func_6744()
{
    // event 1960_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1960_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (485))) goto event_1960_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(11)) >= (-1))) goto event_1960_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(11)) <= (1))) goto event_1960_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(12, 0);
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(11, 0);
    }
    event_1960_28_end: ;
}
void Frames::event_func_6745()
{
    // event 1961_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1961_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1961_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (75))) goto event_1961_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (370))) goto event_1961_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (0))) goto event_1961_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, 1);
    }
    event_1961_28_end: ;
}
void Frames::event_func_6746()
{
    // event 1962_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1962_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1962_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (75))) goto event_1962_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (370))) goto event_1962_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (0))) goto event_1962_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, -1);
    }
    event_1962_28_end: ;
}
void Frames::event_func_6747()
{
    // event 1963_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1963_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) != (0))) goto event_1963_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (75))) goto event_1963_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (370))) goto event_1963_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)+((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(13)*((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1));
    }
    event_1963_28_end: ;
}
void Frames::event_func_6748()
{
    // event 1964_28
    bool or_result_1964_28 = false;
    bool or_temp_result_1964_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1964_28_0_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->get_x()-40, ((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_1964_28_0_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->get_x()+40, ((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_1964_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (370))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1964_28_0_end;
        or_result_1964_28 = true;
        or_temp_result_1964_28_0 = true;
    }
    or_event_1964_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1964_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1964_28
    bool or_temp_result_1964_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1964_28_1_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->get_x()-40, ((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_1964_28_1_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->get_x()+40, ((Active*)get_instance(bossmantalithbody_1653_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_1964_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1964_28_1_end;
        or_result_1964_28 = true;
        or_temp_result_1964_28_1 = true;
        or_event_1964_28_1_end: ;
        if (or_temp_result_1964_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1964_28) goto or_final_or_event_1964_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1964_28_0 || or_temp_result_1964_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 96);
        }
    }
    or_final_or_event_1964_28_1_end: ;
}
void Frames::event_func_6749()
{
    // event 1965_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1965_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (5))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1965_28_end;
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (2))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1717_instances.has_selection()) goto event_1965_28_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (4))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto event_1965_28_end;
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 200);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*-8);
            ((Active*)*it)->alterables->values.set(5, -16+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*5);
            ((Active*)*it)->alterables->values.set(9, 16+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*8);
            ((Active*)*it)->alterables->values.set(7, -24+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*10);
            ((Active*)*it)->alterables->values.set(11, 24+sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*16);
            ((Active*)*it)->alterables->values.set(1, get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
            ((Active*)*it)->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1653_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(0);
        }
        bossmantalithhead3_1720_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead3_1720_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossmantalithhead2_1721_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead2_1721_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 4);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1965_28_end: ;
}
void Frames::event_func_6750()
{
    // event 1966_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1966_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1966_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1966_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (260))) goto event_1966_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(8, get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)+4, 260));
    }
    event_1966_28_end: ;
}
void Frames::event_func_6751()
{
    // event 1967_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1967_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1967_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1967_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (260))) goto event_1967_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(10, 1);
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmantalithleg2_1659_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleg3_1658_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithrightknee_1657_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleftknee_1656_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck4_1654_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck2_1660_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck1_1661_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck3_1655_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->set_visible(false);
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 25+((Active*)get_instance(bossmantalithhead_1722_instances, it.current_index, default_active_instance))->alterables->values.get(6)*7);
        }
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 25+((Active*)get_instance(bossmantalithhead_1722_instances, it.current_index, default_active_instance))->alterables->values.get(6)*7);
        }
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1967_28_end: ;
}
void Frames::event_func_6752()
{
    // event 1968_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1968_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.disable(4);
    }
    event_1968_28_end: ;
}
void Frames::event_func_6753()
{
    // event 1969_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1969_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()) > (((Active*)get_instance(bossjumppoint_1729_instances))->get_x()-128))) goto event_1969_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()) < (((Active*)get_instance(bossjumppoint_1729_instances))->get_x()+128))) goto event_1969_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.enable(4);
    }
    event_1969_28_end: ;
}
void Frames::event_func_6754()
{
    // event 1970_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1970_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1970_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (260))) goto event_1970_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(4))) goto event_1970_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*10))))) goto event_1970_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(13, 15);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, -1);
    }
    event_1970_28_end: ;
}
void Frames::event_func_6755()
{
    // event 1971_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1971_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1971_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (260))) goto event_1971_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(4))) goto event_1971_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*10))))) goto event_1971_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(13, 15);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, 1);
    }
    event_1971_28_end: ;
}
void Frames::event_func_6756()
{
    // event 1972_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1972_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1972_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(10)) > (0))) goto event_1972_28_end;
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1726_instances.has_selection()) goto event_1972_28_end;
        FrameObject * single_instance_1972_28_0; single_instance_1972_28_0 = pick_random(bossmantalithdebris_1726_instances);
        if (single_instance_1972_28_0 == NULL) goto event_1972_28_end;
        ((Active*)((Active*)single_instance_1972_28_0))->alterables->values.set(4, 2);
        ((Active*)((Active*)single_instance_1972_28_0))->alterables->values.set(3, -15);
    }
    event_1972_28_end: ;
}
void Frames::event_func_6757()
{
    // event 1973_28
    bool or_result_1973_28 = false;
    bool or_temp_result_1973_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1973_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-50+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)*10))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+50+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)*10))))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1973_28_0_end;
        or_result_1973_28 = true;
        or_temp_result_1973_28_0 = true;
    }
    or_event_1973_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1973_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1973_28
    bool or_temp_result_1973_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1973_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1973_28_1_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto or_event_1973_28_1_end;
        or_result_1973_28 = true;
        or_temp_result_1973_28_1 = true;
        or_event_1973_28_1_end: ;
        if (or_temp_result_1973_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1973_28) goto or_final_or_event_1973_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1973_28_0 || or_temp_result_1973_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithleg2_1659_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg2_1659_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithleg3_1658_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg3_1658_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalitharm6_1723_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1723_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalitharm3_1724_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1724_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithrightknee_1657_instances.clear_selection();
        for (ObjectIterator it(bossmantalithrightknee_1657_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithleftknee_1656_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleftknee_1656_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck4_1654_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck4_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck3_1655_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck3_1655_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck2_1660_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck2_1660_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck1_1661_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck1_1661_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithhead2_1721_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead2_1721_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithhead3_1720_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead3_1720_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->alterables->flags.disable(7);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 200);
            ((Active*)*it)->alterables->values.set(8, 261);
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(0);
        }
    }
    or_final_or_event_1973_28_1_end: ;
}
void Frames::event_func_6758()
{
    // event 1974_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (260))) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (370))) goto event_1974_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(8, 4);
    }
    event_1974_28_end: ;
}
void Frames::event_func_6759()
{
    // event 1975_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1975_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1975_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1975_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(1))) goto event_1975_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1975_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5-90)*40+40);
    }
    event_1975_28_end: ;
}
void Frames::event_func_6760()
{
    // event 1976_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (400))) goto event_1976_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(8, 1);
    }
    event_1976_28_end: ;
}
void Frames::event_func_6761()
{
    // event 1977_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1977_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1977_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (400))) goto event_1977_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (485))) goto event_1977_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(8, 2);
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_max(0, (((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)-420)/MathHelper()/15));
        }
    }
    event_1977_28_end: ;
}
void Frames::event_func_6762()
{
    // event 1978_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1978_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(2)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1978_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) < (120))) goto event_1978_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1978_28_end;
        media.play_id(SOUND_MANTALITH_ROAR_148, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 120);
        }
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_direction(0);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_direction(0);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    event_1978_28_end: ;
}
void Frames::event_func_6763()
{
    // event 1979_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1979_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1979_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->set_direction(get_max(0, get_min(2, ((Active*)*it)->alterables->values.get(3)/MathHelper()/10)));
        }
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(3)*141)*(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(3)*0.025));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, sin_deg(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(3)*141)*(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(3)*-0.025));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, sin_deg(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(3)*141)*(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(3)*0.025)+(((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(3)*0.025));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1979_28_end: ;
}
void Frames::event_func_6764()
{
    // event 1980_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1980_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1980_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1980_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1980_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (400))) goto event_1980_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1980_28_end;
        FrameObject * single_instance_1980_28_0; single_instance_1980_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1980_28_0 == NULL)
                    single_instance_1980_28_0 = new_obj;
            }
        }
        if (single_instance_1980_28_0 == NULL) {
            single_instance_1980_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1980_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1980_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_1980_28_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1980_28_0))->get_movement()->set_speed(20);
        ((Active*)((Active*)single_instance_1980_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1980_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_1980_28_0))->alterables->values.set(0, 10);
    }
    event_1980_28_end: ;
}
void Frames::event_func_6765()
{
    // event 1981_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1981_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1981_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1981_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1981_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (400))) goto event_1981_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1981_28_end;
        FrameObject * single_instance_1981_28_0; single_instance_1981_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1981_28_0 == NULL)
                    single_instance_1981_28_0 = new_obj;
            }
        }
        if (single_instance_1981_28_0 == NULL) {
            single_instance_1981_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1981_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1981_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_1981_28_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1981_28_0))->get_movement()->set_speed(20);
        ((Active*)((Active*)single_instance_1981_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1981_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_1981_28_0))->alterables->values.set(0, 10);
    }
    event_1981_28_end: ;
}
void Frames::event_func_6766()
{
    // event 1982_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1982_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1982_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1982_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1982_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (400))) goto event_1982_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1982_28_end;
        FrameObject * single_instance_1982_28_0; single_instance_1982_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1982_28_0 == NULL)
                    single_instance_1982_28_0 = new_obj;
            }
        }
        if (single_instance_1982_28_0 == NULL) {
            single_instance_1982_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1982_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1982_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_1982_28_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1982_28_0))->set_y_scale(1.25);
        ((Active*)((Active*)single_instance_1982_28_0))->get_movement()->set_speed(40);
        ((Active*)((Active*)single_instance_1982_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1982_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_1982_28_0))->alterables->values.set(0, 10);
    }
    event_1982_28_end: ;
}
void Frames::event_func_6767()
{
    // event 1983_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1983_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1983_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1983_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1983_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (400))) goto event_1983_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1983_28_end;
        FrameObject * single_instance_1983_28_0; single_instance_1983_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1983_28_0 == NULL)
                    single_instance_1983_28_0 = new_obj;
            }
        }
        if (single_instance_1983_28_0 == NULL) {
            single_instance_1983_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1983_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1983_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_1983_28_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1983_28_0))->set_y_scale(1.25);
        ((Active*)((Active*)single_instance_1983_28_0))->get_movement()->set_speed(40);
        ((Active*)((Active*)single_instance_1983_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1983_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_1983_28_0))->alterables->values.set(0, 10);
    }
    event_1983_28_end: ;
}
void Frames::event_func_6768()
{
    // event 1984_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1984_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1984_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1984_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1984_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (400))) goto event_1984_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1984_28_end;
        FrameObject * single_instance_1984_28_0; single_instance_1984_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1984_28_0 == NULL)
                    single_instance_1984_28_0 = new_obj;
            }
        }
        if (single_instance_1984_28_0 == NULL) {
            single_instance_1984_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1984_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1984_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_1984_28_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1984_28_0))->set_y_scale(1.5);
        ((Active*)((Active*)single_instance_1984_28_0))->get_movement()->set_speed(60);
        ((Active*)((Active*)single_instance_1984_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1984_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_1984_28_0))->alterables->values.set(0, 10);
    }
    event_1984_28_end: ;
}
void Frames::event_func_6769()
{
    // event 1985_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1985_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1985_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1985_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (370))) goto event_1985_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) < (400))) goto event_1985_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1985_28_end;
        FrameObject * single_instance_1985_28_0; single_instance_1985_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1985_28_0 == NULL)
                    single_instance_1985_28_0 = new_obj;
            }
        }
        if (single_instance_1985_28_0 == NULL) {
            single_instance_1985_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1985_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1985_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_1985_28_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1985_28_0))->set_y_scale(1.5);
        ((Active*)((Active*)single_instance_1985_28_0))->get_movement()->set_speed(60);
        ((Active*)((Active*)single_instance_1985_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1985_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_1985_28_0))->alterables->values.set(0, 10);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.enable(12);
        }
    }
    event_1985_28_end: ;
}
void Frames::event_func_6770()
{
    // event 1986_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1986_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1986_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(9)) == (200))) goto event_1986_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) >= (400))) goto event_1986_28_end;
        if (not_always_1986_28 > loop_count) {
            not_always_1986_28 = loop_count + 2;
            goto event_1986_28_end;
        }
        not_always_1986_28 = loop_count + 2;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1986_28_end: ;
}
void Frames::event_func_6771()
{
    // event 1987_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1987_28_end;
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(268435456))) { it.deselect(); continue; }
        }
        if (!bossslash_1651_instances.has_selection()) goto event_1987_28_end;
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1987_28_end: ;
}
void Frames::event_func_6772()
{
    // event 1988_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1988_28_end;
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!bossslash_1651_instances.has_selection()) goto event_1988_28_end;
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1988_28_end: ;
}
void Frames::event_func_6773()
{
    // event 1989_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1989_28_end;
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1048576))) { it.deselect(); continue; }
        }
        if (!bossslash_1651_instances.has_selection()) goto event_1989_28_end;
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1989_28_end: ;
}
void Frames::event_func_6774()
{
    // event 1990_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1990_28_end;
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossslash_1651_instances.has_selection()) goto event_1990_28_end;
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1990_28_end: ;
}
void Frames::event_func_6775()
{
    // event 1993_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1993_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->set_x(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)+((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossmantalithbody_1653_instances))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(5));
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithleftknee_1656_instances));
            if (parent == NULL) goto pos_end_1993_28_0;
            ((Active*)get_instance(bossmantalithleg2_1659_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1993_28_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithrightknee_1657_instances));
            if (parent == NULL) goto pos_end_1993_28_1;
            ((Active*)get_instance(bossmantalithleg3_1658_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1993_28_1: ;
        }
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(0), 0);
        }
        ((Active*)get_instance(bossmantalithneck4_1654_instances))->set_angle(((Active*)get_instance(bossmantalithneck1_1661_instances))->get_angle(), 0);
        ((Active*)get_instance(bossmantalithleftknee_1656_instances))->set_x(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()-20+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(14));
        ((Active*)get_instance(bossmantalithleftknee_1656_instances))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(15));
        ((Active*)get_instance(bossmantalithleftknee_1656_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(16), 0);
        ((Active*)get_instance(bossmantalithrightknee_1657_instances))->set_x(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()+20+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(18));
        ((Active*)get_instance(bossmantalithrightknee_1657_instances))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(19));
        ((Active*)get_instance(bossmantalithrightknee_1657_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(20), 0);
        ((Active*)get_instance(bossmantalithneck4_1654_instances))->set_x(((Active*)get_instance(bossmantalithbody_1653_instances))->get_x());
        ((Active*)get_instance(bossmantalithneck4_1654_instances))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->get_y());
        ((Active*)get_instance(bossmantalithneck3_1655_instances))->set_angle(((Active*)get_instance(bossmantalithneck1_1661_instances))->get_angle(), 0);
        ((Active*)get_instance(bossmantalithneck3_1655_instances))->set_x((((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()*3+((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->get_x())*0.25);
        ((Active*)get_instance(bossmantalithneck3_1655_instances))->set_y((((Active*)get_instance(bossmantalithbody_1653_instances))->get_y()*3+((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->get_y())*0.25);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()+sin_deg(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(3))*(-84+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->get_y()+cos_deg(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(3))*(-84+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)));
        }
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_x(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()-30+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_y(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(6)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(8));
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(22), 0);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_x(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()+30+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(11));
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_y(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(10)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(12));
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(23), 0);
        ((Active*)get_instance(bossmantalithneck2_1660_instances))->set_angle(((Active*)get_instance(bossmantalithneck1_1661_instances))->get_angle(), 0);
        ((Active*)get_instance(bossmantalithneck2_1660_instances))->set_x((((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()*2+((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->get_x()*2)*0.25);
        ((Active*)get_instance(bossmantalithneck2_1660_instances))->set_y((((Active*)get_instance(bossmantalithbody_1653_instances))->get_y()*2+((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->get_y()*2)*0.25);
        ((Active*)get_instance(bossmantalithneck1_1661_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(3), 0);
        ((Active*)get_instance(bossmantalithneck1_1661_instances))->set_x((((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()*1+((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->get_x()*3)*0.25);
        ((Active*)get_instance(bossmantalithneck1_1661_instances))->set_y((((Active*)get_instance(bossmantalithbody_1653_instances))->get_y()*1+((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->get_y()*3)*0.25);
        {
            FrameObject * parent = ((Active*)get_single(bossmantalithhead_1722_instances));
            if (parent == NULL) goto pos_end_1993_28_2;
            ((Active*)get_instance(bossmantalithhead3_1720_instances))->set_global_position(parent->get_x() + -16, parent->get_y() + -24);
            pos_end_1993_28_2: ;
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bossmantalithhead_1722_instances));
            if (parent == NULL) goto pos_end_1993_28_3;
            ((Active*)get_instance(bossmantalithhead2_1721_instances))->set_global_position(parent->get_x() + 16, parent->get_y() + -24);
            pos_end_1993_28_3: ;
        }
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(bossmantalithleg2_1659_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(17), 0);
        ((Active*)get_instance(bossmantalithleg3_1658_instances))->set_angle(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(21), 0);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->flags.enable(5);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->flags.enable(5);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1993_28_end: ;
}
void Frames::event_func_6776()
{
    // event 1994_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1994_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (15))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_1994_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()-20);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y());
        }
    }
    event_1994_28_end: ;
}
void Frames::event_func_6777()
{
    // event 1995_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1995_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_1995_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()+20);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y());
        }
    }
    event_1995_28_end: ;
}
void Frames::event_func_6778()
{
    // event 1996_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1996_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_1996_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(14));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(15));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*2+((Active*)*it)->alterables->values.get(3))*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*2+((Active*)*it)->alterables->values.get(4))*0.3333);
        }
    }
    event_1996_28_end: ;
}
void Frames::event_func_6779()
{
    // event 1997_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1997_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_1997_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(19));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*3+((Active*)*it)->alterables->values.get(3))*0.25);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*3+((Active*)*it)->alterables->values.get(4))*0.25);
        }
    }
    event_1997_28_end: ;
}
void Frames::event_func_6780()
{
    // event 1998_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1998_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_1998_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(14));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(15));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*3)*0.25);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*3)*0.25);
        }
    }
    event_1998_28_end: ;
}
void Frames::event_func_6781()
{
    // event 1999_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_1999_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_1999_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(19));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*3)*0.25);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*3)*0.25);
        }
    }
    event_1999_28_end: ;
}
void Frames::event_func_6782()
{
    // event 2000_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2000_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2000_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()-30);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y());
        }
    }
    event_2000_28_end: ;
}
void Frames::event_func_6783()
{
    // event 2001_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2001_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2001_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()+30);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y());
        }
    }
    event_2001_28_end: ;
}
void Frames::event_func_6784()
{
    // event 2002_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2002_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2002_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()-30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(6));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3))*0.5);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4))*0.5);
        }
    }
    event_2002_28_end: ;
}
void Frames::event_func_6785()
{
    // event 2003_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2003_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2003_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()+30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(10));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3))*0.5);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4))*0.5);
        }
    }
    event_2003_28_end: ;
}
void Frames::event_func_6786()
{
    // event 2004_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2004_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2004_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()-30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_2004_28_end: ;
}
void Frames::event_func_6787()
{
    // event 2005_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2005_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2005_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()+30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(10));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_2005_28_end: ;
}
void Frames::event_func_6788()
{
    // event 2006_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2006_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2006_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()-30+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(8));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*2+((Active*)*it)->alterables->values.get(3))*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*2+((Active*)*it)->alterables->values.get(4))*0.3333);
        }
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossmantalithleg1_1652_instances, it.current_index));
            if (parent == NULL) goto pos_end_2006_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2006_28_0: ;
        }
    }
    event_2006_28_end: ;
}
void Frames::event_func_6789()
{
    // event 2007_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2007_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2007_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()+30+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(10));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(12));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*2+((Active*)*it)->alterables->values.get(3))*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*2+((Active*)*it)->alterables->values.get(4))*0.3333);
        }
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossmantalithleg1_1652_instances, it.current_index));
            if (parent == NULL) goto pos_end_2007_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2007_28_0: ;
        }
    }
    event_2007_28_end: ;
}
void Frames::event_func_6790()
{
    // event 2008_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2008_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2008_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()-30+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(8));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*2)*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*2)*0.3333);
        }
    }
    event_2008_28_end: ;
}
void Frames::event_func_6791()
{
    // event 2009_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2009_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2009_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_x()+30+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1655_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(10));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(12));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*2)*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*2)*0.3333);
        }
    }
    event_2009_28_end: ;
}
void Frames::event_func_6792()
{
    // event 2010_28
    bool or_result_2010_28 = false;
    bool or_temp_result_2010_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2010_28_0_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto or_event_2010_28_0_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto or_event_2010_28_0_end;
        or_result_2010_28 = true;
        or_temp_result_2010_28_0 = true;
    }
    or_event_2010_28_0_end: ;
    bossmantalithleg1_1652_instances.clear_saved_selection();
    bossmantalithhitbox1_1727_instances.clear_saved_selection();
    if (or_temp_result_2010_28_0) {
        bossmantalithleg1_1652_instances.save_selection();
        bossmantalithhitbox1_1727_instances.save_selection();
    }
    // event 2010_28
    bool or_temp_result_2010_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2010_28_1_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto or_event_2010_28_1_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto or_event_2010_28_1_end;
        or_result_2010_28 = true;
        or_temp_result_2010_28_1 = true;
        or_event_2010_28_1_end: ;
        bossmantalithhitbox2_1728_instances.clear_saved_selection();
        if (or_temp_result_2010_28_1) {
            bossmantalithleg1_1652_instances.save_selection();
            bossmantalithhitbox2_1728_instances.save_selection();
        }
        if (!or_result_2010_28) goto or_final_or_event_2010_28_1_end;
        bossmantalithhitbox2_1728_instances.empty_selection();
        bossmantalithhitbox1_1727_instances.empty_selection();
        bossmantalithleg1_1652_instances.empty_selection();
        if (or_temp_result_2010_28_0 || or_temp_result_2010_28_1) {
            bossmantalithleg1_1652_instances.restore_selection();
        }
        if (or_temp_result_2010_28_1) {
            bossmantalithhitbox2_1728_instances.restore_selection();
        }
        if (or_temp_result_2010_28_0) {
            bossmantalithhitbox1_1727_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_2010_28_1_end: ;
}
void Frames::event_func_6793()
{
    // event 2011_28
    bool or_result_2011_28 = false;
    bool or_temp_result_2011_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2011_28_0_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto or_event_2011_28_0_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto or_event_2011_28_0_end;
        or_result_2011_28 = true;
        or_temp_result_2011_28_0 = true;
    }
    or_event_2011_28_0_end: ;
    bossmantalithleg1_1652_instances.clear_saved_selection();
    bossmantalithhitbox1_1727_instances.clear_saved_selection();
    if (or_temp_result_2011_28_0) {
        bossmantalithleg1_1652_instances.save_selection();
        bossmantalithhitbox1_1727_instances.save_selection();
    }
    // event 2011_28
    bool or_temp_result_2011_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2011_28_1_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto or_event_2011_28_1_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto or_event_2011_28_1_end;
        or_result_2011_28 = true;
        or_temp_result_2011_28_1 = true;
        or_event_2011_28_1_end: ;
        bossmantalithhitbox2_1728_instances.clear_saved_selection();
        if (or_temp_result_2011_28_1) {
            bossmantalithleg1_1652_instances.save_selection();
            bossmantalithhitbox2_1728_instances.save_selection();
        }
        if (!or_result_2011_28) goto or_final_or_event_2011_28_1_end;
        bossmantalithhitbox2_1728_instances.empty_selection();
        bossmantalithhitbox1_1727_instances.empty_selection();
        bossmantalithleg1_1652_instances.empty_selection();
        if (or_temp_result_2011_28_0 || or_temp_result_2011_28_1) {
            bossmantalithleg1_1652_instances.restore_selection();
        }
        if (or_temp_result_2011_28_1) {
            bossmantalithhitbox2_1728_instances.restore_selection();
        }
        if (or_temp_result_2011_28_0) {
            bossmantalithhitbox1_1727_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    or_final_or_event_2011_28_1_end: ;
}
void Frames::event_func_6794()
{
    // event 2012_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2012_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_2012_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2012_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2012_28_0; single_instance_2012_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmantalithleg1_1652_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1726(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2012_28_0 == NULL)
                    single_instance_2012_28_0 = new_obj;
            }
        }
        if (single_instance_2012_28_0 == NULL) {
            single_instance_2012_28_0 = add_object(create_bossmantalithdebris_1726(0, 0), 0);
            single_instance_2012_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2012_28_0))->set_direction(((Active*)get_single(bossmantalithleg1_1652_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_2012_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox1_1727_instances, default_active_instance))->alterables->values.get(23)*0.5);
        ((Active*)((Active*)single_instance_2012_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox1_1727_instances, default_active_instance))->alterables->values.get(24)*0.5);
    }
    event_2012_28_end: ;
}
void Frames::event_func_6795()
{
    // event 2013_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2013_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_2013_28_end;
        if (!(((Active*)get_instance(bossmantalitharm3_1724_instances))->flags & VISIBLE)) goto event_2013_28_end;
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_visible(false);
        FrameObject * single_instance_2013_28_0; single_instance_2013_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1724_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1726(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2013_28_0 == NULL)
                    single_instance_2013_28_0 = new_obj;
            }
        }
        if (single_instance_2013_28_0 == NULL) {
            single_instance_2013_28_0 = add_object(create_bossmantalithdebris_1726(0, 0), 0);
            single_instance_2013_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2013_28_0))->set_direction(30);
        ((Active*)((Active*)single_instance_2013_28_0))->set_angle(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2013_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox1_1727_instances, default_active_instance))->alterables->values.get(23)*0.25);
        ((Active*)((Active*)single_instance_2013_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox1_1727_instances, default_active_instance))->alterables->values.get(24)*0.25);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_direction(0);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(22, 0);
    }
    event_2013_28_end: ;
}
void Frames::event_func_6796()
{
    // event 2014_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2014_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_2014_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1652_instances.has_selection()) goto event_2014_28_end;
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2014_28_0; single_instance_2014_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmantalithleg1_1652_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1726(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2014_28_0 == NULL)
                    single_instance_2014_28_0 = new_obj;
            }
        }
        if (single_instance_2014_28_0 == NULL) {
            single_instance_2014_28_0 = add_object(create_bossmantalithdebris_1726(0, 0), 0);
            single_instance_2014_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2014_28_0))->set_direction(((Active*)get_single(bossmantalithleg1_1652_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_2014_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox2_1728_instances, default_active_instance))->alterables->values.get(23)*0.5);
        ((Active*)((Active*)single_instance_2014_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox2_1728_instances, default_active_instance))->alterables->values.get(24)*0.5);
    }
    event_2014_28_end: ;
}
void Frames::event_func_6797()
{
    // event 2015_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2015_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_2015_28_end;
        if (!(((Active*)get_instance(bossmantalitharm6_1723_instances))->flags & VISIBLE)) goto event_2015_28_end;
        FrameObject * single_instance_2015_28_0; single_instance_2015_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1723_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1726(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2015_28_0 == NULL)
                    single_instance_2015_28_0 = new_obj;
            }
        }
        if (single_instance_2015_28_0 == NULL) {
            single_instance_2015_28_0 = add_object(create_bossmantalithdebris_1726(0, 0), 0);
            single_instance_2015_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2015_28_0))->set_direction(29);
        ((Active*)((Active*)single_instance_2015_28_0))->set_angle(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2015_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox2_1728_instances, default_active_instance))->alterables->values.get(23)*0.25);
        ((Active*)((Active*)single_instance_2015_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox2_1728_instances, default_active_instance))->alterables->values.get(24)*0.25);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_direction(0);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(23, 0);
    }
    event_2015_28_end: ;
}
void Frames::event_func_6798()
{
    // event 2016_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2016_28_end;
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1726_instances.has_selection()) goto event_2016_28_end;
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_2016_28_end: ;
}
void Frames::event_func_6799()
{
    // event 2017_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2017_28_end;
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2017_28_end: ;
}
void Frames::event_func_6800()
{
    // event 2018_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2018_28_end;
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1726_instances.has_selection()) goto event_2018_28_end;
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.2);
        }
    }
    event_2018_28_end: ;
}
void Frames::event_func_6801()
{
    // event 2019_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2019_28_end;
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1726_instances.has_selection()) goto event_2019_28_end;
        if (!(test_obstacle(((Active*)get_single(bossmantalithdebris_1726_instances, default_active_instance))->get_x(), ((Active*)get_single(bossmantalithdebris_1726_instances, default_active_instance))->get_y()))) goto event_2019_28_end;
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2019_28_end: ;
}
void Frames::event_func_6802()
{
    // event 2020_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2020_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_2020_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_2020_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(6, 0);
    }
    event_2020_28_end: ;
}
void Frames::event_func_6803()
{
    // event 2021_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2021_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2021_28_end;
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossmantalithhead_1722_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(36);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(4, 10, 11, 12, 13));
        }
    }
    event_2021_28_end: ;
}
void Frames::event_func_6804()
{
    // event 2022_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2022_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(6)-2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2022_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(6)-2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2022_28_end: ;
}
void Frames::event_func_6805()
{
    // event 2023_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2023_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2023_28_end;
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossmantalithhead_1722_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(36);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(4, 3, 4, 5, 6));
        }
    }
    event_2023_28_end: ;
}
void Frames::event_func_6806()
{
    // event 2024_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2024_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2024_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->force_animation(8);
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->force_animation(8);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 250);
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_2024_28_end: ;
}
