#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11740()
{
    // event 1430_48
    {
        if (!(group_main_engine_1)) goto event_1430_48_end;
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2977_instances.has_selection()) goto event_1430_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) < (3240))) goto event_1430_48_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1430_48_end: ;
}
void Frames::event_func_11741()
{
    // event 1431_48
    {
        if (!(group_main_engine_1)) goto event_1431_48_end;
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2977_instances.has_selection()) goto event_1431_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) >= (3240))) goto event_1431_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1431_48_end: ;
}
void Frames::event_func_11742()
{
    // event 1432_48
    {
        if (!(group_main_engine_1)) goto event_1432_48_end;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2978_instances.has_selection()) goto event_1432_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1432_48_end: ;
}
void Frames::event_func_11743()
{
    // event 1433_48
    {
        if (!(group_main_engine_1)) goto event_1433_48_end;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickwaterlevelmask2_2978_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2978_instances.has_selection()) goto event_1433_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+2);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1433_48_end: ;
}
void Frames::event_func_11744()
{
    // event 1434_48
    {
        if (!(group_main_engine_1)) goto event_1434_48_end;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickwaterlevelmask2_2978_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2978_instances.has_selection()) goto event_1434_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1434_48_end: ;
}
void Frames::event_func_11745()
{
    // event 1435_48
    {
        if (!(group_main_engine_1)) goto event_1435_48_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickwaterlevelmask2_2978_instances));
            if (parent == NULL) goto pos_end_1435_48_0;
            ((Active*)get_instance(gimmickwaterlever2_2963_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1435_48_0: ;
        }
    }
    event_1435_48_end: ;
}
void Frames::event_func_11746()
{
    // event 1436_48
    {
        if (!(group_main_engine_1)) goto event_1436_48_end;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2978_instances.has_selection()) goto event_1436_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1436_48_end: ;
}
void Frames::event_func_11747()
{
    // event 1437_48
    {
        if (!(group_main_engine_1)) goto event_1437_48_end;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2978_instances.has_selection()) goto event_1437_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) > (2920))) goto event_1437_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(1, 1);
    }
    event_1437_48_end: ;
}
void Frames::event_func_11748()
{
    // event 1438_48
    {
        if (!(group_main_engine_1)) goto event_1438_48_end;
        every_1438_48 += manager.dt;
        if (every_1438_48 < 0.24) goto event_1438_48_end;
        every_1438_48 -= 0.24;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2978_instances.has_selection()) goto event_1438_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) > (2920))) goto event_1438_48_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1438_48_end: ;
}
void Frames::event_func_11749()
{
    // event 1439_48
    {
        if (!(group_main_engine_1)) goto event_1439_48_end;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2978_instances.has_selection()) goto event_1439_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) <= (2920))) goto event_1439_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1439_48_end: ;
}
void Frames::event_func_11750()
{
    // event 1458_48
    {
        if (!(group_main_engine_1)) goto event_1458_48_end;
        hazardfireright_2353_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireright_2353_instances.has_selection()) goto event_1458_48_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireright_2353_instances, player_406_instances)) goto event_1458_48_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(hazardfireright_2353_instances, playersensorrightbig_410_instances)) goto event_1458_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1458_48_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1458_48_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1458_48_end;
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
    event_1458_48_end: ;
}
void Frames::event_func_11751()
{
    // event 1459_48
    {
        if (!(group_main_engine_1)) goto event_1459_48_end;
        hazardfireleft_2354_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireleft_2354_instances.has_selection()) goto event_1459_48_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2354_instances, player_406_instances)) goto event_1459_48_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2354_instances, playersensorleftbig_408_instances)) goto event_1459_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1459_48_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1459_48_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1459_48_end;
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
    event_1459_48_end: ;
}
void Frames::event_func_11752()
{
    // event 1464_48
    {
        if (!(group_main_engine_1)) goto event_1464_48_end;
        gimmckgiantpresser_2961_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2961_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2), ((Active*)*it)->alterables->values.get(0)));
        }
        gimmickgiantpressertube_2960_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2960_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
        }
        hazardlavafallwarning_2834_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1464_48_end: ;
}
void Frames::event_func_11753()
{
    // event 1465_48
    {
        if (!(group_main_engine_1)) goto event_1465_48_end;
        gimmickgiantpressertube_2960_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
        gimmckgiantpresser_2961_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2961_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
        gimmckgiantpresserhitbox_2979_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2979_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmckgiantpresser_2961_instances, it.current_index));
            if (parent == NULL) goto pos_end_1465_48_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1465_48_0: ;
        }
        for (ObjectIterator it(gimmckgiantpresserhitbox_2979_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(gimmckgiantpresser_2961_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1465_48_end: ;
}
void Frames::event_func_11754()
{
    // event 1466_48
    {
        if (!(group_main_engine_1)) goto event_1466_48_end;
        gimmickgiantpressertube_2960_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2960_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmickgiantpressertube_2960_instances.has_selection()) goto event_1466_48_end;
        for (ObjectIterator it(gimmickgiantpressertube_2960_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2)*0.25);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
    }
    event_1466_48_end: ;
}
void Frames::event_func_11755()
{
    // event 1467_48
    {
        if (!(group_main_engine_1)) goto event_1467_48_end;
        gimmckgiantpresser_2961_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2961_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresser_2961_instances.has_selection()) goto event_1467_48_end;
        for (ObjectIterator it(gimmckgiantpresser_2961_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
        hazardlavafallwarning_2834_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1467_48_end: ;
}
void Frames::event_func_11756()
{
    // event 1468_48
    {
        if (!(group_main_engine_1)) goto event_1468_48_end;
        gimmckgiantpresser_2961_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2961_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresser_2961_instances.has_selection()) goto event_1468_48_end;
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(gimmckgiantpresser_2961_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -80, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 80, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        media.stop_sample(SOUND_COMMON_CRUSHER_323);
        media.play_id(SOUND_COMMON_CRUSHER_323, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 7));
    }
    event_1468_48_end: ;
}
void Frames::event_func_11757()
{
    // event 1469_48
    bool or_result_1469_48 = false;
    bool or_temp_result_1469_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_48_0_end;
        gimmckgiantpresserhitbox_2979_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2979_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (330))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresserhitbox_2979_instances.has_selection()) goto or_event_1469_48_0_end;
        player_406_instances.clear_selection();
        if (!check_overlap(gimmckgiantpresserhitbox_2979_instances, player_406_instances)) goto or_event_1469_48_0_end;
        or_result_1469_48 = true;
        or_temp_result_1469_48_0 = true;
    }
    or_event_1469_48_0_end: ;
    gimmckgiantpresserhitbox_2979_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1469_48_0) {
        gimmckgiantpresserhitbox_2979_instances.save_selection();
        player_406_instances.save_selection();
    }
    // event 1469_48
    bool or_temp_result_1469_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_48_1_end;
        gimmckgiantpresserhitbox_2979_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2979_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresserhitbox_2979_instances.has_selection()) goto or_event_1469_48_1_end;
        player_406_instances.clear_selection();
        if (!check_overlap(gimmckgiantpresserhitbox_2979_instances, player_406_instances)) goto or_event_1469_48_1_end;
        or_result_1469_48 = true;
        or_temp_result_1469_48_1 = true;
        or_event_1469_48_1_end: ;
        if (or_temp_result_1469_48_1) {
            gimmckgiantpresserhitbox_2979_instances.save_selection();
            player_406_instances.save_selection();
        }
        if (!or_result_1469_48) goto or_final_or_event_1469_48_1_end;
        player_406_instances.clear_selection();
        gimmckgiantpresserhitbox_2979_instances.clear_selection();
        if (or_temp_result_1469_48_0 || or_temp_result_1469_48_1) {
            gimmckgiantpresserhitbox_2979_instances.restore_selection();
        }
        if (or_temp_result_1469_48_0 || or_temp_result_1469_48_1) {
            player_406_instances.restore_selection();
        }
        ((Counter*)get_instance(guirings_130_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
    }
    or_final_or_event_1469_48_1_end: ;
}
void Frames::event_func_11758()
{
    // event 1470_48
    {
        if (!(group_main_engine_1)) goto event_1470_48_end;
        gimmckgiantpresserhitbox_2979_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2979_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (330))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresserhitbox_2979_instances.has_selection()) goto event_1470_48_end;
        qualifier_20.clear_selection();
        if (!check_overlap(gimmckgiantpresserhitbox_2979_instances, qualifier_20)) goto event_1470_48_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), 0));
            ((Active*)*it)->alterables->values.set(24, 12);
        }
    }
    event_1470_48_end: ;
}
void Frames::event_func_11759()
{
    // event 1482_48
    {
        if (!(group_main_engine_1)) goto event_1482_48_end;
        tbwaterlight_2973_instances.clear_selection();
        for (ObjectIterator it(tbwaterlight_2973_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((global_values->get_int(3)/MathHelper()/4)+((Active*)*it)->alterables->values.get(0))%MathHelper()%20);
        }
        underwaterbgturbine_2964_instances.clear_selection();
        for (ObjectIterator it(underwaterbgturbine_2964_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(0))*150);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
        }
    }
    event_1482_48_end: ;
}
void Frames::event_func_11760()
{
    // event 1483_48
    {
        if (!(group_main_engine_1)) goto event_1483_48_end;
        underwaterbgturbine_2964_instances.clear_selection();
        for (ObjectIterator it(underwaterbgturbine_2964_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (120))) { it.deselect(); continue; }
        }
        if (!underwaterbgturbine_2964_instances.has_selection()) goto event_1483_48_end;
        for (ObjectIterator it(underwaterbgturbine_2964_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1483_48_end: ;
}
void Frames::event_func_11761()
{
    // event 1485_48
    {
        if (!(group_main_engine_1)) goto event_1485_48_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1485_48_end;
        gimmickwaterturbine_2976_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbine_2976_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-((Active*)get_single(gimmickwaterturbine_2976_instances, default_active_instance))->alterables->values.get(0)-global_values->get(16)*1.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()-200))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbine_2976_instances.has_selection()) goto event_1485_48_end;
        FrameObject * single_instance_1485_48_0; single_instance_1485_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickwaterturbine_2976_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickwaterturbinebubble_2954(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1485_48_0 == NULL)
                    single_instance_1485_48_0 = new_obj;
            }
        }
        if (single_instance_1485_48_0 == NULL) {
            single_instance_1485_48_0 = add_object(create_gimmickwaterturbinebubble_2954(0, 0), 0);
            single_instance_1485_48_0->destroy();
        }
    }
    event_1485_48_end: ;
}
void Frames::event_func_11762()
{
    // event 1486_48
    {
        if (!(group_main_engine_1)) goto event_1486_48_end;
        gimmickwaterturbinebubble_2954_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2954_instances.has_selection()) goto event_1486_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-24+randrange_event(49));
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+randrange_event(3));
        }
    }
    event_1486_48_end: ;
}
void Frames::event_func_11763()
{
    // event 1487_48
    {
        if (!(group_main_engine_1)) goto event_1487_48_end;
        gimmickwaterturbinebubble_2954_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2954_instances.has_selection()) goto event_1487_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(0, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1487_48_end: ;
}
void Frames::event_func_11764()
{
    // event 1488_48
    {
        if (!(group_main_engine_1)) goto event_1488_48_end;
        gimmickwaterturbinebubble_2954_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2954_instances.has_selection()) goto event_1488_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1488_48_end: ;
}
void Frames::event_func_11765()
{
    // event 1489_48
    {
        if (!(group_main_engine_1)) goto event_1489_48_end;
        gimmickwaterturbinebubble_2954_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2954_instances.has_selection()) goto event_1489_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1489_48_end: ;
}
void Frames::event_func_11766()
{
    // event 1490_48
    {
        if (!(group_main_engine_1)) goto event_1490_48_end;
        sbbackeye2_2367_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1490_48_end: ;
}
void Frames::event_func_11767()
{
    // event 1491_48
    {
        if (!(group_main_engine_1)) goto event_1491_48_end;
        gimmickwaterturbine_2976_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbine_2976_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbine_2976_instances.has_selection()) goto event_1491_48_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1491_48_end;
        for (ObjectIterator it(gimmickwaterturbine_2976_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_single(gimmickwaterturbine_2976_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbine_2976_instances.has_selection()) goto event_1491_48_end;
        sbbackeye2_2367_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1491_48_end: ;
}
void Frames::event_func_11768()
{
    // event 1492_48
    {
        if (!(group_main_engine_1)) goto event_1492_48_end;
        sbbackeye2_2367_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2367_instances.has_selection()) goto event_1492_48_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1492_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1492_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (47))) goto event_1492_48_end;
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.5, 10));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(sbbackeye2_2367_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1492_48_end: ;
}
void Frames::event_func_11769()
{
    // event 1493_48
    {
        if (!(group_main_engine_1)) goto event_1493_48_end;
        sbbackeye2_2367_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2367_instances.has_selection()) goto event_1493_48_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1493_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1493_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (47))) goto event_1493_48_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(3, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+0.25, 15)));
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(10/MathHelper()/((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 0));
        }
    }
    event_1493_48_end: ;
}
void Frames::event_func_11770()
{
    // event 1494_48
    {
        if (!(group_main_engine_1)) goto event_1494_48_end;
        sbbackeye2_2367_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2367_instances.has_selection()) goto event_1494_48_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_1494_48_end;
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1494_48_end: ;
}
void Frames::event_func_11771()
{
    // event 1495_48
    {
        if (!(group_main_engine_1)) goto event_1495_48_end;
        sbbackeye2_2367_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2367_instances.has_selection()) goto event_1495_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (47))) goto event_1495_48_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(sbbackeye2_2367_instances, default_active_instance))->alterables->values.get(1));
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.25, 0));
        }
    }
    event_1495_48_end: ;
}
void Frames::event_func_11772()
{
    // event 1499_48
    {
        if (!(group_main_engine_1)) goto event_1499_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96))) goto event_1499_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1499_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    event_1499_48_end: ;
}
void Frames::event_func_11773()
{
    // event 1500_48
    {
        if (!(group_main_engine_1)) goto event_1500_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1500_48_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)-3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_single(levellift_2772_instances, default_active_instance))->get_y()+40);
    }
    event_1500_48_end: ;
}
void Frames::event_func_11774()
{
    // event 1501_48
    {
        if (!(group_main_engine_1)) goto event_1501_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1501_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_y()))) goto event_1501_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
    }
    event_1501_48_end: ;
}
void Frames::event_func_11775()
{
    // event 1502_48
    {
        if (!(group_main_engine_1)) goto event_1502_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1502_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_y()+80))) goto event_1502_48_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-96));
    }
    event_1502_48_end: ;
}
void Frames::event_func_11776()
{
    // event 1503_48
    {
        if (!(group_main_engine_1)) goto event_1503_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1503_48_end;
        enemytrooperlaser_2633_instances.clear_selection();
        pick_objects_in_zone(enemytrooperlaser_2633_instances, 14950, 0, 15324, 2489);
        enemyelitechargeglow_2632_instances.clear_selection();
        pick_objects_in_zone(enemyelitechargeglow_2632_instances, 14950, 0, 15324, 2489);
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 3);
        }
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
        }
    }
    event_1503_48_end: ;
}
void Frames::event_func_11777()
{
    // event 1504_48
    {
        if (!(group_main_engine_1)) goto event_1504_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1504_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_y()+80))) goto event_1504_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1504_48_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 3);
    }
    event_1504_48_end: ;
}
void Frames::event_func_11778()
{
    // event 1505_48
    {
        if (!(group_main_engine_1)) goto event_1505_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1505_48_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2772_instances)) goto event_1505_48_end;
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
        // {(441, 2): 'cameratriggerboss_441_instances', (2772, 2): 'levellift_2772_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1505_48_end: ;
}
void Frames::event_func_11779()
{
    // event 1506_48
    {
        if (!(group_main_engine_1)) goto event_1506_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1506_48_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(levellift_2772_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1506_48_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1506_48_end: ;
}
void Frames::event_func_11780()
{
    // event 1507_48
    {
        if (!(group_main_engine_1)) goto event_1507_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(levellift_2772_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1507_48_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(cameratriggerboss_441_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_6000_122);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1507_48_end: ;
}
void Frames::event_func_11781()
{
    // event 1604_48
    {
        if (!(group_main_engine_1)) goto event_1604_48_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1604_48_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1604_48_0; single_instance_1604_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1604_48_0 == NULL)
                    single_instance_1604_48_0 = new_obj;
            }
        }
        if (single_instance_1604_48_0 == NULL) {
            single_instance_1604_48_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1604_48_0->destroy();
        }
        FrameObject * single_instance_1604_48_1; single_instance_1604_48_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1604_48_1 == NULL)
                    single_instance_1604_48_1 = new_obj;
            }
        }
        if (single_instance_1604_48_1 == NULL) {
            single_instance_1604_48_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1604_48_1->destroy();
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
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1604_48_end: ;
}
void Frames::event_func_11782()
{
    // event 1636_48
    {
        if (!(group_main_engine_1)) goto event_1636_48_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1636_48_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_19)) goto event_1636_48_end;
        FrameObject * single_instance_1636_48_0; single_instance_1636_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1636_48_0 == NULL)
                    single_instance_1636_48_0 = new_obj;
            }
        }
        if (single_instance_1636_48_0 == NULL) {
            single_instance_1636_48_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1636_48_0->destroy();
        }
        ((Active*)((Active*)single_instance_1636_48_0))->set_direction(2);
        FrameObject * single_instance_1636_48_1; single_instance_1636_48_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1636_48_1 == NULL)
                    single_instance_1636_48_1 = new_obj;
            }
        }
        if (single_instance_1636_48_1 == NULL) {
            single_instance_1636_48_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1636_48_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1636_48_2; single_instance_1636_48_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1636_48_2 == NULL)
                    single_instance_1636_48_2 = new_obj;
            }
        }
        if (single_instance_1636_48_2 == NULL) {
            single_instance_1636_48_2 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1636_48_2->destroy();
        }
        FrameObject * single_instance_1636_48_3; single_instance_1636_48_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1636_48_3 == NULL)
                    single_instance_1636_48_3 = new_obj;
            }
        }
        if (single_instance_1636_48_3 == NULL) {
            single_instance_1636_48_3 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1636_48_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1636_48_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1636_48_2))->move_back();
        ((Active*)((Active*)single_instance_1636_48_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (2773, 2): 'enemyseeker_2773_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1636_48_end: ;
}
void Frames::event_func_11783()
{
    // event 1637_48
    bool or_result_1637_48 = false;
    bool or_temp_result_1637_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1637_48_0_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1637_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_7)) goto or_event_1637_48_0_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1637_48_0_end;
        or_result_1637_48 = true;
        or_temp_result_1637_48_0 = true;
    }
    or_event_1637_48_0_end: ;
    enemyseeker_2773_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1637_48_0) {
        enemyseeker_2773_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1637_48
    bool or_temp_result_1637_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1637_48_1_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1637_48_1_end;
        or_result_1637_48 = true;
        or_temp_result_1637_48_1 = true;
        or_event_1637_48_1_end: ;
        if (or_temp_result_1637_48_1) {
            enemyseeker_2773_instances.save_selection();
        }
        if (!or_result_1637_48) goto or_final_or_event_1637_48_1_end;
        enemyseeker_2773_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1637_48_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1637_48_0 || or_temp_result_1637_48_1) {
            enemyseeker_2773_instances.restore_selection();
        }
        FrameObject * single_instance_1637_48_0; single_instance_1637_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1637_48_0 == NULL)
                    single_instance_1637_48_0 = new_obj;
            }
        }
        if (single_instance_1637_48_0 == NULL) {
            single_instance_1637_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1637_48_0->destroy();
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
                loop_spawndebris_48();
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
    or_final_or_event_1637_48_1_end: ;
}
void Frames::event_func_11784()
{
    // event 1695_48
    bool or_result_1695_48 = false;
    bool or_temp_result_1695_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1695_48_0_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1695_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemylavasquiddebris_2802_instances, qualifier_7)) goto or_event_1695_48_0_end;
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1695_48_0_end;
        or_result_1695_48 = true;
        or_temp_result_1695_48_0 = true;
    }
    or_event_1695_48_0_end: ;
    enemylavasquiddebris_2802_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1695_48_0) {
        enemylavasquiddebris_2802_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1695_48
    bool or_temp_result_1695_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1695_48_1_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1695_48_1_end;
        or_result_1695_48 = true;
        or_temp_result_1695_48_1 = true;
        or_event_1695_48_1_end: ;
        if (or_temp_result_1695_48_1) {
            enemylavasquiddebris_2802_instances.save_selection();
        }
        if (!or_result_1695_48) goto or_final_or_event_1695_48_1_end;
        enemylavasquiddebris_2802_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1695_48_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1695_48_0 || or_temp_result_1695_48_1) {
            enemylavasquiddebris_2802_instances.restore_selection();
        }
        FrameObject * single_instance_1695_48_0; single_instance_1695_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2802_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1695_48_0 == NULL)
                    single_instance_1695_48_0 = new_obj;
            }
        }
        if (single_instance_1695_48_0 == NULL) {
            single_instance_1695_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1695_48_0->destroy();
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
                loop_spawndebris_48();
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
    or_final_or_event_1695_48_1_end: ;
}
void Frames::event_func_11785()
{
    // event 1729_48
    bool or_result_1729_48 = false;
    bool or_temp_result_1729_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1729_48_0_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1729_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2886_instances, qualifier_7)) goto or_event_1729_48_0_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1729_48_0_end;
        or_result_1729_48 = true;
        or_temp_result_1729_48_0 = true;
    }
    or_event_1729_48_0_end: ;
    enemysaucerdebris_2886_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1729_48_0) {
        enemysaucerdebris_2886_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1729_48
    bool or_temp_result_1729_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1729_48_1_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1729_48_1_end;
        or_result_1729_48 = true;
        or_temp_result_1729_48_1 = true;
        or_event_1729_48_1_end: ;
        if (or_temp_result_1729_48_1) {
            enemysaucerdebris_2886_instances.save_selection();
        }
        if (!or_result_1729_48) goto or_final_or_event_1729_48_1_end;
        qualifier_7.empty_selection();
        enemysaucerdebris_2886_instances.empty_selection();
        if (or_temp_result_1729_48_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1729_48_0 || or_temp_result_1729_48_1) {
            enemysaucerdebris_2886_instances.restore_selection();
        }
        FrameObject * single_instance_1729_48_0; single_instance_1729_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_48_0 == NULL)
                    single_instance_1729_48_0 = new_obj;
            }
        }
        if (single_instance_1729_48_0 == NULL) {
            single_instance_1729_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1729_48_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (2886, 2): 'enemysaucerdebris_2886_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1729_48_1_end: ;
}
void Frames::event_func_11786()
{
    // event 1760_48
    bool or_result_1760_48 = false;
    bool or_temp_result_1760_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1760_48_0_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1760_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_7)) goto or_event_1760_48_0_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1760_48_0_end;
        or_result_1760_48 = true;
        or_temp_result_1760_48_0 = true;
    }
    or_event_1760_48_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2946_instances.clear_saved_selection();
    if (or_temp_result_1760_48_0) {
        qualifier_7.save_selection();
        enemytankbot_2946_instances.save_selection();
    }
    // event 1760_48
    bool or_temp_result_1760_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1760_48_1_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1760_48_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_8)) goto or_event_1760_48_1_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1760_48_1_end;
        or_result_1760_48 = true;
        or_temp_result_1760_48_1 = true;
    }
    or_event_1760_48_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1760_48_1) {
        enemytankbot_2946_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1760_48
    bool or_temp_result_1760_48_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1760_48_2_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1760_48_2_end;
        or_result_1760_48 = true;
        or_temp_result_1760_48_2 = true;
        or_event_1760_48_2_end: ;
        if (or_temp_result_1760_48_2) {
            enemytankbot_2946_instances.save_selection();
        }
        if (!or_result_1760_48) goto or_final_or_event_1760_48_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemytankbot_2946_instances.empty_selection();
        if (or_temp_result_1760_48_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1760_48_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1760_48_0 || or_temp_result_1760_48_1 || or_temp_result_1760_48_2) {
            enemytankbot_2946_instances.restore_selection();
        }
        FrameObject * single_instance_1760_48_0; single_instance_1760_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1760_48_0 == NULL)
                    single_instance_1760_48_0 = new_obj;
            }
        }
        if (single_instance_1760_48_0 == NULL) {
            single_instance_1760_48_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1760_48_0->destroy();
        }
        ((Active*)((Active*)single_instance_1760_48_0))->set_direction(2);
        FrameObject * single_instance_1760_48_1; single_instance_1760_48_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1760_48_1 == NULL)
                    single_instance_1760_48_1 = new_obj;
            }
        }
        if (single_instance_1760_48_1 == NULL) {
            single_instance_1760_48_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1760_48_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (2946, 2): 'enemytankbot_2946_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1760_48_2_end: ;
}
void Frames::event_func_11787()
{
    // event 1836_48
    {
        if (!(group_main_engine_1)) goto event_1836_48_end;
        if (!((global_values->get(4)) < (2))) goto event_1836_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1700))) goto event_1836_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2200))) goto event_1836_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (3260))) goto event_1836_48_end;
        global_values->set(4, 2);
        global_values->set(5, 1855);
        global_values->set(6, 3096);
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
    event_1836_48_end: ;
}
void Frames::event_func_11788()
{
    // event 1838_48
    {
        if (!(group_main_engine_1)) goto event_1838_48_end;
        if (!((global_values->get(4)) < (3))) goto event_1838_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6540))) goto event_1838_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (6740))) goto event_1838_48_end;
        global_values->set(4, 3);
        global_values->set(5, 6880);
        global_values->set(6, 2774);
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
    event_1838_48_end: ;
}
void Frames::event_func_11789()
{
    // event 1839_48
    {
        if (!(group_main_engine_1)) goto event_1839_48_end;
        if (!((global_values->get(4)) < (4))) goto event_1839_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10344))) goto event_1839_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10544))) goto event_1839_48_end;
        global_values->set(4, 4);
        global_values->set(5, 10400);
        global_values->set(6, 2712);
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
    event_1839_48_end: ;
}
void Frames::event_func_11790()
{
    // event 1840_48
    {
        if (!(group_main_engine_1)) goto event_1840_48_end;
        if (!((global_values->get(4)) < (5))) goto event_1840_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (14620))) goto event_1840_48_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (14820))) goto event_1840_48_end;
        global_values->set(4, 4);
        global_values->set(5, 14720);
        global_values->set(6, 2328);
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
    event_1840_48_end: ;
}
void Frames::event_func_11791()
{
    // event 2073_48
    {
        if (!(group_pause_1)) goto event_2073_48_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2073_48_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2073_48_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2073_48_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2073_48_end;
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
        ((Active*)get_instance(enemypushup_2781_instances))->stop_animation();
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
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickwaterturbinebubble_2954_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        hazardfireup_2351_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireright_2353_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireleft_2354_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickwaterlever1_2962_instances))->stop_animation();
        ((Active*)get_instance(gimmickwaterlever2_2963_instances))->stop_animation();
        hazardlavafallwarning_2834_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2073_48_end: ;
}
void Frames::event_func_11792()
{
    // event 2074_48
    bool or_result_2074_48 = false;
    bool or_temp_result_2074_48_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2074_48_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2074_48_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2074_48_0_end;
        or_result_2074_48 = true;
        or_temp_result_2074_48_0 = true;
    }
    or_event_2074_48_0_end: ;
    // event 2074_48
    bool or_temp_result_2074_48_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2074_48_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2074_48_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2074_48_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2074_48_1_end;
        or_result_2074_48 = true;
        or_temp_result_2074_48_1 = true;
        or_event_2074_48_1_end: ;
        if (!or_result_2074_48) goto or_final_or_event_2074_48_1_end;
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
        ((Active*)get_instance(enemypushup_2781_instances))->start_animation();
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
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickwaterturbinebubble_2954_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2954_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        hazardfireup_2351_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardfireleft_2354_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardfireright_2353_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickwaterlever1_2962_instances))->start_animation();
        ((Active*)get_instance(gimmickwaterlever2_2963_instances))->start_animation();
        hazardlavafallwarning_2834_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2074_48_1_end: ;
}
void Frames::handle_frame_49_events()
{
    test_collisions_48();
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
    event_func_11355();
    event_func_5506();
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
    event_func_11616();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_11617();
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
    event_func_11618();
    event_func_11619();
    event_func_11620();
    event_func_11621();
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
    event_func_11622();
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
    event_func_11623();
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
    event_func_11624();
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
    event_func_11625();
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
    event_func_11626();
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
    event_func_11731();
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
    event_func_11732();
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
    event_func_11629();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_11630();
    event_func_11631();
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
    event_func_11632();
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
    event_func_11633();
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
    event_func_11733();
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
    event_func_11635();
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
    event_func_11636();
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
    event_func_11637();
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
    event_func_11638();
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
    event_func_11639();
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
    event_func_11640();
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
    event_func_11734();
    event_func_11735();
    event_func_11736();
    event_func_11737();
    event_func_11738();
    event_func_11739();
    event_func_11740();
    event_func_11741();
    event_func_11742();
    event_func_11743();
    event_func_11744();
    event_func_11745();
    event_func_11746();
    event_func_11747();
    event_func_11748();
    event_func_11749();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_11653();
    event_func_11654();
    event_func_10995();
    event_func_10996();
    event_func_10997();
    event_func_10998();
    event_func_10999();
    event_func_11000();
    event_func_11001();
    event_func_11002();
    event_func_11003();
    event_func_11204();
    event_func_11750();
    event_func_11751();
    event_func_11342();
    event_func_11203();
    event_func_11752();
    event_func_11753();
    event_func_11754();
    event_func_11755();
    event_func_11756();
    event_func_11757();
    event_func_11758();
    event_func_11344();
    event_func_11345();
    event_func_11346();
    event_func_7813();
    event_func_7814();
    event_func_7815();
    event_func_7816();
    event_func_7817();
    event_func_7818();
    event_func_11759();
    event_func_11760();
    event_func_9393();
    event_func_11761();
    event_func_11762();
    event_func_11763();
    event_func_11764();
    event_func_11765();
    event_func_11766();
    event_func_11767();
    event_func_11768();
    event_func_11769();
    event_func_11770();
    event_func_11771();
    event_func_11656();
    event_func_11657();
    event_func_11658();
    event_func_11772();
    event_func_11773();
    event_func_11774();
    event_func_11775();
    event_func_11776();
    event_func_11777();
    event_func_11778();
    event_func_11779();
    event_func_11780();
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
    event_func_11781();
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
    event_func_11782();
    event_func_11783();
    event_func_11055();
    event_func_11056();
    event_func_11057();
    event_func_11350();
    event_func_11351();
    event_func_11352();
    event_func_11353();
    event_func_11354();
    event_func_11356();
    event_func_11357();
    event_func_11358();
    event_func_11359();
    event_func_11360();
    event_func_11361();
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
    event_func_11784();
    event_func_11250();
    event_func_11251();
    event_func_11252();
    event_func_11253();
    event_func_11662();
    event_func_11663();
    event_func_11664();
    event_func_11665();
    event_func_11666();
    event_func_11667();
    event_func_11668();
    event_func_11669();
    event_func_11670();
    event_func_11671();
    event_func_11672();
    event_func_11673();
    event_func_11674();
    event_func_11675();
    event_func_11676();
    event_func_11677();
    event_func_11678();
    event_func_11679();
    event_func_11680();
    event_func_11681();
    event_func_11682();
    event_func_11683();
    event_func_11684();
    event_func_11685();
    event_func_11785();
    event_func_11687();
    event_func_11688();
    event_func_5499();
    event_func_5500();
    event_func_11689();
    event_func_11690();
    event_func_11691();
    event_func_11692();
    event_func_11693();
    event_func_11694();
    event_func_11695();
    event_func_11696();
    event_func_11697();
    event_func_11698();
    event_func_11699();
    event_func_11700();
    event_func_11701();
    event_func_11702();
    event_func_11703();
    event_func_11704();
    event_func_11705();
    event_func_11706();
    event_func_11707();
    event_func_11786();
    event_func_11709();
    event_func_11363();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    event_func_3960();
    event_func_3961();
    event_func_3962();
    event_func_3963();
    event_func_3964();
    event_func_3965();
    event_func_3966();
    event_func_3967();
    event_func_3968();
    event_func_3969();
    event_func_3970();
    event_func_3971();
    event_func_3972();
    event_func_3973();
    event_func_3974();
    event_func_4189();
    event_func_4190();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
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
    event_func_11365();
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
    event_func_11787();
    event_func_11788();
    event_func_11789();
    event_func_11790();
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
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4079();
    event_func_4080();
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
    event_func_4087();
    event_func_4088();
    event_func_4089();
    event_func_4446();
    event_func_4447();
    event_func_4448();
    event_func_4449();
    event_func_4090();
    event_func_4091();
    event_func_4262();
    event_func_4263();
    event_func_4264();
    event_func_4265();
    event_func_4266();
    event_func_4267();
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
    event_func_11791();
    event_func_11792();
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
void Frames::handle_frame_49_pre_events()
{
    event_func_2781();
}
void Frames::event_func_11793()
{
    // event 2_48
    {
        if (!(group_main_engine_1)) goto event_2_48_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2920);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 67);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 30);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_48_end: ;
}
void Frames::event_func_11794()
{
    // event 1423_48
    {
        if (!(group_main_engine_1)) goto event_1423_48_end;
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1423_48_end: ;
}
void Frames::event_func_11795()
{
    // event 1463_48
    {
        if (!(group_main_engine_1)) goto event_1463_48_end;
        gimmckgiantpresser_2961_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2961_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickgiantpressertube_2960_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1463_48_end: ;
}
void Frames::event_func_11796()
{
    // event 1481_48
    {
        if (!(group_main_engine_1)) goto event_1481_48_end;
        tbwaterlight_2973_instances.clear_selection();
        spread_value(tbwaterlight_2973_instances, 0, 0);
        underwaterbgturbine_2964_instances.clear_selection();
        spread_value(underwaterbgturbine_2964_instances, 0, 0);
        for (ObjectIterator it(underwaterbgturbine_2964_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*72);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_1481_48_end: ;
}
void Frames::event_func_11797()
{
    // event 1837_48
    {
        if (!(group_main_engine_1)) goto event_1837_48_end;
        if (!((global_values->get(4)) >= (2))) goto event_1837_48_end;
        if (!((global_values->get(4)) <= (3))) goto event_1837_48_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3240);
    }
    event_1837_48_end: ;
}
void Frames::on_frame_49_start_events()
{
    event_func_4271();
    event_func_11793();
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
    event_func_11726();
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
    event_func_11794();
    event_func_4123();
    event_func_4124();
    event_func_11163();
    event_func_11586();
    event_func_11795();
    event_func_11796();
    event_func_10933();
    event_func_11165();
    event_func_11166();
    event_func_11727();
    event_func_11728();
    event_func_2817();
    event_func_2818();
    event_func_11167();
    event_func_11797();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_11299();
    event_func_11171();
    event_func_11300();
    event_func_4284();
    event_func_4281();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_49_init()
{
    index = 48;
    width = 16064;
    height = 4480;
    virtual_width = 16064;
    virtual_height = 4480;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_49_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfireplatform1_2771_instances, &airventplatform_2793_instances, &levelpistonplatform1_2842_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &levelfireplatform1_2771_instances, &airventplatform_2793_instances, &hazardspikesup_575_instances, &levelpistonplatform1_2842_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &hazardspikesdown_576_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_31_instances[] = {&gimmickconveyorbeltright_2943_instances, &gimmickconveyorbeltright2_2944_instances, &gimmickconveyorbeltright3_2945_instances, &gimmickconveyorbeltleft_2949_instances, &gimmickconveyorbeltleft2_2950_instances, &gimmickconveyorbeltleft3_2951_instances, NULL};
    qualifier_31.set(6, &qualifier_31_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2636_instances, &enemyseeker_2773_instances, &enemypushuphitbox_2778_instances, &enemylavasquiddebris_2802_instances, &enemylavasquid_2846_instances, &enemysaucerdebris_2886_instances, &enemysaucer_2937_instances, &enemytankbot_2946_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece3_485_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &levellift_2772_instances, &lockeddoorbarrier_2792_instances, &hazardspikesup_575_instances, &levelfireplatform2_2864_instances, &hazardfloortrap_2873_instances, &tbpipeloop1_2928_instances, &tbpipeloop2_2929_instances, &tbpipeloop5_2930_instances, &tbpipeloop7_2931_instances, &tbpipeloop3_2932_instances, &tbpipeloop4_2933_instances, &tbpipeloop6_2934_instances, &gimmickconveyorbeltright_2943_instances, &gimmickconveyorbeltright2_2944_instances, &gimmickconveyorbeltright3_2945_instances, &tbpipeloop8_2947_instances, &gimmickconveyorbeltleft_2949_instances, &gimmickconveyorbeltleft2_2950_instances, &gimmickconveyorbeltleft3_2951_instances, &tbpipeloop10_2974_instances, &tbpipeloop11_2975_instances, &gimmickwaterturbine_2976_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &hazardspikesdown_576_instances, NULL};
    qualifier_7.set(47, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickwaterlevelmask1_2977_instances, &gimmickwaterlevelmask2_2978_instances, NULL};
    qualifier_23.set(3, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop2_2929_instances, &tbpipeloop5_2930_instances, &tbpipeloop7_2931_instances, &tbpipeloop3_2932_instances, &tbpipeloop6_2934_instances, &tbpipeloop11_2975_instances, NULL};
    qualifier_10.set(9, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop1_2928_instances, &tbpipeloop4_2933_instances, &tbpipeloop8_2947_instances, &tbpipeloop10_2974_instances, NULL};
    qualifier_11.set(7, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfireplatform1_2771_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfireplatform1_2771_instances, &levellift_2772_instances, &levelpistonplatform1_2842_instances, &levelfireplatform2_2864_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_2883(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2952(0, 0), 0);
    add_background_object(create_levelparallaxpiece3_2953(0, 0), 0);
    add_background_object(create_tbbluewall1_2891(768, 1720), 1);
    add_background_object(create_tbbluewall1_2891(768, 1560), 1);
    add_background_object(create_tbbluewall1_2891(0, 1560), 1);
    add_background_object(create_tbbluewall1_2891(128, 1560), 1);
    add_background_object(create_tbbluewall1_2891(128, 1720), 1);
    add_background_object(create_tbbluewall1_2891(256, 1720), 1);
    add_background_object(create_tbbluewall1_2891(384, 1720), 1);
    add_background_object(create_tbbluewall1_2891(256, 1560), 1);
    add_background_object(create_tbbluewall1_2891(384, 1560), 1);
    add_background_object(create_tbbluewall1_2891(512, 1720), 1);
    add_background_object(create_tbbluewall1_2891(640, 1720), 1);
    add_background_object(create_tbbluewall1_2891(512, 1560), 1);
    add_background_object(create_tbbluewall1_2891(640, 1560), 1);
    add_background_object(create_tbbluewall1_2891(0, 1720), 1);
    add_background_object(create_tbbluewall1_2891(768, 1880), 1);
    add_background_object(create_tbbluewall1_2891(128, 1880), 1);
    add_background_object(create_tbbluewall1_2891(256, 1880), 1);
    add_background_object(create_tbbluewall1_2891(384, 1880), 1);
    add_background_object(create_tbbluewall1_2891(512, 1880), 1);
    add_background_object(create_tbbluewall1_2891(640, 1880), 1);
    add_background_object(create_tbbluewall1_2891(0, 1880), 1);
    add_background_object(create_tbbluewall1_2891(768, 2040), 1);
    add_background_object(create_tbbluewall1_2891(128, 2040), 1);
    add_background_object(create_tbbluewall1_2891(256, 2040), 1);
    add_background_object(create_tbbluewall1_2891(384, 2040), 1);
    add_background_object(create_tbbluewall1_2891(512, 2040), 1);
    add_background_object(create_tbbluewall1_2891(640, 2040), 1);
    add_background_object(create_tbbluewall1_2891(0, 2040), 1);
    add_background_object(create_tbbluewall1_2891(832, 1720), 1);
    add_background_object(create_tbbluewall1_2891(832, 1560), 1);
    add_background_object(create_tbbluewall1_2891(832, 1880), 1);
    add_background_object(create_tbbluewall1_2891(832, 2040), 1);
    add_background_object(create_tbwatersectiontop_2955(0, 2328), 1);
    add_background_object(create_tbwatersection_2956(0, 2392), 1);
    add_background_object(create_tbwatersection2_2957(11840, 0), 1);
    add_background_object(create_tbbluewall1_2891(9600, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9600, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9600, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9600, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9728, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9728, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9728, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9728, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9856, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9856, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9856, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9856, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9984, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9984, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9984, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9984, 1688), 1);
    add_background_object(create_tbbluewall1_2891(10112, 2168), 1);
    add_background_object(create_tbbluewall1_2891(10112, 2008), 1);
    add_background_object(create_tbbluewall1_2891(10112, 1848), 1);
    add_background_object(create_tbbluewall1_2891(10112, 1688), 1);
    add_background_object(create_tbbluewall1_2891(10240, 2168), 1);
    add_background_object(create_tbbluewall1_2891(10240, 2008), 1);
    add_background_object(create_tbbluewall1_2891(10240, 1848), 1);
    add_background_object(create_tbbluewall1_2891(10240, 1688), 1);
    add_background_object(create_tbbluewall1_2891(10368, 2168), 1);
    add_background_object(create_tbbluewall1_2891(10368, 2008), 1);
    add_background_object(create_tbbluewall1_2891(10368, 1848), 1);
    add_background_object(create_tbbluewall1_2891(10368, 1688), 1);
    add_background_object(create_tbbluewall1_2891(10496, 2168), 1);
    add_background_object(create_tbbluewall1_2891(10496, 2008), 1);
    add_background_object(create_tbbluewall1_2891(10496, 1848), 1);
    add_background_object(create_tbbluewall1_2891(10496, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9216, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9216, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9216, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9216, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9344, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9344, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9344, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9344, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9472, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9472, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9472, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9472, 1688), 1);
    add_background_object(create_tbbluewall1_2891(10624, 2168), 1);
    add_background_object(create_tbbluewall1_2891(10624, 2008), 1);
    add_background_object(create_tbbluewall1_2891(10624, 1848), 1);
    add_background_object(create_tbbluewall1_2891(10624, 1688), 1);
    add_background_object(create_tbbluewall1_2891(10752, 2168), 1);
    add_background_object(create_tbbluewall1_2891(10752, 2008), 1);
    add_background_object(create_tbbluewall1_2891(10752, 1848), 1);
    add_background_object(create_tbbluewall1_2891(10752, 1688), 1);
    add_background_object(create_tbbluewall1_2891(10880, 2168), 1);
    add_background_object(create_tbbluewall1_2891(10880, 2008), 1);
    add_background_object(create_tbbluewall1_2891(10880, 1848), 1);
    add_background_object(create_tbbluewall1_2891(10880, 1688), 1);
    add_background_object(create_tbbluewall1_2891(11008, 2168), 1);
    add_background_object(create_tbbluewall1_2891(11008, 2008), 1);
    add_background_object(create_tbbluewall1_2891(11008, 1848), 1);
    add_background_object(create_tbbluewall1_2891(11008, 1688), 1);
    add_background_object(create_tbbluewall1_2891(11136, 2168), 1);
    add_background_object(create_tbbluewall1_2891(11136, 2008), 1);
    add_background_object(create_tbbluewall1_2891(11136, 1848), 1);
    add_background_object(create_tbbluewall1_2891(11136, 1688), 1);
    add_background_object(create_tbbluewall1_2891(11264, 2168), 1);
    add_background_object(create_tbbluewall1_2891(11264, 2008), 1);
    add_background_object(create_tbbluewall1_2891(11264, 1848), 1);
    add_background_object(create_tbbluewall1_2891(11264, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9600, 1528), 1);
    add_background_object(create_tbbluewall1_2891(9728, 1528), 1);
    add_background_object(create_tbbluewall1_2891(9856, 1528), 1);
    add_background_object(create_tbbluewall1_2891(9984, 1528), 1);
    add_background_object(create_tbbluewall1_2891(10112, 1528), 1);
    add_background_object(create_tbbluewall1_2891(10240, 1528), 1);
    add_background_object(create_tbbluewall1_2891(10368, 1528), 1);
    add_background_object(create_tbbluewall1_2891(10496, 1528), 1);
    add_background_object(create_tbbluewall1_2891(9216, 1528), 1);
    add_background_object(create_tbbluewall1_2891(9344, 1528), 1);
    add_background_object(create_tbbluewall1_2891(9472, 1528), 1);
    add_background_object(create_tbbluewall1_2891(10624, 1528), 1);
    add_background_object(create_tbbluewall1_2891(10752, 1528), 1);
    add_background_object(create_tbbluewall1_2891(10880, 1528), 1);
    add_background_object(create_tbbluewall1_2891(11008, 1528), 1);
    add_background_object(create_tbbluewall1_2891(11136, 1528), 1);
    add_background_object(create_tbbluewall1_2891(11264, 1528), 1);
    add_background_object(create_tbbluewall1_2891(9088, 2168), 1);
    add_background_object(create_tbbluewall1_2891(9088, 2008), 1);
    add_background_object(create_tbbluewall1_2891(9088, 1848), 1);
    add_background_object(create_tbbluewall1_2891(9088, 1688), 1);
    add_background_object(create_tbbluewall1_2891(9088, 1528), 1);
    add_background_object(create_tbbluewall1_2891(8960, 2168), 1);
    add_background_object(create_tbbluewall1_2891(8960, 2008), 1);
    add_background_object(create_tbbluewall1_2891(8960, 1848), 1);
    add_background_object(create_tbbluewall1_2891(8960, 1688), 1);
    add_background_object(create_tbbluewall1_2891(8960, 1528), 1);
    add_background_object(create_tbbluewall1_2891(8832, 2168), 1);
    add_background_object(create_tbbluewall1_2891(8832, 2008), 1);
    add_background_object(create_tbbluewall1_2891(8832, 1848), 1);
    add_background_object(create_tbbluewall1_2891(8832, 1688), 1);
    add_background_object(create_tbbluewall1_2891(8832, 1528), 1);
    add_background_object(create_tbbluewall1_2891(8704, 2168), 1);
    add_background_object(create_tbbluewall1_2891(8704, 2008), 1);
    add_background_object(create_tbbluewall1_2891(8704, 1848), 1);
    add_background_object(create_tbbluewall1_2891(8704, 1688), 1);
    add_background_object(create_tbbluewall1_2891(8704, 1528), 1);
    add_background_object(create_tbbluewall1_2891(8576, 2168), 1);
    add_background_object(create_tbbluewall1_2891(8576, 2008), 1);
    add_background_object(create_tbbluewall1_2891(8576, 1848), 1);
    add_background_object(create_tbbluewall1_2891(8576, 1688), 1);
    add_background_object(create_tbbluewall1_2891(8576, 1528), 1);
    add_object(create_bubblepatch_823(-544, 319), 1);
    add_background_object(create_tbbluewall1_2891(7744, 2760), 2);
    add_background_object(create_tbbluewall1_2891(7680, 2760), 2);
    add_background_object(create_tbhugetube2_2889(2624, 3048), 2);
    add_background_object(create_tbtunneltop2_2895(512, 2216), 2);
    add_background_object(create_tbtunneltop2_2895(576, 2216), 2);
    add_background_object(create_tbtunneltop2_2895(640, 2216), 2);
    add_background_object(create_tbtunneltop2_2895(704, 2216), 2);
    add_background_object(create_tbtunneltop2_2895(832, 2408), 2);
    add_background_object(create_tbtunneltop2_2895(896, 2408), 2);
    add_background_object(create_tbtunneltop2_2895(768, 2216), 2);
    add_background_object(create_tbtunneltop2_2895(4032, 2664), 2);
    add_background_object(create_tbtunneltop2_2895(4032, 2856), 2);
    add_background_object(create_tbbluewall1_2891(1024, 2440), 2);
    add_background_object(create_watervent_742(-440, 1976), 2);
    add_background_object(create_tbhugetube2_2889(856, 2216), 2);
    add_background_object(create_tbhugetube2_2889(856, 2024), 2);
    add_background_object(create_tbhugetube2_2889(856, 1832), 2);
    add_background_object(create_tbhugetube2_2889(856, 1640), 2);
    add_background_object(create_tbhugetube2_2889(856, 1448), 2);
    add_background_object(create_tbhugetube2_2889(1176, 2024), 2);
    add_background_object(create_tbhugetube2_2889(1176, 1832), 2);
    add_background_object(create_tbhugetube2_2889(1176, 1640), 2);
    add_background_object(create_tbhugetube2_2889(1176, 1448), 2);
    add_background_object(create_tbwaterlightback4_2958(3272, 2728), 2);
    add_background_object(create_tbpressertunnel_2959(5952, 2728), 2);
    add_background_object(create_tbpressertunnel_2959(5952, 2600), 2);
    add_background_object(create_tbpressertunnel_2959(6272, 2728), 2);
    add_background_object(create_tbpressertunnel_2959(6272, 2600), 2);
    add_background_object(create_tbpressertunnel_2959(4096, 2792), 2);
    add_background_object(create_tbpressertunnel_2959(4096, 2664), 2);
    add_background_object(create_tbpressertunnel_2959(3008, 2728), 2);
    add_background_object(create_tbpressertunnel_2959(3008, 2600), 2);
    add_background_object(create_tbpressertunnel_2959(6592, 2728), 2);
    add_background_object(create_tbpressertunnel_2959(6592, 2600), 2);
    add_background_object(create_tbhugetube2_2889(5384, 2664), 2);
    add_background_object(create_tbhugetube2_2889(5608, 2664), 2);
    add_background_object(create_tbtunneltop2_2895(5376, 2856), 2);
    add_background_object(create_tbtunneltop2_2895(5440, 2856), 2);
    add_background_object(create_tbtunneltop2_2895(5504, 2856), 2);
    add_background_object(create_tbtunneltop2_2895(5568, 2856), 2);
    add_background_object(create_tbtunneltop2_2895(5632, 2856), 2);
    add_background_object(create_tbtunneltop2_2895(5696, 2856), 2);
    add_background_object(create_tbtunneltop2_2895(5760, 2856), 2);
    add_background_object(create_tbhugetube2_2889(4400, 2408), 2);
    add_background_object(create_tbhugetube2_2889(3448, 3176), 2);
    add_background_object(create_tbhugetube1_2894(3392, 3176), 2);
    add_background_object(create_tbwaterlightback4_2958(7752, 2760), 2);
    add_background_object(create_tbhugetube2_2889(7288, 2728), 2);
    add_background_object(create_tbhugetube2_2889(7288, 2536), 2);
    add_background_object(create_tbhugetube2_2889(8568, 3048), 2);
    add_background_object(create_tbhugetube2_2889(8568, 2856), 2);
    add_background_object(create_tbhugetube2_2889(8568, 2664), 2);
    add_background_object(create_tbhugetube2_2889(8120, 3048), 2);
    add_background_object(create_tbhugetube2_2889(8120, 2856), 2);
    add_background_object(create_tbhugetube2_2889(8120, 2664), 2);
    add_background_object(create_tbpressertunnel_2959(10624, 2664), 2);
    add_background_object(create_tbpressertunnel_2959(10624, 2536), 2);
    add_background_object(create_tbpressertunnel_2959(10624, 2408), 2);
    add_background_object(create_tbpressertunnel_2959(11072, 2600), 2);
    add_background_object(create_tbpressertunnel_2959(11072, 2472), 2);
    add_background_object(create_tbpressertunnel_2959(11456, 2600), 2);
    add_background_object(create_tbpressertunnel_2959(11456, 2472), 2);
    add_background_object(create_tbbluewall1_2891(10176, 2216), 2);
    add_background_object(create_tbbluewall1_2891(10048, 2216), 2);
    add_background_object(create_tbbluewall1_2891(10304, 2216), 2);
    add_background_object(create_tbbluewall1_2891(10432, 2216), 2);
    add_background_object(create_tbhugetube2_2889(9584, 2728), 2);
    add_background_object(create_tbhugetube2_2889(9584, 2920), 2);
    add_background_object(create_tbhugetube2_2889(9584, 3112), 2);
    add_background_object(create_tbhugetube2_2889(9584, 3304), 2);
    add_background_object(create_tbbluewall1_2891(11648, 2568), 2);
    add_background_object(create_tbbluewall1_2891(11648, 2408), 2);
    add_background_object(create_tbhugetube2_2889(14192, 2024), 2);
    add_background_object(create_tbhugetube2_2889(14192, 1832), 2);
    add_background_object(create_tbhugetube2_2889(13816, 2248), 2);
    add_background_object(create_tbhugetube2_2889(12920, 2600), 2);
    add_background_object(create_tbhugetube2_2889(12920, 2216), 2);
    add_background_object(create_tbsolidblack_2813(14848, 1784), 2);
    add_background_object(create_tbsolidblack_2813(14848, 1144), 2);
    add_background_object(create_tbhugetube2_2889(12920, 2408), 2);
    add_background_object(create_tbhugetube2_2889(13816, 2056), 2);
    add_background_object(create_tbhugetube2_2889(13816, 2440), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(16064, -51), 2);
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
    add_object(create_metaldoorback_2729(24, 2040), 2);
    add_object(create_lockeddoorback_2730(10520, 2680), 2);
    add_object(create_lockeddoorterminal_2731(10464, 2728), 2);
    add_object(create_tbwalllightanim_2728(-384, 1864), 2);
    add_object(create_gimmickgiantpressertube_2960(6048, 2823), 2);
    add_object(create_gimmickgiantpressertube_2960(6048, 2695), 2);
    add_object(create_gimmickgiantpressertube_2960(6048, 2567), 2);
    add_object(create_gimmickgiantpressertube_2960(6368, 2823), 2);
    add_object(create_gimmickgiantpressertube_2960(6368, 2695), 2);
    add_object(create_gimmickgiantpressertube_2960(6368, 2567), 2);
    add_object(create_gimmckgiantpresser_2961(6048, 2855), 2);
    add_object(create_gimmckgiantpresser_2961(6368, 2855), 2);
    add_object(create_metaldoorback_2729(1176, 2552), 2);
    add_object(create_gimmickwaterlever1_2962(3296, 2800), 2);
    add_object(create_gimmickwaterlever2_2963(7776, 2832), 2);
    add_object(create_gimmickgiantpressertube_2960(3104, 2823), 2);
    add_object(create_gimmickgiantpressertube_2960(3104, 2695), 2);
    add_object(create_gimmickgiantpressertube_2960(3104, 2567), 2);
    add_object(create_gimmckgiantpresser_2961(3104, 2855), 2);
    add_object(create_gimmickgiantpressertube_2960(4192, 2887), 2);
    add_object(create_gimmickgiantpressertube_2960(4192, 2759), 2);
    add_object(create_gimmickgiantpressertube_2960(4192, 2631), 2);
    add_object(create_gimmckgiantpresser_2961(4192, 2919), 2);
    add_object(create_gimmickgiantpressertube_2960(6688, 2823), 2);
    add_object(create_gimmickgiantpressertube_2960(6688, 2695), 2);
    add_object(create_gimmickgiantpressertube_2960(6688, 2567), 2);
    add_object(create_gimmckgiantpresser_2961(6688, 2855), 2);
    add_object(create_gimmickgiantpressertube_2960(10720, 2695), 2);
    add_object(create_gimmickgiantpressertube_2960(10720, 2567), 2);
    add_object(create_gimmickgiantpressertube_2960(10720, 2439), 2);
    add_object(create_gimmckgiantpresser_2961(10720, 2727), 2);
    add_object(create_gimmickgiantpressertube_2960(11168, 2631), 2);
    add_object(create_gimmickgiantpressertube_2960(11168, 2503), 2);
    add_object(create_gimmickgiantpressertube_2960(11168, 2375), 2);
    add_object(create_gimmckgiantpresser_2961(11168, 2663), 2);
    add_object(create_gimmickgiantpressertube_2960(11552, 2695), 2);
    add_object(create_gimmickgiantpressertube_2960(11552, 2567), 2);
    add_object(create_gimmickgiantpressertube_2960(11552, 2439), 2);
    add_object(create_gimmckgiantpresser_2961(11552, 2727), 2);
    add_object(create_levelpistonplatformmask_2810(12224, 2664), 2);
    add_object(create_levelpistonplatformmask_2810(12352, 2664), 2);
    add_object(create_levelpistonplatformmask_2810(12480, 2664), 2);
    add_object(create_metaldoorback_2729(11736, 2104), 2);
    add_object(create_metaldoorback_2729(11800, 2680), 2);
    add_object(create_lockeddoorback_2730(14552, 2040), 2);
    add_object(create_lockeddoorterminal_2731(14496, 2088), 2);
    add_object(create_underwaterbgturbine_2964(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2964(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2964(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2964(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2964(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2964(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2964(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2964(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2964(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2964(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2964(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2964(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2964(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2964(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2964(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2964(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2964(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2964(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2964(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2964(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2964(13888, 3015), 2);
    add_object(create_metaldoorback_2729(14552, 2296), 2);
    add_object(create_metaldoorback_2729(14872, 2296), 2);
    add_object(create_metaldoorback_2729(15384, 376), 2);
    add_object(create_metaldoorback_2729(16024, 376), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2964(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2964(8384, 2855), 2);
    add_object(create_tubebubblespawner_2890(2664, 3231), 2);
    add_object(create_tubebubblespawner_2890(896, 2399), 2);
    add_object(create_tubebubblespawner_2890(896, 2207), 2);
    add_object(create_tubebubblespawner_2890(896, 2015), 2);
    add_object(create_tubebubblespawner_2890(896, 1823), 2);
    add_object(create_tubebubblespawner_2890(896, 1631), 2);
    add_object(create_tubebubblespawner_2890(1216, 2207), 2);
    add_object(create_tubebubblespawner_2890(1216, 2015), 2);
    add_object(create_tubebubblespawner_2890(1216, 1823), 2);
    add_object(create_tubebubblespawner_2890(1216, 1631), 2);
    add_object(create_tubebubblespawner_2890(4440, 2591), 2);
    add_object(create_tubebubblespawner_2890(5424, 2847), 2);
    add_object(create_tubebubblespawner_2890(5648, 2847), 2);
    add_object(create_tubebubblespawner_2890(7328, 2911), 2);
    add_object(create_tubebubblespawner_2890(7328, 2719), 2);
    add_object(create_tubebubblespawner_2890(8160, 3231), 2);
    add_object(create_tubebubblespawner_2890(8160, 3039), 2);
    add_object(create_tubebubblespawner_2890(8160, 2847), 2);
    add_object(create_tubebubblespawner_2890(8608, 3231), 2);
    add_object(create_tubebubblespawner_2890(8608, 3039), 2);
    add_object(create_tubebubblespawner_2890(8608, 2847), 2);
    add_object(create_tubebubblespawner_2890(9624, 3295), 2);
    add_object(create_tubebubblespawner_2890(9624, 3103), 2);
    add_object(create_tubebubblespawner_2890(9624, 2911), 2);
    add_object(create_tubebubblespawner_2890(9624, 3487), 2);
    add_object(create_tubebubblespawner_2890(12960, 2783), 2);
    add_object(create_tubebubblespawner_2890(12960, 2591), 2);
    add_object(create_tubebubblespawner_2890(12960, 2399), 2);
    add_object(create_tubebubblespawner_2890(13856, 2431), 2);
    add_object(create_tubebubblespawner_2890(14232, 2207), 2);
    add_object(create_tubebubblespawner_2890(14232, 2015), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbsolidblack_2813(8576, 3432), 3);
    add_background_object(create_tbtunneltop2_2895(15808, 368), 3);
    add_background_object(create_tbtunneltop2_2895(15552, 368), 3);
    add_background_object(create_tbtunneltop2_2895(15680, 368), 3);
    add_background_object(create_tbhugetube1_2894(13760, 2440), 3);
    add_background_object(create_tbhugetube1_2894(13760, 2056), 3);
    add_background_object(create_tbhugetube1_2894(14136, 2024), 3);
    add_background_object(create_tbhugetube1_2894(14136, 1832), 3);
    add_background_object(create_tbhugetube1_2894(9528, 2728), 3);
    add_background_object(create_tbhugetube1_2894(9528, 2920), 3);
    add_background_object(create_tbhugetube1_2894(9528, 3112), 3);
    add_background_object(create_tbhugetube1_2894(9528, 3304), 3);
    add_background_object(create_tbhugetube1_2894(4344, 2408), 3);
    add_background_object(create_tbhugetube1_2894(2568, 3048), 3);
    add_background_object(create_tbhugetube1_2894(2568, 2856), 3);
    add_background_object(create_tbbluewall14_2919(9472, 3320), 3);
    add_background_object(create_tbbluewall14_2919(9536, 3320), 3);
    add_background_object(create_tbsolidblack_2813(12928, 2024), 3);
    add_background_object(create_tbsolidblack_2813(7680, 2920), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3048), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3176), 3);
    add_background_object(create_tbsolidblack_2813(7808, 2920), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3048), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3176), 3);
    add_background_object(create_tbwall8_2735(16000, 264), 3);
    add_background_object(create_tbsolidblack_2813(15296, 720), 3);
    add_background_object(create_tbsolidblack_2813(15296, 1688), 3);
    add_background_object(create_tbtunneltop1_2702(14976, 168), 3);
    add_background_object(create_tbtunneltop1_2702(15168, 168), 3);
    add_background_object(create_tbconcrete_2965(14912, 1112), 3);
    add_background_object(create_tbconcrete_2965(15296, 696), 3);
    add_background_object(create_tbconcrete_2965(14912, 1256), 3);
    add_background_object(create_tbconcrete_2965(15296, 840), 3);
    add_background_object(create_tbconcrete_2965(14912, 1896), 3);
    add_background_object(create_tbconcrete_2965(15296, 1800), 3);
    add_background_object(create_tbconcrete_2965(14912, 1752), 3);
    add_background_object(create_tbconcrete_2965(15296, 1656), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 1608), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 1928), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 2472), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 2632), 3);
    add_background_object(create_tbbluewall1_2891(14720, 2184), 3);
    add_background_object(create_tbbluewall1_2891(14592, 2184), 3);
    add_background_object(create_tbwallshadow_2723(14592, 2248), 3);
    add_background_object(create_tbwallshadow_2723(14592, 2152), 3);
    add_background_object(create_tbwall8_2735(14528, 2184), 3);
    add_background_object(create_tbwall8_2735(14848, 2184), 3);
    add_background_object(create_tbbluetube4_2925(14240, 2536), 3);
    add_background_object(create_tbbluetube4_2925(14240, 2600), 3);
    add_background_object(create_tbbluetube4_2925(14240, 2664), 3);
    add_background_object(create_tbbluetube4_2925(14240, 2728), 3);
    add_background_object(create_tbbluetube4_2925(14240, 2472), 3);
    add_background_object(create_tbbluewall1_2891(11584, 2184), 3);
    add_background_object(create_tbbluewall1_2891(11584, 2024), 3);
    add_background_object(create_tbbluewall1_2891(14592, 1928), 3);
    add_background_object(create_tbwallshadow_2723(14592, 1896), 3);
    add_background_object(create_tbsolidblack_2813(14528, 2344), 3);
    add_background_object(create_tbsolidblack_2813(14656, 2344), 3);
    add_background_object(create_tbbluepiping2_2893(14464, 2536), 3);
    add_background_object(create_tbsolidblack_2813(13632, 2088), 3);
    add_background_object(create_tbsolidblack_2813(13376, 2088), 3);
    add_background_object(create_tbsolidblack_2813(14080, 2664), 3);
    add_background_object(create_tbsolidblack_2813(14400, 3112), 3);
    add_background_object(create_tbwall8_2735(11776, 2568), 3);
    add_background_object(create_tbwall8_2735(11712, 1992), 3);
    add_background_object(create_tbsolidblack_2813(12672, 2856), 3);
    add_background_object(create_tbsolidblack_2813(10240, 2792), 3);
    add_background_object(create_tbbluepiping2_2893(10176, 3080), 3);
    add_background_object(create_tbbluepiping2_2893(10176, 2920), 3);
    add_background_object(create_tbbluewall1_2891(11072, 2184), 3);
    add_background_object(create_tbbluewall1_2891(11200, 2184), 3);
    add_background_object(create_tbbluewall1_2891(11328, 2184), 3);
    add_background_object(create_tbbluewall1_2891(11328, 2024), 3);
    add_background_object(create_tbbluewall1_2891(11456, 2184), 3);
    add_background_object(create_tbbluewall1_2891(11456, 2024), 3);
    add_background_object(create_tbbluetube4_2925(10328, 2408), 3);
    add_background_object(create_tbbluetube4_2925(10328, 2344), 3);
    add_background_object(create_tbbluetube2_2923(5376, 2888), 3);
    add_background_object(create_tbbluetube2_2923(5568, 2888), 3);
    add_background_object(create_tbbluetube2_2923(5760, 2888), 3);
    add_background_object(create_tbpressertunnel_2959(11072, 2664), 3);
    add_background_object(create_tbpressertunnel_2959(10624, 2728), 3);
    add_background_object(create_tbsolidblack_2813(9600, 2408), 3);
    add_background_object(create_tbsolidblack_2813(10880, 2728), 3);
    add_background_object(create_tbsolidblack_2813(10368, 2792), 3);
    add_background_object(create_tbinvertedloop3_2904(10048, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7424, 2408), 3);
    add_background_object(create_tbtunneltop2_2895(7808, 2696), 3);
    add_background_object(create_tbtunneltop2_2895(7680, 2696), 3);
    add_background_object(create_tbtunneltop2_2895(7744, 2696), 3);
    add_background_object(create_tbtunneltop2_2895(960, 1512), 3);
    add_background_object(create_tbtunneltop2_2895(1024, 1512), 3);
    add_background_object(create_tbtunneltop2_2895(1088, 1512), 3);
    add_background_object(create_tbtunneltop2_2895(960, 1448), 3);
    add_background_object(create_tbtunneltop2_2895(1024, 1448), 3);
    add_background_object(create_tbtunneltop2_2895(1088, 1448), 3);
    add_background_object(create_tbtunneltop2_2895(-240, 1376), 3);
    add_background_object(create_tbtunneltop2_2895(3264, 2664), 3);
    add_background_object(create_tbtunneltop2_2895(3008, 2920), 3);
    add_background_object(create_tbtunneltop2_2895(3072, 2920), 3);
    add_background_object(create_tbtunneltop2_2895(3136, 2920), 3);
    add_background_object(create_tbtunneltop2_2895(3008, 2984), 3);
    add_background_object(create_tbtunneltop2_2895(3072, 2984), 3);
    add_background_object(create_tbtunneltop2_2895(3136, 2984), 3);
    add_background_object(create_tbtunneltop2_2895(3008, 3048), 3);
    add_background_object(create_tbtunneltop2_2895(3072, 3048), 3);
    add_background_object(create_tbtunneltop2_2895(3136, 3048), 3);
    add_background_object(create_tbtunneltop2_2895(3008, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(3072, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(3136, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(3008, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(3072, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(3136, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(3200, 2920), 3);
    add_background_object(create_tbtunneltop2_2895(3200, 2984), 3);
    add_background_object(create_tbtunneltop2_2895(3200, 3048), 3);
    add_background_object(create_tbtunneltop2_2895(3200, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(3200, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(3200, 2856), 3);
    add_background_object(create_tbtunneltop2_2895(2752, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(2816, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(2880, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(2752, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(2816, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(2880, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(2944, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(2944, 3176), 3);
    add_background_object(create_tbinvertedloop3_2904(5120, 2920), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3048), 3);
    add_background_object(create_tbinvertedloop3_2904(3712, 3624), 3);
    add_background_object(create_tbinvertedloop2_2920(3968, 2600), 3);
    add_background_object(create_tbinvertedloop3_2904(3968, 2856), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2536), 3);
    add_background_object(create_tbbluepiping1_2892(-376, 3040), 3);
    add_background_object(create_tbbluepiping3_2966(-376, 3008), 3);
    add_background_object(create_tbbluepiping5_2967(-376, 3200), 3);
    add_background_object(create_tbbluepiping2_2893(-472, 3040), 3);
    add_background_object(create_tbhugetube1_2894(800, 1448), 3);
    add_background_object(create_tbhugetube1_2894(1120, 1448), 3);
    add_background_object(create_tbhugetube1_2894(800, 1640), 3);
    add_background_object(create_tbhugetube1_2894(800, 1832), 3);
    add_background_object(create_tbhugetube1_2894(800, 2024), 3);
    add_background_object(create_tbhugetube1_2894(800, 2216), 3);
    add_background_object(create_tbhugetube1_2894(1120, 1640), 3);
    add_background_object(create_tbhugetube1_2894(1120, 1832), 3);
    add_background_object(create_tbhugetube1_2894(1120, 2024), 3);
    add_background_object(create_tbinvertedloop4_2905(384, 2536), 3);
    add_background_object(create_tblongrailing2_2814(920, 1424), 3);
    add_background_object(create_tblongrailing3_2815(1184, 1424), 3);
    add_background_object(create_tbinvertedloop1_2906(384, 2216), 3);
    add_background_object(create_tbbluetube3_2922(2048, 2600), 3);
    add_background_object(create_tbwall8_2735(1152, 2440), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2984), 3);
    add_background_object(create_tbwall8_2735(0, 1928), 3);
    add_background_object(create_tbwall8_2735(10496, 2568), 3);
    add_background_object(create_tbwallshadow_2723(64, 1896), 3);
    add_background_object(create_tbwallshadow_2723(64, 1992), 3);
    add_background_object(create_tbbluewall2_2907(0, 2088), 3);
    add_background_object(create_tbbluewall2_2907(1024, 2600), 3);
    add_background_object(create_tbbluewall2_2907(1088, 2600), 3);
    add_background_object(create_tbbluewall2_2907(1152, 2600), 3);
    add_background_object(create_tbbluewall2_2907(1216, 2600), 3);
    add_background_object(create_tbbluewall2_2907(1280, 2600), 3);
    add_background_object(create_tbbluewall2_2907(1344, 2600), 3);
    add_background_object(create_tbbluewall6_2909(0, 1896), 3);
    add_background_object(create_tbbluewall6_2909(64, 1896), 3);
    add_background_object(create_tbbluewall6_2909(1024, 2408), 3);
    add_background_object(create_tbbluewall6_2909(1088, 2408), 3);
    add_background_object(create_tbbluewall3_2911(1408, 2600), 3);
    add_background_object(create_tbsolidblack_2813(0, 2152), 3);
    add_background_object(create_tbsolidblack_2813(1024, 2664), 3);
    add_background_object(create_tbsolidblack_2813(1152, 2664), 3);
    add_background_object(create_tbsolidblack_2813(1280, 2664), 3);
    add_background_object(create_tbbluewall5_2912(1152, 2408), 3);
    add_background_object(create_tbsolidblack_2813(0, 1768), 3);
    add_background_object(create_tbsolidblack_2813(1024, 2280), 3);
    add_background_object(create_tbbluewall4_2908(1152, 2344), 3);
    add_background_object(create_tbbluewall3_2911(1152, 2216), 3);
    add_background_object(create_tbsolidblack_2813(0, 1640), 3);
    add_background_object(create_tbsolidblack_2813(1024, 2152), 3);
    add_background_object(create_tbsolidblack_2813(1024, 2024), 3);
    add_background_object(create_tbsolidblack_2813(1024, 1896), 3);
    add_background_object(create_tbsolidblack_2813(1024, 1768), 3);
    add_background_object(create_tbsolidblack_2813(1344, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1344, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1472, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1472, 1704), 3);
    add_background_object(create_tbbluewall4_2908(1152, 2280), 3);
    add_background_object(create_tbbluewall4_2908(1088, 2152), 3);
    add_background_object(create_tbbluewall4_2908(1088, 2088), 3);
    add_background_object(create_tbbluewall4_2908(1088, 2024), 3);
    add_background_object(create_tbbluewall6_2909(1344, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1408, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1280, 2792), 3);
    add_background_object(create_tbsolidblack_2813(1152, 2792), 3);
    add_background_object(create_tbsolidblack_2813(1152, 2920), 3);
    add_background_object(create_tbsolidblack_2813(0, 2280), 3);
    add_background_object(create_tbsolidblack_2813(1024, 2792), 3);
    add_background_object(create_tbsolidblack_2813(0, 2408), 3);
    add_background_object(create_tbsolidblack_2813(1024, 2920), 3);
    add_background_object(create_tbbluewall2_2907(5504, 2920), 3);
    add_background_object(create_tbsolidblack_2813(5632, 2984), 3);
    add_background_object(create_tbbluewall2_2907(5696, 2920), 3);
    add_background_object(create_tbbluewall2_2907(5760, 2920), 3);
    add_background_object(create_tbbluewall13_2918(5824, 2920), 3);
    add_background_object(create_tbbluewall9_2914(5824, 2792), 3);
    add_background_object(create_tbbluewall3_2911(6208, 2792), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2984), 3);
    add_background_object(create_tbbluewall2_2907(5568, 2920), 3);
    add_background_object(create_tbbluewall2_2907(5632, 2920), 3);
    add_background_object(create_tbsolidblack_2813(6144, 2984), 3);
    add_background_object(create_tbbluewall9_2914(6464, 2792), 3);
    add_background_object(create_tbbluewall3_2911(6528, 2792), 3);
    add_background_object(create_tbsolidblack_2813(6272, 2984), 3);
    add_background_object(create_tbsolidblack_2813(6400, 2984), 3);
    add_background_object(create_tbsolidblack_2813(6528, 2984), 3);
    add_background_object(create_tbinvertedloop2_2920(1792, 2600), 3);
    add_background_object(create_tbinvertedloop3_2904(1792, 2728), 3);
    add_background_object(create_tbinvertedloop4_2905(1664, 2728), 3);
    add_background_object(create_tbinvertedloop1_2906(1664, 2600), 3);
    add_background_object(create_tbbluetube1_2921(1536, 2600), 3);
    add_background_object(create_tbbluetube3_2922(2112, 2600), 3);
    add_background_object(create_tbbluetube1_2921(1472, 2600), 3);
    add_background_object(create_tbinvertedloop2_2920(2176, 2408), 3);
    add_background_object(create_tbinvertedloop1_2906(2048, 2408), 3);
    add_background_object(create_tbbluetube1_2921(2176, 2600), 3);
    add_background_object(create_tbbluetube1_2921(2240, 2600), 3);
    add_background_object(create_tbinvertedloop2_2920(2304, 2600), 3);
    add_background_object(create_tbinvertedloop3_2904(2304, 2728), 3);
    add_background_object(create_tbbluewall14_2919(2240, 2792), 3);
    add_background_object(create_tbbluewall14_2919(2176, 2792), 3);
    add_background_object(create_tbbackeye_2924(-512, 1320), 3);
    add_background_object(create_tbbluepiping1_2892(-488, 1304), 3);
    add_background_object(create_tbbluepiping2_2893(-496, 1304), 3);
    add_background_object(create_tbbluetube1_2921(-472, 1328), 3);
    add_background_object(create_tbbluetube2_2923(-464, 1344), 3);
    add_background_object(create_tbbluetube3_2922(-480, 1328), 3);
    add_background_object(create_tbbluetube4_2925(-472, 1344), 3);
    add_background_object(create_tbbluewall1_2891(-512, 1304), 3);
    add_background_object(create_tbbluewall10_2915(-496, 1320), 3);
    add_background_object(create_tbbluewall11_2916(-488, 1328), 3);
    add_background_object(create_tbbluewall12_2917(-464, 1336), 3);
    add_background_object(create_tbbluewall13_2918(-480, 1360), 3);
    add_background_object(create_tbbluewall14_2919(-464, 1360), 3);
    add_background_object(create_tbbluewall2_2907(-488, 1352), 3);
    add_background_object(create_tbbluewall3_2911(-472, 1352), 3);
    add_background_object(create_tbbluewall4_2908(-488, 1368), 3);
    add_background_object(create_tbbluewall5_2912(-472, 1336), 3);
    add_background_object(create_tbbluewall6_2909(-472, 1360), 3);
    add_background_object(create_tbbluewall7_2913(-480, 1376), 3);
    add_background_object(create_tbbluewall8_2910(-472, 1344), 3);
    add_background_object(create_tbbluewall9_2914(-496, 1344), 3);
    add_background_object(create_tbinvertedloop1_2906(-384, 1304), 3);
    add_background_object(create_tbinvertedloop2_2920(-384, 1304), 3);
    add_background_object(create_tbinvertedloop3_2904(-384, 1304), 3);
    add_background_object(create_tbinvertedloop4_2905(-384, 1304), 3);
    add_background_object(create_tbladder_2761(-432, 1320), 3);
    add_background_object(create_tblongrailing_2832(-480, 1400), 3);
    add_background_object(create_tblongrailing2_2814(-448, 1376), 3);
    add_background_object(create_tblongrailing3_2815(-448, 1376), 3);
    add_background_object(create_tbsolidblack_2813(-256, 1304), 3);
    add_background_object(create_tbtunnelbottom1_2701(-320, 1392), 3);
    add_background_object(create_tbtunneltop1_2702(-256, 1376), 3);
    add_background_object(create_tbtunnelwall_2703(-192, 1392), 3);
    add_background_object(create_tbwall24_2862(-496, 1392), 3);
    add_background_object(create_tbwall8_2735(-448, 1400), 3);
    add_background_object(create_tbwallshadow_2723(-408, 1360), 3);
    add_background_object(create_watervent_742(-448, 1392), 3);
    add_background_object(create_tbbluewall4_2908(1408, 2664), 3);
    add_background_object(create_tbbluewall4_2908(1408, 2728), 3);
    add_background_object(create_tbbluewall4_2908(1408, 2792), 3);
    add_background_object(create_tbbluewall4_2908(1280, 2920), 3);
    add_background_object(create_tbbluewall4_2908(1280, 2984), 3);
    add_background_object(create_tbsolidblack_2813(1280, 3048), 3);
    add_background_object(create_tbsolidblack_2813(1152, 3048), 3);
    add_background_object(create_tbsolidblack_2813(0, 2536), 3);
    add_background_object(create_tbsolidblack_2813(1024, 3048), 3);
    add_background_object(create_tbsolidblack_2813(1280, 3176), 3);
    add_background_object(create_tbsolidblack_2813(1152, 3176), 3);
    add_background_object(create_tbsolidblack_2813(0, 2664), 3);
    add_background_object(create_tbsolidblack_2813(1024, 3176), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3176), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3176), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3176), 3);
    add_background_object(create_tbbluewall10_2915(1408, 3112), 3);
    add_background_object(create_tbbluewall2_2907(1472, 3112), 3);
    add_background_object(create_tbbluewall2_2907(1536, 3112), 3);
    add_background_object(create_tbbluewall2_2907(1728, 3112), 3);
    add_background_object(create_tbbluewall2_2907(1792, 3112), 3);
    add_background_object(create_tbsolidblack_2813(2048, 3240), 3);
    add_background_object(create_tbsolidblack_2813(2176, 3240), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3240), 3);
    add_background_object(create_tbtunnelbottom2_2896(-256, 1424), 3);
    add_background_object(create_tbbluetube3_2922(1984, 2600), 3);
    add_background_object(create_tbbluewall11_2916(1280, 2856), 3);
    add_background_object(create_tbbluewall10_2915(1280, 3048), 3);
    add_background_object(create_tbbluewall2_2907(1344, 3048), 3);
    add_background_object(create_tbbluewall6_2909(1344, 2856), 3);
    add_background_object(create_tbbluewall5_2912(1408, 2856), 3);
    add_background_object(create_tbbluewall3_2911(1408, 3048), 3);
    add_background_object(create_tbbluewall6_2909(128, 1896), 3);
    add_background_object(create_tbbluewall6_2909(192, 1896), 3);
    add_background_object(create_tbsolidblack_2813(128, 1768), 3);
    add_background_object(create_tbsolidblack_2813(128, 1640), 3);
    add_background_object(create_tbbluewall6_2909(256, 1896), 3);
    add_background_object(create_tbbluewall6_2909(320, 1896), 3);
    add_background_object(create_tbsolidblack_2813(256, 1768), 3);
    add_background_object(create_tbsolidblack_2813(256, 1640), 3);
    add_background_object(create_tbsolidblack_2813(1024, 1640), 3);
    add_background_object(create_tbbluewall8_2910(960, 1960), 3);
    add_background_object(create_tbbluewall8_2910(960, 2024), 3);
    add_background_object(create_tbbluewall8_2910(1024, 2152), 3);
    add_background_object(create_tbbluewall8_2910(1024, 2216), 3);
    add_background_object(create_tbbluewall8_2910(1024, 2280), 3);
    add_background_object(create_tbbluewall7_2913(960, 2408), 3);
    add_background_object(create_tbbluewall3_2911(64, 2088), 3);
    add_background_object(create_tbbluewall4_2908(64, 2152), 3);
    add_background_object(create_tbbluewall4_2908(384, 2344), 3);
    add_background_object(create_tbbluewall4_2908(384, 2408), 3);
    add_background_object(create_tbbluewall4_2908(384, 2472), 3);
    add_background_object(create_tbsolidblack_2813(128, 2280), 3);
    add_background_object(create_tbsolidblack_2813(256, 2280), 3);
    add_background_object(create_tbsolidblack_2813(896, 2664), 3);
    add_background_object(create_tbsolidblack_2813(0, 2792), 3);
    add_background_object(create_tbsolidblack_2813(128, 2408), 3);
    add_background_object(create_tbsolidblack_2813(256, 2408), 3);
    add_background_object(create_tbsolidblack_2813(896, 2792), 3);
    add_background_object(create_tbbluewall4_2908(384, 2536), 3);
    add_background_object(create_tbbluewall10_2915(384, 2600), 3);
    add_background_object(create_tbbluewall2_2907(896, 2600), 3);
    add_background_object(create_tbbluewall2_2907(960, 2600), 3);
    add_background_object(create_tbbluewall14_2919(128, 2088), 3);
    add_background_object(create_tbbluewall14_2919(192, 2088), 3);
    add_background_object(create_tbbluewall6_2909(384, 1896), 3);
    add_background_object(create_tbbluewall6_2909(448, 1896), 3);
    add_background_object(create_tbsolidblack_2813(384, 1768), 3);
    add_background_object(create_tbsolidblack_2813(384, 1640), 3);
    add_background_object(create_tbbluewall6_2909(512, 1896), 3);
    add_background_object(create_tbbluewall6_2909(576, 1896), 3);
    add_background_object(create_tbsolidblack_2813(512, 1768), 3);
    add_background_object(create_tbsolidblack_2813(512, 1640), 3);
    add_background_object(create_tbbluewall6_2909(640, 1896), 3);
    add_background_object(create_tbbluewall6_2909(704, 1896), 3);
    add_background_object(create_tbsolidblack_2813(640, 1768), 3);
    add_background_object(create_tbsolidblack_2813(640, 1640), 3);
    add_background_object(create_tbsolidblack_2813(384, 2664), 3);
    add_background_object(create_tbsolidblack_2813(512, 2664), 3);
    add_background_object(create_tbsolidblack_2813(384, 2792), 3);
    add_background_object(create_tbsolidblack_2813(512, 2792), 3);
    add_background_object(create_tbbluewall2_2907(512, 2600), 3);
    add_background_object(create_tbbluewall2_2907(576, 2600), 3);
    add_background_object(create_tbbluewall2_2907(448, 2600), 3);
    add_background_object(create_tbsolidblack_2813(640, 2664), 3);
    add_background_object(create_tbsolidblack_2813(768, 2664), 3);
    add_background_object(create_tbsolidblack_2813(640, 2792), 3);
    add_background_object(create_tbsolidblack_2813(768, 2792), 3);
    add_background_object(create_tbbluewall2_2907(768, 2600), 3);
    add_background_object(create_tbbluewall2_2907(832, 2600), 3);
    add_background_object(create_tbbluewall2_2907(640, 2600), 3);
    add_background_object(create_tbbluewall2_2907(704, 2600), 3);
    add_background_object(create_tbsolidblack_2813(128, 2536), 3);
    add_background_object(create_tbsolidblack_2813(128, 2664), 3);
    add_background_object(create_tbsolidblack_2813(128, 2792), 3);
    add_background_object(create_tbsolidblack_2813(256, 2536), 3);
    add_background_object(create_tbsolidblack_2813(256, 2664), 3);
    add_background_object(create_tbsolidblack_2813(256, 2792), 3);
    add_background_object(create_tbbluewall14_2919(448, 2216), 3);
    add_background_object(create_tbbluewall14_2919(512, 2216), 3);
    add_background_object(create_tbbluewall14_2919(576, 2216), 3);
    add_background_object(create_tbbluewall14_2919(640, 2216), 3);
    add_background_object(create_tbbluewall14_2919(832, 2408), 3);
    add_background_object(create_tbbluewall14_2919(896, 2408), 3);
    add_background_object(create_tbbluewall14_2919(704, 2408), 3);
    add_background_object(create_tbbluewall14_2919(768, 2408), 3);
    add_background_object(create_tbbluewall14_2919(704, 2216), 3);
    add_background_object(create_tbbluewall14_2919(768, 2216), 3);
    add_background_object(create_tbbluewall14_2919(576, 2408), 3);
    add_background_object(create_tbbluewall14_2919(640, 2408), 3);
    add_background_object(create_tbbluewall5_2912(768, 1896), 3);
    add_background_object(create_tbbluewall4_2908(768, 1832), 3);
    add_background_object(create_tbbluewall4_2908(768, 1768), 3);
    add_background_object(create_tbbluewall8_2910(960, 1704), 3);
    add_background_object(create_tbbluewall4_2908(704, 1640), 3);
    add_background_object(create_tbbluewall8_2910(960, 1640), 3);
    add_background_object(create_tbsolidblack_2813(640, 1512), 3);
    add_background_object(create_tbbluewall4_2908(768, 1512), 3);
    add_background_object(create_tbbluewall9_2914(960, 1576), 3);
    add_background_object(create_tbbluewall2_2907(1024, 1576), 3);
    add_background_object(create_tbsolidblack_2813(512, 1512), 3);
    add_background_object(create_tbsolidblack_2813(640, 1384), 3);
    add_background_object(create_tbsolidblack_2813(512, 1384), 3);
    add_background_object(create_tbsolidblack_2813(640, 1256), 3);
    add_background_object(create_tbsolidblack_2813(512, 1256), 3);
    add_background_object(create_tbsolidblack_2813(896, 1256), 3);
    add_background_object(create_tbsolidblack_2813(768, 1256), 3);
    add_background_object(create_tbsolidblack_2813(1152, 1256), 3);
    add_background_object(create_tbsolidblack_2813(1024, 1256), 3);
    add_background_object(create_tbsolidblack_2813(640, 1128), 3);
    add_background_object(create_tbsolidblack_2813(512, 1128), 3);
    add_background_object(create_tbsolidblack_2813(896, 1128), 3);
    add_background_object(create_tbsolidblack_2813(768, 1128), 3);
    add_background_object(create_tbsolidblack_2813(1152, 1128), 3);
    add_background_object(create_tbsolidblack_2813(1024, 1128), 3);
    add_background_object(create_tbbluewall11_2916(768, 1384), 3);
    add_background_object(create_tbbluewall4_2908(768, 1448), 3);
    add_background_object(create_tbbluewall6_2909(832, 1384), 3);
    add_background_object(create_tbbluewall6_2909(896, 1384), 3);
    add_background_object(create_tbbluewall6_2909(960, 1384), 3);
    add_background_object(create_tbbluewall6_2909(1024, 1384), 3);
    add_background_object(create_tbbluewall6_2909(1088, 1384), 3);
    add_background_object(create_tbbluewall6_2909(1152, 1384), 3);
    add_background_object(create_tbbluewall4_2908(1088, 1960), 3);
    add_background_object(create_tbbluewall4_2908(1088, 1704), 3);
    add_background_object(create_tbbluewall4_2908(1088, 1640), 3);
    add_background_object(create_tbbluewall8_2910(1280, 1768), 3);
    add_background_object(create_tbbluewall8_2910(1280, 1832), 3);
    add_background_object(create_tbbluewall8_2910(1280, 1896), 3);
    add_background_object(create_tbbluewall7_2913(1280, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1344, 1576), 3);
    add_background_object(create_tbsolidblack_2813(1344, 1448), 3);
    add_background_object(create_tbbluewall8_2910(1280, 1512), 3);
    add_background_object(create_tbbluewall8_2910(1344, 1640), 3);
    add_background_object(create_tbbluewall8_2910(1280, 1448), 3);
    add_background_object(create_tbsolidblack_2813(1344, 1320), 3);
    add_background_object(create_tbsolidblack_2813(1280, 1256), 3);
    add_background_object(create_tbsolidblack_2813(1280, 1128), 3);
    add_background_object(create_tbsolidblack_2813(1472, 1576), 3);
    add_background_object(create_tbsolidblack_2813(1472, 1448), 3);
    add_background_object(create_tbsolidblack_2813(1472, 1320), 3);
    add_background_object(create_tbsolidblack_2813(1408, 1192), 3);
    add_background_object(create_tbbluewall6_2909(1216, 1384), 3);
    add_background_object(create_tbbluewall12_2917(1280, 1384), 3);
    add_background_object(create_tbbluewall3_2911(1088, 1576), 3);
    add_background_object(create_tblongrailing_2832(928, 1472), 3);
    add_background_object(create_tblongrailing_2832(992, 1472), 3);
    add_background_object(create_tblongrailing_2832(1120, 1472), 3);
    add_background_object(create_tblongrailing_2832(1056, 1472), 3);
    add_background_object(create_tbbluewall10_2915(1088, 2216), 3);
    add_background_object(create_tbbluewall14_2919(1216, 2216), 3);
    add_background_object(create_tbbluewall14_2919(1280, 2216), 3);
    add_background_object(create_tbbluewall7_2913(960, 2088), 3);
    add_background_object(create_tbbluewall9_2914(960, 2344), 3);
    add_background_object(create_tbbluewall13_2918(1024, 2344), 3);
    add_background_object(create_tbbluewall12_2917(1024, 2088), 3);
    add_background_object(create_tbinvertedloop2_2920(2496, 2472), 3);
    add_background_object(create_tbinvertedloop4_2905(2368, 2408), 3);
    add_background_object(create_tbbluetube2_2923(2368, 2344), 3);
    add_background_object(create_tbbluetube2_2923(2560, 2600), 3);
    add_background_object(create_tbinvertedloop2_2920(2304, 2216), 3);
    add_background_object(create_tbinvertedloop4_2905(2176, 2152), 3);
    add_background_object(create_tbinvertedloop2_2920(2112, 2024), 3);
    add_background_object(create_tbbluetube1_2921(2048, 2024), 3);
    add_background_object(create_tbbluetube1_2921(1984, 2024), 3);
    add_background_object(create_tbbluetube1_2921(1920, 2024), 3);
    add_background_object(create_tbbluetube1_2921(1856, 2024), 3);
    add_background_object(create_tbbluetube1_2921(1792, 2024), 3);
    add_background_object(create_tbbluetube1_2921(1728, 2024), 3);
    add_background_object(create_tbbluetube1_2921(1664, 2024), 3);
    add_background_object(create_tbbluetube1_2921(1600, 2024), 3);
    add_background_object(create_tbbluewall12_2917(1472, 1960), 3);
    add_background_object(create_tbbluewall11_2916(1536, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1832), 3);
    add_background_object(create_tbbluewall6_2909(1600, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1664, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1704), 3);
    add_background_object(create_tbbluewall7_2913(1472, 2024), 3);
    add_background_object(create_tbbluewall5_2912(1536, 2024), 3);
    add_background_object(create_tbsolidblack_2813(1728, 1832), 3);
    add_background_object(create_tbbluewall6_2909(1728, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1792, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1728, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1856, 1832), 3);
    add_background_object(create_tbbluewall6_2909(1856, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1920, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1856, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1984, 1832), 3);
    add_background_object(create_tbbluewall6_2909(1984, 1960), 3);
    add_background_object(create_tbbluewall6_2909(2048, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1984, 1704), 3);
    add_background_object(create_tbsolidblack_2813(2112, 1832), 3);
    add_background_object(create_tbbluewall6_2909(2112, 1960), 3);
    add_background_object(create_tbsolidblack_2813(2112, 1704), 3);
    add_background_object(create_tbbluewall12_2917(2176, 1960), 3);
    add_background_object(create_tbbluewall7_2913(2176, 2024), 3);
    add_background_object(create_tbbluewall12_2917(2240, 2024), 3);
    add_background_object(create_tbbluewall7_2913(2240, 2152), 3);
    add_background_object(create_tbbluewall12_2917(2304, 2152), 3);
    add_background_object(create_tbbluewall7_2913(2304, 2216), 3);
    add_background_object(create_tbbluewall8_2910(2240, 2088), 3);
    add_background_object(create_tbbluewall12_2917(2368, 2216), 3);
    add_background_object(create_tbbluewall7_2913(2368, 2280), 3);
    add_background_object(create_tbbluewall12_2917(2432, 2280), 3);
    add_background_object(create_tbbluewall7_2913(2432, 2408), 3);
    add_background_object(create_tbbluewall8_2910(2432, 2344), 3);
    add_background_object(create_tbbluewall12_2917(2496, 2408), 3);
    add_background_object(create_tbbluewall7_2913(2496, 2472), 3);
    add_background_object(create_tbbluewall12_2917(2560, 2472), 3);
    add_background_object(create_tbbluewall7_2913(2560, 2536), 3);
    add_background_object(create_tbbluewall12_2917(2624, 2536), 3);
    add_background_object(create_tbbluewall8_2910(2624, 2600), 3);
    add_background_object(create_tbbluetube2_2923(2560, 2664), 3);
    add_background_object(create_tbbluewall8_2910(2624, 2664), 3);
    add_background_object(create_tbbluetube2_2923(2560, 2728), 3);
    add_background_object(create_tbbluewall8_2910(2624, 2728), 3);
    add_background_object(create_tbbluetube2_2923(2560, 2792), 3);
    add_background_object(create_tbbluewall8_2910(2624, 2792), 3);
    add_background_object(create_tbsolidblack_2813(2240, 1896), 3);
    add_background_object(create_tbsolidblack_2813(2240, 1768), 3);
    add_background_object(create_tbsolidblack_2813(2304, 2024), 3);
    add_background_object(create_tbsolidblack_2813(2368, 1896), 3);
    add_background_object(create_tbsolidblack_2813(2368, 2088), 3);
    add_background_object(create_tbsolidblack_2813(2432, 2152), 3);
    add_background_object(create_tbsolidblack_2813(2432, 2024), 3);
    add_background_object(create_tbsolidblack_2813(2496, 2280), 3);
    add_background_object(create_tbsolidblack_2813(2560, 2152), 3);
    add_background_object(create_tbsolidblack_2813(2560, 2344), 3);
    add_background_object(create_tbsolidblack_2813(2624, 2408), 3);
    add_background_object(create_tbsolidblack_2813(2624, 2280), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2536), 3);
    add_background_object(create_tbsolidblack_2813(2752, 2408), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2664), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2792), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2536), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2664), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2792), 3);
    add_background_object(create_tbsolidblack_2813(2752, 2280), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2152), 3);
    add_background_object(create_tbsolidblack_2813(2560, 2024), 3);
    add_background_object(create_tbsolidblack_2813(2496, 1896), 3);
    add_background_object(create_tbsolidblack_2813(2368, 1768), 3);
    add_background_object(create_tbbluewall3_2911(1856, 3112), 3);
    add_background_object(create_tbbluewall4_2908(1728, 3240), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3304), 3);
    add_background_object(create_tbbluewall4_2908(1728, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3432), 3);
    add_background_object(create_tbbluewall4_2908(1664, 3432), 3);
    add_background_object(create_tbbluewall4_2908(1664, 3496), 3);
    add_background_object(create_tbbluewall5_2912(1728, 3368), 3);
    add_background_object(create_tbbluewall11_2916(1664, 3368), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3560), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3688), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3624), 3);
    add_background_object(create_tbbluewall10_2915(1664, 3560), 3);
    add_background_object(create_tbbluewall2_2907(1728, 3560), 3);
    add_background_object(create_tbbluewall2_2907(1792, 3560), 3);
    add_background_object(create_tbbluewall2_2907(1856, 3560), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3624), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3752), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3752), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3432), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3560), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3688), 3);
    add_background_object(create_tbbluewall2_2907(1920, 3560), 3);
    add_background_object(create_tbbluewall2_2907(1984, 3560), 3);
    add_background_object(create_tbsolidblack_2813(1920, 3624), 3);
    add_background_object(create_tbsolidblack_2813(1920, 3752), 3);
    add_background_object(create_tbbluewall2_2907(2048, 3560), 3);
    add_background_object(create_tbbluewall2_2907(2112, 3560), 3);
    add_background_object(create_tbsolidblack_2813(2048, 3624), 3);
    add_background_object(create_tbsolidblack_2813(2048, 3752), 3);
    add_background_object(create_tbbluewall2_2907(2176, 3560), 3);
    add_background_object(create_tbbluewall2_2907(2240, 3560), 3);
    add_background_object(create_tbsolidblack_2813(2176, 3624), 3);
    add_background_object(create_tbsolidblack_2813(2176, 3752), 3);
    add_background_object(create_tbbluewall8_2910(2048, 3304), 3);
    add_background_object(create_tbbluewall7_2913(2048, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2112, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2176, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2240, 3368), 3);
    add_background_object(create_tbbluewall2_2907(2304, 3560), 3);
    add_background_object(create_tbbluewall2_2907(2368, 3560), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3624), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3752), 3);
    add_background_object(create_tbbluewall6_2909(2304, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2368, 3368), 3);
    add_background_object(create_tbbluewall2_2907(2432, 3560), 3);
    add_background_object(create_tbbluewall2_2907(2496, 3560), 3);
    add_background_object(create_tbsolidblack_2813(2432, 3624), 3);
    add_background_object(create_tbsolidblack_2813(2432, 3752), 3);
    add_background_object(create_tbsolidblack_2813(2432, 3304), 3);
    add_background_object(create_tbbluewall6_2909(2432, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2496, 3368), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2920), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2920), 3);
    add_background_object(create_tbsolidblack_2813(2560, 3304), 3);
    add_background_object(create_tbsolidblack_2813(2688, 3304), 3);
    add_background_object(create_tbsolidblack_2813(2816, 3304), 3);
    add_background_object(create_tbbluewall6_2909(2560, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2624, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2688, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2752, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2816, 3368), 3);
    add_background_object(create_tbbluewall6_2909(2880, 3368), 3);
    add_background_object(create_tbsolidblack_2813(1280, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1280, 3432), 3);
    add_background_object(create_tbsolidblack_2813(1152, 3304), 3);
    add_background_object(create_tbwaterlightback2_2968(4736, 3144), 3);
    add_background_object(create_tbwaterlightback2_2968(4736, 3192), 3);
    add_background_object(create_tbwaterlightback2_2968(4736, 3240), 3);
    add_background_object(create_tbwaterlightback2_2968(4736, 3288), 3);
    add_background_object(create_tbwaterlightback2_2968(4736, 3336), 3);
    add_background_object(create_tbwaterlightback1_2969(4736, 3096), 3);
    add_background_object(create_tbwaterlightback3_2970(4736, 3384), 3);
    add_background_object(create_tbbluewall6_2909(2944, 3368), 3);
    add_background_object(create_tbbluewall6_2909(3008, 3368), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3240), 3);
    add_background_object(create_tbbluewall12_2917(3072, 3368), 3);
    add_background_object(create_tbbluewall8_2910(3072, 3432), 3);
    add_background_object(create_gimmickwaterturbineend_2971(3040, 3432), 3);
    add_background_object(create_gimmickwaterturbineend_2971(3040, 3496), 3);
    add_background_object(create_tbbluewall3_2911(2560, 3560), 3);
    add_background_object(create_tbbluewall4_2908(2560, 3624), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3240), 3);
    add_background_object(create_tbsolidblack_2813(3136, 3368), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3240), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3752), 3);
    add_background_object(create_tbsolidblack_2813(3264, 3368), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3752), 3);
    add_background_object(create_tbbluewall13_2918(2624, 2856), 3);
    add_background_object(create_tbbluewall9_2914(2560, 2856), 3);
    add_background_object(create_tbbluewall7_2913(2560, 2920), 3);
    add_background_object(create_tbbluewall12_2917(2624, 2920), 3);
    add_background_object(create_tbbluewall7_2913(2624, 2984), 3);
    add_background_object(create_tbbluewall12_2917(2688, 2984), 3);
    add_background_object(create_tbbluewall7_2913(2688, 3048), 3);
    add_background_object(create_tbbluewall2_2907(2496, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2560, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2624, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2688, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2752, 3240), 3);
    add_background_object(create_tbbluewall6_2909(2752, 3048), 3);
    add_background_object(create_tbbluewall2_2907(2816, 3240), 3);
    add_background_object(create_tbbluewall6_2909(2816, 3048), 3);
    add_background_object(create_tbbluewall2_2907(2880, 3240), 3);
    add_background_object(create_tbbluewall6_2909(2880, 3048), 3);
    add_background_object(create_gimmickwaterturbineend_2971(3232, 3176), 3);
    add_background_object(create_gimmickwaterturbineend_2971(3232, 3112), 3);
    add_background_object(create_tbbluewall2_2907(2944, 3240), 3);
    add_background_object(create_tbbluewall2_2907(3008, 3240), 3);
    add_background_object(create_tbbluewall2_2907(3072, 3240), 3);
    add_background_object(create_tbbluewall2_2907(3136, 3240), 3);
    add_background_object(create_tbbluewall2_2907(3200, 3240), 3);
    add_background_object(create_tbbluewall2_2907(3264, 3240), 3);
    add_background_object(create_tbbluewall6_2909(3328, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3392, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3456, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3520, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3584, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3648, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3712, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3776, 3112), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2984), 3);
    add_background_object(create_tbsolidblack_2813(3904, 3112), 3);
    add_background_object(create_tbsolidblack_2813(3968, 2984), 3);
    add_background_object(create_tbsolidblack_2813(4032, 3112), 3);
    add_background_object(create_tbsolidblack_2813(3904, 3240), 3);
    add_background_object(create_tbsolidblack_2813(4032, 3240), 3);
    add_background_object(create_tbsolidblack_2813(4032, 3624), 3);
    add_background_object(create_tbsolidblack_2813(4160, 3624), 3);
    add_background_object(create_tbbluewall12_2917(3840, 3112), 3);
    add_background_object(create_tbbluewall8_2910(3840, 3176), 3);
    add_background_object(create_tbbluewall8_2910(3840, 3240), 3);
    add_background_object(create_tbbluewall8_2910(3968, 3624), 3);
    add_background_object(create_tbbluetube4_2925(3264, 3176), 3);
    add_background_object(create_tbbluewall5_2912(2944, 3048), 3);
    add_background_object(create_tbbluewall4_2908(2944, 2984), 3);
    add_background_object(create_tbbluewall4_2908(2944, 2920), 3);
    add_background_object(create_tbbluewall7_2913(3264, 3112), 3);
    add_background_object(create_tbbluewall9_2914(3264, 3048), 3);
    add_background_object(create_tbbluewall2_2907(3328, 3048), 3);
    add_background_object(create_tbbluewall2_2907(3392, 3048), 3);
    add_background_object(create_tbbluewall2_2907(3456, 3048), 3);
    add_background_object(create_tbbluewall2_2907(3520, 3048), 3);
    add_background_object(create_tbbluewall2_2907(3584, 3048), 3);
    add_background_object(create_tbbluewall2_2907(3648, 3048), 3);
    add_background_object(create_tbbluewall2_2907(3712, 3048), 3);
    add_background_object(create_tbbluewall6_2909(3072, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3136, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3200, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3392, 2664), 3);
    add_background_object(create_tbbluewall6_2909(3520, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3264, 2600), 3);
    add_background_object(create_tbbluewall14_2919(3360, 2856), 3);
    add_background_object(create_tbbluewall13_2918(3776, 3048), 3);
    add_background_object(create_tbbluewall8_2910(3776, 2984), 3);
    add_background_object(create_tbbluewall14_2919(3616, 2856), 3);
    add_background_object(create_tbbluewall11_2916(3456, 2600), 3);
    add_background_object(create_tbbluewall5_2912(3456, 2664), 3);
    add_background_object(create_tbbluewall7_2913(3328, 2664), 3);
    add_background_object(create_tbbluewall12_2917(3328, 2600), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2408), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2344), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2344), 3);
    add_background_object(create_tbsolidblack_2813(2880, 2408), 3);
    add_background_object(create_tbsolidblack_2813(2880, 2280), 3);
    add_background_object(create_tbbluewall6_2909(3584, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3648, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3712, 2600), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3712, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3712, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3968, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3968, 2344), 3);
    add_background_object(create_tbbluewall9_2914(3776, 2920), 3);
    add_background_object(create_tbbluewall2_2907(3840, 2920), 3);
    add_background_object(create_tbsolidblack_2813(4096, 2984), 3);
    add_background_object(create_tbsolidblack_2813(4096, 2472), 3);
    add_background_object(create_tbsolidblack_2813(4096, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4224, 2472), 3);
    add_background_object(create_tbsolidblack_2813(4224, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3776, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3840, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3904, 2600), 3);
    add_background_object(create_tbbluewall6_2909(3968, 2600), 3);
    add_background_object(create_tbbluewall2_2907(3904, 2920), 3);
    add_background_object(create_tbbluewall2_2907(3968, 2920), 3);
    add_background_object(create_tbsolidblack_2813(4224, 2984), 3);
    add_background_object(create_tbsolidblack_2813(4160, 3112), 3);
    add_background_object(create_tbbluewall14_2919(3424, 2856), 3);
    add_background_object(create_tbbluewall14_2919(3488, 2856), 3);
    add_background_object(create_tbbluewall14_2919(3552, 2856), 3);
    add_background_object(create_tbbluewall10_2915(2560, 3688), 3);
    add_background_object(create_tbsolidblack_2813(2560, 3752), 3);
    add_background_object(create_tbsolidblack_2813(2688, 3752), 3);
    add_background_object(create_tbsolidblack_2813(2816, 3752), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3752), 3);
    add_background_object(create_tbbluewall2_2907(2624, 3688), 3);
    add_background_object(create_tbbluewall2_2907(2688, 3688), 3);
    add_background_object(create_tbbluewall2_2907(2752, 3688), 3);
    add_background_object(create_tbbluewall2_2907(2816, 3688), 3);
    add_background_object(create_tbbluewall2_2907(2880, 3688), 3);
    add_background_object(create_tbbluewall2_2907(2944, 3688), 3);
    add_background_object(create_tbbluewall7_2913(3072, 3496), 3);
    add_background_object(create_tbbluewall2_2907(3008, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3072, 3688), 3);
    add_background_object(create_gimmickwaterturbineend_2971(3936, 3560), 3);
    add_background_object(create_gimmickwaterturbineend_2971(3936, 3624), 3);
    add_background_object(create_tbbluewall6_2909(3136, 3496), 3);
    add_background_object(create_tbbluewall6_2909(3200, 3496), 3);
    add_background_object(create_tbbluewall6_2909(3264, 3496), 3);
    add_background_object(create_tbbluewall2_2907(3136, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3200, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3264, 3688), 3);
    add_background_object(create_tbsolidblack_2813(3328, 3752), 3);
    add_background_object(create_tbbluewall6_2909(3328, 3496), 3);
    add_background_object(create_tbbluewall6_2909(3392, 3496), 3);
    add_background_object(create_tbbluewall2_2907(3328, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3392, 3688), 3);
    add_background_object(create_tbsolidblack_2813(3456, 3752), 3);
    add_background_object(create_tbbluewall6_2909(3456, 3496), 3);
    add_background_object(create_tbbluewall2_2907(3456, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3520, 3688), 3);
    add_background_object(create_tbsolidblack_2813(3392, 3368), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3752), 3);
    add_background_object(create_tbbluewall2_2907(3584, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3648, 3688), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3752), 3);
    add_background_object(create_tbbluewall2_2907(3712, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3776, 3688), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3752), 3);
    add_background_object(create_tbbluewall2_2907(3840, 3688), 3);
    add_background_object(create_tbbluewall2_2907(3904, 3688), 3);
    add_background_object(create_tbbluewall13_2918(3968, 3688), 3);
    add_background_object(create_tbsolidblack_2813(3968, 3752), 3);
    add_background_object(create_tbsolidblack_2813(4096, 3752), 3);
    add_background_object(create_tbinvertedloop1_2906(3776, 3496), 3);
    add_background_object(create_tbbluewall3_2911(3328, 3240), 3);
    add_background_object(create_tbbluewall4_2908(3328, 3304), 3);
    add_background_object(create_tbbluewall10_2915(3328, 3368), 3);
    add_background_object(create_tbbluewall2_2907(3392, 3368), 3);
    add_background_object(create_tbbluewall2_2907(3456, 3368), 3);
    add_background_object(create_tbbluewall5_2912(3520, 3496), 3);
    add_background_object(create_tbbluewall4_2908(3520, 3432), 3);
    add_background_object(create_tbbluewall3_2911(3520, 3368), 3);
    add_background_object(create_tbbluewall7_2913(3840, 3304), 3);
    add_background_object(create_tbbluewall6_2909(3904, 3304), 3);
    add_background_object(create_tbbluewall6_2909(3968, 3304), 3);
    add_background_object(create_tbbluewall6_2909(4032, 3304), 3);
    add_background_object(create_tbbluewall6_2909(4096, 3304), 3);
    add_background_object(create_tbbluewall9_2914(3968, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4032, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4096, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4160, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4224, 3560), 3);
    add_background_object(create_tbsolidblack_2813(4224, 3752), 3);
    add_background_object(create_tbsolidblack_2813(4288, 3624), 3);
    add_background_object(create_tbbluetube3_2922(3904, 3496), 3);
    add_background_object(create_tbbluetube3_2922(3968, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4032, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4096, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4160, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4224, 3496), 3);
    add_background_object(create_gimmickwaterturbineend_2971(4896, 3432), 3);
    add_background_object(create_tbbluewall2_2907(4288, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4352, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4416, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4480, 3560), 3);
    add_background_object(create_tbbluetube3_2922(4288, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4352, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4416, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4480, 3496), 3);
    add_background_object(create_tbsolidblack_2813(4416, 3624), 3);
    add_background_object(create_tbsolidblack_2813(4352, 3752), 3);
    add_background_object(create_tbbluewall2_2907(4544, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4608, 3560), 3);
    add_background_object(create_tbbluetube3_2922(4544, 3496), 3);
    add_background_object(create_tbbluetube3_2922(4608, 3496), 3);
    add_background_object(create_tbsolidblack_2813(4544, 3624), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3752), 3);
    add_background_object(create_tbbluewall2_2907(4672, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4736, 3560), 3);
    add_background_object(create_tbsolidblack_2813(4672, 3624), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3752), 3);
    add_background_object(create_tbbluewall2_2907(4800, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4864, 3560), 3);
    add_background_object(create_tbsolidblack_2813(4800, 3624), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3752), 3);
    add_background_object(create_tbsolidblack_2813(4928, 3624), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3752), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3752), 3);
    add_background_object(create_tbsolidblack_2813(5056, 3624), 3);
    add_background_object(create_tbbluewall13_2918(4928, 3560), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3496), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3432), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3496), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3368), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3368), 3);
    add_background_object(create_tbinvertedloop3_2904(4736, 3432), 3);
    add_background_object(create_tbbluetube3_2922(4672, 3496), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3304), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3240), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3240), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3176), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3112), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3112), 3);
    add_background_object(create_tbbluetube2_2923(4800, 3368), 3);
    add_background_object(create_tbbluetube2_2923(4800, 3304), 3);
    add_background_object(create_tbbluetube2_2923(4800, 3240), 3);
    add_background_object(create_tbbluetube2_2923(4800, 3176), 3);
    add_background_object(create_tbsolidblack_2813(4160, 3240), 3);
    add_background_object(create_tbbluewall6_2909(4160, 3304), 3);
    add_background_object(create_tbbluewall6_2909(4224, 3304), 3);
    add_background_object(create_tbbluetube2_2923(4800, 3112), 3);
    add_background_object(create_tbinvertedloop1_2906(4800, 2984), 3);
    add_background_object(create_tbbluewall8_2910(4928, 3048), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2984), 3);
    add_background_object(create_tbsolidblack_2813(4288, 3112), 3);
    add_background_object(create_tbsolidblack_2813(4288, 3240), 3);
    add_background_object(create_tbsolidblack_2813(4416, 3112), 3);
    add_background_object(create_tbbluewall6_2909(4288, 3304), 3);
    add_background_object(create_tbbluewall6_2909(4352, 3304), 3);
    add_background_object(create_tbsolidblack_2813(4416, 3240), 3);
    add_background_object(create_tbbluewall6_2909(4416, 3304), 3);
    add_background_object(create_tbbluewall6_2909(4480, 3304), 3);
    add_background_object(create_tbbluewall5_2912(4544, 3304), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2984), 3);
    add_background_object(create_tbbluewall3_2911(4544, 3240), 3);
    add_background_object(create_tbbluewall10_2915(4480, 3240), 3);
    add_background_object(create_tbbluewall4_2908(4480, 3176), 3);
    add_background_object(create_tbbluewall4_2908(4480, 3112), 3);
    add_background_object(create_tbbluewall4_2908(4480, 3048), 3);
    add_background_object(create_tbbluewall4_2908(4480, 2984), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2856), 3);
    add_background_object(create_tbbluewall4_2908(4480, 2920), 3);
    add_background_object(create_tbbluewall4_2908(4480, 2856), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2728), 3);
    add_background_object(create_tbbluewall4_2908(4480, 2792), 3);
    add_background_object(create_tbbluewall4_2908(4480, 2728), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2600), 3);
    add_background_object(create_tbbluewall4_2908(4480, 2664), 3);
    add_background_object(create_tbbluewall14_2919(4608, 3240), 3);
    add_background_object(create_tbbluewall14_2919(4672, 2600), 3);
    add_background_object(create_tbinvertedloop2_2920(4736, 2600), 3);
    add_background_object(create_tbinvertedloop4_2905(4800, 2728), 3);
    add_background_object(create_tbbluewall9_2914(4928, 2984), 3);
    add_background_object(create_tbbluewall2_2907(4992, 2984), 3);
    add_background_object(create_tbbluewall13_2918(5184, 2984), 3);
    add_background_object(create_tbbluewall2_2907(5056, 2984), 3);
    add_background_object(create_tbbluewall2_2907(5120, 2984), 3);
    add_background_object(create_tbbluewall8_2910(5184, 2920), 3);
    add_background_object(create_tbbluewall9_2914(5184, 2856), 3);
    add_background_object(create_tbbluetube1_2921(4928, 2792), 3);
    add_background_object(create_tbbluewall14_2919(4992, 2792), 3);
    add_background_object(create_tbbluewall2_2907(5248, 2856), 3);
    add_background_object(create_tbbluewall2_2907(5376, 2920), 3);
    add_background_object(create_tbsolidblack_2813(5248, 2920), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3048), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2984), 3);
    add_background_object(create_tbbluewall2_2907(5440, 2920), 3);
    add_background_object(create_tbbluewall3_2911(4480, 2600), 3);
    add_background_object(create_tbbluewall2_2907(4416, 2600), 3);
    add_background_object(create_tbbluewall10_2915(4352, 2600), 3);
    add_background_object(create_tbbluewall4_2908(4352, 2536), 3);
    add_background_object(create_tbbluewall4_2908(4352, 2472), 3);
    add_background_object(create_tbbluewall4_2908(4352, 2408), 3);
    add_background_object(create_tbbluewall11_2916(4352, 2344), 3);
    add_background_object(create_tbbluewall3_2911(5312, 2856), 3);
    add_background_object(create_tbbluewall10_2915(5312, 2920), 3);
    add_background_object(create_tbbluewall6_2909(4416, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4480, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4224, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4224, 2088), 3);
    add_background_object(create_tbsolidblack_2813(4096, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4096, 2088), 3);
    add_background_object(create_tbsolidblack_2813(4480, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4480, 2088), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2088), 3);
    add_background_object(create_tbsolidblack_2813(4736, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4736, 2088), 3);
    add_background_object(create_tbsolidblack_2813(4608, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4608, 2088), 3);
    add_background_object(create_tbbluewall6_2909(4544, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4608, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4672, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4736, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4800, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3968, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2088), 3);
    add_background_object(create_tbsolidblack_2813(4864, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4864, 2088), 3);
    add_background_object(create_tbbluewall6_2909(4864, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4928, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4992, 2344), 3);
    add_background_object(create_tbbluewall6_2909(5056, 2344), 3);
    add_background_object(create_tbsolidblack_2813(5248, 2216), 3);
    add_background_object(create_tbsolidblack_2813(5248, 2088), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2216), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2088), 3);
    add_background_object(create_tbbluewall6_2909(5120, 2344), 3);
    add_background_object(create_tbbluewall6_2909(5184, 2344), 3);
    add_background_object(create_tbbluewall6_2909(5248, 2344), 3);
    add_background_object(create_tbbluewall6_2909(6208, 2536), 3);
    add_background_object(create_tbbluewall6_2909(6272, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6144, 2408), 3);
    add_background_object(create_tbbluewall6_2909(6336, 2536), 3);
    add_background_object(create_tbbluewall6_2909(6400, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6272, 2408), 3);
    add_background_object(create_tbbluewall6_2909(6464, 2536), 3);
    add_background_object(create_tbbluewall6_2909(6528, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6400, 2408), 3);
    add_background_object(create_tbbluewall6_2909(6592, 2536), 3);
    add_background_object(create_tbbluewall6_2909(6656, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6528, 2408), 3);
    add_background_object(create_tbbluewall6_2909(5632, 2600), 3);
    add_background_object(create_tbsolidblack_2813(5632, 2472), 3);
    add_background_object(create_tbbluewall6_2909(5824, 2536), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2472), 3);
    add_background_object(create_tbbluewall6_2909(5376, 2600), 3);
    add_background_object(create_tbbluewall6_2909(5440, 2600), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2472), 3);
    add_background_object(create_tbbluewall6_2909(5504, 2600), 3);
    add_background_object(create_tbbluewall6_2909(5568, 2600), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2472), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2344), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2344), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2216), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2216), 3);
    add_background_object(create_tbbluewall12_2917(5376, 2344), 3);
    add_background_object(create_tbbluewall8_2910(5376, 2408), 3);
    add_background_object(create_tbbluewall8_2910(5312, 2536), 3);
    add_background_object(create_tbbluewall7_2913(5312, 2600), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2088), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2088), 3);
    add_background_object(create_tbsolidblack_2813(6144, 2280), 3);
    add_background_object(create_tbsolidblack_2813(6272, 2280), 3);
    add_background_object(create_tbsolidblack_2813(6400, 2280), 3);
    add_background_object(create_tbsolidblack_2813(6528, 2280), 3);
    add_background_object(create_tbsolidblack_2813(5632, 2344), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2344), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3432), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3304), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3176), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3176), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3112), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3560), 3);
    add_background_object(create_tbbluewall9_2914(6784, 2792), 3);
    add_background_object(create_tbsolidblack_2813(6656, 2984), 3);
    add_background_object(create_tbsolidblack_2813(6912, 2984), 3);
    add_background_object(create_tbsolidblack_2813(6848, 2856), 3);
    add_background_object(create_tbbluewall2_2907(6976, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6848, 2792), 3);
    add_background_object(create_tbbluewall6_2909(6720, 2536), 3);
    add_background_object(create_tbbluewall6_2909(6784, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6656, 2408), 3);
    add_background_object(create_tbsolidblack_2813(6656, 2280), 3);
    add_background_object(create_tbbluewall6_2909(6848, 2536), 3);
    add_background_object(create_tbbluewall6_2909(6912, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6784, 2408), 3);
    add_background_object(create_tbsolidblack_2813(6784, 2280), 3);
    add_background_object(create_tbbluewall13_2918(6784, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6720, 2920), 3);
    add_background_object(create_tbconcrete_2965(6592, 2856), 3);
    add_background_object(create_tbbluewall2_2907(6656, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6592, 2920), 3);
    add_background_object(create_tbbluewall10_2915(6528, 2920), 3);
    add_background_object(create_tbbluewall13_2918(6464, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6400, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6336, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6272, 2920), 3);
    add_background_object(create_tbbluewall10_2915(6208, 2920), 3);
    add_background_object(create_tbbluewall4_2908(6208, 2856), 3);
    add_background_object(create_tbbluewall4_2908(6528, 2856), 3);
    add_background_object(create_tbbluewall8_2910(6464, 2856), 3);
    add_background_object(create_tbbluewall8_2910(6784, 2856), 3);
    add_background_object(create_tbconcrete_2965(6656, 2856), 3);
    add_background_object(create_tbconcrete_2965(6720, 2856), 3);
    add_background_object(create_tbconcrete_2965(6272, 2856), 3);
    add_background_object(create_tbconcrete_2965(6336, 2856), 3);
    add_background_object(create_tbconcrete_2965(6400, 2856), 3);
    add_background_object(create_tbbluewall8_2910(5824, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5760, 2536), 3);
    add_background_object(create_tbbluewall6_2909(5824, 2536), 3);
    add_background_object(create_tbbluewall11_2916(5696, 2536), 3);
    add_background_object(create_tbbluewall5_2912(5696, 2600), 3);
    add_background_object(create_tbbluewall14_2919(3200, 2856), 3);
    add_background_object(create_tbbluetube4_2925(3200, 2792), 3);
    add_background_object(create_tbbluetube4_2925(3200, 2728), 3);
    add_background_object(create_tbbluetube4_2925(3200, 2664), 3);
    add_background_object(create_tbbluewall11_2916(2944, 2600), 3);
    add_background_object(create_tbbluewall4_2908(2944, 2664), 3);
    add_background_object(create_tbbluewall4_2908(2944, 2728), 3);
    add_background_object(create_tbbluewall4_2908(2944, 2792), 3);
    add_background_object(create_tbbluewall6_2909(3008, 2600), 3);
    add_background_object(create_tbbluewall4_2908(2944, 2856), 3);
    add_background_object(create_tbbluewall12_2917(4288, 2600), 3);
    add_background_object(create_tbbluewall8_2910(4288, 2664), 3);
    add_background_object(create_tbbluewall8_2910(4288, 2728), 3);
    add_background_object(create_tbbluewall8_2910(4288, 2792), 3);
    add_background_object(create_tbbluewall8_2910(4288, 2856), 3);
    add_background_object(create_tbbluewall6_2909(4032, 2600), 3);
    add_background_object(create_tbbluewall6_2909(4096, 2600), 3);
    add_background_object(create_tbbluewall6_2909(4160, 2600), 3);
    add_background_object(create_tbbluetube4_2925(4032, 2792), 3);
    add_background_object(create_tbbluetube4_2925(4032, 2728), 3);
    add_background_object(create_tbbluewall6_2909(4224, 2600), 3);
    add_background_object(create_tbbluewall2_2907(4224, 2984), 3);
    add_background_object(create_tbbluewall2_2907(4160, 2984), 3);
    add_background_object(create_tbbluewall2_2907(4096, 2984), 3);
    add_background_object(create_tbbluewall13_2918(4288, 2984), 3);
    add_background_object(create_tbbluewall8_2910(4288, 2920), 3);
    add_background_object(create_tbbluewall3_2911(4032, 2920), 3);
    add_background_object(create_tbbluewall10_2915(4032, 2984), 3);
    add_background_object(create_tbconcrete_2965(4096, 2920), 3);
    add_background_object(create_tbconcrete_2965(4160, 2920), 3);
    add_background_object(create_tbconcrete_2965(4224, 2920), 3);
    add_background_object(create_tbbluetube1_2921(3008, 2856), 3);
    add_background_object(create_tbbluetube1_2921(3072, 2856), 3);
    add_background_object(create_tbbluetube1_2921(3136, 2856), 3);
    add_background_object(create_gimmickwaterturbineend_2971(4896, 3368), 3);
    add_background_object(create_gimmickwaterturbineend_2971(4896, 3496), 3);
    add_background_object(create_tbbluewall3_2911(5888, 2792), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2984), 3);
    add_background_object(create_tbbluewall9_2914(6144, 2792), 3);
    add_background_object(create_tbsolidblack_2813(6016, 2984), 3);
    add_background_object(create_tbbluewall6_2909(5888, 2536), 3);
    add_background_object(create_tbbluewall6_2909(5952, 2536), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2408), 3);
    add_background_object(create_tbbluewall6_2909(6016, 2536), 3);
    add_background_object(create_tbbluewall6_2909(6080, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6016, 2408), 3);
    add_background_object(create_tbbluewall6_2909(6144, 2536), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2280), 3);
    add_background_object(create_tbsolidblack_2813(6016, 2280), 3);
    add_background_object(create_tbbluewall13_2918(6144, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6080, 2920), 3);
    add_background_object(create_tbbluewall2_2907(6016, 2920), 3);
    add_background_object(create_tbbluewall2_2907(5952, 2920), 3);
    add_background_object(create_tbbluewall10_2915(5888, 2920), 3);
    add_background_object(create_tbbluewall4_2908(5888, 2856), 3);
    add_background_object(create_tbbluewall8_2910(6144, 2856), 3);
    add_background_object(create_tbconcrete_2965(5952, 2856), 3);
    add_background_object(create_tbconcrete_2965(6016, 2856), 3);
    add_background_object(create_tbconcrete_2965(6080, 2856), 3);
    add_background_object(create_tbsolidblack_2813(6784, 2984), 3);
    add_background_object(create_tbbluewall11_2916(1728, 3176), 3);
    add_background_object(create_tbbluewall6_2909(1792, 3176), 3);
    add_background_object(create_tbbluewall5_2912(1856, 3176), 3);
    add_background_object(create_tbbluewall2_2907(1600, 3112), 3);
    add_background_object(create_tbbluewall2_2907(1664, 3112), 3);
    add_background_object(create_tbbluewall9_2914(2048, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2368, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2304, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2240, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2176, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2112, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2432, 3240), 3);
    add_background_object(create_tbwaterlightback1_2969(1792, 3240), 3);
    add_background_object(create_tbwaterlightback3_2970(1792, 3384), 3);
    add_background_object(create_tbwaterlightback2_2968(1792, 3288), 3);
    add_background_object(create_tbwaterlightback2_2968(1792, 3336), 3);
    add_background_object(create_tbwaterlightback1_2969(1984, 3096), 3);
    add_background_object(create_tbwaterlightback3_2970(1984, 3384), 3);
    add_background_object(create_tbwaterlightback2_2968(1984, 3288), 3);
    add_background_object(create_tbwaterlightback2_2968(1984, 3336), 3);
    add_background_object(create_tbwaterlightback2_2968(1984, 3192), 3);
    add_background_object(create_tbwaterlightback2_2968(1984, 3240), 3);
    add_background_object(create_tbwaterlightback2_2968(1984, 3144), 3);
    add_background_object(create_tbladder_2761(5272, 2632), 3);
    add_background_object(create_tbladder_2761(5272, 2600), 3);
    add_background_object(create_tbladder_2761(5272, 2568), 3);
    add_background_object(create_tbladder_2761(5272, 2536), 3);
    add_background_object(create_tbladder_2761(5272, 2504), 3);
    add_background_object(create_tbladder_2761(5272, 2472), 3);
    add_background_object(create_tbbluewall6_2909(5312, 2344), 3);
    add_background_object(create_tbbluewall9_2914(5312, 2472), 3);
    add_background_object(create_tbbluewall13_2918(5376, 2472), 3);
    add_background_object(create_tbbluewall3_2911(6912, 2792), 3);
    add_background_object(create_tbbluewall10_2915(6912, 2920), 3);
    add_background_object(create_tbbluewall4_2908(6912, 2856), 3);
    add_background_object(create_tbbluewall2_2907(7168, 2920), 3);
    add_background_object(create_tbbluewall2_2907(7104, 2920), 3);
    add_background_object(create_tbbluewall2_2907(7040, 2920), 3);
    add_background_object(create_tbbluewall6_2909(6976, 2536), 3);
    add_background_object(create_tbbluewall6_2909(7040, 2536), 3);
    add_background_object(create_tbsolidblack_2813(6912, 2408), 3);
    add_background_object(create_tbsolidblack_2813(6912, 2280), 3);
    add_background_object(create_tbbluewall6_2909(7104, 2536), 3);
    add_background_object(create_tbsolidblack_2813(7040, 2408), 3);
    add_background_object(create_tbsolidblack_2813(7040, 2280), 3);
    add_background_object(create_tbsolidblack_2813(7040, 2984), 3);
    add_background_object(create_tbbluewall2_2907(7232, 2920), 3);
    add_background_object(create_tbsolidblack_2813(7168, 2984), 3);
    add_background_object(create_tbbluewall2_2907(7296, 2920), 3);
    add_background_object(create_tbbluewall2_2907(7360, 2920), 3);
    add_background_object(create_tbbluewall3_2911(7424, 2920), 3);
    add_background_object(create_tbsolidblack_2813(7296, 2984), 3);
    add_background_object(create_tbsolidblack_2813(7424, 2984), 3);
    add_background_object(create_tbsolidblack_2813(7552, 2984), 3);
    add_background_object(create_tbbluewall10_2915(7424, 2984), 3);
    add_background_object(create_tbbluewall2_2907(7488, 2984), 3);
    add_background_object(create_tbbluewall2_2907(7552, 2984), 3);
    add_background_object(create_tbbluewall13_2918(7616, 2984), 3);
    add_background_object(create_tbsolidblack_2813(5760, 3112), 3);
    add_background_object(create_tbsolidblack_2813(5632, 3112), 3);
    add_background_object(create_tbsolidblack_2813(5504, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6912, 3112), 3);
    add_background_object(create_tbsolidblack_2813(5888, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6016, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6784, 3112), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3112), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3112), 3);
    add_background_object(create_tbsolidblack_2813(7296, 3112), 3);
    add_background_object(create_tbsolidblack_2813(7424, 3112), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3112), 3);
    add_background_object(create_tbbluewall2_2907(7744, 2920), 3);
    add_background_object(create_tbbluewall2_2907(7680, 2920), 3);
    add_background_object(create_tbbluewall9_2914(7616, 2920), 3);
    add_background_object(create_tbsolidblack_2813(7168, 2408), 3);
    add_background_object(create_tbsolidblack_2813(7168, 2280), 3);
    add_background_object(create_tbsolidblack_2813(7296, 2408), 3);
    add_background_object(create_tbsolidblack_2813(7296, 2280), 3);
    add_background_object(create_tbbluewall6_2909(7360, 2472), 3);
    add_background_object(create_tbbluewall6_2909(7296, 2472), 3);
    add_background_object(create_tbbluewall6_2909(7232, 2472), 3);
    add_background_object(create_tbbluewall12_2917(7424, 2472), 3);
    add_background_object(create_tbbluewall11_2916(7168, 2472), 3);
    add_background_object(create_tbbluewall5_2912(7168, 2536), 3);
    add_background_object(create_tbbluewall7_2913(7424, 2536), 3);
    add_background_object(create_tbbluewall6_2909(7488, 2536), 3);
    add_background_object(create_tbbluewall6_2909(7552, 2536), 3);
    add_background_object(create_tbsolidblack_2813(7424, 2280), 3);
    add_background_object(create_tbbluewall6_2909(7680, 2664), 3);
    add_background_object(create_tbsolidblack_2813(7616, 2536), 3);
    add_background_object(create_tbsolidblack_2813(7552, 2408), 3);
    add_background_object(create_tbbluewall7_2913(7616, 2664), 3);
    add_background_object(create_tbbluewall12_2917(7616, 2536), 3);
    add_background_object(create_tbbluewall8_2910(7616, 2600), 3);
    add_background_object(create_tbsolidblack_2813(7680, 2408), 3);
    add_background_object(create_tbsolidblack_2813(7744, 2536), 3);
    add_background_object(create_tbbluewall6_2909(7744, 2664), 3);
    add_background_object(create_tbbluewall6_2909(7808, 2664), 3);
    add_background_object(create_tbbluewall3_2911(7872, 2920), 3);
    add_background_object(create_tbbluewall2_2907(7808, 2920), 3);
    add_background_object(create_tbsolidblack_2813(7808, 2408), 3);
    add_background_object(create_tbsolidblack_2813(7872, 2536), 3);
    add_background_object(create_tbbluewall6_2909(7872, 2664), 3);
    add_background_object(create_tbbluewall6_2909(7936, 2664), 3);
    add_background_object(create_tbbluewall4_2908(7872, 3048), 3);
    add_background_object(create_tbbluewall4_2908(7872, 3112), 3);
    add_background_object(create_tbbluewall4_2908(7872, 3176), 3);
    add_background_object(create_tbbluewall10_2915(7872, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8000, 3624), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3240), 3);
    add_background_object(create_tbsolidblack_2813(7424, 3240), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3304), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3304), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3368), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7424, 3368), 3);
    add_background_object(create_tbbluewall2_2907(8128, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8192, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8256, 3240), 3);
    add_background_object(create_tbsolidblack_2813(8064, 3304), 3);
    add_background_object(create_tbsolidblack_2813(8192, 3304), 3);
    add_background_object(create_tbbluewall2_2907(8320, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8384, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8448, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8512, 3240), 3);
    add_background_object(create_tbsolidblack_2813(8320, 3304), 3);
    add_background_object(create_tbsolidblack_2813(8448, 3304), 3);
    add_background_object(create_gimmickwaterturbineend_2971(9248, 2984), 3);
    add_background_object(create_gimmickwaterturbineend_2971(9248, 2920), 3);
    add_background_object(create_tbbluetube2_2923(9280, 2920), 3);
    add_background_object(create_tbbluetube2_2923(9280, 2984), 3);
    add_background_object(create_tbinvertedloop2_2920(9216, 2792), 3);
    add_background_object(create_tbinvertedloop4_2905(9088, 2728), 3);
    add_background_object(create_tbbluewall2_2907(8576, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8640, 3240), 3);
    add_background_object(create_tbsolidblack_2813(8576, 3304), 3);
    add_background_object(create_tbsolidblack_2813(8704, 3432), 3);
    add_background_object(create_tbsolidblack_2813(8704, 3560), 3);
    add_background_object(create_tbbluewall2_2907(8768, 3368), 3);
    add_background_object(create_tbsolidblack_2813(8832, 3560), 3);
    add_background_object(create_tbsolidblack_2813(8832, 3688), 3);
    add_background_object(create_tbbluewall2_2907(8896, 3496), 3);
    add_background_object(create_tbbluewall3_2911(8704, 3240), 3);
    add_background_object(create_tbbluewall10_2915(8704, 3368), 3);
    add_background_object(create_tbbluewall4_2908(8704, 3304), 3);
    add_background_object(create_tbsolidblack_2813(8960, 3560), 3);
    add_background_object(create_tbsolidblack_2813(8960, 3688), 3);
    add_background_object(create_tbbluewall2_2907(8960, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9024, 3496), 3);
    add_background_object(create_tbsolidblack_2813(9088, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9088, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9088, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9152, 3496), 3);
    add_background_object(create_tbsolidblack_2813(9216, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9216, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9216, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9280, 3496), 3);
    add_background_object(create_tbsolidblack_2813(8704, 3688), 3);
    add_background_object(create_tbbluewall3_2911(8832, 3368), 3);
    add_background_object(create_tbbluewall10_2915(8832, 3496), 3);
    add_background_object(create_tbbluewall4_2908(8832, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7936, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8000, 2536), 3);
    add_background_object(create_tbsolidblack_2813(8064, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8128, 2536), 3);
    add_background_object(create_tbsolidblack_2813(8192, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8256, 2536), 3);
    add_background_object(create_tbbluewall6_2909(8320, 2664), 3);
    add_background_object(create_tbsolidblack_2813(8320, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8384, 2536), 3);
    add_background_object(create_tbbluewall6_2909(8384, 2664), 3);
    add_background_object(create_tbsolidblack_2813(8448, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8512, 2536), 3);
    add_background_object(create_tbsolidblack_2813(8576, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8640, 2536), 3);
    add_background_object(create_tbsolidblack_2813(8704, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8768, 2536), 3);
    add_background_object(create_tbbluewall6_2909(8768, 2664), 3);
    add_background_object(create_tbbluewall6_2909(8832, 2664), 3);
    add_background_object(create_tbsolidblack_2813(8832, 2408), 3);
    add_background_object(create_tbsolidblack_2813(8896, 2536), 3);
    add_background_object(create_tbbluewall6_2909(8896, 2664), 3);
    add_background_object(create_tbbluewall6_2909(8960, 2664), 3);
    add_background_object(create_tbsolidblack_2813(8960, 2408), 3);
    add_background_object(create_tbsolidblack_2813(9024, 2536), 3);
    add_background_object(create_tbbluewall6_2909(9024, 2664), 3);
    add_background_object(create_tbbluewall6_2909(9088, 2664), 3);
    add_background_object(create_tbbluetube2_2923(9280, 3048), 3);
    add_background_object(create_tbsolidblack_2813(9344, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9344, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9344, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9408, 3496), 3);
    add_background_object(create_tbsolidblack_2813(9472, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9472, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9472, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9536, 3496), 3);
    add_background_object(create_tbbluewall6_2909(8640, 2600), 3);
    add_background_object(create_tbbluewall6_2909(8576, 2600), 3);
    add_background_object(create_tbbluewall6_2909(8512, 2600), 3);
    add_background_object(create_tbbluewall11_2916(8448, 2600), 3);
    add_background_object(create_tbbluewall12_2917(8704, 2600), 3);
    add_background_object(create_tbbluewall5_2912(8448, 2664), 3);
    add_background_object(create_tbbluewall7_2913(8704, 2664), 3);
    add_background_object(create_tbbluewall6_2909(8192, 2600), 3);
    add_background_object(create_tbbluewall6_2909(8128, 2600), 3);
    add_background_object(create_tbbluewall6_2909(8064, 2600), 3);
    add_background_object(create_tbbluewall11_2916(8000, 2600), 3);
    add_background_object(create_tbbluewall12_2917(8256, 2600), 3);
    add_background_object(create_tbbluewall5_2912(8000, 2664), 3);
    add_background_object(create_tbbluewall7_2913(8256, 2664), 3);
    add_background_object(create_gimmickwaterturbineend_2971(10208, 3432), 3);
    add_background_object(create_gimmickwaterturbineend_2971(10208, 3368), 3);
    add_background_object(create_tbsolidblack_2813(9600, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9600, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9600, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9664, 3496), 3);
    add_background_object(create_tbsolidblack_2813(9728, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9728, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9728, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9792, 3496), 3);
    add_background_object(create_tbsolidblack_2813(9856, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9856, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9856, 3496), 3);
    add_background_object(create_tbbluewall2_2907(9920, 3496), 3);
    add_background_object(create_tbsolidblack_2813(9984, 3560), 3);
    add_background_object(create_tbsolidblack_2813(9984, 3688), 3);
    add_background_object(create_tbbluewall2_2907(9984, 3496), 3);
    add_background_object(create_tbbluewall2_2907(10048, 3496), 3);
    add_background_object(create_tbsolidblack_2813(10112, 3560), 3);
    add_background_object(create_tbsolidblack_2813(10112, 3688), 3);
    add_background_object(create_tbbluewall2_2907(10112, 3496), 3);
    add_background_object(create_tbbluewall2_2907(10176, 3496), 3);
    add_background_object(create_tbsolidblack_2813(10240, 3560), 3);
    add_background_object(create_tbsolidblack_2813(10240, 3688), 3);
    add_background_object(create_tbsolidblack_2813(10368, 3560), 3);
    add_background_object(create_tbsolidblack_2813(10368, 3688), 3);
    add_background_object(create_tbsolidblack_2813(10304, 3304), 3);
    add_background_object(create_tbsolidblack_2813(10304, 3432), 3);
    add_background_object(create_tbbluewall13_2918(10240, 3496), 3);
    add_background_object(create_tbsolidblack_2813(10432, 3304), 3);
    add_background_object(create_tbsolidblack_2813(10432, 3432), 3);
    add_background_object(create_tbbluewall8_2910(10240, 3432), 3);
    add_background_object(create_tbbluewall8_2910(10240, 3368), 3);
    add_background_object(create_tbbluewall12_2917(10240, 3304), 3);
    add_background_object(create_tbsolidblack_2813(10304, 3176), 3);
    add_background_object(create_tbbluewall8_2910(10240, 3176), 3);
    add_background_object(create_tbsolidblack_2813(10304, 3048), 3);
    add_background_object(create_tbbluewall8_2910(10240, 3112), 3);
    add_background_object(create_tbbluewall8_2910(10240, 3048), 3);
    add_background_object(create_tbbluetube4_2925(10112, 3368), 3);
    add_background_object(create_tbbluetube4_2925(10112, 3176), 3);
    add_background_object(create_tbbluetube4_2925(10112, 3112), 3);
    add_background_object(create_tbbluetube4_2925(10112, 3048), 3);
    add_background_object(create_tbsolidblack_2813(10304, 2920), 3);
    add_background_object(create_tbbluewall8_2910(10240, 2984), 3);
    add_background_object(create_tbbluewall8_2910(10240, 2920), 3);
    add_background_object(create_tbbluetube4_2925(10112, 2984), 3);
    add_background_object(create_tbbluetube4_2925(10112, 2920), 3);
    add_background_object(create_tbbluetube1_2921(9600, 3112), 3);
    add_background_object(create_tbbluetube1_2921(9664, 3112), 3);
    add_background_object(create_tbbluetube1_2921(9728, 3112), 3);
    add_background_object(create_tbbluetube1_2921(9792, 3112), 3);
    add_background_object(create_tbbluetube4_2925(9920, 2984), 3);
    add_background_object(create_tbbluetube4_2925(9920, 2920), 3);
    add_background_object(create_tbinvertedloop1_2906(10112, 2728), 3);
    add_background_object(create_tbbluewall9_2914(10240, 2728), 3);
    add_background_object(create_tbbluetube4_2925(10112, 2856), 3);
    add_background_object(create_tbbluewall2_2907(10304, 2728), 3);
    add_background_object(create_tbbluewall2_2907(10368, 2728), 3);
    add_background_object(create_tbbluewall2_2907(10432, 2728), 3);
    add_background_object(create_tbbluetube4_2925(9920, 2856), 3);
    add_background_object(create_tbbluetube4_2925(9920, 2792), 3);
    add_background_object(create_tbbluetube1_2921(10048, 2600), 3);
    add_background_object(create_tbbluetube1_2921(10112, 2600), 3);
    add_background_object(create_tbbluetube4_2925(9920, 2728), 3);
    add_background_object(create_tbbluewall3_2911(10496, 2728), 3);
    add_background_object(create_tbbluewall10_2915(10496, 2792), 3);
    add_background_object(create_tbbluewall2_2907(10560, 2792), 3);
    add_background_object(create_tbbluewall2_2907(10624, 2792), 3);
    add_background_object(create_tbsolidblack_2813(10496, 2856), 3);
    add_background_object(create_tbsolidblack_2813(10496, 2984), 3);
    add_background_object(create_tbsolidblack_2813(10624, 2856), 3);
    add_background_object(create_tbsolidblack_2813(10624, 2984), 3);
    add_background_object(create_tbbluewall2_2907(10688, 2792), 3);
    add_background_object(create_tbbluewall2_2907(10752, 2792), 3);
    add_background_object(create_tbsolidblack_2813(10752, 2856), 3);
    add_background_object(create_tbsolidblack_2813(10752, 2984), 3);
    add_background_object(create_tbbluewall2_2907(10816, 2792), 3);
    add_background_object(create_tbsolidblack_2813(10880, 2856), 3);
    add_background_object(create_tbsolidblack_2813(10880, 2984), 3);
    add_background_object(create_tbbluewall13_2918(10880, 2792), 3);
    add_background_object(create_tbbluewall8_2910(10880, 2728), 3);
    add_background_object(create_tbbluewall9_2914(10880, 2664), 3);
    add_background_object(create_tbbluewall3_2911(10944, 2664), 3);
    add_background_object(create_tbbluewall10_2915(10944, 2728), 3);
    add_background_object(create_tbbluewall2_2907(11008, 2728), 3);
    add_background_object(create_tbbluewall2_2907(11072, 2728), 3);
    add_background_object(create_tbsolidblack_2813(11008, 2792), 3);
    add_background_object(create_tbsolidblack_2813(11008, 2920), 3);
    add_background_object(create_tbsolidblack_2813(11136, 2792), 3);
    add_background_object(create_tbsolidblack_2813(11136, 2920), 3);
    add_background_object(create_tbbluewall2_2907(11136, 2728), 3);
    add_background_object(create_tbbluewall2_2907(11200, 2728), 3);
    add_background_object(create_tbsolidblack_2813(11264, 2792), 3);
    add_background_object(create_tbsolidblack_2813(11264, 2920), 3);
    add_background_object(create_tbbluewall2_2907(11264, 2728), 3);
    add_background_object(create_tbbluewall13_2918(11328, 2728), 3);
    add_background_object(create_tbbluewall8_2910(11328, 2664), 3);
    add_background_object(create_tbbluewall9_2914(11328, 2600), 3);
    add_background_object(create_tbsolidblack_2813(9088, 2408), 3);
    add_background_object(create_tbsolidblack_2813(9152, 2536), 3);
    add_background_object(create_tbbluewall6_2909(9152, 2664), 3);
    add_background_object(create_tbbluewall6_2909(9216, 2664), 3);
    add_background_object(create_tbsolidblack_2813(9216, 2408), 3);
    add_background_object(create_tbsolidblack_2813(9280, 2536), 3);
    add_background_object(create_tbbluewall6_2909(9280, 2664), 3);
    add_background_object(create_tbbluewall6_2909(9344, 2664), 3);
    add_background_object(create_tbsolidblack_2813(9344, 2408), 3);
    add_background_object(create_tbsolidblack_2813(9408, 2536), 3);
    add_background_object(create_tbsolidblack_2813(9472, 2408), 3);
    add_background_object(create_tbsolidblack_2813(9536, 2536), 3);
    add_background_object(create_tbbluewall6_2909(9536, 2664), 3);
    add_background_object(create_tbbluewall6_2909(9600, 2664), 3);
    add_background_object(create_tbbluewall5_2912(9664, 2664), 3);
    add_background_object(create_tbbluewall4_2908(9664, 2600), 3);
    add_background_object(create_tbbluewall4_2908(9664, 2536), 3);
    add_background_object(create_tbbluewall4_2908(9664, 2472), 3);
    add_background_object(create_tbbluewall11_2916(9664, 2408), 3);
    add_background_object(create_tbsolidblack_2813(9600, 2280), 3);
    add_background_object(create_tbsolidblack_2813(9472, 2280), 3);
    add_background_object(create_tbsolidblack_2813(9344, 2280), 3);
    add_background_object(create_tbsolidblack_2813(9728, 2280), 3);
    add_background_object(create_tbbluewall6_2909(9728, 2408), 3);
    add_background_object(create_tbbluewall6_2909(9792, 2408), 3);
    add_background_object(create_tbsolidblack_2813(9856, 2280), 3);
    add_background_object(create_tbbluewall6_2909(9856, 2408), 3);
    add_background_object(create_tbbluewall6_2909(9920, 2408), 3);
    add_background_object(create_tbbluewall6_2909(9984, 2408), 3);
    add_background_object(create_tbsolidblack_2813(10496, 2024), 3);
    add_background_object(create_tbbluewall6_2909(10240, 2408), 3);
    add_background_object(create_tbbluewall6_2909(10368, 2152), 3);
    add_background_object(create_tbbluewall6_2909(10560, 2408), 3);
    add_background_object(create_tbsolidblack_2813(10624, 2280), 3);
    add_background_object(create_tbbluewall6_2909(10624, 2408), 3);
    add_background_object(create_tbbluewall6_2909(10688, 2408), 3);
    add_background_object(create_tbsolidblack_2813(10752, 2280), 3);
    add_background_object(create_tbbluewall6_2909(10752, 2408), 3);
    add_background_object(create_tbbluewall6_2909(11136, 2408), 3);
    add_background_object(create_tbbluewall6_2909(11200, 2408), 3);
    add_background_object(create_tbbluewall6_2909(11264, 2408), 3);
    add_background_object(create_tbbluewall6_2909(11328, 2408), 3);
    add_background_object(create_tbsolidblack_2813(11392, 2280), 3);
    add_background_object(create_tbbluewall6_2909(11392, 2408), 3);
    add_background_object(create_tbbluewall6_2909(11456, 2408), 3);
    add_background_object(create_tbsolidblack_2813(11520, 2280), 3);
    add_background_object(create_tbbluewall6_2909(11520, 2408), 3);
    add_background_object(create_tbbluewall6_2909(11584, 2408), 3);
    add_background_object(create_tbbluewall3_2911(11392, 2600), 3);
    add_background_object(create_tbbluewall4_2908(11392, 2664), 3);
    add_background_object(create_tbbluewall10_2915(11392, 2728), 3);
    add_background_object(create_tbsolidblack_2813(11392, 2792), 3);
    add_background_object(create_tbbluewall2_2907(11456, 2728), 3);
    add_background_object(create_tbbluewall2_2907(11520, 2728), 3);
    add_background_object(create_tbbluewall2_2907(11584, 2728), 3);
    add_background_object(create_tbsolidblack_2813(11520, 2792), 3);
    add_background_object(create_tbsolidblack_2813(11648, 2280), 3);
    add_background_object(create_tbbluewall6_2909(11648, 2408), 3);
    add_background_object(create_tbbluewall2_2907(11648, 2728), 3);
    add_background_object(create_tbbluewall2_2907(11712, 2728), 3);
    add_background_object(create_tbsolidblack_2813(11648, 2792), 3);
    add_background_object(create_tbsolidblack_2813(11392, 2920), 3);
    add_background_object(create_tbsolidblack_2813(11520, 2920), 3);
    add_background_object(create_tbsolidblack_2813(11648, 2920), 3);
    add_background_object(create_tbbluetube1_2921(10176, 2600), 3);
    add_background_object(create_tbbluewall14_2919(832, 2216), 3);
    add_background_object(create_tbbluewall14_2919(896, 2216), 3);
    add_background_object(create_tbbluewall14_2919(10240, 2600), 3);
    add_background_object(create_tbbluewall3_2911(384, 2280), 3);
    add_background_object(create_tbbluewall2_2907(192, 2280), 3);
    add_background_object(create_tbbluewall2_2907(128, 2280), 3);
    add_background_object(create_tbbluewall2_2907(320, 2280), 3);
    add_background_object(create_tbbluewall2_2907(256, 2280), 3);
    add_background_object(create_tbbluewall10_2915(64, 2280), 3);
    add_background_object(create_tbbluewall4_2908(64, 2216), 3);
    add_background_object(create_tbbluewall14_2919(192, 2216), 3);
    add_background_object(create_tbbluewall14_2919(256, 2216), 3);
    add_background_object(create_tbbluewall14_2919(320, 2216), 3);
    add_background_object(create_tbbluewall14_2919(384, 2216), 3);
    add_background_object(create_tbbluewall14_2919(128, 2216), 3);
    add_background_object(create_tbbluewall7_2913(960, 1768), 3);
    add_background_object(create_tbbluewall5_2912(1088, 1768), 3);
    add_background_object(create_tbbluewall9_2914(960, 1896), 3);
    add_background_object(create_tbbluewall3_2911(1088, 1896), 3);
    add_background_object(create_tbbluewall2_2907(1024, 1896), 3);
    add_background_object(create_tbbluewall6_2909(1024, 1768), 3);
    add_background_object(create_tbbluetube3_2922(960, 1832), 3);
    add_background_object(create_tbbluetube3_2922(1024, 1832), 3);
    add_background_object(create_tbbluetube3_2922(1088, 1832), 3);
    add_background_object(create_tbbluewall5_2912(768, 1576), 3);
    add_background_object(create_tbbluewall7_2913(1280, 1576), 3);
    add_background_object(create_tbbluewall12_2917(1344, 1576), 3);
    add_background_object(create_tbbluewall11_2916(704, 1576), 3);
    add_background_object(create_tbbluewall3_2911(768, 1704), 3);
    add_background_object(create_tbbluewall9_2914(1280, 1704), 3);
    add_background_object(create_tbbluewall10_2915(704, 1704), 3);
    add_background_object(create_tbbluewall13_2918(1344, 1704), 3);
    add_background_object(create_tbbluetube3_2922(768, 1640), 3);
    add_background_object(create_tbbluetube3_2922(1280, 1640), 3);
    add_background_object(create_tbbluetube3_2922(6976, 2792), 3);
    add_background_object(create_tbbluetube3_2922(6976, 2856), 3);
    add_background_object(create_tbbluewall11_2916(10496, 2408), 3);
    add_background_object(create_tbbluewall12_2917(10560, 2152), 3);
    add_background_object(create_tbbluewall4_2908(10496, 2472), 3);
    add_background_object(create_tbbluewall8_2910(10560, 2216), 3);
    add_background_object(create_tbbluewall5_2912(10496, 2536), 3);
    add_background_object(create_tbbluewall7_2913(10432, 2536), 3);
    add_background_object(create_tbsolidblack_2813(10624, 2024), 3);
    add_background_object(create_tbsolidblack_2813(10624, 2152), 3);
    add_background_object(create_tbsolidblack_2813(10240, 2024), 3);
    add_background_object(create_tbsolidblack_2813(10368, 2024), 3);
    add_background_object(create_tbbluewall8_2910(10560, 2280), 3);
    add_background_object(create_tbbluewall8_2910(10432, 2408), 3);
    add_background_object(create_tbbluewall8_2910(10432, 2472), 3);
    add_background_object(create_tbsolidblack_2813(9984, 2024), 3);
    add_background_object(create_tbsolidblack_2813(10112, 2024), 3);
    add_background_object(create_tbsolidblack_2813(10496, 1896), 3);
    add_background_object(create_tbsolidblack_2813(10624, 1896), 3);
    add_background_object(create_tbsolidblack_2813(10240, 1896), 3);
    add_background_object(create_tbsolidblack_2813(10368, 1896), 3);
    add_background_object(create_tbsolidblack_2813(9984, 1896), 3);
    add_background_object(create_tbsolidblack_2813(10112, 1896), 3);
    add_background_object(create_tbbluewall5_2912(10304, 2408), 3);
    add_background_object(create_tbbluewall6_2909(10304, 2152), 3);
    add_background_object(create_tbbluewall11_2916(9984, 2152), 3);
    add_background_object(create_tbbluewall4_2908(9984, 2216), 3);
    add_background_object(create_tbbluewall4_2908(9984, 2280), 3);
    add_background_object(create_tbbluewall10_2915(9984, 2344), 3);
    add_background_object(create_tbbluewall3_2911(10304, 2344), 3);
    add_background_object(create_tbladder_2761(10392, 2344), 3);
    add_background_object(create_tbladder_2761(10392, 2376), 3);
    add_background_object(create_tbladder_2761(10392, 2408), 3);
    add_background_object(create_tbladder_2761(10392, 2440), 3);
    add_background_object(create_tbladder_2761(10392, 2472), 3);
    add_background_object(create_tbladder_2761(10392, 2504), 3);
    add_background_object(create_tbladder_2761(10392, 2536), 3);
    add_background_object(create_tbladder_2761(10392, 2568), 3);
    add_background_object(create_tbladder_2761(10392, 2600), 3);
    add_background_object(create_tbsolidblack_2813(9728, 2024), 3);
    add_background_object(create_tbsolidblack_2813(9856, 2024), 3);
    add_background_object(create_tbsolidblack_2813(9728, 1896), 3);
    add_background_object(create_tbsolidblack_2813(9856, 1896), 3);
    add_background_object(create_tbsolidblack_2813(9728, 2152), 3);
    add_background_object(create_tbsolidblack_2813(9856, 2152), 3);
    add_background_object(create_tbbluewall6_2909(10240, 2152), 3);
    add_background_object(create_tbbluewall6_2909(10176, 2152), 3);
    add_background_object(create_tbbluewall6_2909(10112, 2152), 3);
    add_background_object(create_tbbluewall6_2909(10048, 2152), 3);
    add_background_object(create_tbbluewall2_2907(10240, 2344), 3);
    add_background_object(create_tbbluewall9_2914(10176, 2344), 3);
    add_background_object(create_tbbluewall7_2913(10176, 2408), 3);
    add_background_object(create_tbbluewall5_2912(10048, 2408), 3);
    add_background_object(create_tbbluewall3_2911(10048, 2344), 3);
    add_background_object(create_tbbluewall6_2909(10496, 2152), 3);
    add_background_object(create_tbbluewall6_2909(10432, 2152), 3);
    add_background_object(create_tbbluewall2_2907(10496, 2344), 3);
    add_background_object(create_tbbluewall9_2914(10432, 2344), 3);
    add_background_object(create_tbbluewall13_2918(10560, 2344), 3);
    add_background_object(create_tbbluewall5_2912(10816, 2408), 3);
    add_background_object(create_tbbluewall4_2908(10816, 2344), 3);
    add_background_object(create_tbbluewall4_2908(10816, 2280), 3);
    add_background_object(create_tbsolidblack_2813(10752, 2152), 3);
    add_background_object(create_tbbluewall4_2908(10816, 2216), 3);
    add_background_object(create_tbbluewall4_2908(10816, 2152), 3);
    add_background_object(create_tbbluewall7_2913(11072, 2408), 3);
    add_background_object(create_tbbluewall9_2914(11072, 2216), 3);
    add_background_object(create_tbbluewall2_2907(11136, 2216), 3);
    add_background_object(create_tbbluewall2_2907(11200, 2216), 3);
    add_background_object(create_tbbluewall2_2907(11264, 2216), 3);
    add_background_object(create_tbbluewall1_2891(11072, 2024), 3);
    add_background_object(create_tbbluewall1_2891(11200, 2024), 3);
    add_background_object(create_tbsolidblack_2813(10752, 2024), 3);
    add_background_object(create_tbbluewall4_2908(10816, 2088), 3);
    add_background_object(create_tbbluewall4_2908(10816, 2024), 3);
    add_background_object(create_tbsolidblack_2813(10624, 1768), 3);
    add_background_object(create_tbsolidblack_2813(10752, 1896), 3);
    add_background_object(create_tbsolidblack_2813(10752, 1768), 3);
    add_background_object(create_tbsolidblack_2813(10880, 1832), 3);
    add_background_object(create_tbsolidblack_2813(10880, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11008, 1832), 3);
    add_background_object(create_tbsolidblack_2813(11008, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11136, 1832), 3);
    add_background_object(create_tbsolidblack_2813(11136, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11264, 1832), 3);
    add_background_object(create_tbsolidblack_2813(11264, 1704), 3);
    add_background_object(create_tbbluewall11_2916(10816, 1960), 3);
    add_background_object(create_tbbluewall6_2909(10880, 1960), 3);
    add_background_object(create_tbbluewall6_2909(10944, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11008, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11072, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11136, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11200, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11264, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11328, 1960), 3);
    add_background_object(create_tbsolidblack_2813(11392, 1832), 3);
    add_background_object(create_tbsolidblack_2813(11392, 1704), 3);
    add_background_object(create_tbbluewall6_2909(11392, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11456, 1960), 3);
    add_background_object(create_tbbluewall2_2907(11328, 2216), 3);
    add_background_object(create_tbbluewall2_2907(11456, 2216), 3);
    add_background_object(create_tbbluewall2_2907(11520, 2216), 3);
    add_background_object(create_tbbluewall2_2907(11584, 2216), 3);
    add_background_object(create_tbsolidblack_2813(11520, 1832), 3);
    add_background_object(create_tbsolidblack_2813(11520, 1704), 3);
    add_background_object(create_tbbluewall6_2909(11520, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11584, 1960), 3);
    add_background_object(create_tbbluewall2_2907(11392, 2216), 3);
    add_background_object(create_tbsolidblack_2813(11136, 2280), 3);
    add_background_object(create_tbsolidblack_2813(11264, 2280), 3);
    add_background_object(create_tbbluewall8_2910(11072, 2280), 3);
    add_background_object(create_tbbluewall8_2910(11072, 2344), 3);
    add_background_object(create_tbbluewall14_2919(10880, 2184), 3);
    add_background_object(create_tbladder_2761(10944, 2184), 3);
    add_background_object(create_tbladder_2761(10944, 2216), 3);
    add_background_object(create_tbladder_2761(10944, 2248), 3);
    add_background_object(create_tbladder_2761(10944, 2280), 3);
    add_background_object(create_tbladder_2761(10944, 2312), 3);
    add_background_object(create_tbladder_2761(10944, 2344), 3);
    add_background_object(create_tbladder_2761(10944, 2376), 3);
    add_background_object(create_tbladder_2761(10944, 2408), 3);
    add_background_object(create_tbladder_2761(10944, 2440), 3);
    add_background_object(create_tbladder_2761(10944, 2472), 3);
    add_background_object(create_tbbluewall7_2913(10112, 3304), 3);
    add_background_object(create_tbbluewall9_2914(10112, 3240), 3);
    add_background_object(create_tbbluewall13_2918(10240, 3240), 3);
    add_background_object(create_tbbluewall12_2917(10240, 2856), 3);
    add_background_object(create_tbbluewall7_2913(10176, 2856), 3);
    add_background_object(create_tbsolidblack_2813(10432, 3048), 3);
    add_background_object(create_tbsolidblack_2813(10432, 2920), 3);
    add_background_object(create_tbsolidblack_2813(10432, 3176), 3);
    add_background_object(create_tbbluewall13_2918(10240, 2792), 3);
    add_background_object(create_tbbluewall9_2914(10176, 2792), 3);
    add_background_object(create_tbbluewall2_2907(10176, 3240), 3);
    add_background_object(create_tbbluewall6_2909(10176, 3304), 3);
    add_background_object(create_tbbluewall3_2911(11776, 2728), 3);
    add_background_object(create_tbbluewall4_2908(11776, 2792), 3);
    add_background_object(create_tbsolidblack_2813(11776, 2984), 3);
    add_background_object(create_tbsolidblack_2813(11904, 2984), 3);
    add_background_object(create_tbsolidblack_2813(12032, 2984), 3);
    add_background_object(create_tbbluewall10_2915(11776, 2920), 3);
    add_background_object(create_tbbluewall2_2907(11840, 2920), 3);
    add_background_object(create_tbbluewall2_2907(11904, 2920), 3);
    add_background_object(create_tbbluewall2_2907(11968, 2920), 3);
    add_background_object(create_tbbluewall2_2907(12032, 2920), 3);
    add_background_object(create_tbbluewall2_2907(12096, 2920), 3);
    add_background_object(create_tbsolidblack_2813(11648, 3048), 3);
    add_background_object(create_tbbluewall4_2908(11776, 2856), 3);
    add_background_object(create_tbbluetube2_2923(11840, 2856), 3);
    add_background_object(create_tbbluetube2_2923(11904, 2856), 3);
    add_background_object(create_tbbluetube2_2923(11968, 2856), 3);
    add_background_object(create_tbbluetube2_2923(12032, 2856), 3);
    add_background_object(create_tbbluetube2_2923(12096, 2856), 3);
    add_background_object(create_tbbluewall9_2914(11648, 2152), 3);
    add_background_object(create_tbbluewall3_2911(11712, 2152), 3);
    add_background_object(create_tbbluewall13_2918(11648, 2216), 3);
    add_background_object(create_tbbluewall10_2915(11712, 2216), 3);
    add_background_object(create_tbsolidblack_2813(11648, 1832), 3);
    add_background_object(create_tbsolidblack_2813(11648, 1704), 3);
    add_background_object(create_tbbluewall6_2909(11648, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11712, 1960), 3);
    add_background_object(create_tbsolidblack_2813(11776, 1832), 3);
    add_background_object(create_tbsolidblack_2813(11776, 1704), 3);
    add_background_object(create_tbbluewall6_2909(11776, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11840, 1960), 3);
    add_background_object(create_tbbluewall3_2911(11776, 2216), 3);
    add_background_object(create_tbbluewall4_2908(11776, 2280), 3);
    add_background_object(create_tbbluewall4_2908(11776, 2344), 3);
    add_background_object(create_tbbluewall5_2912(11776, 2536), 3);
    add_background_object(create_tbbluetube2_2923(12160, 2856), 3);
    add_background_object(create_tbbluetube2_2923(12224, 2856), 3);
    add_background_object(create_tbbluetube2_2923(12288, 2856), 3);
    add_background_object(create_tbsolidblack_2813(12160, 2984), 3);
    add_background_object(create_tbbluewall2_2907(12160, 2920), 3);
    add_background_object(create_tbbluewall2_2907(12224, 2920), 3);
    add_background_object(create_tbsolidblack_2813(12288, 2984), 3);
    add_background_object(create_tbbluewall2_2907(12288, 2920), 3);
    add_background_object(create_tbbluewall13_2918(12608, 2920), 3);
    add_background_object(create_tbbluewall8_2910(12608, 2856), 3);
    add_background_object(create_tbbluewall2_2907(12352, 2920), 3);
    add_background_object(create_tbsolidblack_2813(12416, 2984), 3);
    add_background_object(create_tbbluewall2_2907(12416, 2920), 3);
    add_background_object(create_tbbluewall2_2907(12480, 2920), 3);
    add_background_object(create_tbsolidblack_2813(12544, 2984), 3);
    add_background_object(create_tbbluewall2_2907(12544, 2920), 3);
    add_background_object(create_tbbluetube2_2923(12352, 2856), 3);
    add_background_object(create_tbbluetube2_2923(12416, 2856), 3);
    add_background_object(create_tbbluetube2_2923(12480, 2856), 3);
    add_background_object(create_tbbluetube2_2923(12544, 2856), 3);
    add_background_object(create_tbbluewall9_2914(12608, 2792), 3);
    add_background_object(create_tbbluewall2_2907(12672, 2792), 3);
    add_background_object(create_tbsolidblack_2813(12672, 2984), 3);
    add_background_object(create_tbladder_2761(10944, 2504), 3);
    add_background_object(create_tbsolidblack_2813(11904, 1832), 3);
    add_background_object(create_tbbluewall6_2909(11904, 1960), 3);
    add_background_object(create_tbbluewall6_2909(11968, 1960), 3);
    add_background_object(create_tbsolidblack_2813(12032, 1832), 3);
    add_background_object(create_tbbluewall6_2909(12032, 1960), 3);
    add_background_object(create_tbbluewall6_2909(12096, 1960), 3);
    add_background_object(create_tbsolidblack_2813(12160, 1832), 3);
    add_background_object(create_tbbluewall6_2909(12160, 1960), 3);
    add_background_object(create_tbbluewall6_2909(12224, 1960), 3);
    add_background_object(create_tbsolidblack_2813(12288, 1832), 3);
    add_background_object(create_tbbluewall6_2909(12288, 1960), 3);
    add_background_object(create_tbbluewall6_2909(12352, 1960), 3);
    add_background_object(create_tbsolidblack_2813(12352, 2368), 3);
    add_background_object(create_tbinvertedloop1_2906(12288, 2304), 3);
    add_background_object(create_tbinvertedloop2_2920(12416, 2304), 3);
    add_background_object(create_tbinvertedloop3_2904(12416, 2432), 3);
    add_background_object(create_tbinvertedloop4_2905(12288, 2432), 3);
    add_background_object(create_tbbackeye_2924(12352, 2368), 3);
    add_background_object(create_tbsolidblack_2813(12416, 1832), 3);
    add_background_object(create_tbbluewall6_2909(12416, 1960), 3);
    add_background_object(create_tbsolidblack_2813(12544, 1832), 3);
    add_background_object(create_tbsolidblack_2813(12544, 1960), 3);
    add_background_object(create_tbbluewall12_2917(12480, 1960), 3);
    add_background_object(create_tbbluewall8_2910(12480, 2024), 3);
    add_background_object(create_tbbluewall7_2913(12480, 2088), 3);
    add_background_object(create_tbbluewall6_2909(12544, 2088), 3);
    add_background_object(create_tbbluewall6_2909(12608, 2088), 3);
    add_background_object(create_tbsolidblack_2813(10880, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11008, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11136, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11264, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11392, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11520, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11648, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11776, 1704), 3);
    add_background_object(create_tbsolidblack_2813(11904, 1704), 3);
    add_background_object(create_tbsolidblack_2813(12032, 1704), 3);
    add_background_object(create_tbsolidblack_2813(12160, 1704), 3);
    add_background_object(create_tbsolidblack_2813(12288, 1704), 3);
    add_background_object(create_tbsolidblack_2813(12416, 1704), 3);
    add_background_object(create_tbsolidblack_2813(12544, 1704), 3);
    add_background_object(create_tbsolidblack_2813(12672, 1832), 3);
    add_background_object(create_tbsolidblack_2813(12672, 1960), 3);
    add_background_object(create_tbbluewall6_2909(12672, 2088), 3);
    add_background_object(create_tbsolidblack_2813(12736, 1960), 3);
    add_background_object(create_tbsolidblack_2813(12864, 1960), 3);
    add_background_object(create_tbsolidblack_2813(12992, 1960), 3);
    add_background_object(create_tbbluewall6_2909(12736, 2088), 3);
    add_background_object(create_tbbluewall6_2909(12800, 2088), 3);
    add_background_object(create_tbbluewall6_2909(12928, 2152), 3);
    add_background_object(create_tbbluewall6_2909(13056, 2088), 3);
    add_background_object(create_tbsolidblack_2813(12736, 2856), 3);
    add_background_object(create_tbbluewall2_2907(12736, 2792), 3);
    add_background_object(create_tbbluewall2_2907(12800, 2792), 3);
    add_background_object(create_tbsolidblack_2813(12864, 2856), 3);
    add_background_object(create_tbbluewall2_2907(12864, 2792), 3);
    add_background_object(create_tbbluewall2_2907(12928, 2792), 3);
    add_background_object(create_tbsolidblack_2813(12992, 2856), 3);
    add_background_object(create_tbbluewall2_2907(12992, 2792), 3);
    add_background_object(create_tbbluewall2_2907(13056, 2792), 3);
    add_background_object(create_tbbluewall12_2917(11712, 2408), 3);
    add_background_object(create_tbbluewall4_2908(11776, 2408), 3);
    add_background_object(create_tbbluewall4_2908(11776, 2472), 3);
    add_background_object(create_tbbluewall8_2910(11712, 2472), 3);
    add_background_object(create_tbbluewall7_2913(11712, 2536), 3);
    add_background_object(create_tbbluewall3_2911(13120, 2792), 3);
    add_background_object(create_tbbluewall4_2908(13120, 2856), 3);
    add_background_object(create_tbbluewall4_2908(13120, 2920), 3);
    add_background_object(create_tbsolidblack_2813(12992, 2984), 3);
    add_background_object(create_tbbluewall4_2908(13120, 2984), 3);
    add_background_object(create_tbbluewall4_2908(13120, 3048), 3);
    add_background_object(create_tbinvertedloop2_2920(13184, 2792), 3);
    add_background_object(create_tbbluetube4_2925(13248, 2920), 3);
    add_background_object(create_tbsolidblack_2813(12992, 3112), 3);
    add_background_object(create_tbsolidblack_2813(12864, 2984), 3);
    add_background_object(create_tbsolidblack_2813(12864, 3112), 3);
    add_background_object(create_tbsolidblack_2813(14208, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14080, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14464, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14336, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14720, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14592, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14208, 3368), 3);
    add_background_object(create_tbsolidblack_2813(14080, 3368), 3);
    add_background_object(create_tbsolidblack_2813(14464, 3368), 3);
    add_background_object(create_tbsolidblack_2813(14336, 3368), 3);
    add_background_object(create_tbsolidblack_2813(14720, 3368), 3);
    add_background_object(create_tbsolidblack_2813(14592, 3368), 3);
    add_background_object(create_tbbluewall4_2908(13120, 3112), 3);
    add_background_object(create_tbbluewall10_2915(13120, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13184, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13248, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13312, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13376, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13440, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13504, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13568, 3176), 3);
    add_background_object(create_tbbluetube4_2925(13248, 2984), 3);
    add_background_object(create_tbinvertedloop4_2905(13248, 3048), 3);
    add_background_object(create_tbbluetube3_2922(13376, 3112), 3);
    add_background_object(create_tbbluetube3_2922(13440, 3112), 3);
    add_background_object(create_tbbluetube3_2922(13504, 3112), 3);
    add_background_object(create_tbbluetube3_2922(13568, 3112), 3);
    add_background_object(create_gimmickwaterturbineend_2971(14496, 2984), 3);
    add_background_object(create_gimmickwaterturbineend_2971(14496, 3048), 3);
    add_background_object(create_tbsolidblack_2813(14848, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14848, 3368), 3);
    add_background_object(create_tbbluewall2_2907(13632, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13696, 3176), 3);
    add_background_object(create_tbbluetube3_2922(13632, 3112), 3);
    add_background_object(create_tbbluetube3_2922(13696, 3112), 3);
    add_background_object(create_tbsolidblack_2813(14976, 3240), 3);
    add_background_object(create_tbsolidblack_2813(14976, 3368), 3);
    add_background_object(create_tbbluewall2_2907(13760, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13824, 3176), 3);
    add_background_object(create_tbbluetube3_2922(13760, 3112), 3);
    add_background_object(create_tbbluetube3_2922(13824, 3112), 3);
    add_background_object(create_tbsolidblack_2813(15104, 3240), 3);
    add_background_object(create_tbsolidblack_2813(15104, 3368), 3);
    add_background_object(create_tbbluewall2_2907(13888, 3176), 3);
    add_background_object(create_tbbluewall2_2907(13952, 3176), 3);
    add_background_object(create_tbbluetube3_2922(13888, 3112), 3);
    add_background_object(create_tbbluetube3_2922(13952, 3112), 3);
    add_background_object(create_tbsolidblack_2813(15232, 3240), 3);
    add_background_object(create_tbsolidblack_2813(15232, 3368), 3);
    add_background_object(create_tbbluewall2_2907(14016, 3176), 3);
    add_background_object(create_tbbluewall2_2907(14080, 3176), 3);
    add_background_object(create_tbbluetube3_2922(14016, 3112), 3);
    add_background_object(create_tbbluetube3_2922(14080, 3112), 3);
    add_background_object(create_tbsolidblack_2813(15360, 3240), 3);
    add_background_object(create_tbsolidblack_2813(15360, 3368), 3);
    add_background_object(create_tbbluewall2_2907(14144, 3176), 3);
    add_background_object(create_tbbluewall2_2907(14208, 3176), 3);
    add_background_object(create_tbbluetube3_2922(14144, 3112), 3);
    add_background_object(create_tbbluetube3_2922(14208, 3112), 3);
    add_background_object(create_tbsolidblack_2813(15488, 3240), 3);
    add_background_object(create_tbsolidblack_2813(15488, 3368), 3);
    add_background_object(create_tbbluewall2_2907(14272, 3176), 3);
    add_background_object(create_tbbluetube3_2922(14272, 3112), 3);
    add_background_object(create_tbinvertedloop3_2904(14336, 3048), 3);
    add_background_object(create_tbbluetube2_2923(14400, 2984), 3);
    add_background_object(create_tbsolidblack_2813(15616, 3240), 3);
    add_background_object(create_tbsolidblack_2813(15616, 3368), 3);
    add_background_object(create_tbbluewall2_2907(14400, 3112), 3);
    add_background_object(create_tbbluewall2_2907(14464, 3112), 3);
    add_background_object(create_tbsolidblack_2813(15744, 3240), 3);
    add_background_object(create_tbsolidblack_2813(15744, 3368), 3);
    add_background_object(create_tbsolidblack_2813(15872, 3240), 3);
    add_background_object(create_tbsolidblack_2813(15872, 3368), 3);
    add_background_object(create_tbsolidblack_2813(14528, 2984), 3);
    add_background_object(create_tbsolidblack_2813(14528, 3112), 3);
    add_background_object(create_tbsolidblack_2813(14656, 2984), 3);
    add_background_object(create_tbsolidblack_2813(14656, 3112), 3);
    add_background_object(create_tbsolidblack_2813(14528, 2856), 3);
    add_background_object(create_tbsolidblack_2813(14656, 2856), 3);
    add_background_object(create_tbinvertedloop3_2904(14144, 2792), 3);
    add_background_object(create_tbbluetube1_2921(14080, 2856), 3);
    add_background_object(create_tbbluewall9_2914(14336, 3112), 3);
    add_background_object(create_tbbluewall13_2918(14336, 3176), 3);
    add_background_object(create_tbbluewall13_2918(14528, 3112), 3);
    add_background_object(create_tbbluewall8_2910(14528, 3048), 3);
    add_background_object(create_tbbluewall8_2910(14528, 2984), 3);
    add_background_object(create_tbbluewall8_2910(14464, 2408), 3);
    add_background_object(create_tbbluewall12_2917(14528, 2920), 3);
    add_background_object(create_tbbluewall7_2913(14400, 2920), 3);
    add_background_object(create_tbsolidblack_2813(14528, 2728), 3);
    add_background_object(create_tbsolidblack_2813(14656, 2728), 3);
    add_background_object(create_tbbluewall6_2909(14464, 2920), 3);
    add_background_object(create_tbbluewall9_2914(14400, 2856), 3);
    add_background_object(create_tbbluewall13_2918(14528, 2856), 3);
    add_background_object(create_tbbluewall5_2912(14144, 2792), 3);
    add_background_object(create_tbbluewall5_2912(14208, 2728), 3);
    add_background_object(create_tbbluewall11_2916(14144, 2728), 3);
    add_background_object(create_tbbluewall4_2908(14208, 2664), 3);
    add_background_object(create_tbsolidblack_2813(14528, 2600), 3);
    add_background_object(create_tbsolidblack_2813(14656, 2600), 3);
    add_background_object(create_tbbluewall4_2908(14208, 2600), 3);
    add_background_object(create_tbsolidblack_2813(14080, 2536), 3);
    add_background_object(create_tbsolidblack_2813(13952, 2664), 3);
    add_background_object(create_tbsolidblack_2813(13952, 2536), 3);
    add_background_object(create_tbbluewall6_2909(14080, 2792), 3);
    add_background_object(create_tbbluewall6_2909(14016, 2792), 3);
    add_background_object(create_tbbluewall6_2909(13952, 2792), 3);
    add_background_object(create_tbbluetube1_2921(14016, 2856), 3);
    add_background_object(create_tbbluetube1_2921(13952, 2856), 3);
    add_background_object(create_tbbluewall4_2908(14208, 2536), 3);
    add_background_object(create_tbsolidblack_2813(13824, 2664), 3);
    add_background_object(create_tbsolidblack_2813(13824, 2536), 3);
    add_background_object(create_tbbluewall6_2909(13888, 2792), 3);
    add_background_object(create_tbbluewall6_2909(13824, 2792), 3);
    add_background_object(create_tbbluetube1_2921(13888, 2856), 3);
    add_background_object(create_tbbluetube1_2921(13824, 2856), 3);
    add_background_object(create_tbsolidblack_2813(13696, 2664), 3);
    add_background_object(create_tbsolidblack_2813(13696, 2536), 3);
    add_background_object(create_tbbluewall6_2909(13760, 2792), 3);
    add_background_object(create_tbbluewall6_2909(13696, 2792), 3);
    add_background_object(create_tbbluetube1_2921(13760, 2856), 3);
    add_background_object(create_tbbluetube1_2921(13696, 2856), 3);
    add_background_object(create_tbsolidblack_2813(13568, 2664), 3);
    add_background_object(create_tbsolidblack_2813(13568, 2536), 3);
    add_background_object(create_tbbluewall6_2909(13632, 2792), 3);
    add_background_object(create_tbbluetube1_2921(13632, 2856), 3);
    add_background_object(create_tbinvertedloop4_2905(13504, 2792), 3);
    add_background_object(create_tbbluewall7_2913(13568, 2792), 3);
    add_background_object(create_tbbluewall7_2913(13504, 2728), 3);
    add_background_object(create_tbbluewall12_2917(13568, 2728), 3);
    add_background_object(create_tbbluewall8_2910(13504, 2664), 3);
    add_background_object(create_tbbluewall8_2910(13504, 2600), 3);
    add_background_object(create_tbbluewall8_2910(13504, 2536), 3);
    add_background_object(create_tbbluewall9_2914(13504, 2472), 3);
    add_background_object(create_tbbluewall2_2907(13568, 2472), 3);
    add_background_object(create_tbbluewall2_2907(13632, 2472), 3);
    add_background_object(create_tbbluewall2_2907(13696, 2472), 3);
    add_background_object(create_tbbluewall2_2907(13888, 2472), 3);
    add_background_object(create_tbbluewall2_2907(13952, 2472), 3);
    add_background_object(create_tbbluewall2_2907(14016, 2472), 3);
    add_background_object(create_tbbluewall2_2907(14080, 2472), 3);
    add_background_object(create_tbbluewall2_2907(14144, 2472), 3);
    add_background_object(create_tbbluewall3_2911(14208, 2472), 3);
    add_background_object(create_tbsolidblack_2813(14528, 2472), 3);
    add_background_object(create_tbsolidblack_2813(14656, 2472), 3);
    add_background_object(create_tbbluewall6_2909(13824, 2152), 3);
    add_background_object(create_tbbluewall6_2909(13888, 2152), 3);
    add_background_object(create_tbbluewall6_2909(13760, 2152), 3);
    add_background_object(create_tbbluewall11_2916(13696, 2152), 3);
    add_background_object(create_tbbluewall5_2912(13696, 2216), 3);
    add_background_object(create_tbbluewall12_2917(13952, 2152), 3);
    add_background_object(create_tbbluewall7_2913(13952, 2280), 3);
    add_background_object(create_tbbluewall6_2909(13440, 2216), 3);
    add_background_object(create_tbbluewall6_2909(13504, 2216), 3);
    add_background_object(create_tbbluewall6_2909(13568, 2216), 3);
    add_background_object(create_tbbluewall6_2909(13632, 2216), 3);
    add_background_object(create_tbbluewall7_2913(13376, 2216), 3);
    add_background_object(create_tbbluewall12_2917(13376, 2152), 3);
    add_background_object(create_tbbluewall7_2913(13312, 2152), 3);
    add_background_object(create_tbbluewall12_2917(13312, 2088), 3);
    add_background_object(create_tbsolidblack_2813(13120, 1960), 3);
    add_background_object(create_tbbluewall6_2909(13120, 2088), 3);
    add_background_object(create_tbbluewall6_2909(13184, 2088), 3);
    add_background_object(create_tbbluewall6_2909(13248, 2088), 3);
    add_background_object(create_tbsolidblack_2813(13248, 1960), 3);
    add_background_object(create_tbsolidblack_2813(13376, 1960), 3);
    add_background_object(create_tbsolidblack_2813(13504, 2088), 3);
    add_background_object(create_tbsolidblack_2813(13504, 1960), 3);
    add_background_object(create_tbsolidblack_2813(13632, 1960), 3);
    add_background_object(create_tbsolidblack_2813(13760, 2024), 3);
    add_background_object(create_tbsolidblack_2813(13888, 2024), 3);
    add_background_object(create_tbsolidblack_2813(13888, 1896), 3);
    add_background_object(create_tbsolidblack_2813(13760, 1896), 3);
    add_background_object(create_tbsolidblack_2813(14016, 2024), 3);
    add_background_object(create_tbsolidblack_2813(14016, 1896), 3);
    add_background_object(create_tbbluewall6_2909(14016, 2280), 3);
    add_background_object(create_tbbluewall6_2909(14080, 2280), 3);
    add_background_object(create_tbbluewall8_2910(13952, 2216), 3);
    add_background_object(create_tbsolidblack_2813(14016, 2152), 3);
    add_background_object(create_tbbluewall9_2914(13824, 2472), 3);
    add_background_object(create_tbbluewall13_2918(13824, 2536), 3);
    add_background_object(create_tbbluewall10_2915(13760, 2536), 3);
    add_background_object(create_tbbluewall3_2911(13760, 2472), 3);
    add_background_object(create_tbbluepiping2_2893(14464, 2696), 3);
    add_background_object(create_tbbluewall8_2910(14528, 2536), 3);
    add_background_object(create_tbbluewall8_2910(14528, 2600), 3);
    add_background_object(create_tbbluewall8_2910(14528, 2664), 3);
    add_background_object(create_tbbluewall8_2910(14528, 2728), 3);
    add_background_object(create_tbbluewall8_2910(14528, 2792), 3);
    add_background_object(create_tbbluewall2_2907(14464, 2856), 3);
    add_background_object(create_tbbluewall7_2913(14464, 2472), 3);
    add_background_object(create_tbbluewall12_2917(14528, 2472), 3);
    add_background_object(create_tbbluewall9_2914(14464, 2344), 3);
    add_background_object(create_tbbluewall2_2907(14528, 2344), 3);
    add_background_object(create_tbbluewall2_2907(14592, 2344), 3);
    add_background_object(create_tbbluewall2_2907(14656, 2344), 3);
    add_background_object(create_tbbluewall2_2907(14848, 2344), 3);
    add_background_object(create_tbwall8_2735(14528, 1928), 3);
    add_background_object(create_tbbluewall7_2913(14464, 2152), 3);
    add_background_object(create_tbbluewall9_2914(14464, 2088), 3);
    add_background_object(create_tbbluewall2_2907(14528, 2088), 3);
    add_background_object(create_tbbluewall2_2907(14592, 2088), 3);
    add_background_object(create_tbbluewall2_2907(14656, 2088), 3);
    add_background_object(create_tbbluewall7_2913(14464, 1896), 3);
    add_background_object(create_tbbluewall6_2909(14528, 1896), 3);
    add_background_object(create_tbbluewall6_2909(14592, 1896), 3);
    add_background_object(create_tbbluewall6_2909(14656, 1896), 3);
    add_background_object(create_tbbluewall12_2917(14720, 1896), 3);
    add_background_object(create_tbbluewall8_2910(14720, 1960), 3);
    add_background_object(create_tbbluewall8_2910(14720, 2024), 3);
    add_background_object(create_tbbluewall13_2918(14720, 2088), 3);
    add_background_object(create_tbbluewall6_2909(14528, 2152), 3);
    add_background_object(create_tbbluewall6_2909(14592, 2152), 3);
    add_background_object(create_tbbluewall6_2909(14656, 2152), 3);
    add_background_object(create_tbbluewall6_2909(14848, 2152), 3);
    add_background_object(create_tbwallshadow_2723(14592, 1992), 3);
    add_background_object(create_tbwaterlightback2_2968(9856, 2768), 3);
    add_background_object(create_tbwaterlightback2_2968(9856, 2816), 3);
    add_background_object(create_tbwaterlightback2_2968(9856, 2864), 3);
    add_background_object(create_tbwaterlightback2_2968(9856, 2912), 3);
    add_background_object(create_tbwaterlightback2_2968(9856, 2960), 3);
    add_background_object(create_tbwaterlightback1_2969(9856, 2720), 3);
    add_background_object(create_tbwaterlightback3_2970(9856, 3008), 3);
    add_background_object(create_tbwaterlightback2_2968(9984, 2768), 3);
    add_background_object(create_tbwaterlightback2_2968(9984, 2816), 3);
    add_background_object(create_tbwaterlightback2_2968(9984, 2864), 3);
    add_background_object(create_tbwaterlightback2_2968(9984, 2912), 3);
    add_background_object(create_tbwaterlightback2_2968(9984, 2960), 3);
    add_background_object(create_tbwaterlightback1_2969(9984, 2720), 3);
    add_background_object(create_tbwaterlightback3_2970(9984, 3008), 3);
    add_background_object(create_tbbluewall6_2909(14144, 2280), 3);
    add_background_object(create_tbbluewall10_2915(14144, 2216), 3);
    add_background_object(create_tbbluewall6_2909(14208, 2280), 3);
    add_background_object(create_tbbluewall3_2911(14272, 2216), 3);
    add_background_object(create_tbbluewall2_2907(14208, 2216), 3);
    add_background_object(create_tbbluewall5_2912(14272, 2280), 3);
    add_background_object(create_tbbluewall4_2908(14144, 2152), 3);
    add_background_object(create_tbbluewall4_2908(14144, 2088), 3);
    add_background_object(create_tbbluewall4_2908(14144, 2024), 3);
    add_background_object(create_tbbluewall4_2908(14144, 1960), 3);
    add_background_object(create_tbbluewall4_2908(14144, 1896), 3);
    add_background_object(create_tbbluewall8_2910(14464, 1832), 3);
    add_background_object(create_tbsolidblack_2813(14528, 1768), 3);
    add_background_object(create_tbsolidblack_2813(14656, 1768), 3);
    add_background_object(create_tbsolidblack_2813(12736, 1832), 3);
    add_background_object(create_tbsolidblack_2813(12864, 1832), 3);
    add_background_object(create_tbsolidblack_2813(12992, 1832), 3);
    add_background_object(create_tbsolidblack_2813(13120, 1832), 3);
    add_background_object(create_tbsolidblack_2813(13248, 1832), 3);
    add_background_object(create_tbsolidblack_2813(13376, 1832), 3);
    add_background_object(create_tbsolidblack_2813(13504, 1832), 3);
    add_background_object(create_tbsolidblack_2813(13632, 1832), 3);
    add_background_object(create_tbsolidblack_2813(14528, 1640), 3);
    add_background_object(create_tbsolidblack_2813(14656, 1640), 3);
    add_background_object(create_tbsolidblack_2813(14272, 1640), 3);
    add_background_object(create_tbsolidblack_2813(14400, 1640), 3);
    add_background_object(create_tbsolidblack_2813(14016, 1640), 3);
    add_background_object(create_tbsolidblack_2813(14144, 1640), 3);
    add_background_object(create_tbsolidblack_2813(14016, 1768), 3);
    add_background_object(create_tbsolidblack_2813(13888, 1640), 3);
    add_background_object(create_tbsolidblack_2813(13888, 1768), 3);
    add_background_object(create_tbbluewall4_2908(14144, 1832), 3);
    add_background_object(create_tbbluewall12_2917(14464, 1768), 3);
    add_background_object(create_tbbluewall6_2909(14336, 1768), 3);
    add_background_object(create_tbbluewall6_2909(14400, 1768), 3);
    add_background_object(create_tbbluewall6_2909(14208, 1768), 3);
    add_background_object(create_tbbluewall6_2909(14272, 1768), 3);
    add_background_object(create_tbbluewall11_2916(14144, 1768), 3);
    add_background_object(create_tbladder_2761(14424, 2088), 3);
    add_background_object(create_tbladder_2761(14424, 2120), 3);
    add_background_object(create_tbladder_2761(14424, 2152), 3);
    add_background_object(create_tbladder_2761(14424, 2184), 3);
    add_background_object(create_tbsolidblack_2813(14784, 1768), 3);
    add_background_object(create_tbsolidblack_2813(14784, 1640), 3);
    add_background_object(create_tbsolidblack_2813(14784, 1896), 3);
    add_background_object(create_tbsolidblack_2813(14784, 2024), 3);
    add_background_object(create_tbbluewall2_2907(14720, 2344), 3);
    add_background_object(create_tbbluewall2_2907(14784, 2344), 3);
    add_background_object(create_tbbluewall6_2909(14720, 2152), 3);
    add_background_object(create_tbbluewall6_2909(14784, 2152), 3);
    add_background_object(create_tbsolidblack_2813(14784, 2408), 3);
    add_background_object(create_tbsolidblack_2813(14784, 2536), 3);
    add_background_object(create_tbsolidblack_2813(14784, 2664), 3);
    add_background_object(create_tbbluewall3_2911(14912, 2344), 3);
    add_background_object(create_tbbluewall4_2908(14848, 2472), 3);
    add_background_object(create_tbbluewall4_2908(14848, 2536), 3);
    add_background_object(create_tbbluewall4_2908(14848, 2600), 3);
    add_background_object(create_tbbluewall4_2908(14848, 2664), 3);
    add_background_object(create_tbbluewall4_2908(14848, 2728), 3);
    add_background_object(create_tbbluewall5_2912(14912, 2152), 3);
    add_background_object(create_tbbluewall4_2908(14848, 2024), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1960), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1896), 3);
    add_background_object(create_tbbluewall3_2911(14912, 2088), 3);
    add_background_object(create_tbbluewall10_2915(14848, 2088), 3);
    add_background_object(create_tbbluewall11_2916(14848, 2408), 3);
    add_background_object(create_tbbluewall5_2912(14912, 2408), 3);
    add_background_object(create_tbsolidblack_2813(14784, 2792), 3);
    add_background_object(create_tbsolidblack_2813(14784, 2920), 3);
    add_background_object(create_tbsolidblack_2813(14912, 2856), 3);
    add_background_object(create_tbsolidblack_2813(14912, 2984), 3);
    add_background_object(create_tbsolidblack_2813(15040, 2856), 3);
    add_background_object(create_tbsolidblack_2813(15040, 2984), 3);
    add_background_object(create_tbsolidblack_2813(15168, 2856), 3);
    add_background_object(create_tbsolidblack_2813(15168, 2984), 3);
    add_background_object(create_tbsolidblack_2813(15296, 2856), 3);
    add_background_object(create_tbsolidblack_2813(15296, 2984), 3);
    add_background_object(create_tbbluewall10_2915(14848, 2792), 3);
    add_background_object(create_tbbluewall2_2907(14912, 2792), 3);
    add_background_object(create_tbbluewall2_2907(14976, 2792), 3);
    add_background_object(create_tbbluewall2_2907(15168, 2792), 3);
    add_background_object(create_tbbluewall2_2907(15040, 2792), 3);
    add_background_object(create_tbbluewall2_2907(15104, 2792), 3);
    add_background_object(create_tbbluewall2_2907(15296, 2792), 3);
    add_background_object(create_tbbluewall2_2907(15232, 2792), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 2632), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 2472), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 2312), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 2152), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 1992), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 1832), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 1512), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 1352), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 1192), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 552), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 872), 3);
    add_background_object(create_tbbluepiping2_2893(15296, 1032), 3);
    add_background_object(create_tbbluewall13_2918(15360, 2792), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2728), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2664), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2600), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2536), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2472), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2408), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2344), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2280), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2216), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2152), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2088), 3);
    add_background_object(create_tbbluewall8_2910(15360, 2024), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1960), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1896), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1832), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1768), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1704), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1640), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1576), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1512), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1448), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1384), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1320), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1256), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1192), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1128), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1064), 3);
    add_background_object(create_tbbluewall8_2910(15360, 1000), 3);
    add_background_object(create_tbbluewall8_2910(15360, 936), 3);
    add_background_object(create_tbbluewall8_2910(15360, 872), 3);
    add_background_object(create_tbbluewall8_2910(15360, 808), 3);
    add_background_object(create_tbbluewall8_2910(15360, 744), 3);
    add_background_object(create_tbbluewall8_2910(15360, 680), 3);
    add_background_object(create_tbbluewall8_2910(15360, 616), 3);
    add_background_object(create_tbbluewall8_2910(15360, 552), 3);
    add_background_object(create_tbbluewall12_2917(15360, 488), 3);
    add_background_object(create_tbbluewall7_2913(15296, 488), 3);
    add_background_object(create_tbbluewall9_2914(15296, 424), 3);
    add_background_object(create_tbbluewall2_2907(15360, 424), 3);
    add_background_object(create_tbwall8_2735(15360, 264), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 1288), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 1448), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 648), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 808), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 968), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 488), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 328), 3);
    add_background_object(create_tbsolidblack_2813(14720, 1512), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1832), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1768), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1704), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1640), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1576), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1512), 3);
    add_background_object(create_tbsolidblack_2813(14592, 1512), 3);
    add_background_object(create_tbsolidblack_2813(14720, 1384), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1448), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1384), 3);
    add_background_object(create_tbsolidblack_2813(14592, 1384), 3);
    add_background_object(create_tbsolidblack_2813(14720, 1256), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1320), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1256), 3);
    add_background_object(create_tbsolidblack_2813(14592, 1256), 3);
    add_background_object(create_tbsolidblack_2813(14720, 1128), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1192), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1128), 3);
    add_background_object(create_tbsolidblack_2813(14592, 1128), 3);
    add_background_object(create_tbsolidblack_2813(14720, 1000), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1064), 3);
    add_background_object(create_tbbluewall4_2908(14848, 1000), 3);
    add_background_object(create_tbsolidblack_2813(14592, 1000), 3);
    add_background_object(create_tbsolidblack_2813(14720, 872), 3);
    add_background_object(create_tbbluewall4_2908(14848, 936), 3);
    add_background_object(create_tbbluewall4_2908(14848, 872), 3);
    add_background_object(create_tbsolidblack_2813(14592, 872), 3);
    add_background_object(create_tbsolidblack_2813(14720, 744), 3);
    add_background_object(create_tbbluewall4_2908(14848, 808), 3);
    add_background_object(create_tbbluewall4_2908(14848, 744), 3);
    add_background_object(create_tbsolidblack_2813(14592, 744), 3);
    add_background_object(create_tbsolidblack_2813(14720, 616), 3);
    add_background_object(create_tbbluewall4_2908(14848, 680), 3);
    add_background_object(create_tbbluewall4_2908(14848, 616), 3);
    add_background_object(create_tbsolidblack_2813(14592, 616), 3);
    add_background_object(create_tbsolidblack_2813(14720, 488), 3);
    add_background_object(create_tbbluewall4_2908(14848, 552), 3);
    add_background_object(create_tbbluewall4_2908(14848, 488), 3);
    add_background_object(create_tbsolidblack_2813(14592, 488), 3);
    add_background_object(create_tbsolidblack_2813(14720, 360), 3);
    add_background_object(create_tbbluewall4_2908(14848, 424), 3);
    add_background_object(create_tbbluewall4_2908(14848, 360), 3);
    add_background_object(create_tbsolidblack_2813(14592, 360), 3);
    add_background_object(create_tbbluepiping1_2892(14880, 168), 3);
    add_background_object(create_tbsolidblack_2813(14720, 232), 3);
    add_background_object(create_tbbluewall4_2908(14848, 296), 3);
    add_background_object(create_tbsolidblack_2813(14592, 232), 3);
    add_background_object(create_tbsolidblack_2813(14720, 104), 3);
    add_background_object(create_tbsolidblack_2813(14592, 104), 3);
    add_background_object(create_tbsolidblack_2813(14720, -24), 3);
    add_background_object(create_tbsolidblack_2813(14592, -24), 3);
    add_background_object(create_tbsolidblack_2813(14976, -24), 3);
    add_background_object(create_tbsolidblack_2813(14848, -24), 3);
    add_background_object(create_tbsolidblack_2813(15232, -24), 3);
    add_background_object(create_tbsolidblack_2813(15104, -24), 3);
    add_background_object(create_tbsolidblack_2813(15360, 104), 3);
    add_background_object(create_tbsolidblack_2813(15360, -24), 3);
    add_background_object(create_tbbluewall6_2909(15360, 232), 3);
    add_background_object(create_tbbluewall6_2909(15232, 104), 3);
    add_background_object(create_tbbluewall6_2909(15168, 104), 3);
    add_background_object(create_tbbluewall6_2909(15104, 104), 3);
    add_background_object(create_tbbluewall6_2909(15040, 104), 3);
    add_background_object(create_tbbluewall6_2909(14976, 104), 3);
    add_background_object(create_tbbluewall6_2909(14912, 104), 3);
    add_background_object(create_tbbluewall11_2916(14848, 104), 3);
    add_background_object(create_tbbluewall7_2913(15296, 232), 3);
    add_background_object(create_tbbluewall12_2917(15296, 104), 3);
    add_background_object(create_tbbluewall4_2908(14848, 232), 3);
    add_background_object(create_tbbluewall4_2908(14848, 168), 3);
    add_background_object(create_tbbluewall8_2910(15296, 168), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2280), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2216), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2280), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2216), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2280), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2216), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2408), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2344), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2408), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2344), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2408), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2344), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2536), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2472), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2536), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2472), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2536), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2472), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2664), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2600), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2664), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2600), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2664), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2600), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2152), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2728), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2152), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2728), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2152), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2728), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2088), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2088), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2088), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 2024), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 2024), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 2024), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1960), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1960), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1960), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1896), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1896), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1896), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1832), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1832), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1832), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1768), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1768), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1768), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1704), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1704), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1704), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1640), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1640), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1640), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1576), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1576), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1576), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1512), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1512), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1512), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1448), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1448), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1448), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1384), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1384), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1384), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1320), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1320), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1320), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1256), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1256), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1256), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1192), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1192), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1192), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1128), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1128), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1128), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1064), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1064), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1064), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 1000), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 1000), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 1000), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 936), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 936), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 936), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 872), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 872), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 872), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 808), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 808), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 808), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 744), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 744), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 744), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 680), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 680), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 680), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 616), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 616), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 616), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 552), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 552), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 552), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 488), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 488), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 488), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 424), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 424), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 424), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 360), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 360), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 360), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 296), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 296), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 296), 3);
    add_background_object(create_tbtunnelwall_2703(15024, 232), 3);
    add_background_object(create_tbtunnelwall_2703(15120, 232), 3);
    add_background_object(create_tbtunnelwall_2703(15216, 232), 3);
    add_background_object(create_tbtunneltop1_2702(15072, 168), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2856), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2984), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2856), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2984), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2600), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2728), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2600), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2728), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2344), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2472), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2344), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2472), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2088), 3);
    add_background_object(create_tbsolidblack_2813(15424, 2216), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2088), 3);
    add_background_object(create_tbsolidblack_2813(15552, 2216), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1960), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1704), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1960), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1704), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1832), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1832), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1448), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1576), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1448), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1576), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1192), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1320), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1192), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1320), 3);
    add_background_object(create_tbsolidblack_2813(15424, 936), 3);
    add_background_object(create_tbsolidblack_2813(15424, 1064), 3);
    add_background_object(create_tbsolidblack_2813(15552, 936), 3);
    add_background_object(create_tbsolidblack_2813(15552, 1064), 3);
    add_background_object(create_tbsolidblack_2813(15424, 808), 3);
    add_background_object(create_tbsolidblack_2813(15552, 808), 3);
    add_background_object(create_tbsolidblack_2813(15424, 680), 3);
    add_background_object(create_tbsolidblack_2813(15552, 680), 3);
    add_background_object(create_tbsolidblack_2813(15424, 552), 3);
    add_background_object(create_tbsolidblack_2813(15552, 552), 3);
    add_background_object(create_tbsolidblack_2813(15424, 424), 3);
    add_background_object(create_tbsolidblack_2813(15552, 424), 3);
    add_background_object(create_tbbluewall2_2907(15424, 424), 3);
    add_background_object(create_tbbluewall2_2907(15488, 424), 3);
    add_background_object(create_tbbluewall2_2907(15552, 424), 3);
    add_background_object(create_tbbluewall2_2907(15616, 424), 3);
    add_background_object(create_tbsolidblack_2813(15488, 104), 3);
    add_background_object(create_tbsolidblack_2813(15488, -24), 3);
    add_background_object(create_tbsolidblack_2813(15616, 104), 3);
    add_background_object(create_tbsolidblack_2813(15616, -24), 3);
    add_background_object(create_tbbluewall6_2909(15424, 232), 3);
    add_background_object(create_tbbluewall6_2909(15488, 232), 3);
    add_background_object(create_tbbluewall6_2909(15552, 232), 3);
    add_background_object(create_tbbluewall6_2909(15616, 232), 3);
    add_background_object(create_tbbluewall6_2909(15680, 232), 3);
    add_background_object(create_tbsolidblack_2813(15680, 552), 3);
    add_background_object(create_tbsolidblack_2813(15680, 424), 3);
    add_background_object(create_tbbluewall2_2907(15680, 424), 3);
    add_background_object(create_tbbluewall2_2907(15744, 424), 3);
    add_background_object(create_tbsolidblack_2813(15744, 104), 3);
    add_background_object(create_tbsolidblack_2813(15744, -24), 3);
    add_background_object(create_tbbluewall6_2909(15744, 232), 3);
    add_background_object(create_tbbluewall6_2909(15808, 232), 3);
    add_background_object(create_tbsolidblack_2813(15808, 552), 3);
    add_background_object(create_tbsolidblack_2813(15808, 424), 3);
    add_background_object(create_tbbluewall2_2907(15808, 424), 3);
    add_background_object(create_tbbluewall2_2907(15872, 424), 3);
    add_background_object(create_tbsolidblack_2813(15872, 104), 3);
    add_background_object(create_tbsolidblack_2813(15872, -24), 3);
    add_background_object(create_tbbluewall6_2909(15872, 232), 3);
    add_background_object(create_tbbluewall6_2909(15936, 232), 3);
    add_background_object(create_tbsolidblack_2813(15936, 552), 3);
    add_background_object(create_tbsolidblack_2813(15936, 424), 3);
    add_background_object(create_tbbluewall2_2907(15936, 424), 3);
    add_background_object(create_tbbluewall2_2907(16000, 424), 3);
    add_background_object(create_tbsolidblack_2813(16000, 104), 3);
    add_background_object(create_tbsolidblack_2813(16000, -24), 3);
    add_background_object(create_tbbluewall6_2909(16000, 232), 3);
    add_background_object(create_tbbluewall6_2909(16064, 232), 3);
    add_background_object(create_tbbluewall2_2907(16064, 424), 3);
    add_background_object(create_gimmickwaterturbineend_2971(9248, 3048), 3);
    add_background_object(create_tbbluewall4_2908(7872, 2984), 3);
    add_background_object(create_tbbluewall11_2916(12992, 2088), 3);
    add_background_object(create_tbbluewall12_2917(12864, 2088), 3);
    add_background_object(create_tbbluewall7_2913(12864, 2152), 3);
    add_background_object(create_tbbluewall5_2912(12992, 2152), 3);
    add_background_object(create_tbsolidblack_2813(9600, 2152), 3);
    add_background_object(create_tbsolidblack_2813(9472, 2152), 3);
    add_background_object(create_tbsolidblack_2813(9600, 2024), 3);
    add_background_object(create_tbbluewall7_2913(9472, 3304), 3);
    add_background_object(create_tbbluewall5_2912(9536, 3304), 3);
    add_background_object(create_tbbluewall8_2910(9472, 3240), 3);
    add_background_object(create_tbbluewall4_2908(9536, 3240), 3);
    add_background_object(create_tbbluewall4_2908(9536, 3176), 3);
    add_background_object(create_tbbluewall8_2910(9472, 3176), 3);
    add_background_object(create_tbbluewall3_2911(9536, 3112), 3);
    add_background_object(create_tbbluewall9_2914(9472, 3112), 3);
    add_background_object(create_tbbluewall9_2914(9856, 3048), 3);
    add_background_object(create_tbbluewall3_2911(9920, 3048), 3);
    add_background_object(create_tbbluewall7_2913(9856, 3112), 3);
    add_background_object(create_tbbluewall5_2912(9920, 3112), 3);
    add_background_object(create_tbbluewall9_2914(9920, 2600), 3);
    add_background_object(create_tbbluewall3_2911(9984, 2600), 3);
    add_background_object(create_tbbluewall7_2913(9920, 2664), 3);
    add_background_object(create_tbbluewall5_2912(9984, 2664), 3);
    add_background_object(create_tbbluewall14_2919(9088, 3304), 3);
    add_background_object(create_tbbluewall14_2919(9152, 3304), 3);
    add_background_object(create_tbbluewall14_2919(9216, 3304), 3);
    add_background_object(create_tbbluewall14_2919(9280, 3304), 3);
    add_background_object(create_tbbluewall14_2919(9344, 3304), 3);
    add_background_object(create_tbbluewall14_2919(9408, 3320), 3);
    add_background_object(create_tbbluewall7_2913(9408, 2792), 3);
    add_background_object(create_tbbluewall5_2912(9472, 2792), 3);
    add_background_object(create_tbbluewall8_2910(9408, 2728), 3);
    add_background_object(create_tbbluewall4_2908(9472, 2728), 3);
    add_background_object(create_tbbluewall11_2916(9472, 2664), 3);
    add_background_object(create_tbbluewall12_2917(9408, 2664), 3);
    add_background_object(create_tbladder_2761(10944, 2536), 3);
    add_background_object(create_bonusstagewallshadow_2972(11232, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2972(11296, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2972(11360, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2972(11424, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2972(11488, 2136), 3);
    add_background_object(create_tbtunneltop2_2895(9280, 3112), 3);
    add_background_object(create_tbtunneltop2_2895(9280, 3176), 3);
    add_background_object(create_tbtunneltop2_2895(9280, 3240), 3);
    add_background_object(create_tbsolidblack_2813(11520, 3048), 3);
    add_background_object(create_tbsolidblack_2813(12800, 2984), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3560), 3);
    add_background_object(create_tbbluewall10_2915(7936, 3624), 3);
    add_background_object(create_tbbluewall13_2918(8640, 3624), 3);
    add_background_object(create_tbbluewall9_2914(8064, 3240), 3);
    add_background_object(create_tbbluewall3_2911(7936, 3240), 3);
    add_background_object(create_tbbluewall8_2910(8064, 3304), 3);
    add_background_object(create_tbbluewall4_2908(7936, 3304), 3);
    add_background_object(create_tbtunneltop2_2895(8000, 3240), 3);
    add_background_object(create_tbtunneltop2_2895(8000, 3304), 3);
    add_background_object(create_tbhugetube1_2894(8512, 3048), 3);
    add_background_object(create_tbhugetube1_2894(8512, 2856), 3);
    add_background_object(create_tbhugetube1_2894(8512, 2664), 3);
    add_background_object(create_tbhugetube1_2894(8064, 3048), 3);
    add_background_object(create_tbhugetube1_2894(8064, 2856), 3);
    add_background_object(create_tbhugetube1_2894(8064, 2664), 3);
    add_background_object(create_tbhugetube1_2894(5328, 2664), 3);
    add_background_object(create_tbhugetube1_2894(5552, 2664), 3);
    add_background_object(create_tbhugetube1_2894(7232, 2728), 3);
    add_background_object(create_tbhugetube1_2894(7232, 2536), 3);
    add_background_object(create_tbhugetube1_2894(12864, 2600), 3);
    add_background_object(create_tbhugetube1_2894(12864, 2216), 3);
    add_background_object(create_tbhugetube1_2894(12864, 2408), 3);
    add_background_object(create_tbhugetube1_2894(13760, 2248), 3);
    add_background_object(create_tbladder_2761(14424, 2216), 3);
    add_background_object(create_tbbluewall14_2919(1216, 2344), 3);
    add_background_object(create_tbbluewall14_2919(1280, 2344), 3);
    add_background_object(create_tbbluewall4_2908(7936, 3368), 3);
    add_background_object(create_tbbluewall4_2908(7936, 3432), 3);
    add_background_object(create_tbbluewall4_2908(7936, 3496), 3);
    add_background_object(create_tbbluewall4_2908(7936, 3560), 3);
    add_background_object(create_tbbluewall6_2909(8128, 3432), 3);
    add_background_object(create_tbbluewall7_2913(8064, 3432), 3);
    add_background_object(create_tbbluewall8_2910(8064, 3368), 3);
    add_background_object(create_tbtunneltop2_2895(8000, 3368), 3);
    add_background_object(create_tbtunneltop2_2895(8000, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3688), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3816), 3);
    add_background_object(create_tbsolidblack_2813(7936, 3688), 3);
    add_background_object(create_tbsolidblack_2813(7936, 3816), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3560), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3688), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3816), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3496), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3624), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3752), 3);
    add_background_object(create_tbbluewall2_2907(8064, 3624), 3);
    add_background_object(create_tbbluewall2_2907(8128, 3624), 3);
    add_background_object(create_tbsolidblack_2813(8064, 3688), 3);
    add_background_object(create_tbsolidblack_2813(8064, 3816), 3);
    add_background_object(create_tbbluewall2_2907(8192, 3624), 3);
    add_background_object(create_tbbluewall2_2907(8256, 3624), 3);
    add_background_object(create_tbsolidblack_2813(8192, 3688), 3);
    add_background_object(create_tbsolidblack_2813(8192, 3816), 3);
    add_background_object(create_tbbluewall2_2907(8320, 3624), 3);
    add_background_object(create_tbbluewall2_2907(8384, 3624), 3);
    add_background_object(create_tbsolidblack_2813(8320, 3688), 3);
    add_background_object(create_tbsolidblack_2813(8320, 3816), 3);
    add_background_object(create_tbsolidblack_2813(8448, 3688), 3);
    add_background_object(create_tbsolidblack_2813(8448, 3816), 3);
    add_background_object(create_tbsolidblack_2813(8576, 3688), 3);
    add_background_object(create_tbsolidblack_2813(8576, 3816), 3);
    add_background_object(create_tbsolidblack_2813(8704, 3816), 3);
    add_background_object(create_tbbluewall2_2907(8576, 3624), 3);
    add_background_object(create_tbbluewall6_2909(8256, 3432), 3);
    add_background_object(create_tbbluewall6_2909(8320, 3432), 3);
    add_background_object(create_tbbluewall6_2909(8384, 3432), 3);
    add_background_object(create_tbbluewall12_2917(8576, 3432), 3);
    add_background_object(create_tbbluewall8_2910(8640, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8000, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8000, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8064, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8064, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8128, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8128, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8192, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8256, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8320, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8384, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8448, 3560), 3);
    add_background_object(create_tbbluewall2_2907(8448, 3624), 3);
    add_background_object(create_tbbluewall2_2907(8512, 3624), 3);
    add_background_object(create_tbbluewall6_2909(8448, 3432), 3);
    add_background_object(create_tbbluewall6_2909(8512, 3432), 3);
    add_background_object(create_tbtunneltop2_2895(8512, 3560), 3);
    add_background_object(create_tbtunneltop2_2895(8576, 3560), 3);
    add_background_object(create_tbbluewall6_2909(8192, 3432), 3);
    add_background_object(create_tbtunneltop2_2895(8192, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8256, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8320, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8384, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8448, 3496), 3);
    add_background_object(create_tbtunneltop2_2895(8512, 3496), 3);
    add_background_object(create_tbbluewall12_2917(8640, 3496), 3);
    add_background_object(create_tbbluewall7_2913(8576, 3496), 3);
    add_object(create_hazardlavafallwarning_2834(11440, 2536), 3);
    add_object(create_tbwaterlight_2973(4744, 3368), 3);
    add_object(create_tbwaterlight_2973(4744, 3320), 3);
    add_object(create_tbwaterlight_2973(4744, 3272), 3);
    add_object(create_tbwaterlight_2973(4744, 3224), 3);
    add_object(create_tbwaterlight_2973(4744, 3176), 3);
    add_object(create_tbwaterlight_2973(4744, 3128), 3);
    add_object(create_playerstartingpoint_375(149, 2069), 3);
    add_object(create_levelfireplatform2_2864(-272, 1944), 3);
    add_object(create_levelfireplatformflame1_2769(7276, 2735), 3);
    add_object(create_levelfireplatformflame2_2770(7380, 2735), 3);
    add_object(create_levelfireplatform1_2771(7328, 2736), 3);
    add_object(create_lockeddoorbarrier_2792(10520, 2632), 3);
    add_object(create_gimmickclothesline_2095(992, 1480), 3);
    add_object(create_gimmickhanginglongsensor2_1865(912, 1488), 3);
    add_object(create_gimmickhanginglongsensor2_1865(1184, 1488), 3);
    add_object(create_gimmickclothesline_2095(1064, 1480), 3);
    add_object(create_gimmickclothesline_2095(1136, 1480), 3);
    add_object(create_enemypushuphitbox_2778(-379, 2497), 3);
    add_object(create_cameratriggerboss_441(15136, 424), 3);
    add_object(create_sbbackeye2_2367(-480, 1640), 3);
    add_object(create_enemysaucerleg4_2935(832, 2576), 3);
    add_object(create_enemysaucerleg1_2936(800, 2576), 3);
    add_object(create_enemysaucer_2937(800, 2576), 3);
    add_object(create_enemysaucerleg2_2938(768, 2576), 3);
    add_object(create_enemysaucerleg3_2939(800, 2576), 3);
    add_object(create_enemysaucerlimiter_2940(1032, 2576), 3);
    add_object(create_gimmickconveyorbeltright_2943(5408, 2856), 3);
    add_object(create_gimmickconveyorbeltright2_2944(5376, 2856), 3);
    add_object(create_gimmickconveyorbeltright3_2945(5792, 2856), 3);
    add_object(create_gimmickconveyorbeltright_2943(5664, 2856), 3);
    add_object(create_hazardlavafallwarning_2834(6256, 2728), 3);
    add_object(create_hazardlavafallwarning_2834(6464, 2728), 3);
    add_object(create_objectkeycard_2768(-280, 1872), 3);
    add_object(create_tbpipeloop10_2974(1792, 2600), 3);
    add_object(create_tbpipeloop10_2974(1856, 2600), 3);
    add_object(create_tbpipeloop10_2974(1920, 2600), 3);
    add_object(create_tbpipeloop11_2975(1600, 2600), 3);
    add_object(create_tbpipeloop11_2975(1664, 2600), 3);
    add_object(create_tbpipeloop11_2975(1728, 2600), 3);
    add_object(create_layerchangeto0_422(1504, 2544), 3);
    add_object(create_layerchangeto0_422(1504, 2488), 3);
    add_object(create_layerchangeswitch_421(1640, 2704), 3);
    add_object(create_layerchangeswitch2_1363(2024, 2544), 3);
    add_object(create_tbpipeloop3_2932(2176, 2536), 3);
    add_object(create_tbpipeloop4_2933(2048, 2536), 3);
    add_object(create_layerchangeswitch_421(2168, 2472), 3);
    add_object(create_gimmickconveyorbeltright2_2944(5272, 1376), 3);
    add_object(create_gimmickconveyorbeltright_2943(5304, 1376), 3);
    add_object(create_gimmickconveyorbeltright3_2945(5432, 1376), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(5624, 1536), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(5464, 1568), 3);
    add_object(create_gimmickconveyorbeltleft_2949(5496, 1568), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(5624, 1568), 3);
    add_object(create_enemyelitemask_2636(14940, 1896), 3);
    add_object(create_enemyelite_2635(14943, 1895), 3);
    add_object(create_hazardfloortrap_2873(-328, 2768), 3);
    add_object(create_tbpipeloop11_2975(-512, 1496), 3);
    add_object(create_tbpipeloop2_2929(-512, 1496), 3);
    add_object(create_tbpipeloop3_2932(-512, 1496), 3);
    add_object(create_tbpipeloop5_2930(-512, 1496), 3);
    add_object(create_tbpipeloop6_2934(-512, 1496), 3);
    add_object(create_tbpipeloop7_2931(-512, 1496), 3);
    add_object(create_tbpipeloop1_2928(-384, 1496), 3);
    add_object(create_tbpipeloop10_2974(-384, 1496), 3);
    add_object(create_tbpipeloop4_2933(-384, 1496), 3);
    add_object(create_tbpipeloop8_2947(-384, 1496), 3);
    add_object(create_hazardspikesup_2794(960, 1544), 3);
    add_object(create_hazardspikesup_2794(992, 1544), 3);
    add_object(create_hazardspikesup_2794(1024, 1544), 3);
    add_object(create_hazardspikesup_2794(1056, 1544), 3);
    add_object(create_hazardspikesup_2794(1088, 1544), 3);
    add_object(create_hazardspikesup_2794(1120, 1544), 3);
    add_object(create_gimmickclothesline_2095(1176, 1480), 3);
    add_object(create_gimmickconveyorbeltright3_2945(480, 2088), 3);
    add_object(create_gimmickconveyorbeltright2_2944(320, 2088), 3);
    add_object(create_gimmickconveyorbeltright_2943(352, 2088), 3);
    add_object(create_gimmickconveyorbeltright3_2945(768, 2088), 3);
    add_object(create_gimmickconveyorbeltright2_2944(608, 2088), 3);
    add_object(create_gimmickconveyorbeltright_2943(640, 2088), 3);
    add_object(create_objectcrystal_296(941, 2106), 3);
    add_object(create_objectcrystal_296(941, 2010), 3);
    add_object(create_objectcrystal_296(941, 2058), 3);
    add_object(create_objectcrystal_296(997, 1514), 3);
    add_object(create_objectcrystal_296(1125, 1514), 3);
    add_object(create_objectcrystal_296(1061, 1514), 3);
    add_object(create_objectcrystal_296(1093, 1514), 3);
    add_object(create_objectcrystal_296(1029, 1514), 3);
    add_object(create_objectcrystal_296(397, 2074), 3);
    add_object(create_objectcrystal_296(477, 2074), 3);
    add_object(create_objectcrystal_296(357, 2074), 3);
    add_object(create_objectcrystal_296(437, 2074), 3);
    add_object(create_objectcrystal_296(685, 2074), 3);
    add_object(create_objectcrystal_296(765, 2074), 3);
    add_object(create_objectcrystal_296(645, 2074), 3);
    add_object(create_objectcrystal_296(725, 2074), 3);
    add_object(create_enemysaucerlimiter_2940(640, 2576), 3);
    add_object(create_enemysaucerleg4_2935(1472, 2576), 3);
    add_object(create_enemysaucerleg1_2936(1440, 2576), 3);
    add_object(create_enemysaucer_2937(1440, 2576), 3);
    add_object(create_enemysaucerleg2_2938(1408, 2576), 3);
    add_object(create_enemysaucerleg3_2939(1440, 2576), 3);
    add_object(create_enemysaucerlimiter_2940(1664, 2576), 3);
    add_object(create_enemysaucerlimiter_2940(1312, 2576), 3);
    add_object(create_gimmickconveyorbeltleft_2949(1840, 2184), 3);
    add_object(create_gimmickconveyorbeltleft_2949(1712, 2184), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(1680, 2184), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(1968, 2184), 3);
    add_object(create_objectcodec_371(1842, 2157), 3);
    add_object(create_objectcrystal_296(1717, 2170), 3);
    add_object(create_objectcrystal_296(1741, 2170), 3);
    add_object(create_objectcrystal_296(1717, 2146), 3);
    add_object(create_objectcrystal_296(1741, 2146), 3);
    add_object(create_objectcrystal_296(1941, 2170), 3);
    add_object(create_objectcrystal_296(1965, 2170), 3);
    add_object(create_objectcrystal_296(1941, 2146), 3);
    add_object(create_objectcrystal_296(1965, 2146), 3);
    add_object(create_enemyseeker_2773(1375, 2160), 3);
    add_object(create_gimmickwaterturbine_2976(1728, 3464), 3);
    add_object(create_gimmickwaterturbine_2976(1728, 3528), 3);
    add_object(create_gimmickwaterturbinebubble_2954(-356, 3260), 3);
    add_object(create_gimmickwaterturbine_2976(1920, 3144), 3);
    add_object(create_gimmickwaterturbine_2976(1920, 3208), 3);
    add_object(create_gimmickwaterturbine_2976(3008, 2952), 3);
    add_object(create_gimmickwaterturbine_2976(3008, 3016), 3);
    add_object(create_airventplatform_2793(-368, 2800), 3);
    add_object(create_gimmickwaterlevelmask1_2977(3297, 2800), 3);
    add_object(create_gimmickwaterlevelmask2_2978(7777, 2832), 3);
    add_object(create_gimmickwaterturbine_2976(1472, 3080), 3);
    add_object(create_enemylimiter_367(3365, 2826), 3);
    add_object(create_enemylimiter_367(3701, 2826), 3);
    add_object(create_enemytankbot_2946(3455, 2817), 3);
    add_object(create_objectpetal_319(2177, 2585), 3);
    add_object(create_objectpetal_319(2225, 2537), 3);
    add_object(create_objectpetal_319(2177, 2489), 3);
    add_object(create_objectpetal_319(2129, 2537), 3);
    add_object(create_objectcrystal_296(1365, 2946), 3);
    add_object(create_objectcrystal_296(1461, 2946), 3);
    add_object(create_objectcrystal_296(1461, 3026), 3);
    add_object(create_objectcrystal_296(1365, 3026), 3);
    add_object(create_objectcrystal_296(1397, 2946), 3);
    add_object(create_objectcrystal_296(1397, 3026), 3);
    add_object(create_objectcrystal_296(1429, 2946), 3);
    add_object(create_objectcrystal_296(1429, 3026), 3);
    add_object(create_objectcrystal_296(1461, 2986), 3);
    add_object(create_objectcrystal_296(1365, 2986), 3);
    add_object(create_objectcrystal_296(1397, 2986), 3);
    add_object(create_objectcrystal_296(1429, 2986), 3);
    add_object(create_gimmickwaterturbine_2976(2624, 3592), 3);
    add_object(create_gimmickwaterturbine_2976(2624, 3656), 3);
    add_object(create_gimmickwaterturbine_2976(3584, 3464), 3);
    add_object(create_redspringup_457(4544, 3224), 3);
    add_object(create_redspringup_457(4576, 3224), 3);
    add_object(create_redspringup_457(4608, 3224), 3);
    add_object(create_redspringup_457(4640, 3224), 3);
    add_object(create_gimmickconveyorbeltright_2943(5536, 2856), 3);
    add_object(create_enemyseeker_2773(5319, 2784), 3);
    add_object(create_enemyseeker_2773(5375, 2760), 3);
    add_object(create_enemyseeker_2773(5431, 2736), 3);
    add_object(create_enemypushup_2781(4484, 2599), 3);
    add_object(create_enemypushuphitbox_2778(4485, 2529), 3);
    add_object(create_hazardlavafallwarning_2834(6576, 2728), 3);
    add_object(create_hazardlavafallwarning_2834(6784, 2728), 3);
    add_object(create_objectcrystal_296(3549, 2690), 3);
    add_object(create_objectcrystal_296(3613, 2690), 3);
    add_object(create_objectcrystal_296(3677, 2690), 3);
    add_object(create_objectcrystal_296(3741, 2690), 3);
    add_object(create_objectcrystal_296(3805, 2690), 3);
    add_object(create_objectcrystal_296(3869, 2690), 3);
    add_object(create_objectcrystal_296(3933, 2690), 3);
    add_object(create_gimmickwaterturbine_2976(3584, 3400), 3);
    add_object(create_gimmickwaterturbine_2976(3584, 3528), 3);
    add_object(create_hazardlavafallwarning_2834(5936, 2728), 3);
    add_object(create_hazardlavafallwarning_2834(6144, 2728), 3);
    add_object(create_objectcrystal_296(6181, 2770), 3);
    add_object(create_objectcrystal_296(6237, 2770), 3);
    add_object(create_objectcrystal_296(6181, 2714), 3);
    add_object(create_objectcrystal_296(6237, 2714), 3);
    add_object(create_objectpetal_319(6505, 2769), 3);
    add_object(create_objectpetal_319(6553, 2769), 3);
    add_object(create_objectpetal_319(6505, 2721), 3);
    add_object(create_objectpetal_319(6553, 2721), 3);
    add_object(create_tbwaterlight_2973(1800, 3272), 3);
    add_object(create_tbwaterlight_2973(1800, 3320), 3);
    add_object(create_tbwaterlight_2973(1800, 3368), 3);
    add_object(create_tbwaterlight_2973(1992, 3128), 3);
    add_object(create_tbwaterlight_2973(1992, 3176), 3);
    add_object(create_tbwaterlight_2973(1992, 3224), 3);
    add_object(create_tbwaterlight_2973(1992, 3272), 3);
    add_object(create_tbwaterlight_2973(1992, 3320), 3);
    add_object(create_tbwaterlight_2973(1992, 3368), 3);
    add_object(create_objectcrystal_296(1973, 3226), 3);
    add_object(create_objectcrystal_296(2021, 3226), 3);
    add_object(create_objectcrystal_296(2021, 3274), 3);
    add_object(create_objectcrystal_296(1973, 3274), 3);
    add_object(create_objectcrystal_296(1973, 3178), 3);
    add_object(create_objectcrystal_296(2021, 3178), 3);
    add_object(create_objectcrystal_296(1973, 3130), 3);
    add_object(create_objectcrystal_296(2021, 3130), 3);
    add_object(create_objectcrystal_296(1925, 3274), 3);
    add_object(create_objectcrystal_296(1877, 3274), 3);
    add_object(create_objectcrystal_296(1973, 3322), 3);
    add_object(create_objectcrystal_296(1925, 3322), 3);
    add_object(create_objectcrystal_296(1877, 3322), 3);
    add_object(create_objectcrystal_296(1973, 3370), 3);
    add_object(create_objectcrystal_296(1925, 3370), 3);
    add_object(create_objectcrystal_296(1877, 3370), 3);
    add_object(create_monitorkeystone_579(5344, 2440), 3);
    add_object(create_laddertop_374(5292, 2495), 3);
    add_object(create_hazardspikesup_2794(7488, 2952), 3);
    add_object(create_hazardspikesup_2794(7520, 2952), 3);
    add_object(create_hazardspikesup_2794(7552, 2952), 3);
    add_object(create_hazardspikesup_2794(7584, 2952), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(7040, 2888), 3);
    add_object(create_gimmickconveyorbeltleft_2949(7072, 2888), 3);
    add_object(create_gimmickconveyorbeltleft_2949(7200, 2888), 3);
    add_object(create_gimmickconveyorbeltleft_2949(7328, 2888), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(7456, 2888), 3);
    add_object(create_gimmickwaterturbine_2976(7936, 3144), 3);
    add_object(create_gimmickwaterturbine_2976(7936, 3208), 3);
    add_object(create_gimmickwaterturbine_2976(7936, 3080), 3);
    add_object(create_gimmickwaterturbine_2976(7936, 3016), 3);
    add_object(create_gimmickwaterturbine_2976(7936, 2952), 3);
    add_object(create_gimmickwaterturbine_2976(8896, 3400), 3);
    add_object(create_gimmickwaterturbine_2976(8896, 3464), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(11008, 2664), 3);
    add_object(create_gimmickconveyorbeltleft_2949(11040, 2664), 3);
    add_object(create_gimmickconveyorbeltleft_2949(11168, 2664), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(11296, 2664), 3);
    add_object(create_enemytankbot_2946(11415, 2561), 3);
    add_object(create_enemylimiter_367(11333, 2570), 3);
    add_object(create_enemylimiter_367(11477, 2570), 3);
    add_object(create_hazardfireup_2351(944, 2407), 3);
    add_object(create_hazardfireup_2351(912, 2407), 3);
    add_object(create_hazardfireup_2351(880, 2407), 3);
    add_object(create_hazardfireup_2351(848, 2407), 3);
    add_object(create_hazardfireup_2351(816, 2407), 3);
    add_object(create_hazardfireup_2351(784, 2407), 3);
    add_object(create_hazardfireup_2351(752, 2407), 3);
    add_object(create_hazardfireup_2351(720, 2407), 3);
    add_object(create_hazardfireup_2351(688, 2407), 3);
    add_object(create_hazardfireup_2351(656, 2407), 3);
    add_object(create_hazardfireup_2351(816, 2215), 3);
    add_object(create_hazardfireup_2351(784, 2215), 3);
    add_object(create_hazardfireup_2351(752, 2215), 3);
    add_object(create_hazardfireup_2351(720, 2215), 3);
    add_object(create_hazardfireup_2351(688, 2215), 3);
    add_object(create_hazardfireup_2351(656, 2215), 3);
    add_object(create_hazardfireup_2351(624, 2215), 3);
    add_object(create_hazardfireup_2351(592, 2215), 3);
    add_object(create_hazardfireup_2351(560, 2215), 3);
    add_object(create_hazardfireup_2351(528, 2215), 3);
    add_object(create_hazardfireup_2351(496, 2215), 3);
    add_object(create_hazardfireup_2351(464, 2215), 3);
    add_object(create_hazardfireup_2351(432, 2215), 3);
    add_object(create_hazardfireup_2351(400, 2215), 3);
    add_object(create_hazardfireup_2351(368, 2215), 3);
    add_object(create_hazardfireup_2351(336, 2215), 3);
    add_object(create_hazardfireup_2351(304, 2215), 3);
    add_object(create_hazardfireup_2351(272, 2215), 3);
    add_object(create_hazardfireup_2351(240, 2215), 3);
    add_object(create_hazardfireup_2351(208, 2215), 3);
    add_object(create_hazardfireup_2351(176, 2215), 3);
    add_object(create_hazardfireup_2351(144, 2215), 3);
    add_object(create_hazardfireright_2353(1152, 1880), 3);
    add_object(create_hazardfireright_2353(1152, 1848), 3);
    add_object(create_hazardfireleft_2354(1279, 1656), 3);
    add_object(create_hazardfireleft_2354(1279, 1688), 3);
    add_object(create_hazardfireup_2351(5584, 2887), 3);
    add_object(create_hazardfireup_2351(5616, 2887), 3);
    add_object(create_hazardfireup_2351(5776, 2887), 3);
    add_object(create_hazardfireup_2351(5808, 2887), 3);
    add_object(create_hazardfireright_2353(7040, 2872), 3);
    add_object(create_hazardfireright_2353(7040, 2904), 3);
    add_object(create_hazardfireright_2353(7040, 2808), 3);
    add_object(create_hazardfireright_2353(7040, 2840), 3);
    add_object(create_objectpetal_319(7329, 2577), 3);
    add_object(create_objectpetal_319(7281, 2577), 3);
    add_object(create_objectpetal_319(7377, 2577), 3);
    add_object(create_hazardfireup_2351(5392, 2887), 3);
    add_object(create_hazardfireup_2351(5424, 2887), 3);
    add_object(create_laddertop_374(10412, 2367), 3);
    add_object(create_objectkeycard_2768(10256, 2320), 3);
    add_object(create_objectcrystal_296(10221, 2242), 3);
    add_object(create_objectcrystal_296(10317, 2242), 3);
    add_object(create_objectcrystal_296(10245, 2242), 3);
    add_object(create_objectcrystal_296(10293, 2242), 3);
    add_object(create_objectcrystal_296(10221, 2274), 3);
    add_object(create_objectcrystal_296(10317, 2274), 3);
    add_object(create_objectcrystal_296(10245, 2274), 3);
    add_object(create_objectcrystal_296(10293, 2274), 3);
    add_object(create_hazardlavafallwarning_2834(10608, 2664), 3);
    add_object(create_hazardlavafallwarning_2834(10816, 2664), 3);
    add_object(create_hazardlavafallwarning_2834(11056, 2600), 3);
    add_object(create_hazardlavafallwarning_2834(11264, 2600), 3);
    add_object(create_enemylavasquid_2846(10474, 2288), 3);
    add_object(create_enemylimiter_367(10069, 2282), 3);
    add_object(create_enemylimiter_367(10581, 2282), 3);
    add_object(create_monitorcrate_426(10976, 2632), 3);
    add_object(create_monitorcrate_426(10944, 2632), 3);
    add_object(create_monitorcrate_426(10912, 2632), 3);
    add_object(create_laddertop_374(10964, 2207), 3);
    add_object(create_enemylavasquid_2846(11018, 2368), 3);
    add_object(create_enemylimiter_367(11029, 2370), 3);
    add_object(create_enemylimiter_367(11093, 2370), 3);
    add_object(create_enemylimiter_367(10885, 2370), 3);
    add_object(create_enemylavasquid_2846(11034, 2616), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(6048, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(6368, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(4192, 2919), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(3104, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(6688, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(10720, 2727), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(11168, 2663), 3);
    add_object(create_gimmckgiantpresserhitbox_2979(11552, 2727), 3);
    add_object(create_gimmickconveyorbeltright_2943(10592, 2728), 3);
    add_object(create_gimmickconveyorbeltright2_2944(10560, 2728), 3);
    add_object(create_gimmickconveyorbeltright3_2945(10848, 2728), 3);
    add_object(create_gimmickconveyorbeltright_2943(10720, 2728), 3);
    add_object(create_gimmickconveyorbeltright_2943(11872, 2760), 3);
    add_object(create_gimmickconveyorbeltright2_2944(11840, 2760), 3);
    add_object(create_gimmickconveyorbeltright3_2945(12000, 2760), 3);
    add_object(create_gimmickconveyorbeltright_2943(12064, 2760), 3);
    add_object(create_gimmickconveyorbeltright2_2944(12032, 2760), 3);
    add_object(create_gimmickconveyorbeltright3_2945(12192, 2760), 3);
    add_object(create_gimmickconveyorbeltright_2943(11808, 2184), 3);
    add_object(create_gimmickconveyorbeltright2_2944(11776, 2184), 3);
    add_object(create_gimmickconveyorbeltright_2943(12064, 2184), 3);
    add_object(create_gimmickconveyorbeltright3_2945(12192, 2184), 3);
    add_object(create_levelpistonplatform1_2842(12224, 2728), 3);
    add_object(create_hazardfireup_2351(11856, 2855), 3);
    add_object(create_hazardfireup_2351(11888, 2855), 3);
    add_object(create_hazardfireup_2351(11920, 2855), 3);
    add_object(create_hazardfireup_2351(11952, 2855), 3);
    add_object(create_hazardfireup_2351(11984, 2855), 3);
    add_object(create_hazardfireup_2351(12016, 2855), 3);
    add_object(create_hazardfireup_2351(12048, 2855), 3);
    add_object(create_hazardfireup_2351(12080, 2855), 3);
    add_object(create_hazardfireup_2351(12112, 2855), 3);
    add_object(create_hazardfireup_2351(12144, 2855), 3);
    add_object(create_hazardfireup_2351(12176, 2855), 3);
    add_object(create_hazardfireup_2351(12208, 2855), 3);
    add_object(create_hazardfireup_2351(12240, 2855), 3);
    add_object(create_hazardfireup_2351(12272, 2855), 3);
    add_object(create_hazardfireup_2351(12304, 2855), 3);
    add_object(create_hazardfireup_2351(12336, 2855), 3);
    add_object(create_hazardfireup_2351(12368, 2855), 3);
    add_object(create_hazardfireup_2351(12400, 2855), 3);
    add_object(create_hazardfireup_2351(12432, 2855), 3);
    add_object(create_hazardfireup_2351(12464, 2855), 3);
    add_object(create_hazardfireup_2351(12496, 2855), 3);
    add_object(create_hazardfireup_2351(12528, 2855), 3);
    add_object(create_hazardfireup_2351(12560, 2855), 3);
    add_object(create_hazardfireup_2351(12592, 2855), 3);
    add_object(create_levelpistonplatform1_2842(12352, 2728), 3);
    add_object(create_levelpistonplatform1_2842(12480, 2728), 3);
    add_object(create_redspringright_458(10880, 2152), 3);
    add_object(create_redspringright_458(10880, 2120), 3);
    add_object(create_redspringright_458(10880, 2088), 3);
    add_object(create_redspringright_458(10880, 2056), 3);
    add_object(create_redspringright_458(10880, 2024), 3);
    add_object(create_hazardspikesleft_2980(928, 1832), 3);
    add_object(create_hazardspikesleft_2980(928, 1864), 3);
    add_object(create_hazardspikesright_2981(832, 1640), 3);
    add_object(create_hazardspikesright_2981(832, 1672), 3);
    add_object(create_objectcrystal_296(11229, 2186), 3);
    add_object(create_objectcrystal_296(11293, 2186), 3);
    add_object(create_objectcrystal_296(11357, 2186), 3);
    add_object(create_objectcrystal_296(11421, 2186), 3);
    add_object(create_objectcrystal_296(11485, 2186), 3);
    add_object(create_objectcrystal_296(11549, 2186), 3);
    add_object(create_objectcrystal_296(11229, 2090), 3);
    add_object(create_objectcrystal_296(11293, 2090), 3);
    add_object(create_objectcrystal_296(11357, 2090), 3);
    add_object(create_objectcrystal_296(11421, 2090), 3);
    add_object(create_objectcrystal_296(11485, 2090), 3);
    add_object(create_objectcrystal_296(11549, 2090), 3);
    add_object(create_sbbackeye2_2367(12352, 2368), 3);
    add_object(create_gimmickconveyorbeltright_2943(11936, 2184), 3);
    add_object(create_objectpetal_319(12305, 2321), 3);
    add_object(create_objectpetal_319(12529, 2321), 3);
    add_object(create_objectpetal_319(12305, 2545), 3);
    add_object(create_objectpetal_319(12529, 2545), 3);
    add_object(create_objectpetal_319(12353, 2577), 3);
    add_object(create_objectpetal_319(12481, 2577), 3);
    add_object(create_objectpetal_319(12353, 2289), 3);
    add_object(create_objectpetal_319(12481, 2289), 3);
    add_object(create_objectpetal_319(12273, 2369), 3);
    add_object(create_objectpetal_319(12273, 2497), 3);
    add_object(create_objectpetal_319(12561, 2369), 3);
    add_object(create_objectpetal_319(12561, 2497), 3);
    add_object(create_monitorearthshield_343(10048, 2312), 3);
    add_object(create_levelfireplatformflame1_2769(11980, 2599), 3);
    add_object(create_levelfireplatformflame2_2770(12084, 2599), 3);
    add_object(create_levelfireplatform1_2771(12032, 2600), 3);
    add_object(create_levelfireplatformflame1_2769(11852, 2415), 3);
    add_object(create_levelfireplatformflame2_2770(11956, 2415), 3);
    add_object(create_levelfireplatform1_2771(11904, 2416), 3);
    add_object(create_objectcodec_371(11906, 2253), 3);
    add_object(create_gimmickwaterturbine_2976(13184, 3016), 3);
    add_object(create_gimmickwaterturbine_2976(13184, 3080), 3);
    add_object(create_yellowspringupleft_449(14432, 2824), 3);
    add_object(create_yellowspringupleft_449(14432, 2792), 3);
    add_object(create_yellowspringupleft_449(14432, 2760), 3);
    add_object(create_yellowspringupleft_449(14432, 2728), 3);
    add_object(create_yellowspringupleft_449(14432, 2696), 3);
    add_object(create_yellowspringupleft_449(14432, 2664), 3);
    add_object(create_yellowspringupleft_449(14432, 2632), 3);
    add_object(create_yellowspringupleft_449(14432, 2600), 3);
    add_object(create_yellowspringupleft_449(14432, 2568), 3);
    add_object(create_yellowspringupleft_449(14432, 2536), 3);
    add_object(create_yellowspringupright_450(14304, 2760), 3);
    add_object(create_yellowspringupright_450(14304, 2728), 3);
    add_object(create_yellowspringupright_450(14304, 2696), 3);
    add_object(create_yellowspringupright_450(14304, 2664), 3);
    add_object(create_yellowspringupright_450(14304, 2632), 3);
    add_object(create_yellowspringupright_450(14304, 2600), 3);
    add_object(create_yellowspringupright_450(14304, 2568), 3);
    add_object(create_yellowspringupright_450(14304, 2536), 3);
    add_object(create_yellowspringupright_450(14304, 2504), 3);
    add_object(create_yellowspringupright_450(14304, 2472), 3);
    add_object(create_tbpipeloop3_2932(13888, 2408), 3);
    add_object(create_tbpipeloop7_2931(13888, 2152), 3);
    add_object(create_tbpipeloop5_2930(13952, 2344), 3);
    add_object(create_tbpipeloop1_2928(13696, 2152), 3);
    add_object(create_tbpipeloop8_2947(13696, 2280), 3);
    add_object(create_tbpipeloop8_2947(13696, 2344), 3);
    add_object(create_tbpipeloop4_2933(13696, 2408), 3);
    add_object(create_objectcrystal_296(13933, 2378), 3);
    add_object(create_objectcrystal_296(13933, 2314), 3);
    add_object(create_objectcrystal_296(13781, 2378), 3);
    add_object(create_objectcrystal_296(13781, 2314), 3);
    add_object(create_objectcrystal_296(13797, 2434), 3);
    add_object(create_objectcrystal_296(13909, 2434), 3);
    add_object(create_objectcrystal_296(13853, 2450), 3);
    add_object(create_objectcrystal_296(13797, 2258), 3);
    add_object(create_objectcrystal_296(13909, 2258), 3);
    add_object(create_objectcrystal_296(13853, 2234), 3);
    add_object(create_layerchangeto1_423(14104, 2352), 3);
    add_object(create_layerchangeto1_423(14104, 2416), 3);
    add_object(create_layerchangeto0_422(13592, 2288), 3);
    add_object(create_layerchangeto0_422(13592, 2416), 3);
    add_object(create_layerchangeto0_422(13592, 2352), 3);
    add_object(create_layerchangeswitch_421(13848, 2216), 3);
    add_object(create_objectpetal_319(9761, 3465), 3);
    add_object(create_objectpetal_319(9889, 3465), 3);
    add_object(create_objectpetal_319(10017, 3465), 3);
    add_object(create_objectkeycard_2768(8592, 3600), 3);
    add_object(create_lockeddoorbarrier_2792(14552, 1992), 3);
    add_object(create_objectcodec_371(14706, 2037), 3);
    add_object(create_monitor1up_427(14656, 2056), 3);
    add_object(create_tbwaterlight_2973(9864, 2992), 3);
    add_object(create_tbwaterlight_2973(9864, 2944), 3);
    add_object(create_tbwaterlight_2973(9864, 2896), 3);
    add_object(create_tbwaterlight_2973(9864, 2848), 3);
    add_object(create_tbwaterlight_2973(9864, 2800), 3);
    add_object(create_tbwaterlight_2973(9864, 2752), 3);
    add_object(create_tbwaterlight_2973(9992, 2992), 3);
    add_object(create_tbwaterlight_2973(9992, 2944), 3);
    add_object(create_tbwaterlight_2973(9992, 2896), 3);
    add_object(create_tbwaterlight_2973(9992, 2848), 3);
    add_object(create_tbwaterlight_2973(9992, 2800), 3);
    add_object(create_tbwaterlight_2973(9992, 2752), 3);
    add_object(create_yellowspringupright_450(14208, 2184), 3);
    add_object(create_laddertop_374(14444, 2111), 3);
    add_object(create_enemylimiter_367(14997, 1842), 3);
    add_object(create_enemyelitemask_2636(14940, 1256), 3);
    add_object(create_enemyelite_2635(14943, 1255), 3);
    add_object(create_levellift_2772(15032, 2344), 3);
    add_object(create_levellift_2772(15136, 2344), 3);
    add_object(create_levellift_2772(15240, 2344), 3);
    add_object(create_enemyseeker_2773(15327, 1752), 3);
    add_object(create_enemylavasquid_2846(15258, 800), 3);
    add_object(create_enemylimiter_367(14997, 1202), 3);
    add_object(create_enemylimiter_367(14981, 1122), 3);
    add_object(create_enemylimiter_367(15277, 802), 3);
    add_object(create_enemylimiter_367(15381, 802), 3);
    add_object(create_enemyseeker_2773(2567, 3192), 3);
    add_object(create_gimmickconveyorbeltright2_2944(12672, 2584), 3);
    add_object(create_gimmickconveyorbeltright_2943(12704, 2584), 3);
    add_object(create_gimmickconveyorbeltright3_2945(12832, 2584), 3);
    add_object(create_gimmickconveyorbeltright2_2944(12864, 2584), 3);
    add_object(create_gimmickconveyorbeltright_2943(12896, 2584), 3);
    add_object(create_gimmickconveyorbeltright3_2945(13024, 2584), 3);
    add_object(create_gimmickconveyorbeltright2_2944(12864, 2392), 3);
    add_object(create_gimmickconveyorbeltright_2943(12896, 2392), 3);
    add_object(create_gimmickconveyorbeltright3_2945(13024, 2392), 3);
    add_object(create_gimmickconveyorbeltright2_2944(12672, 2392), 3);
    add_object(create_gimmickconveyorbeltright_2943(12704, 2392), 3);
    add_object(create_gimmickconveyorbeltright3_2945(12832, 2392), 3);
    add_object(create_gimmickconveyorbeltright2_2944(13056, 2392), 3);
    add_object(create_gimmickconveyorbeltright_2943(13088, 2392), 3);
    add_object(create_gimmickconveyorbeltright3_2945(13216, 2392), 3);
    add_object(create_redspringup_457(9856, 3032), 3);
    add_object(create_redspringup_457(9888, 3032), 3);
    add_object(create_yellowspringup_451(9408, 3304), 3);
    add_object(create_yellowspringup_451(9440, 3304), 3);
    add_object(create_enemytankbot_2946(11599, 2177), 3);
    add_object(create_enemylimiter_367(11077, 2186), 3);
    add_object(create_enemylimiter_367(11669, 2186), 3);
    add_object(create_enemytankbot_2946(11391, 2089), 3);
    add_object(create_enemytankbot_2946(11199, 2177), 3);
    add_object(create_airventplatform_2793(11360, 2128), 3);
    add_object(create_airventplatform_2793(11296, 2128), 3);
    add_object(create_airventplatform_2793(11424, 2128), 3);
    add_object(create_airventplatform_2793(11488, 2128), 3);
    add_object(create_airventplatform_2793(11232, 2128), 3);
    add_object(create_enemylimiter_367(11237, 2106), 3);
    add_object(create_enemylimiter_367(11573, 2106), 3);
    add_object(create_enemyseeker_2773(9647, 3016), 3);
    add_object(create_gimmickconveyorbeltleft_2949(13088, 2488), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(13056, 2488), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(13216, 2488), 3);
    add_object(create_gimmickconveyorbeltleft_2949(13280, 2488), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(13248, 2488), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(13408, 2488), 3);
    add_object(create_objectcodec_371(4442, 2509), 3);
    add_object(create_monitorrings_424(15696, 336), 3);
    add_object(create_airventplatform_2793(15680, 368), 3);
    add_object(create_airventplatform_2793(15808, 368), 3);
    add_object(create_airventplatform_2793(15552, 368), 3);
    add_object(create_monitorbomb_580(15568, 336), 3);
    add_object(create_monitorbomb_580(15824, 336), 3);
    add_object(create_objectfuel_545(1276, 2332), 3);
    add_object(create_monitor1up_427(14688, 2056), 3);
    add_object(create_monitorcrystals_341(8080, 3592), 3);
    add_object(create_hazardspikesdown_2982(8064, 3496), 3);
    add_object(create_hazardspikesup_2794(8224, 3592), 3);
    add_object(create_hazardspikesup_2794(8256, 3592), 3);
    add_object(create_hazardspikesup_2794(8288, 3592), 3);
    add_object(create_hazardspikesdown_2982(8096, 3496), 3);
    add_object(create_hazardspikesdown_2982(8128, 3496), 3);
    add_object(create_hazardspikesdown_2982(8160, 3496), 3);
    add_object(create_hazardspikesdown_2982(8352, 3496), 3);
    add_object(create_hazardspikesdown_2982(8384, 3496), 3);
    add_object(create_hazardspikesdown_2982(8416, 3496), 3);
    add_object(create_hazardspikesdown_2982(8448, 3496), 3);
    add_object(create_hazardspikesup_2794(8416, 3592), 3);
    add_object(create_hazardspikesup_2794(8448, 3592), 3);
    add_object(create_hazardspikesdown_2982(8480, 3496), 3);
    add_object(create_hazardspikesdown_2982(8512, 3496), 3);
    add_object(create_hazardspikesdown_2982(8544, 3496), 3);
    add_object(create_hazardspikesup_2794(8480, 3592), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbinvertedloop1_2906(1664, 2600), 4);
    add_background_object(create_tbbluetube3_2922(1792, 2600), 4);
    add_background_object(create_tbbluetube3_2922(1856, 2600), 4);
    add_background_object(create_tbbluetube3_2922(1920, 2600), 4);
    add_background_object(create_tbinvertedloop4_2905(2048, 2536), 4);
    add_background_object(create_tbbluetube1_2921(2176, 2600), 4);
    add_background_object(create_tbbluetube1_2921(2240, 2600), 4);
    add_background_object(create_tbinvertedloop4_2905(13696, 2408), 4);
    add_background_object(create_tbbluetube2_2923(13696, 2344), 4);
    add_background_object(create_tbbluetube2_2923(13696, 2280), 4);
    add_background_object(create_tbinvertedloop1_2906(13696, 2152), 4);
    add_background_object(create_tbbluewall6_2909(13824, 2152), 4);
    add_background_object(create_tbbluewall6_2909(13888, 2152), 4);
    add_background_object(create_tbbluewall6_2909(13760, 2152), 4);
    add_background_object(create_tbbluewall11_2916(13696, 2152), 4);
    add_background_object(create_tbbluewall5_2912(13696, 2216), 4);
    add_background_object(create_tbbluewall12_2917(13952, 2152), 4);
    add_background_object(create_tbbluewall8_2910(13952, 2216), 4);
    add_background_object(create_tbbluewall7_2913(13952, 2280), 4);
    add_background_object(create_tbbluewall2_2907(13888, 2472), 4);
    add_background_object(create_tbbluewall2_2907(13952, 2472), 4);
    add_background_object(create_tbbluepiping4_2983(14880, 1768), 4);
    add_background_object(create_tbbluepiping6_2984(15296, 1672), 4);
    add_background_object(create_tbbluewall4_2908(14848, 1896), 4);
    add_background_object(create_tbbluewall8_2910(15360, 1768), 4);
    add_background_object(create_tbbluewall8_2910(15360, 1704), 4);
    add_background_object(create_tbbluewall8_2910(15360, 1640), 4);
    add_background_object(create_tbbluewall4_2908(14848, 1832), 4);
    add_background_object(create_tbbluewall4_2908(14848, 1768), 4);
    add_background_object(create_tbbluepiping4_2983(14880, 1128), 4);
    add_background_object(create_tbbluepiping6_2984(15296, 712), 4);
    add_background_object(create_tbbluewall8_2910(15360, 808), 4);
    add_background_object(create_tbbluewall8_2910(15360, 744), 4);
    add_background_object(create_tbbluewall8_2910(15360, 680), 4);
    add_background_object(create_tbbluewall4_2908(14848, 1256), 4);
    add_background_object(create_tbbluewall4_2908(14848, 1192), 4);
    add_background_object(create_tbbluewall4_2908(14848, 1128), 4);
    add_object(create_metaldoorfront_2795(24, 2040), 4);
    add_object(create_lockeddoorfront_2796(10520, 2680), 4);
    add_object(create_lockeddoorseal_2797(10524, 2688), 4);
    add_object(create_metaldoorfront_2795(1176, 2552), 4);
    add_object(create_metaldoorfront_2795(11736, 2104), 4);
    add_object(create_metaldoorfront_2795(11800, 2680), 4);
    add_object(create_lockeddoorfront_2796(14552, 2040), 4);
    add_object(create_lockeddoorseal_2797(14556, 2048), 4);
    add_object(create_metaldoorfront_2795(14552, 2296), 4);
    add_object(create_metaldoorfront_2795(14872, 2296), 4);
    add_object(create_metaldoorfront_2795(15384, 376), 4);
    add_object(create_metaldoorfront_2795(16024, 376), 4);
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
    add_object(create_hazardspikesdown_2982(-168, 392), 5);
    add_object(create_hazardspikesleft_2980(-128, 392), 5);
    add_object(create_hazardspikesright_2981(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(15136, 2727), 5);
    add_object(create_cameralimitbossleft_438(14888, 296), 5);
    add_object(create_cameralimitbossright_439(15383, 584), 5);
    add_object(create_cameralimitbosstop_440(15128, 144), 5);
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
    add_object(create_guiair_776(-16, 96), 6);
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
    loop_action_jump_running = false;
    loop_action_jump_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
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
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_48, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_48, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_48, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_48, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_48, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_48, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_48, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_48, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_48, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_48, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_48, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_48, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_48, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_48, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_48, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_48, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_48, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_48, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_48, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_48, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_48, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_48, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_48, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_48, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_48, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_48, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_48, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_48, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_48, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_48, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_48, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_48, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_48, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_48, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_48, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_48, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_48, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_48, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_48, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_48, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_48, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_48, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_48, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_48, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_48, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1429_44 = loop_count;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1838_16 = loop_count;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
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
    not_always_1670_46 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1466_46 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    every_1429_48 = 0.0f;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_1512_16 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1522_16 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1518_16 = loop_count;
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
    not_always_1430_44 = loop_count;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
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
    not_always_1509_16 = loop_count;
    not_always_1521_16 = loop_count;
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
    not_always_1519_16 = loop_count;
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
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    every_1438_48 = 0.0f;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_1685_44 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_1643_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1510_16 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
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
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1686_44 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    not_always_1702_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_wrapper_sound_kick1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_49(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_49(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_49(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_49(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_49(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_sound_attack1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_19();
}
void Frames::loop_wrapper_play_music_5_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_play_music_6_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_sound_go0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
