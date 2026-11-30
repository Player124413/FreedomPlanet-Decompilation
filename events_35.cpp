#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3049()
{
    // event 1151_14
    {
        if (!(group_main_engine_1)) goto event_1151_14_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1151_14_end;
        if (!((sin_deg(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*0.1))) > (0))) goto event_1151_14_end;
        {
            playerskinsashhair_434_instances.clear_selection();
            ObjectIterator other_it(playerskinsashhair_434_instances);
            for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1151_14_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1151_14_0_end: ;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1151_14_end: ;
}
void Frames::event_func_3050()
{
    // event 1155_14
    {
        if (!(group_main_engine_1)) goto event_1155_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_1155_14_end;
        if (not_always_1155_14 > loop_count) {
            not_always_1155_14 = loop_count + 2;
            goto event_1155_14_end;
        }
        not_always_1155_14 = loop_count + 2;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1155_14_end: ;
}
void Frames::event_func_3051()
{
    // event 1156_14
    bool or_result_1156_14 = false;
    bool or_temp_result_1156_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1156_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1156_14_0_end;
        if (not_always_1156_14 > loop_count) {
            not_always_1156_14 = loop_count + 2;
            goto or_event_1156_14_0_end;
        }
        not_always_1156_14 = loop_count + 2;
        or_result_1156_14 = true;
        or_temp_result_1156_14_0 = true;
    }
    or_event_1156_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1156_14_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1156_14
    bool or_temp_result_1156_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1156_14_1_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_1156_14_1_end;
        if (not_always_1156_14 > loop_count) {
            not_always_1156_14 = loop_count + 2;
            goto or_event_1156_14_1_end;
        }
        not_always_1156_14 = loop_count + 2;
        or_result_1156_14 = true;
        or_temp_result_1156_14_1 = true;
        or_event_1156_14_1_end: ;
        objectfuel_545_instances.clear_saved_selection();
        if (or_temp_result_1156_14_1) {
            objectfuel_545_instances.save_selection();
        }
        if (!or_result_1156_14) goto or_final_or_event_1156_14_1_end;
        objectfuel_545_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1156_14_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1156_14_1) {
            objectfuel_545_instances.restore_selection();
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    or_final_or_event_1156_14_1_end: ;
}
void Frames::event_func_3052()
{
    // event 1157_14
    {
        if (!(group_main_engine_1)) goto event_1157_14_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_1157_14_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectfuel_545_instances)) goto event_1157_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1157_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1157_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1157_14_end;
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
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        FrameObject * single_instance_1157_14_0; single_instance_1157_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1157_14_0 == NULL)
                    single_instance_1157_14_0 = new_obj;
            }
        }
        if (single_instance_1157_14_0 == NULL) {
            single_instance_1157_14_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1157_14_0->destroy();
        }
        global_values->set(1, 3);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1157_14_end: ;
}
void Frames::event_func_3053()
{
    // event 1158_14
    {
        if (!(group_main_engine_1)) goto event_1158_14_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_1158_14_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectfuel_545_instances)) goto event_1158_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1158_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1158_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1158_14_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 30));
    }
    event_1158_14_end: ;
}
void Frames::event_func_3054()
{
    // event 1159_14
    {
        if (!(group_main_engine_1)) goto event_1159_14_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_1159_14_end;
        FrameObject * single_instance_1159_14_0; single_instance_1159_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectfuel_545_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1159_14_0 == NULL)
                    single_instance_1159_14_0 = new_obj;
            }
        }
        if (single_instance_1159_14_0 == NULL) {
            single_instance_1159_14_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1159_14_0->destroy();
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1159_14_end: ;
}
void Frames::event_func_3055()
{
    // event 1160_14
    {
        if (!(group_main_engine_1)) goto event_1160_14_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_1160_14_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (2))) goto event_1160_14_end;
        FrameObject * single_instance_1160_14_0; single_instance_1160_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectfuel_545_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1160_14_0 == NULL)
                    single_instance_1160_14_0 = new_obj;
            }
        }
        if (single_instance_1160_14_0 == NULL) {
            single_instance_1160_14_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1160_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1160_14_0))->set_x(((Active*)get_single(objectfuel_545_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(33));
        ((Active*)((Active*)single_instance_1160_14_0))->set_y(((Active*)get_single(objectfuel_545_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(33));
        ((Active*)((Active*)single_instance_1160_14_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1160_14_0))->restore_frame();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1160_14_end: ;
}
void Frames::event_func_3056()
{
    // event 1161_14
    {
        if (!(group_main_engine_1)) goto event_1161_14_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_1161_14_end;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1161_14_end: ;
}
void Frames::event_func_3057()
{
    // event 1162_14
    {
        if (!(group_main_engine_1)) goto event_1162_14_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_1162_14_end;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
        }
    }
    event_1162_14_end: ;
}
void Frames::event_func_3058()
{
    // event 1163_14
    bool or_result_1163_14 = false;
    bool or_temp_result_1163_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1163_14_0_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_1163_14_0_end;
        or_result_1163_14 = true;
        or_temp_result_1163_14_0 = true;
    }
    or_event_1163_14_0_end: ;
    objectfuel_545_instances.clear_saved_selection();
    if (or_temp_result_1163_14_0) {
        objectfuel_545_instances.save_selection();
    }
    // event 1163_14
    bool or_temp_result_1163_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1163_14_1_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_1163_14_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(objectfuel_545_instances, qualifier_7)) goto or_event_1163_14_1_end;
        or_result_1163_14 = true;
        or_temp_result_1163_14_1 = true;
    }
    or_event_1163_14_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1163_14_1) {
        qualifier_7.save_selection();
        objectfuel_545_instances.save_selection();
    }
    // event 1163_14
    bool or_temp_result_1163_14_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1163_14_2_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_1163_14_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(objectfuel_545_instances, qualifier_8)) goto or_event_1163_14_2_end;
        or_result_1163_14 = true;
        or_temp_result_1163_14_2 = true;
        or_event_1163_14_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1163_14_2) {
            objectfuel_545_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1163_14) goto or_final_or_event_1163_14_2_end;
        objectfuel_545_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1163_14_0 || or_temp_result_1163_14_1 || or_temp_result_1163_14_2) {
            objectfuel_545_instances.restore_selection();
        }
        if (or_temp_result_1163_14_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1163_14_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1163_14_0; single_instance_1163_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectfuel_545_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1163_14_0 == NULL)
                    single_instance_1163_14_0 = new_obj;
            }
        }
        if (single_instance_1163_14_0 == NULL) {
            single_instance_1163_14_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1163_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1163_14_0))->force_frame(9);
    }
    or_final_or_event_1163_14_2_end: ;
}
void Frames::event_func_3059()
{
    // event 1164_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1164_14_end;
        if (!((objecttaostone_549_instances.size()) == (0))) goto event_1164_14_end;
            group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = false;
    
    }
    event_1164_14_end: ;
}
void Frames::event_func_3060()
{
    // event 1166_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1166_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1166_14_end;
        objecttaostone_549_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%10);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1166_14_end: ;
}
void Frames::event_func_3061()
{
    // event 1167_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1167_14_end;
        if (!((global_values->get_int(3)%MathHelper()%25) == (0))) goto event_1167_14_end;
        objecttaostone_549_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!objecttaostone_549_instances.has_selection()) goto event_1167_14_end;
        FrameObject * single_instance_1167_14_0; single_instance_1167_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttaostone_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1167_14_0 == NULL)
                    single_instance_1167_14_0 = new_obj;
            }
        }
        if (single_instance_1167_14_0 == NULL) {
            single_instance_1167_14_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1167_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1167_14_0))->set_x(((Active*)single_instance_1167_14_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1167_14_0))->set_y(((Active*)single_instance_1167_14_0)->get_y()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1167_14_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1167_14_0))->restore_frame();
    }
    event_1167_14_end: ;
}
void Frames::event_func_3062()
{
    // event 1168_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1168_14_end;
        if (!((global_values->get_int(3)%MathHelper()%16) == (0))) goto event_1168_14_end;
        objecttaostone_549_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!objecttaostone_549_instances.has_selection()) goto event_1168_14_end;
        FrameObject * single_instance_1168_14_0; single_instance_1168_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttaostone_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1168_14_0 == NULL)
                    single_instance_1168_14_0 = new_obj;
            }
        }
        if (single_instance_1168_14_0 == NULL) {
            single_instance_1168_14_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1168_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1168_14_0))->set_x(((Active*)single_instance_1168_14_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1168_14_0))->set_y(((Active*)single_instance_1168_14_0)->get_y()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1168_14_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1168_14_0))->restore_frame();
    }
    event_1168_14_end: ;
}
void Frames::event_func_3063()
{
    // event 1169_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1169_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1169_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1169_14_end;
        objecttaostone_549_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objecttaostone_549_instances.has_selection()) goto event_1169_14_end;
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_instance(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
        media.play_id(SOUND_ITEM_TAOSTONE_431, -1, 1);
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(9);
    }
    event_1169_14_end: ;
}
void Frames::event_func_3064()
{
    // event 1170_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1170_14_end;
        objecttaostone_549_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!objecttaostone_549_instances.has_selection()) goto event_1170_14_end;
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%10);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-40-((Active*)*it)->alterables->values.get(1)*0.5);
        }
    }
    event_1170_14_end: ;
}
void Frames::event_func_3065()
{
    // event 1171_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1171_14_end;
        objecttaostone_549_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!objecttaostone_549_instances.has_selection()) goto event_1171_14_end;
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1171_14_0; single_instance_1171_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttaostone_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1171_14_0 == NULL)
                    single_instance_1171_14_0 = new_obj;
            }
        }
        if (single_instance_1171_14_0 == NULL) {
            single_instance_1171_14_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1171_14_0->destroy();
        }
        {
            ((Active*)single_instance_1171_14_0)->set_shader(Render::ADDITIVE);
        }
        ((Active*)((Active*)single_instance_1171_14_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1171_14_0))->force_speed(100);
        ((Active*)((Active*)single_instance_1171_14_0))->alterables->flags.enable(4);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_1171_14_end: ;
}
void Frames::event_func_3066()
{
    // event 1176_14
    {
        if (!(group_main_engine_1)) goto event_1176_14_end;
        monitorcrystals_341_instances.clear_selection();
        for (ObjectIterator it(monitorcrystals_341_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/120)%MathHelper()%5);
        }
        monitorkeystone_579_instances.clear_selection();
        for (ObjectIterator it(monitorkeystone_579_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/60)%MathHelper()%30);
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
        monitor1up_427_instances.clear_selection();
        for (ObjectIterator it(monitor1up_427_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
        for (ObjectIterator it(monitorkeystone_579_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((global_values->get_int(3)/MathHelper()/30)%MathHelper()%5);
        }
    }
    event_1176_14_end: ;
}
void Frames::event_func_3067()
{
    // event 1261_14
    bool or_result_1261_14 = false;
    bool or_temp_result_1261_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1261_14_0_end;
        playersensorleftbig_408_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, monitorbomb_580_instances)) goto or_event_1261_14_0_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1261_14_0_end;
        or_result_1261_14 = true;
        or_temp_result_1261_14_0 = true;
    }
    or_event_1261_14_0_end: ;
    monitorbomb_580_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1261_14_0) {
        monitorbomb_580_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1261_14
    bool or_temp_result_1261_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1261_14_1_end;
        playersensorrightbig_410_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, monitorbomb_580_instances)) goto or_event_1261_14_1_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1261_14_1_end;
        or_result_1261_14 = true;
        or_temp_result_1261_14_1 = true;
    }
    or_event_1261_14_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1261_14_1) {
        monitorbomb_580_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1261_14
    bool or_temp_result_1261_14_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1261_14_2_end;
        playersensortopbig_412_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, monitorbomb_580_instances)) goto or_event_1261_14_2_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1261_14_2_end;
        or_result_1261_14 = true;
        or_temp_result_1261_14_2 = true;
    }
    or_event_1261_14_2_end: ;
    playersensortopbig_412_instances.clear_saved_selection();
    if (or_temp_result_1261_14_2) {
        playersensortopbig_412_instances.save_selection();
        monitorbomb_580_instances.save_selection();
    }
    // event 1261_14
    bool or_temp_result_1261_14_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1261_14_3_end;
        playersensorbottombig_414_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, monitorbomb_580_instances)) goto or_event_1261_14_3_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1261_14_3_end;
        or_result_1261_14 = true;
        or_temp_result_1261_14_3 = true;
        or_event_1261_14_3_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_1261_14_3) {
            monitorbomb_580_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1261_14) goto or_final_or_event_1261_14_3_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        monitorbomb_580_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        if (or_temp_result_1261_14_0 || or_temp_result_1261_14_1 || or_temp_result_1261_14_2 || or_temp_result_1261_14_3) {
            monitorbomb_580_instances.restore_selection();
        }
        if (or_temp_result_1261_14_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1261_14_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1261_14_2) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1261_14_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    or_final_or_event_1261_14_3_end: ;
}
void Frames::event_func_3068()
{
    // event 1262_14
    {
        if (!(group_main_engine_1)) goto event_1262_14_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1262_14_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        media.play_id(SOUND_COMMON_BOMBTICK_173, -1, 1);
    }
    event_1262_14_end: ;
}
void Frames::event_func_3069()
{
    // event 1263_14
    {
        if (!(group_main_engine_1)) goto event_1263_14_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (1))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1263_14_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(7);
        }
    }
    event_1263_14_end: ;
}
void Frames::event_func_3070()
{
    // event 1264_14
    {
        if (!(group_main_engine_1)) goto event_1264_14_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1264_14_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->force_speed(10+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1264_14_end: ;
}
void Frames::event_func_3071()
{
    // event 1265_14
    {
        if (!(group_main_engine_1)) goto event_1265_14_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1265_14_end;
        FrameObject * single_instance_1265_14_0; single_instance_1265_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_580_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1265_14_0 == NULL)
                    single_instance_1265_14_0 = new_obj;
            }
        }
        if (single_instance_1265_14_0 == NULL) {
            single_instance_1265_14_0 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1265_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1265_14_0))->set_direction(((Active*)get_single(monitorbomb_580_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1265_14_0))->move_back();
    }
    event_1265_14_end: ;
}
void Frames::event_func_3072()
{
    // event 1266_14
    {
        if (!(group_main_engine_1)) goto event_1266_14_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (120))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1266_14_end;
        FrameObject * single_instance_1266_14_0; single_instance_1266_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_580_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1266_14_0 == NULL)
                    single_instance_1266_14_0 = new_obj;
            }
        }
        if (single_instance_1266_14_0 == NULL) {
            single_instance_1266_14_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1266_14_0->destroy();
        }
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1266_14_0))->force_frame(((Active*)get_single(monitorbomb_580_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1266_14_0))->set_direction(((Active*)get_single(monitorbomb_580_instances, default_active_instance))->get_direction());
        FrameObject * single_instance_1266_14_1; single_instance_1266_14_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_580_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1266_14_1 == NULL)
                    single_instance_1266_14_1 = new_obj;
            }
        }
        if (single_instance_1266_14_1 == NULL) {
            single_instance_1266_14_1 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1266_14_1->destroy();
        }
        ((Active*)((Active*)single_instance_1266_14_1))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1266_14_1))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1266_14_1))->set_direction(8);
        ((Active*)((Active*)single_instance_1266_14_1))->get_movement()->set_speed(70);
    }
    event_1266_14_end: ;
}
void Frames::event_func_3073()
{
    // event 1267_14
    {
        if (!(group_main_engine_1)) goto event_1267_14_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1267_14_end;
        FrameObject * single_instance_1267_14_0; single_instance_1267_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_580_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1267_14_0 == NULL)
                    single_instance_1267_14_0 = new_obj;
            }
        }
        if (single_instance_1267_14_0 == NULL) {
            single_instance_1267_14_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1267_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1267_14_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1267_14_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1267_14_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1267_14_0))->get_movement()->set_speed(70);
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(9);
        }
    }
    event_1267_14_end: ;
}
void Frames::event_func_3074()
{
    // event 1280_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1280_14_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1280_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1280_14_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1280_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1280_14_0_end: ;
    }
    event_1280_14_end: ;
}
void Frames::event_func_3075()
{
    // event 1289_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1289_14_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1289_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1289_14_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1289_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1289_14_0_end: ;
    }
    event_1289_14_end: ;
}
void Frames::event_func_3076()
{
    // event 1290_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1290_14_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1290_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1290_14_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1290_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1290_14_0_end: ;
    }
    event_1290_14_end: ;
}
void Frames::event_func_3077()
{
    // event 1293_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1)) goto event_1293_14_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1293_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1293_14_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1293_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1293_14_0_end: ;
    }
    event_1293_14_end: ;
}
void Frames::event_func_3078()
{
    // event 1295_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1295_14_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1295_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1295_14_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1295_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1295_14_0_end: ;
    }
    event_1295_14_end: ;
}
void Frames::event_func_3079()
{
    // event 1300_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1300_14_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-10-sin_deg(((Active*)get_single(effectsshield_323_instances, default_active_instance))->alterables->values.get(2))*24))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1300_14_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1300_14_end: ;
}
void Frames::event_func_3080()
{
    // event 1302_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1302_14_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1302_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1302_14_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1302_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1302_14_0_end: ;
    }
    event_1302_14_end: ;
}
void Frames::event_func_3081()
{
    // event 1306_14
    {
        if (!(group_main_engine_1)) goto event_1306_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1306_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1306_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1306_14_end;
        playersensorbottombig_414_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, hazardspikesup_575_instances)) goto event_1306_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2));
    }
    event_1306_14_end: ;
}
void Frames::event_func_3082()
{
    // event 1307_14
    {
        if (!(group_main_engine_1)) goto event_1307_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_1307_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1307_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1307_14_end;
        playersensortopbig_412_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, hazardspikesdown_576_instances)) goto event_1307_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2));
    }
    event_1307_14_end: ;
}
void Frames::event_func_3083()
{
    // event 1308_14
    {
        if (!(group_main_engine_1)) goto event_1308_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1308_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1308_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1308_14_end;
        playersensorrightbig_410_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, hazardspikesleft_577_instances)) goto event_1308_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/2));
    }
    event_1308_14_end: ;
}
void Frames::event_func_3084()
{
    // event 1309_14
    {
        if (!(group_main_engine_1)) goto event_1309_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1309_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1309_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1309_14_end;
        playersensorleftbig_408_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, hazardspikesright_578_instances)) goto event_1309_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/2));
    }
    event_1309_14_end: ;
}
void Frames::event_func_3085()
{
    // event 1328_14
    {
        if (!(group_main_engine_1)) goto event_1328_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1328_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1328_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1328_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1328_14_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1328_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (4))) goto event_1328_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (46))) goto event_1328_14_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1328_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1328_14_end: ;
}
void Frames::event_func_3086()
{
    // event 1339_14
    {
        if (!(group_main_engine_1)) goto event_1339_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_1339_14_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1339_14_end: ;
}
void Frames::event_func_3087()
{
    // event 1340_14
    {
        if (!(group_main_engine_1)) goto event_1340_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (11))) goto event_1340_14_end;
        if (not_always_1340_14 > loop_count) {
            not_always_1340_14 = loop_count + 2;
            goto event_1340_14_end;
        }
        not_always_1340_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        {
            loop_sound_stoppush_running = true;
            int times = int(1);
            loop_sound_stoppush_index = 0;
            while (loop_sound_stoppush_index < times) {
                loop_sound_stoppush_0();
                if (!loop_sound_stoppush_running) break;
                loop_sound_stoppush_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1340_14_end: ;
}
void Frames::event_func_3088()
{
    // event 1342_14
    {
        if (!(group_main_engine_1)) goto event_1342_14_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1342_14_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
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
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (435, 2): 'playerskinsash_435_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_14();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (435, 2): 'playerskinsash_435_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1342_14_end: ;
}
void Frames::event_func_3089()
{
    // event 1344_14
    {
        if (!(group_main_engine_1)) goto event_1344_14_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1344_14_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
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
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (435, 2): 'playerskinsash_435_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_14();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (435, 2): 'playerskinsash_435_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1344_14_end: ;
}
void Frames::event_func_3090()
{
    // event 1345_14
    {
        if (!(group_main_engine_1)) goto event_1345_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1345_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            loop_sound_cantmoveit_running = true;
            int times = int(1);
            loop_sound_cantmoveit_index = 0;
            while (loop_sound_cantmoveit_index < times) {
                loop_sound_cantmoveit_8();
                if (!loop_sound_cantmoveit_running) break;
                loop_sound_cantmoveit_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_1345_14_end: ;
}
void Frames::event_func_3091()
{
    // event 1357_14
    {
        if (!(group_main_engine_1)) goto event_1357_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (0))) goto event_1357_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) > (0))) goto event_1357_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(8, 0);
    }
    event_1357_14_end: ;
}
void Frames::event_func_3092()
{
    // event 1359_14
    {
        if (!(group_main_engine_1)) goto event_1359_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-get_floor(((Active*)*it)->alterables->values.get(18)));
        }
    }
    event_1359_14_end: ;
}
void Frames::event_func_3093()
{
    // event 1360_14
    {
        if (!(group_main_engine_1)) goto event_1360_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1360_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, ((Active*)*it)->alterables->values.get(18)*0.2);
        }
    }
    event_1360_14_end: ;
}
void Frames::event_func_3094()
{
    // event 1361_14
    {
        if (!(group_main_engine_1)) goto event_1361_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(6, 0);
    }
    event_1361_14_end: ;
}
void Frames::event_func_3095()
{
    // event 1363_14
    {
        if (!(group_main_engine_1)) goto event_1363_14_end;
        ((Active*)get_instance(objectjumppad_547_instances))->set_direction(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4));
        ((Active*)get_instance(objectjumppad_547_instances))->set_angle(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1), 0);
    }
    event_1363_14_end: ;
}
void Frames::event_func_3096()
{
    // event 1364_14
    {
        if (!(group_main_engine_1)) goto event_1364_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1364_14_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1364_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1)) == (0))) goto event_1364_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4)) == (1))) goto event_1364_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_1364_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1364_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(5)) == (0))) goto event_1364_14_end;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(objectjumppad_547_instances))->set_direction(0);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(5, 1);
        FrameObject * single_instance_1364_14_0; single_instance_1364_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectjumppad_547_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1364_14_0 == NULL)
                    single_instance_1364_14_0 = new_obj;
            }
        }
        if (single_instance_1364_14_0 == NULL) {
            single_instance_1364_14_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1364_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1364_14_0))->set_scale(0.5);
    }
    event_1364_14_end: ;
}
void Frames::event_func_3097()
{
    // event 1365_14
    bool or_result_1365_14 = false;
    bool or_temp_result_1365_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1365_14_0_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto or_event_1365_14_0_end;
        or_result_1365_14 = true;
        or_temp_result_1365_14_0 = true;
    }
    or_event_1365_14_0_end: ;
    objectjumppad_547_instances.clear_saved_selection();
    if (or_temp_result_1365_14_0) {
        objectjumppad_547_instances.save_selection();
    }
    // event 1365_14
    bool or_temp_result_1365_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1365_14_1_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto or_event_1365_14_1_end;
        or_result_1365_14 = true;
        or_temp_result_1365_14_1 = true;
        or_event_1365_14_1_end: ;
        if (or_temp_result_1365_14_1) {
            objectjumppad_547_instances.save_selection();
        }
        if (!or_result_1365_14) goto or_final_or_event_1365_14_1_end;
        objectjumppad_547_instances.empty_selection();
        if (or_temp_result_1365_14_0 || or_temp_result_1365_14_1) {
            objectjumppad_547_instances.restore_selection();
        }
        FrameObject * single_instance_1365_14_0; single_instance_1365_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1365_14_0 == NULL)
                    single_instance_1365_14_0 = new_obj;
            }
        }
        if (single_instance_1365_14_0 == NULL) {
            single_instance_1365_14_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1365_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1365_14_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1365_14_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1365_14_0))->set_direction(8);
    }
    or_final_or_event_1365_14_1_end: ;
}
void Frames::event_func_3098()
{
    // event 1366_14
    {
        if (!(group_main_engine_1)) goto event_1366_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(5)) > (0))) goto event_1366_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(5)) < (12))) goto event_1366_14_end;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.add(5, 1);
    }
    event_1366_14_end: ;
}
void Frames::event_func_3099()
{
    // event 1367_14
    {
        if (!(group_main_engine_1)) goto event_1367_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1367_14_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1367_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1)) == (0))) goto event_1367_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4)) == (1))) goto event_1367_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(3)) == (0))) goto event_1367_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1367_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1367_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1367_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, -1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1367_14_end: ;
}
void Frames::event_func_3100()
{
    // event 1368_14
    {
        if (!(group_main_engine_1)) goto event_1368_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1368_14_end;
        playersensorrightbig_410_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, objectjumppad_547_instances)) goto event_1368_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1)) != (0))) goto event_1368_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4)) == (1))) goto event_1368_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(3)) == (0))) goto event_1368_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1368_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1368_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1368_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, -1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1368_14_end: ;
}
void Frames::event_func_3101()
{
    // event 1369_14
    {
        if (!(group_main_engine_1)) goto event_1369_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1369_14_end;
        playersensorleftbig_408_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, objectjumppad_547_instances)) goto event_1369_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1)) != (0))) goto event_1369_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4)) == (1))) goto event_1369_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(3)) == (0))) goto event_1369_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1369_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1369_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1369_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, -1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1369_14_end: ;
}
void Frames::event_func_3102()
{
    // event 1370_14
    {
        if (!(group_main_engine_1)) goto event_1370_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4)) == (-1))) goto event_1370_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1370_14_end;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
    }
    event_1370_14_end: ;
}
void Frames::event_func_3103()
{
    // event 1371_14
    {
        if (!(group_main_engine_1)) goto event_1371_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (0))) goto event_1371_14_end;
        if (not_always_1371_14 > loop_count) {
            not_always_1371_14 = loop_count + 2;
            goto event_1371_14_end;
        }
        not_always_1371_14 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
    }
    event_1371_14_end: ;
}
void Frames::event_func_3104()
{
    // event 1372_14
    {
        if (!(group_main_engine_1)) goto event_1372_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (1))) goto event_1372_14_end;
        if (not_always_1372_14 > loop_count) {
            not_always_1372_14 = loop_count + 2;
            goto event_1372_14_end;
        }
        not_always_1372_14 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 90);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
    }
    event_1372_14_end: ;
}
void Frames::event_func_3105()
{
    // event 1374_14
    {
        if (!(group_main_engine_1)) goto event_1374_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1))%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
    }
    event_1374_14_end: ;
}
void Frames::event_func_3106()
{
    // event 1375_14
    {
        if (!(group_main_engine_1)) goto event_1375_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1375_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(8)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1375_14_end: ;
}
void Frames::event_func_3107()
{
    // event 1376_14
    {
        if (!(group_main_engine_1)) goto event_1376_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1376_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(8)+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1376_14_end: ;
}
void Frames::event_func_3108()
{
    // event 1377_14
    {
        if (!(group_main_engine_1)) goto event_1377_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1377_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(9)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1377_14_end: ;
}
void Frames::event_func_3109()
{
    // event 1378_14
    {
        if (!(group_main_engine_1)) goto event_1378_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1378_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(9)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1378_14_end: ;
}
void Frames::event_func_3110()
{
    // event 1379_14
    {
        if (!(group_main_engine_1)) goto event_1379_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_floor(((Active*)*it)->alterables->values.get(12))-get_floor(((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->alterables->values.set(15, get_floor(((Active*)*it)->alterables->values.get(13))-get_floor(((Active*)*it)->alterables->values.get(11)));
        }
    }
    event_1379_14_end: ;
}
void Frames::event_func_3111()
{
    // event 1380_14
    {
        if (!(group_main_engine_1)) goto event_1380_14_end;
        {
            loop_plaftorms_updateposition_running = true;
            int times = int(1);
            loop_plaftorms_updateposition_index = 0;
            while (loop_plaftorms_updateposition_index < times) {
                loop_plaftorms_updateposition_14();
                if (!loop_plaftorms_updateposition_running) break;
                loop_plaftorms_updateposition_index++;
            }
        }
        // {}
        // {}
    }
    event_1380_14_end: ;
}
void Frames::event_func_3112()
{
    // event 1382_14
    {
        if (!(group_main_engine_1)) goto event_1382_14_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+1);
    }
    event_1382_14_end: ;
}
void Frames::event_func_3113()
{
    // event 1383_14
    {
        if (!(group_main_engine_1)) goto event_1383_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1383_14_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_13.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_13)) goto event_1383_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1383_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(15));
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
        // {(1761, 2): 'gimmickdragontunnel1_1761_instances', (1889, 2): 'levelferriswheel1_1889_instances', (414, 2): 'playersensorbottombig_414_instances', (845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (1890, 2): 'levelferriswheel2_1890_instances', (789, 2): 'levelcrusher1_789_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (753, 2): 'gimmickhangingmovingbar2_753_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (1372, 2): 'gimmickhangingmovingbar2_753_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (846, 2): 'levelaxelplatform2_671_instances', (987, 2): 'levelmovingplatform2_987_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (1025, 2): 'mastergroupsa_401_instances', (1297, 2): 'gimmickhangingmovingbar_1297_instances', (1763, 2): 'gimmickdragontunnel2_1763_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (2772, 2): 'levellift_2772_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (1118, 2): 'levelgeyserplate_1118_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3232, 2): 'gimmickhangingmovingbar_1297_instances', (401, 2): 'mastergroupsa_401_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (1892, 2): 'levelferriswheel4_1892_instances', (2322, 2): 'levelsbplatform3_2322_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (3444, 2): 'levelcrankferris_3444_instances', (2843, 2): 'levelspinplatform_2843_instances', (3714, 2): 'objectbiglift_3714_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1891, 2): 'levelferriswheel3_1891_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2539, 2): 'jcslidingplatform_2539_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1392, 2): 'gimmickhangingmovingbar_1297_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2433, 2): 'gimmicksbbar_2433_instances', (1522, 2): 'gimmickelevator2_1522_instances', (671, 2): 'levelaxelplatform2_671_instances', (32788, 2): 'qualifier_13', (2841, 2): 'levelfireplatform1_2771_instances', (3980, 2): 'levelmovingplatform1_3980_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
    }
    event_1383_14_end: ;
}
void Frames::event_func_3114()
{
    // event 1384_14
    {
        if (!(group_main_engine_1)) goto event_1384_14_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()-1);
    }
    event_1384_14_end: ;
}
void Frames::event_func_3115()
{
    // event 1385_14
    {
        if (!(group_main_engine_1)) goto event_1385_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1385_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_12, default_active_instance))->get_y()+28+get_floor(((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18)));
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
        // {(845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (3508, 2): 'active_3508_instances', (789, 2): 'levelcrusher1_789_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (846, 2): 'levelaxelplatform2_671_instances', (1025, 2): 'mastergroupsa_401_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (401, 2): 'mastergroupsa_401_instances', (540, 2): 'levelfloatingplatform_540_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (986, 2): 'levelvalleyplatform1_986_instances', (32787, 2): 'qualifier_12', (987, 2): 'levelmovingplatform2_987_instances', (455, 2): 'redspringupright_455_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (1126, 2): 'spinninglogmask_1126_instances', (671, 2): 'levelaxelplatform2_671_instances', (2841, 2): 'levelfireplatform1_2771_instances'}
    }
    event_1385_14_end: ;
}
void Frames::event_func_3116()
{
    // event 1388_14
    {
        if (!(group_main_engine_1)) goto event_1388_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1388_14_end: ;
}
void Frames::event_func_3117()
{
    // event 1389_14
    {
        if (!(group_main_engine_1)) goto event_1389_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1389_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1389_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1389_14_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(get_floor(get_abs(((Active*)get_instance(player_406_instances))->get_x()-((Active*)*it)->get_x())/MathHelper()/16), 192), 0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(6)*get_max(1-(get_abs(get_floor(((Active*)get_instance(player_406_instances))->get_x()-((Active*)*it)->get_x()-96)/MathHelper()/96)), 0));
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 180);
            ((Active*)*it)->alterables->values.set(3, 90/MathHelper()/((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(5, 90/MathHelper()/(12-((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1389_14_end: ;
}
void Frames::event_func_3118()
{
    // event 1390_14
    {
        if (!(group_main_engine_1)) goto event_1390_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1390_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1390_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1390_14_end;
        {
            loop_gimmik_bridge12_rightside_running = true;
            int times = int(get_max(12-((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->alterables->values.get(0), 0));
            loop_gimmik_bridge12_rightside_index = 0;
            while (loop_gimmik_bridge12_rightside_index < times) {
                loop_gimmik_bridge12_rightside_14();
                if (!loop_gimmik_bridge12_rightside_running) break;
                loop_gimmik_bridge12_rightside_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (370, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1390_14_end: ;
}
void Frames::event_func_3119()
{
    // event 1391_14
    {
        if (!(group_main_engine_1)) goto event_1391_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1391_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1391_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1391_14_end;
        {
            loop_gimmik_bridge12_leftside_running = true;
            int times = int(((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->alterables->values.get(0));
            loop_gimmik_bridge12_leftside_index = 0;
            while (loop_gimmik_bridge12_leftside_index < times) {
                loop_gimmik_bridge12_leftside_14();
                if (!loop_gimmik_bridge12_leftside_running) break;
                loop_gimmik_bridge12_leftside_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (370, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1391_14_end: ;
}
void Frames::event_func_3120()
{
    // event 1396_14
    {
        if (!(group_main_engine_1)) goto event_1396_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+(((Active*)*it)->alterables->values.get(2)-((Active*)*it)->alterables->values.get(3))*0.2);
        }
    }
    event_1396_14_end: ;
}
void Frames::event_func_3121()
{
    // event 1397_14
    {
        if (!(group_main_engine_1)) goto event_1397_14_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1397_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1397_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1397_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1397_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridgelog_429_instances, gimmickbridge12logs_370_instances)) goto event_1397_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1397_14_end: ;
}
void Frames::event_func_3122()
{
    // event 1398_14
    {
        if (!(group_main_engine_1)) goto event_1398_14_end;
        gimmickbridge12logs_370_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1398_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridge12logs_370_instances, gimmickbridgelog_429_instances)) goto event_1398_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1398_14_end: ;
}
void Frames::event_func_3123()
{
    // event 1399_14
    {
        if (!(group_main_engine_1)) goto event_1399_14_end;
        breakablerockpiece_372_instances.clear_selection();
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1399_14_end: ;
}
void Frames::event_func_3124()
{
    // event 1400_14
    {
        if (!(group_main_engine_1)) goto event_1400_14_end;
        breakablerockpiece_372_instances.clear_selection();
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablerockpiece_372_instances.has_selection()) goto event_1400_14_end;
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1400_14_end: ;
}
void Frames::event_func_3125()
{
    // event 1401_14
    {
        if (!(group_main_engine_1)) goto event_1401_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1401_14_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_12.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_12)) goto event_1401_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1401_14_end: ;
}
void Frames::event_func_3126()
{
    // event 1402_14
    {
        if (!(group_main_engine_1)) goto event_1402_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1402_14_end;
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(6, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(7, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18));
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, (9-((Active*)*it)->alterables->values.get(18))*0.2);
        }
    }
    event_1402_14_end: ;
}
void Frames::event_func_3127()
{
    // event 1403_14
    {
        if (!(group_main_engine_1)) goto event_1403_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1403_14_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1403_14_end;
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(6, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(7, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18));
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18), 8));
        }
    }
    event_1403_14_end: ;
}
void Frames::event_func_3128()
{
    // event 1404_14
    {
        if (!(group_main_engine_1)) goto event_1404_14_end;
        if (!((((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(6)) > (0))) goto event_1404_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(6)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1404_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(18, ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(7));
        }
    }
    event_1404_14_end: ;
}
void Frames::event_func_3129()
{
    // event 1405_14
    {
        if (!(group_main_engine_1)) goto event_1405_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_floor(((Active*)*it)->alterables->values.get(18)));
        }
    }
    event_1405_14_end: ;
}
void Frames::event_func_3130()
{
    // event 1406_14
    {
        if (!(group_main_engine_1)) goto event_1406_14_end;
        if (!(frame_time >= 0.5)) goto event_1406_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1406_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1406_14_end;
        if (not_always_1406_14 > loop_count) {
            not_always_1406_14 = loop_count + 2;
            goto event_1406_14_end;
        }
        not_always_1406_14 = loop_count + 2;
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
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1406_14_end: ;
}
void Frames::event_func_3131()
{
    // event 1407_14
    {
        if (!(group_main_engine_1)) goto event_1407_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+20))) goto event_1407_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1407_14_end: ;
}
void Frames::event_func_3132()
{
    // event 1408_14
    {
        if (!(group_main_engine_1)) goto event_1408_14_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1408_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1408_14_end: ;
}
void Frames::event_func_3133()
{
    // event 1409_14
    {
        if (!(group_main_engine_1)) goto event_1409_14_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1409_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1409_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
    }
    event_1409_14_end: ;
}
void Frames::event_func_3134()
{
    // event 1410_14
    {
        if (!(group_main_engine_1)) goto event_1410_14_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1410_14_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1410_14_end;
        global_values->set(4, 1);
        next_frame = 77 + 0;    
    
    }
    event_1410_14_end: ;
}
void Frames::event_func_3135()
{
    // event 1413_14
    {
        if (!(group_main_engine_1)) goto event_1413_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1413_14_end: ;
}
void Frames::event_func_3136()
{
    // event 1414_14
    {
        if (!(group_main_engine_1)) goto event_1414_14_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -17, 929, 1779, 1137)) > (0))) goto event_1414_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1414_14_end: ;
}
void Frames::event_func_3137()
{
    // event 1418_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1)) goto event_1418_14_end;
        if (not_always_1418_14 > loop_count) {
            not_always_1418_14 = loop_count + 2;
            goto event_1418_14_end;
        }
        not_always_1418_14 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    
        {
            loop_cutscene_end_running = true;
            int times = int(1);
            loop_cutscene_end_index = 0;
            while (loop_cutscene_end_index < times) {
                loop_cutscene_end_13();
                if (!loop_cutscene_end_running) break;
                loop_cutscene_end_index++;
            }
        }
        // {}
        // {}
    }
    event_1418_14_end: ;
}
void Frames::event_func_3138()
{
    // event 1420_14
    {
        if (!(group_main_engine_1)) goto event_1420_14_end;
        if (!((global_values->get(4)) >= (10))) goto event_1420_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1420_14_end: ;
}
void Frames::event_func_3139()
{
    // event 1421_14
    {
        if (!(group_main_engine_1)) goto event_1421_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1421_14_end;
        ((TextBlitter*)get_instance(locationname_25_instances))->set_text(left_string(((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.get(0), ((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)));
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.add(0, 1);
        ((TextBlitter*)get_instance(locationname_25_instances))->set_visible(true);
    }
    event_1421_14_end: ;
}
void Frames::event_func_3140()
{
    // event 1422_14
    {
        if (!(group_main_engine_1)) goto event_1422_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1422_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)) < (string_size(((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.get(0))))) goto event_1422_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)%MathHelper()%3) == (1))) goto event_1422_14_end;
        media.play_id(SOUND_LOCATION_NAME_406, -1, 1);
    }
    event_1422_14_end: ;
}
void Frames::event_func_3141()
{
    // event 1423_14
    {
        if (!(group_main_engine_1)) goto event_1423_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1423_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)) > (150))) goto event_1423_14_end;
        {
            ((TextBlitter*)get_instance(locationname_25_instances))->blend_color.set_semi_transparency(((TextBlitter*)get_instance(locationname_25_instances))->blend_color.get_semi_transparency()+1);
        }
    }
    event_1423_14_end: ;
}
void Frames::event_func_3142()
{
    // event 1424_14
    {
        if (!(group_main_engine_1)) goto event_1424_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1424_14_end;
        if (!((((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)) > (150+128))) goto event_1424_14_end;
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.disable(0);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.set(0, 0);
        ((TextBlitter*)get_instance(locationname_25_instances))->set_visible(false);
        {
            ((TextBlitter*)get_instance(locationname_25_instances))->blend_color.set_semi_transparency(0);
        }
    }
    event_1424_14_end: ;
}
void Frames::event_func_3143()
{
    // event 1425_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1425_14_end;
        if (!((global_values->get(4)) == (11))) goto event_1425_14_end;
        if (once_condition_1425_14) goto event_1425_14_end;
        once_condition_1425_14 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 732);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 600);
    }
    event_1425_14_end: ;
}
void Frames::event_func_3144()
{
    // event 1426_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1426_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1426_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_1426_14_end: ;
}
void Frames::event_func_3145()
{
    // event 1427_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1427_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1427_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1427_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_dragon_valley_92+newline_character+str_lilac_s_treehouse_93);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1427_14_end: ;
}
void Frames::event_func_3146()
{
    // event 1428_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1428_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1428_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) <= (170))) goto event_1428_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 1);
    }
    event_1428_14_end: ;
}
void Frames::event_func_3147()
{
    // event 1429_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1429_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1429_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (170))) goto event_1429_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+1000)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+250)*0.05);
    }
    event_1429_14_end: ;
}
void Frames::event_func_3148()
{
    // event 1430_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1)) goto event_1430_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1430_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (260))) goto event_1430_14_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1430_14_end: ;
}
