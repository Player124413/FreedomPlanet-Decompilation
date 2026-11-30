#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4796()
{
    // event 1418_21
    {
        if (!(group_main_engine_1)) goto event_1418_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1418_21_end;
        if (not_always_1418_21 > loop_count) {
            not_always_1418_21 = loop_count + 2;
            goto event_1418_21_end;
        }
        not_always_1418_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1418_21_end: ;
}
void Frames::event_func_4797()
{
    // event 1419_21
    {
        if (!(group_main_engine_1)) goto event_1419_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1419_21_end;
        if (not_always_1419_21 > loop_count) {
            not_always_1419_21 = loop_count + 2;
            goto event_1419_21_end;
        }
        not_always_1419_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1419_21_end: ;
}
void Frames::event_func_4798()
{
    // event 1471_21
    {
        if (!(group_main_engine_1)) goto event_1471_21_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewleft_988_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewleft_988_instances)) goto event_1471_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1471_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (3))) goto event_1471_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_instance(halfcorkscrewleft_988_instances))->get_x()))) goto event_1471_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1471_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (45))) goto event_1471_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 45);
        ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
    }
    event_1471_21_end: ;
}
void Frames::event_func_4799()
{
    // event 1472_21
    {
        if (!(group_main_engine_1)) goto event_1472_21_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewright_989_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewright_989_instances)) goto event_1472_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1472_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (-3))) goto event_1472_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_instance(halfcorkscrewright_989_instances))->get_x()))) goto event_1472_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1472_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (45))) goto event_1472_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 45);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
    }
    event_1472_21_end: ;
}
void Frames::event_func_4800()
{
    // event 1480_21
    bool or_result_1480_21 = false;
    bool or_temp_result_1480_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_21_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1480_21_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1480_21_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablerock_1003_instances)) goto or_event_1480_21_0_end;
        or_result_1480_21 = true;
        or_temp_result_1480_21_0 = true;
    }
    or_event_1480_21_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    breakablerock_1003_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1480_21_0) {
        playermovementvalues_257_instances.save_selection();
        breakablerock_1003_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1480_21
    bool or_temp_result_1480_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_21_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1480_21_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1480_21_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablerock_1003_instances)) goto or_event_1480_21_1_end;
        or_result_1480_21 = true;
        or_temp_result_1480_21_1 = true;
    }
    or_event_1480_21_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1480_21_1) {
        playermovementvalues_257_instances.save_selection();
        breakablerock_1003_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1480_21
    bool or_temp_result_1480_21_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_21_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablerock_1003_instances)) goto or_event_1480_21_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1480_21_2_end;
        or_result_1480_21 = true;
        or_temp_result_1480_21_2 = true;
    }
    or_event_1480_21_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1480_21_2) {
        playermovementvalues_257_instances.save_selection();
        breakablerock_1003_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1480_21
    bool or_temp_result_1480_21_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_21_3_end;
        playerreflect_464_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock_1003_instances)) goto or_event_1480_21_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1480_21_3_end;
        or_result_1480_21 = true;
        or_temp_result_1480_21_3 = true;
    }
    or_event_1480_21_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1480_21_3) {
        breakablerock_1003_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1480_21
    bool or_temp_result_1480_21_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_21_4_end;
        thunderspark_356_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablerock_1003_instances)) goto or_event_1480_21_4_end;
        or_result_1480_21 = true;
        or_temp_result_1480_21_4 = true;
    }
    or_event_1480_21_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1480_21_4) {
        thunderspark_356_instances.save_selection();
        breakablerock_1003_instances.save_selection();
    }
    // event 1480_21
    bool or_temp_result_1480_21_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1480_21_5_end;
        playerreflect_464_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock_1003_instances)) goto or_event_1480_21_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1480_21_5_end;
        or_result_1480_21 = true;
        or_temp_result_1480_21_5 = true;
        or_event_1480_21_5_end: ;
        if (or_temp_result_1480_21_5) {
            breakablerock_1003_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1480_21) goto or_final_or_event_1480_21_5_end;
        breakablerock_1003_instances.empty_selection();
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1480_21_0 || or_temp_result_1480_21_1 || or_temp_result_1480_21_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1480_21_0 || or_temp_result_1480_21_1 || or_temp_result_1480_21_2 || or_temp_result_1480_21_3 || or_temp_result_1480_21_4 || or_temp_result_1480_21_5) {
            breakablerock_1003_instances.restore_selection();
        }
        if (or_temp_result_1480_21_3 || or_temp_result_1480_21_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1480_21_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1480_21_0 || or_temp_result_1480_21_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1480_21_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1480_21_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1480_21_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1480_21_5_end: ;
}
void Frames::event_func_4801()
{
    // event 1481_21
    bool or_result_1481_21 = false;
    bool or_temp_result_1481_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1481_21_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1481_21_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1481_21_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablerock_1003_instances)) goto or_event_1481_21_0_end;
        or_result_1481_21 = true;
        or_temp_result_1481_21_0 = true;
    }
    or_event_1481_21_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    breakablerock_1003_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1481_21_0) {
        playermovementvalues_257_instances.save_selection();
        breakablerock_1003_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1481_21
    bool or_temp_result_1481_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1481_21_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1481_21_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1481_21_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablerock_1003_instances)) goto or_event_1481_21_1_end;
        or_result_1481_21 = true;
        or_temp_result_1481_21_1 = true;
        or_event_1481_21_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1481_21_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            breakablerock_1003_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_1481_21) goto or_final_or_event_1481_21_1_end;
        breakablerock_1003_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1481_21_0 || or_temp_result_1481_21_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1481_21_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1481_21_0 || or_temp_result_1481_21_1) {
            breakablerock_1003_instances.restore_selection();
        }
        if (or_temp_result_1481_21_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1481_21_0 || or_temp_result_1481_21_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1481_21_1_end: ;
}
void Frames::event_func_4802()
{
    // event 1484_21
    {
        if (!(group_main_engine_1)) goto event_1484_21_end;
        breakablerock2_1129_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablerock2_1129_instances.has_selection()) goto event_1484_21_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablerock2_1129_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 42), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 42), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 62), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 62), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablerock2_1129_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablerock2_1129_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1484_21_end: ;
}
void Frames::event_func_4803()
{
    // event 1487_21
    {
        if (!(group_main_engine_1)) goto event_1487_21_end;
        levelgeyserplate_1118_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1118_instances.has_selection()) goto event_1487_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) == (180))) goto event_1487_21_end;
        FrameObject * single_instance_1487_21_0; single_instance_1487_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1118_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1487_21_0 == NULL)
                    single_instance_1487_21_0 = new_obj;
            }
        }
        if (single_instance_1487_21_0 == NULL) {
            single_instance_1487_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1487_21_0->destroy();
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1487_21_end: ;
}
void Frames::event_func_4804()
{
    // event 1488_21
    {
        if (!(group_main_engine_1)) goto event_1488_21_end;
        levelgeyserplate_1118_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1118_instances.has_selection()) goto event_1488_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1488_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1488_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (0))) goto event_1488_21_end;
        FrameObject * single_instance_1488_21_0; single_instance_1488_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1118_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1488_21_0 == NULL)
                    single_instance_1488_21_0 = new_obj;
            }
        }
        if (single_instance_1488_21_0 == NULL) {
            single_instance_1488_21_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1488_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1488_21_0))->move_back();
        ((Active*)((Active*)single_instance_1488_21_0))->set_x(((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1488_21_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1488_21_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1488_21_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1488_21_end: ;
}
void Frames::event_func_4805()
{
    // event 1489_21
    {
        if (!(group_main_engine_1)) goto event_1489_21_end;
        levelgeyserplate_1118_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1118_instances.has_selection()) goto event_1489_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1489_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1489_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1489_21_end;
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1118_instances.has_selection()) goto event_1489_21_end;
        FrameObject * single_instance_1489_21_0; single_instance_1489_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1118_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1489_21_0 == NULL)
                    single_instance_1489_21_0 = new_obj;
            }
        }
        if (single_instance_1489_21_0 == NULL) {
            single_instance_1489_21_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1489_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1489_21_0))->move_back();
        ((Active*)((Active*)single_instance_1489_21_0))->set_x(((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1489_21_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1489_21_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1489_21_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1489_21_end: ;
}
void Frames::event_func_4806()
{
    // event 1490_21
    {
        if (!(group_main_engine_1)) goto event_1490_21_end;
        levelgeyserplate_1118_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1118_instances.has_selection()) goto event_1490_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1490_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1490_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1490_21_end;
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1118_instances.has_selection()) goto event_1490_21_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_single(levelgeyserplate_1118_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
        FrameObject * single_instance_1490_21_0; single_instance_1490_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1118_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1490_21_0 == NULL)
                    single_instance_1490_21_0 = new_obj;
            }
        }
        if (single_instance_1490_21_0 == NULL) {
            single_instance_1490_21_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1490_21_0->destroy();
        }
    }
    event_1490_21_end: ;
}
void Frames::event_func_4807()
{
    // event 1491_21
    {
        if (!(group_main_engine_1)) goto event_1491_21_end;
        effectsdust_322_instances.clear_selection();
        levelgeyserplate_1118_instances.clear_selection();
        if (!check_overlap(effectsdust_322_instances, levelgeyserplate_1118_instances)) goto event_1491_21_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1491_21_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_single(levelgeyserplate_1118_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
    }
    event_1491_21_end: ;
}
void Frames::event_func_4808()
{
    // event 1492_21
    {
        if (!(group_main_engine_1)) goto event_1492_21_end;
        mediumbubble_786_instances.clear_selection();
        levelgeyserplate_1118_instances.clear_selection();
        if (!check_overlap(mediumbubble_786_instances, levelgeyserplate_1118_instances)) goto event_1492_21_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1492_21_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelgeyserplate_1118_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
            ((Active*)*it)->alterables->values.set(3, (-10-randrange_event(11))*0.1);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1492_21_end: ;
}
void Frames::event_func_4809()
{
    // event 1493_21
    {
        if (!(group_main_engine_1)) goto event_1493_21_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1493_21_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1493_21_end: ;
}
void Frames::event_func_4810()
{
    // event 1494_21
    {
        if (!(group_main_engine_1)) goto event_1494_21_end;
        player_406_instances.clear_selection();
        levelgeyserplate_1118_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelgeyserplate_1118_instances)) goto event_1494_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1494_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1494_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (240))) goto event_1494_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -14+(((((Active*)get_single(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360)-180)*0.1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1494_21_end: ;
}
void Frames::event_func_4811()
{
    // event 1495_21
    {
        if (!(group_main_engine_1)) goto event_1495_21_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (240))) goto event_1495_21_end;
        levelgeyserplate_1118_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1495_21_end: ;
}
void Frames::event_func_4812()
{
    // event 1497_21
    {
        if (!(group_main_engine_1)) goto event_1497_21_end;
        ((Active*)get_instance(switchpressureplate_769_instances))->set_visible(true);
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.disable(0);
    }
    event_1497_21_end: ;
}
void Frames::event_func_4813()
{
    // event 1498_21
    {
        if (!(group_main_engine_1)) goto event_1498_21_end;
        qualifier_14.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchpressureplate_769_instances)) goto event_1498_21_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1498_21_end;
        ((Active*)get_instance(switchpressureplate_769_instances))->set_visible(false);
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.enable(0);
    }
    event_1498_21_end: ;
}
void Frames::event_func_4814()
{
    // event 1499_21
    {
        if (!(group_main_engine_1)) goto event_1499_21_end;
        objectbike_339_instances.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(objectbike_339_instances, switchpressureplate_769_instances)) goto event_1499_21_end;
        ((Active*)get_instance(switchpressureplate_769_instances))->set_visible(false);
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.enable(0);
    }
    event_1499_21_end: ;
}
void Frames::event_func_4815()
{
    // event 1500_21
    {
        if (!(group_main_engine_1)) goto event_1500_21_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_769_instances)) goto event_1500_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1500_21_end;
        ((Active*)get_instance(switchpressureplate_769_instances))->set_visible(false);
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.enable(0);
    }
    event_1500_21_end: ;
}
void Frames::event_func_4816()
{
    // event 1501_21
    {
        if (!(group_main_engine_1)) goto event_1501_21_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_on(0))) goto event_1501_21_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_off(1))) goto event_1501_21_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.enable(1);
    }
    event_1501_21_end: ;
}
void Frames::event_func_4817()
{
    // event 1502_21
    {
        if (!(group_main_engine_1)) goto event_1502_21_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_on(1))) goto event_1502_21_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_off(0))) goto event_1502_21_end;
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.disable(1);
    }
    event_1502_21_end: ;
}
void Frames::event_func_4818()
{
    // event 1503_21
    {
        if (!(group_main_engine_1)) goto event_1503_21_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_on(0))) goto event_1503_21_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_769_instances))->alterables->values.get(0);
            switchdoor_752_instances.clear_selection();
            for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (128))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto event_1503_21_end;
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
            ((Active*)*it)->alterables->values.add(2, 8);
        }
    }
    event_1503_21_end: ;
}
void Frames::event_func_4819()
{
    // event 1504_21
    {
        if (!(group_main_engine_1)) goto event_1504_21_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_off(0))) goto event_1504_21_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_769_instances))->alterables->values.get(0);
            switchdoor_752_instances.clear_selection();
            for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto event_1504_21_end;
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
            ((Active*)*it)->alterables->values.sub(2, 8);
        }
    }
    event_1504_21_end: ;
}
void Frames::event_func_4820()
{
    // event 1505_21
    {
        if (!(group_main_engine_1)) goto event_1505_21_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(2)) == (0))) goto event_1505_21_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->layer->index+1) != (((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(1)))) goto event_1505_21_end;
        ((Active*)get_instance(switchdoor_752_instances))->set_layer(((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(1)-1);
    }
    event_1505_21_end: ;
}
void Frames::event_func_4821()
{
    // event 1506_21
    {
        if (!(group_main_engine_1)) goto event_1506_21_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(2)) != (0))) goto event_1506_21_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->layer->index+1) == (((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(1)))) goto event_1506_21_end;
        ((Active*)get_instance(switchdoor_752_instances))->set_layer(((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(1)-1-1);
    }
    event_1506_21_end: ;
}
void Frames::event_func_4822()
{
    // event 1507_21
    {
        if (!(group_main_engine_1)) goto event_1507_21_end;
        spinninglog_1125_instances.clear_selection();
        for (ObjectIterator it(spinninglog_1125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!spinninglog_1125_instances.has_selection()) goto event_1507_21_end;
        for (ObjectIterator it(spinninglog_1125_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)*it)->alterables->values.get(0)/MathHelper()/40));
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1507_21_end: ;
}
void Frames::event_func_4823()
{
    // event 1508_21
    {
        if (!(group_main_engine_1)) goto event_1508_21_end;
        spinninglog_1125_instances.clear_selection();
        for (ObjectIterator it(spinninglog_1125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
        spinninglogmask_1126_instances.clear_selection();
        for (ObjectIterator it(spinninglogmask_1126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1508_21_end: ;
}
void Frames::event_func_4824()
{
    // event 1509_21
    {
        if (!(group_main_engine_1)) goto event_1509_21_end;
        playersensorbottombig_414_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglogmask_1126_instances)) goto event_1509_21_end;
        spinninglog_1125_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglog_1125_instances)) goto event_1509_21_end;
        for (ObjectIterator it(spinninglog_1125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (60))) { it.deselect(); continue; }
        }
        if (!spinninglog_1125_instances.has_selection()) goto event_1509_21_end;
        for (ObjectIterator it(spinninglog_1125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1509_21_end: ;
}
void Frames::event_func_4825()
{
    // event 1510_21
    {
        if (!(group_main_engine_1)) goto event_1510_21_end;
        playersensorbottombig_414_instances.clear_selection();
        spinninglog_1125_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglog_1125_instances)) goto event_1510_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1510_21_end;
        for (ObjectIterator it(spinninglog_1125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(30, get_min(((Active*)*it)->alterables->values.get(0)+4, 320)));
        }
    }
    event_1510_21_end: ;
}
void Frames::event_func_4826()
{
    // event 1511_21
    {
        if (!(group_main_engine_1)) goto event_1511_21_end;
        playersensorbottombig_414_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglogmask_1126_instances)) goto event_1511_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1511_21_end;
        for (ObjectIterator it(spinninglogmask_1126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 20));
        }
    }
    event_1511_21_end: ;
}
void Frames::event_func_4827()
{
    // event 1512_21
    {
        if (!(group_main_engine_1)) goto event_1512_21_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, spinninglogmask_1126_instances)) goto event_1512_21_end;
        spinninglogmask_1126_instances.clear_selection();
        for (ObjectIterator it(spinninglogmask_1126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-1, 0));
        }
    }
    event_1512_21_end: ;
}
void Frames::event_func_4828()
{
    // event 1513_21
    {
        if (!(group_main_engine_1)) goto event_1513_21_end;
        spinninglogmask_1126_instances.clear_selection();
        for (ObjectIterator it(spinninglogmask_1126_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
        }
        if (!spinninglogmask_1126_instances.has_selection()) goto event_1513_21_end;
        for (ObjectIterator it(spinninglogmask_1126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1513_21_end: ;
}
void Frames::event_func_4829()
{
    // event 1529_21
    bool or_result_1529_21 = false;
    bool or_temp_result_1529_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1529_21_0_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1529_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_985_instances, qualifier_7)) goto or_event_1529_21_0_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1529_21_0_end;
        or_result_1529_21 = true;
        or_temp_result_1529_21_0 = true;
    }
    or_event_1529_21_0_end: ;
    enemyturretus_985_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1529_21_0) {
        enemyturretus_985_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1529_21
    bool or_temp_result_1529_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1529_21_1_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1529_21_1_end;
        or_result_1529_21 = true;
        or_temp_result_1529_21_1 = true;
        or_event_1529_21_1_end: ;
        if (or_temp_result_1529_21_1) {
            enemyturretus_985_instances.save_selection();
        }
        if (!or_result_1529_21) goto or_final_or_event_1529_21_1_end;
        enemyturretus_985_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1529_21_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1529_21_0 || or_temp_result_1529_21_1) {
            enemyturretus_985_instances.restore_selection();
        }
        FrameObject * single_instance_1529_21_0; single_instance_1529_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1529_21_0 == NULL)
                    single_instance_1529_21_0 = new_obj;
            }
        }
        if (single_instance_1529_21_0 == NULL) {
            single_instance_1529_21_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1529_21_0->destroy();
        }
        FrameObject * single_instance_1529_21_1; single_instance_1529_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1529_21_1 == NULL)
                    single_instance_1529_21_1 = new_obj;
            }
        }
        if (single_instance_1529_21_1 == NULL) {
            single_instance_1529_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1529_21_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (1117, 2): 'enemyturretus_985_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1529_21_1_end: ;
}
void Frames::event_func_4830()
{
    // event 1584_21
    {
        if (!(group_main_engine_1)) goto event_1584_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1584_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1584_21_end: ;
}
void Frames::event_func_4831()
{
    // event 1585_21
    {
        if (!(group_main_engine_1)) goto event_1585_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1585_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, -8);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1585_21_end: ;
}
void Frames::event_func_4832()
{
    // event 1586_21
    {
        if (!(group_main_engine_1)) goto event_1586_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1586_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->flags.get(2)*0.2, -0.2));
        }
    }
    event_1586_21_end: ;
}
void Frames::event_func_4833()
{
    // event 1587_21
    {
        if (!(group_main_engine_1)) goto event_1587_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1587_21_end;
        FrameObject * single_instance_1587_21_0; single_instance_1587_21_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1587_21_0 == NULL)
                    single_instance_1587_21_0 = new_obj;
            }
        }
        if (single_instance_1587_21_0 == NULL) {
            single_instance_1587_21_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1587_21_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1587_21_0))->set_x(((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1587_21_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
    }
    event_1587_21_end: ;
}
void Frames::event_func_4834()
{
    // event 1588_21
    {
        if (!(group_main_engine_1)) goto event_1588_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1588_21_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemysporepod_1127_instances, enemylimiter_367_instances)) goto event_1588_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1588_21_end: ;
}
void Frames::event_func_4835()
{
    // event 1589_21
    {
        if (!(group_main_engine_1)) goto event_1589_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (-0.2))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1589_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->force_animation(7);
        }
        {
            loop_sporepod_running = true;
            int times = int(3);
            loop_sporepod_index = 0;
            while (loop_sporepod_index < times) {
                loop_sporepod_21();
                if (!loop_sporepod_running) break;
                loop_sporepod_index++;
            }
        }
        // {}
        // {(1127, 2): 'enemysporepod_1127_instances'}
    }
    event_1589_21_end: ;
}
void Frames::event_func_4836()
{
    // event 1591_21
    {
        if (!(group_main_engine_1)) goto event_1591_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1591_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.025, 2));
        }
    }
    event_1591_21_end: ;
}
void Frames::event_func_4837()
{
    // event 1592_21
    {
        if (!(group_main_engine_1)) goto event_1592_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->alterables->values.get(7)))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1592_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1592_21_end: ;
}
void Frames::event_func_4838()
{
    // event 1593_21
    {
        if (!(group_main_engine_1)) goto event_1593_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1593_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1593_21_end: ;
}
void Frames::event_func_4839()
{
    // event 1594_21
    bool or_result_1594_21 = false;
    bool or_temp_result_1594_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1594_21_0_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto or_event_1594_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysporepod_1127_instances, qualifier_7)) goto or_event_1594_21_0_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto or_event_1594_21_0_end;
        or_result_1594_21 = true;
        or_temp_result_1594_21_0 = true;
    }
    or_event_1594_21_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysporepod_1127_instances.clear_saved_selection();
    if (or_temp_result_1594_21_0) {
        qualifier_7.save_selection();
        enemysporepod_1127_instances.save_selection();
    }
    // event 1594_21
    bool or_temp_result_1594_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1594_21_1_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto or_event_1594_21_1_end;
        or_result_1594_21 = true;
        or_temp_result_1594_21_1 = true;
        or_event_1594_21_1_end: ;
        if (or_temp_result_1594_21_1) {
            enemysporepod_1127_instances.save_selection();
        }
        if (!or_result_1594_21) goto or_final_or_event_1594_21_1_end;
        qualifier_7.empty_selection();
        enemysporepod_1127_instances.empty_selection();
        if (or_temp_result_1594_21_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1594_21_0 || or_temp_result_1594_21_1) {
            enemysporepod_1127_instances.restore_selection();
        }
        FrameObject * single_instance_1594_21_0; single_instance_1594_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1594_21_0 == NULL)
                    single_instance_1594_21_0 = new_obj;
            }
        }
        if (single_instance_1594_21_0 == NULL) {
            single_instance_1594_21_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1594_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1594_21_0))->set_direction(2);
        FrameObject * single_instance_1594_21_1; single_instance_1594_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1594_21_1 == NULL)
                    single_instance_1594_21_1 = new_obj;
            }
        }
        if (single_instance_1594_21_1 == NULL) {
            single_instance_1594_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1594_21_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1127, 2): 'enemysporepod_1127_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1594_21_1_end: ;
}
void Frames::event_func_4840()
{
    // event 1596_21
    {
        if (!(group_main_engine_1)) goto event_1596_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1596_21_end;
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1596_21_end: ;
}
void Frames::event_func_4841()
{
    // event 1597_21
    {
        if (!(group_main_engine_1)) goto event_1597_21_end;
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_1085_instances.has_selection()) goto event_1597_21_end;
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 4));
        }
    }
    event_1597_21_end: ;
}
void Frames::event_func_4842()
{
    // event 1602_21
    {
        if (!(group_main_engine_1)) goto event_1602_21_end;
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_1085_instances.has_selection()) goto event_1602_21_end;
        media.play_id(SOUND_COMMON_EXPLODE5B_315, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1602_21_end: ;
}
void Frames::event_func_4843()
{
    // event 1603_21
    {
        if (!(group_main_engine_1)) goto event_1603_21_end;
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_1085_instances.has_selection()) goto event_1603_21_end;
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1603_21_end: ;
}
void Frames::event_func_4844()
{
    // event 1604_21
    {
        if (!(group_main_engine_1)) goto event_1604_21_end;
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_1085_instances.has_selection()) goto event_1604_21_end;
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1604_21_end: ;
}
void Frames::event_func_4845()
{
    // event 1605_21
    {
        if (!(group_main_engine_1)) goto event_1605_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1605_21_end;
        {
            loop_cacteon_running = true;
            int times = int(1);
            loop_cacteon_index = 0;
            while (loop_cacteon_index < times) {
                loop_cacteon_21();
                if (!loop_cacteon_running) break;
                loop_cacteon_index++;
            }
        }
        // {}
        // {(1106, 2): 'enemycacteon_1106_instances'}
    }
    event_1605_21_end: ;
}
void Frames::event_func_4846()
{
    // event 1606_21
    {
        if (!(group_main_engine_1)) goto event_1606_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1606_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
        }
    }
    event_1606_21_end: ;
}
void Frames::event_func_4847()
{
    // event 1607_21
    {
        if (!(group_main_engine_1)) goto event_1607_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1607_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_direction(8);
        }
    }
    event_1607_21_end: ;
}
void Frames::event_func_4848()
{
    // event 1608_21
    {
        if (!(group_main_engine_1)) goto event_1608_21_end;
        enemycacteon_1106_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, playercharactersensor_400_instances)) goto event_1608_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1608_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1608_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1608_21_end: ;
}
void Frames::event_func_4849()
{
    // event 1609_21
    {
        if (!(group_main_engine_1)) goto event_1609_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(24);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1609_21_end: ;
}
void Frames::event_func_4850()
{
    // event 1610_21
    {
        if (!(group_main_engine_1)) goto event_1610_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1610_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1610_21_end: ;
}
void Frames::event_func_4851()
{
    // event 1611_21
    {
        if (!(group_main_engine_1)) goto event_1611_21_end;
        enemycacteon_1106_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, qualifier_7)) goto event_1611_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1611_21_end: ;
}
void Frames::event_func_4852()
{
    // event 1612_21
    {
        if (!(group_main_engine_1)) goto event_1612_21_end;
        enemycacteon_1106_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, qualifier_8)) goto event_1612_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1612_21_end: ;
}
void Frames::event_func_4853()
{
    // event 1613_21
    {
        if (!(group_main_engine_1)) goto event_1613_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1613_21_end: ;
}
void Frames::event_func_4854()
{
    // event 1614_21
    {
        if (!(group_main_engine_1)) goto event_1614_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1614_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25-(((Active*)*it)->alterables->flags.get(1)*0.2), 12));
        }
    }
    event_1614_21_end: ;
}
void Frames::event_func_4855()
{
    // event 1615_21
    bool or_result_1615_21 = false;
    bool or_temp_result_1615_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_21_0_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1615_21_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1615_21_0_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1615_21_0_end;
        or_result_1615_21 = true;
        or_temp_result_1615_21_0 = true;
    }
    or_event_1615_21_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    enemycacteon_1106_instances.clear_saved_selection();
    if (or_temp_result_1615_21_0) {
        masterlevel_37_instances.save_selection();
        enemycacteon_1106_instances.save_selection();
    }
    // event 1615_21
    bool or_temp_result_1615_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_21_1_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1615_21_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1615_21_1_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1615_21_1_end;
        or_result_1615_21 = true;
        or_temp_result_1615_21_1 = true;
        or_event_1615_21_1_end: ;
        if (or_temp_result_1615_21_1) {
            masterlevel_37_instances.save_selection();
            enemycacteon_1106_instances.save_selection();
        }
        if (!or_result_1615_21) goto or_final_or_event_1615_21_1_end;
        enemycacteon_1106_instances.empty_selection();
        masterlevel_37_instances.empty_selection();
        if (or_temp_result_1615_21_0 || or_temp_result_1615_21_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1615_21_0 || or_temp_result_1615_21_1) {
            enemycacteon_1106_instances.restore_selection();
        }
        FrameObject * single_instance_1615_21_0; single_instance_1615_21_0 = NULL;
        // select single: true false false
        playerstartingpoint_375_instances.clear_selection();
        for (ObjectIterator p_it(playerstartingpoint_375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1615_21_0 == NULL)
                    single_instance_1615_21_0 = new_obj;
            }
        }
        if (single_instance_1615_21_0 == NULL) {
            single_instance_1615_21_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1615_21_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1615_21_0))->set_x(((Active*)get_single(enemycacteon_1106_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1615_21_0))->set_y(((Active*)get_single(masterlevel_37_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_1615_21_1_end: ;
}
void Frames::event_func_4856()
{
    // event 1616_21
    {
        if (!(group_main_engine_1)) goto event_1616_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1616_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1616_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1616_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1616_21_end: ;
}
void Frames::event_func_4857()
{
    // event 1617_21
    {
        if (!(group_main_engine_1)) goto event_1617_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1617_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1617_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1617_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1617_21_end: ;
}
void Frames::event_func_4858()
{
    // event 1618_21
    bool or_result_1618_21 = false;
    bool or_temp_result_1618_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_21_0_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1618_21_0_end;
        if (!(test_obstacle(((Active*)get_single(enemycacteon_1106_instances, default_active_instance))->get_box_index(0)+4, ((Active*)get_single(enemycacteon_1106_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1618_21_0_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1618_21_0_end;
        or_result_1618_21 = true;
        or_temp_result_1618_21_0 = true;
    }
    or_event_1618_21_0_end: ;
    enemycacteon_1106_instances.clear_saved_selection();
    if (or_temp_result_1618_21_0) {
        enemycacteon_1106_instances.save_selection();
    }
    // event 1618_21
    bool or_temp_result_1618_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_21_1_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1618_21_1_end;
        if (!(test_obstacle(((Active*)get_single(enemycacteon_1106_instances, default_active_instance))->get_box_index(2)+4, ((Active*)get_single(enemycacteon_1106_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1618_21_1_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1618_21_1_end;
        or_result_1618_21 = true;
        or_temp_result_1618_21_1 = true;
        or_event_1618_21_1_end: ;
        if (or_temp_result_1618_21_1) {
            enemycacteon_1106_instances.save_selection();
        }
        if (!or_result_1618_21) goto or_final_or_event_1618_21_1_end;
        enemycacteon_1106_instances.empty_selection();
        if (or_temp_result_1618_21_0 || or_temp_result_1618_21_1) {
            enemycacteon_1106_instances.restore_selection();
        }
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1618_21_1_end: ;
}
void Frames::event_func_4859()
{
    // event 1619_21
    bool or_result_1619_21 = false;
    bool or_temp_result_1619_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1619_21_0_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1619_21_0_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, yellowspringupleft_449_instances)) goto or_event_1619_21_0_end;
        or_result_1619_21 = true;
        or_temp_result_1619_21_0 = true;
    }
    or_event_1619_21_0_end: ;
    yellowspringupleft_449_instances.clear_saved_selection();
    enemycacteon_1106_instances.clear_saved_selection();
    if (or_temp_result_1619_21_0) {
        yellowspringupleft_449_instances.save_selection();
        enemycacteon_1106_instances.save_selection();
    }
    // event 1619_21
    bool or_temp_result_1619_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1619_21_1_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1619_21_1_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, yellowspringupright_450_instances)) goto or_event_1619_21_1_end;
        or_result_1619_21 = true;
        or_temp_result_1619_21_1 = true;
        or_event_1619_21_1_end: ;
        yellowspringupright_450_instances.clear_saved_selection();
        if (or_temp_result_1619_21_1) {
            yellowspringupright_450_instances.save_selection();
            enemycacteon_1106_instances.save_selection();
        }
        if (!or_result_1619_21) goto or_final_or_event_1619_21_1_end;
        enemycacteon_1106_instances.empty_selection();
        yellowspringupright_450_instances.empty_selection();
        yellowspringupleft_449_instances.empty_selection();
        if (or_temp_result_1619_21_0) {
            yellowspringupleft_449_instances.restore_selection();
        }
        if (or_temp_result_1619_21_1) {
            yellowspringupright_450_instances.restore_selection();
        }
        if (or_temp_result_1619_21_0 || or_temp_result_1619_21_1) {
            enemycacteon_1106_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    or_final_or_event_1619_21_1_end: ;
}
void Frames::event_func_4860()
{
    // event 1620_21
    {
        if (!(group_main_engine_1)) goto event_1620_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1620_21_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, yellowspringupleft_449_instances)) goto event_1620_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, -8);
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1620_21_end: ;
}
void Frames::event_func_4861()
{
    // event 1621_21
    {
        if (!(group_main_engine_1)) goto event_1621_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1621_21_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, yellowspringupright_450_instances)) goto event_1621_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, 8);
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1621_21_end: ;
}
void Frames::event_func_4862()
{
    // event 1622_21
    {
        if (!(group_main_engine_1)) goto event_1622_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(1)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1622_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1622_21_end: ;
}
void Frames::event_func_4863()
{
    // event 1623_21
    {
        if (!(group_main_engine_1)) goto event_1623_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1623_21_end;
        {
            loop_cacteon_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemycacteon_1106_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_cacteon_floor_index = 0;
            while (loop_cacteon_floor_index < times) {
                loop_cacteon_floor_21();
                if (!loop_cacteon_floor_running) break;
                loop_cacteon_floor_index++;
            }
        }
        // {}
        // {(1106, 2): 'enemycacteon_1106_instances'}
    }
    event_1623_21_end: ;
}
void Frames::event_func_4864()
{
    // event 1627_21
    {
        if (!(group_main_engine_1)) goto event_1627_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1627_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1627_21_end: ;
}
void Frames::event_func_4865()
{
    // event 1628_21
    {
        if (!(group_main_engine_1)) goto event_1628_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1628_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1628_21_end: ;
}
void Frames::event_func_4866()
{
    // event 1629_21
    {
        if (!(group_main_engine_1)) goto event_1629_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0.5))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1629_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1629_21_end: ;
}
void Frames::event_func_4867()
{
    // event 1630_21
    {
        if (!(group_main_engine_1)) goto event_1630_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1630_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1630_21_end: ;
}
void Frames::event_func_4868()
{
    // event 1631_21
    {
        if (!(group_main_engine_1)) goto event_1631_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1631_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1631_21_end: ;
}
void Frames::event_func_4869()
{
    // event 1632_21
    {
        if (!(group_main_engine_1)) goto event_1632_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1632_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1632_21_end: ;
}
void Frames::event_func_4870()
{
    // event 1633_21
    {
        if (!(group_main_engine_1)) goto event_1633_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1633_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1633_21_end: ;
}
void Frames::event_func_4871()
{
    // event 1634_21
    {
        if (!(group_main_engine_1)) goto event_1634_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1634_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1634_21_end: ;
}
void Frames::event_func_4872()
{
    // event 1635_21
    {
        if (!(group_main_engine_1)) goto event_1635_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1635_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1635_21_end: ;
}
void Frames::event_func_4873()
{
    // event 1636_21
    bool or_result_1636_21 = false;
    bool or_temp_result_1636_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1636_21_0_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1636_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycacteon_1106_instances, qualifier_7)) goto or_event_1636_21_0_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1636_21_0_end;
        or_result_1636_21 = true;
        or_temp_result_1636_21_0 = true;
    }
    or_event_1636_21_0_end: ;
    qualifier_7.clear_saved_selection();
    enemycacteon_1106_instances.clear_saved_selection();
    if (or_temp_result_1636_21_0) {
        qualifier_7.save_selection();
        enemycacteon_1106_instances.save_selection();
    }
    // event 1636_21
    bool or_temp_result_1636_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1636_21_1_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto or_event_1636_21_1_end;
        or_result_1636_21 = true;
        or_temp_result_1636_21_1 = true;
        or_event_1636_21_1_end: ;
        if (or_temp_result_1636_21_1) {
            enemycacteon_1106_instances.save_selection();
        }
        if (!or_result_1636_21) goto or_final_or_event_1636_21_1_end;
        enemycacteon_1106_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1636_21_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1636_21_0 || or_temp_result_1636_21_1) {
            enemycacteon_1106_instances.restore_selection();
        }
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1636_21_0; single_instance_1636_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycacteon_1106_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1636_21_0 == NULL)
                    single_instance_1636_21_0 = new_obj;
            }
        }
        if (single_instance_1636_21_0 == NULL) {
            single_instance_1636_21_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1636_21_0->destroy();
        }
        FrameObject * single_instance_1636_21_1; single_instance_1636_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycacteon_1106_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1636_21_1 == NULL)
                    single_instance_1636_21_1 = new_obj;
            }
        }
        if (single_instance_1636_21_1 == NULL) {
            single_instance_1636_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1636_21_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1636_21_1_end: ;
}
void Frames::event_func_4874()
{
    // event 1637_21
    {
        if (!(group_main_engine_1)) goto event_1637_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1637_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1637_21_end: ;
}
void Frames::event_func_4875()
{
    // event 1638_21
    {
        if (!(group_main_engine_1)) goto event_1638_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1638_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(7))*8);
            ((Active*)*it)->alterables->values.add(7, 2);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1638_21_end: ;
}
void Frames::event_func_4876()
{
    // event 1639_21
    {
        if (!(group_main_engine_1)) goto event_1639_21_end;
        enemystarflounder_1128_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemystarflounder_1128_instances, playercharactersensor_400_instances)) goto event_1639_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1639_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1639_21_end: ;
}
void Frames::event_func_4877()
{
    // event 1640_21
    {
        if (!(group_main_engine_1)) goto event_1640_21_end;
        enemystarflounder_1128_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemystarflounder_1128_instances, playercharactersensor_400_instances)) goto event_1640_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1640_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1640_21_end: ;
}
void Frames::event_func_4878()
{
    // event 1641_21
    {
        if (!(group_main_engine_1)) goto event_1641_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1641_21_end;
        if (!(test_obstacle(((Active*)get_single(enemystarflounder_1128_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemystarflounder_1128_instances, default_active_instance))->get_y()))) goto event_1641_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1641_21_end: ;
}
void Frames::event_func_4879()
{
    // event 1642_21
    {
        if (!(group_main_engine_1)) goto event_1642_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemystarflounder_1128_instances, default_active_instance))->alterables->values.get(5)-200))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1642_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1642_21_end: ;
}
void Frames::event_func_4880()
{
    // event 1643_21
    {
        if (!(group_main_engine_1)) goto event_1643_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1643_21_end;
        if (!(test_obstacle(((Active*)get_single(enemystarflounder_1128_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemystarflounder_1128_instances, default_active_instance))->get_y()))) goto event_1643_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1643_21_end: ;
}
void Frames::event_func_4881()
{
    // event 1644_21
    {
        if (!(group_main_engine_1)) goto event_1644_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemystarflounder_1128_instances, default_active_instance))->alterables->values.get(5)+200))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1644_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1644_21_end: ;
}
void Frames::event_func_4882()
{
    // event 1645_21
    {
        if (!(group_main_engine_1)) goto event_1645_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1645_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1645_21_end: ;
}
void Frames::event_func_4883()
{
    // event 1646_21
    {
        if (!(group_main_engine_1)) goto event_1646_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1646_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1646_21_end: ;
}
void Frames::event_func_4884()
{
    // event 1647_21
    {
        if (!(group_main_engine_1)) goto event_1647_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1647_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1647_21_end: ;
}
void Frames::event_func_4885()
{
    // event 1648_21
    {
        if (!(group_main_engine_1)) goto event_1648_21_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto event_1648_21_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1648_21_end: ;
}
void Frames::event_func_4886()
{
    // event 1649_21
    bool or_result_1649_21 = false;
    bool or_temp_result_1649_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1649_21_0_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto or_event_1649_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemystarflounder_1128_instances, qualifier_7)) goto or_event_1649_21_0_end;
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto or_event_1649_21_0_end;
        or_result_1649_21 = true;
        or_temp_result_1649_21_0 = true;
    }
    or_event_1649_21_0_end: ;
    enemystarflounder_1128_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1649_21_0) {
        qualifier_7.save_selection();
        enemystarflounder_1128_instances.save_selection();
    }
    // event 1649_21
    bool or_temp_result_1649_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1649_21_1_end;
        enemystarflounder_1128_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1128_instances.has_selection()) goto or_event_1649_21_1_end;
        or_result_1649_21 = true;
        or_temp_result_1649_21_1 = true;
        or_event_1649_21_1_end: ;
        if (or_temp_result_1649_21_1) {
            enemystarflounder_1128_instances.save_selection();
        }
        if (!or_result_1649_21) goto or_final_or_event_1649_21_1_end;
        qualifier_7.empty_selection();
        enemystarflounder_1128_instances.empty_selection();
        if (or_temp_result_1649_21_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1649_21_0 || or_temp_result_1649_21_1) {
            enemystarflounder_1128_instances.restore_selection();
        }
        for (ObjectIterator it(enemystarflounder_1128_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1649_21_0; single_instance_1649_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystarflounder_1128_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1649_21_0 == NULL)
                    single_instance_1649_21_0 = new_obj;
            }
        }
        if (single_instance_1649_21_0 == NULL) {
            single_instance_1649_21_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1649_21_0->destroy();
        }
        FrameObject * single_instance_1649_21_1; single_instance_1649_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystarflounder_1128_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1649_21_1 == NULL)
                    single_instance_1649_21_1 = new_obj;
            }
        }
        if (single_instance_1649_21_1 == NULL) {
            single_instance_1649_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1649_21_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1649_21_1_end: ;
}
void Frames::event_func_4887()
{
    // event 1650_21
    {
        if (!(group_main_engine_1)) goto event_1650_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1650_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1650_21_end;
        if (not_always_1650_21 > loop_count) {
            not_always_1650_21 = loop_count + 2;
            goto event_1650_21_end;
        }
        not_always_1650_21 = loop_count + 2;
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
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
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
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1650_21_end: ;
}
void Frames::event_func_4888()
{
    // event 1668_21
    {
        if (!(group_main_engine_1)) goto event_1668_21_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) == (32))) goto event_1668_21_end;
        if (not_always_1668_21 > loop_count) {
            not_always_1668_21 = loop_count + 2;
            goto event_1668_21_end;
        }
        not_always_1668_21 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 3);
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
        // {(1132, 32): 'functionmusic_243_instances'}
    }
    event_1668_21_end: ;
}
void Frames::event_func_4889()
{
    // event 1682_21
    {
        if (!(group_main_engine_1)) goto event_1682_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1682_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1682_21_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1) goto event_1682_21_end;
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
    event_1682_21_end: ;
}
void Frames::event_func_4890()
{
    // event 1687_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1687_21_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1687_21_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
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
    event_1687_21_end: ;
}
void Frames::event_func_4891()
{
    // event 1688_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1688_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8050))) goto event_1688_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (8150))) goto event_1688_21_end;
        if (!((global_values->get(4)) < (2))) goto event_1688_21_end;
        global_values->set(4, 2);
        global_values->set(5, 8000);
        global_values->set(6, 860);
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
    event_1688_21_end: ;
}
void Frames::event_func_4892()
{
    // event 1689_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1689_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1689_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1689_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1689_21_end;
        if (not_always_1689_21 > loop_count) {
            not_always_1689_21 = loop_count + 2;
            goto event_1689_21_end;
        }
        not_always_1689_21 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1689_21_end: ;
}
void Frames::event_func_4893()
{
    // event 1690_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1690_21_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1690_21_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1690_21_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_21();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (400, 2): 'playercharactersensor_400_instances'}
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_1 = true;
        }
    }
    event_1690_21_end: ;
}
void Frames::event_func_4894()
{
    // event 1692_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1692_21_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1692_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1692_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1692_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1692_21_end: ;
}
void Frames::event_func_4895()
{
    // event 1693_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1693_21_end;
        if (once_condition_1693_21) goto event_1693_21_end;
        once_condition_1693_21 = true;
        bossgeyseroverlap1_1123_instances.clear_selection();
        spread_value(bossgeyseroverlap1_1123_instances, 0, 0);
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 2);
        }
        bossgeyseroverlap2_1122_instances.clear_selection();
        spread_value(bossgeyseroverlap2_1122_instances, 0, 2);
        bosssnakebody_1111_instances.clear_selection();
        spread_value(bosssnakebody_1111_instances, 7, 1);
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min(1, 1.2-(((Active*)*it)->alterables->values.get(7)*0.05)));
            ((Active*)*it)->alterables->flags.enable(16);
        }
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1693_21_end: ;
}
