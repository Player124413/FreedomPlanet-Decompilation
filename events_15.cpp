#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_monitorsunstuckfromceiling_13()
{
    event_func_1236();
    event_func_1237();
}
void Frames::event_func_1238()
{
    // event 534_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_534_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_534_13_end;
        FrameObject * single_instance_534_13_0; single_instance_534_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_534_13_0 == NULL)
                    single_instance_534_13_0 = new_obj;
            }
        }
        if (single_instance_534_13_0 == NULL) {
            single_instance_534_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_534_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_534_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_534_13_0))->force_frame(45+((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(1)*-1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_534_13_end: ;
}
void Frames::event_func_1239()
{
    // event 551_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_551_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_551_13_end;
        FrameObject * single_instance_551_13_0; single_instance_551_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_551_13_0 == NULL)
                    single_instance_551_13_0 = new_obj;
            }
        }
        if (single_instance_551_13_0 == NULL) {
            single_instance_551_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_551_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_551_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_551_13_0))->force_frame(45+((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(1)*-1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_551_13_end: ;
}
void Frames::event_func_1240()
{
    // event 685_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_685_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_685_13_end;
        FrameObject * single_instance_685_13_0; single_instance_685_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_685_13_0 == NULL)
                    single_instance_685_13_0 = new_obj;
            }
        }
        if (single_instance_685_13_0 == NULL) {
            single_instance_685_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_685_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_685_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_685_13_0))->force_frame(45+((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(1)*-1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_685_13_end: ;
}
void Frames::loop_spawndebris_13()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
}
void Frames::event_func_1241()
{
    // event 1594_13
    {
        if (!(group_main_engine_1)) goto event_1594_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, media.get_channel_volume(-1 +32)/MathHelper()/(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2))/MathHelper()/(1000/MathHelper()/60.0)));
            ((Active*)*it)->alterables->values.set(9, media.get_channel_volume(-1 +32));
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1594_13_end: ;
}
void Frames::loop_process_call_fadeout_music_13()
{
    event_func_1241();
}
void Frames::event_func_1242()
{
    // event 683_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_683_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_683_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_683_13_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_683_13_0; single_instance_683_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_683_13_0 == NULL)
                    single_instance_683_13_0 = new_obj;
            }
        }
        if (single_instance_683_13_0 == NULL) {
            single_instance_683_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_683_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_683_13_0))->alterables->flags.enable(6);
    }
    event_683_13_end: ;
}
void Frames::event_func_1243()
{
    // event 933_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_933_13_end;
        FrameObject * single_instance_933_13_0; single_instance_933_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_933_13_0 == NULL)
                    single_instance_933_13_0 = new_obj;
            }
        }
        if (single_instance_933_13_0 == NULL) {
            single_instance_933_13_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_933_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_933_13_0))->get_movement()->set_speed(25+loop_petal_loss_index);
        ((Active*)((Active*)single_instance_933_13_0))->set_direction(randrange(32));
        ((Active*)((Active*)single_instance_933_13_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_933_13_0))->alterables->values.sub(0, loop_petal_loss_index*4);
    }
    event_933_13_end: ;
}
void Frames::loop_petal_loss_13()
{
    event_func_1242();
    event_func_1243();
}
void Frames::event_func_1244()
{
    // event 837_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_837_13_end;
        FrameObject * single_instance_837_13_0; single_instance_837_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdig_465_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_837_13_0 == NULL)
                    single_instance_837_13_0 = new_obj;
            }
        }
        if (single_instance_837_13_0 == NULL) {
            single_instance_837_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_837_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_837_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_837_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_837_13_0))->set_direction(8+(loop_dig_crystals_index/MathHelper()/2+1)*((loop_dig_crystals_index%MathHelper()%2)*2-1));
    }
    event_837_13_end: ;
}
void Frames::loop_dig_crystals_13()
{
    event_func_1244();
}
void Frames::event_func_1245()
{
    // event 1055_13
    {
        if (!(group_main_engine_1)) goto event_1055_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1055_13_end;
        FrameObject * single_instance_1055_13_0; single_instance_1055_13_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1055_13_0 == NULL) goto event_1055_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        media.play_id(SOUND_ITEM_PETALGET_2_37, -1, 1);
        ((Active*)((Active*)single_instance_1055_13_0))->alterables->values.set(0, 3);
        ((Active*)((Active*)single_instance_1055_13_0))->set_layer(7-1);
        ((Active*)((Active*)single_instance_1055_13_0))->alterables->values.set(8, get_min((((Counter*)get_instance(guirings_130_instances))->get_x()-((Active*)single_instance_1055_13_0)->get_x())*0.03, -1));
        ((Active*)((Active*)single_instance_1055_13_0))->alterables->values.set(9, get_min((((Counter*)get_instance(guirings_130_instances))->get_y()-((Active*)single_instance_1055_13_0)->get_y())*0.03, -1));
    }
    event_1055_13_end: ;
}
void Frames::event_func_1246()
{
    // event 1079_13
    {
        if (!(group_main_engine_1)) goto event_1079_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1079_13_end;
        FrameObject * single_instance_1079_13_0; single_instance_1079_13_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1079_13_0 == NULL) goto event_1079_13_end;
        ((Active*)((Active*)single_instance_1079_13_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)+5, 100));
        ((Active*)get_instance(guienergy_132_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(9, 1);
        ((Counter*)get_instance(guicrystal_128_instances))->subtract(1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1079_13_end: ;
}
void Frames::event_func_1247()
{
    // event 1080_13
    {
        if (!(group_main_engine_1)) goto event_1080_13_end;
        objectcrystal_296_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(objectcrystal_296_instances, qualifier_20)) goto event_1080_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1080_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1080_13_end;
        FrameObject * single_instance_1080_13_0; single_instance_1080_13_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1080_13_0 == NULL) goto event_1080_13_end;
        ((Active*)((Active*)single_instance_1080_13_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 1);
        }
    }
    event_1080_13_end: ;
}
void Frames::event_func_1248()
{
    // event 1099_13
    {
        if (!(group_main_engine_1)) goto event_1099_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1099_13_end;
        FrameObject * single_instance_1099_13_0; single_instance_1099_13_0 = pick_random(objectkeystone_328_instances);
        if (single_instance_1099_13_0 == NULL) goto event_1099_13_end;
        FrameObject * single_instance_1099_13_1; single_instance_1099_13_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_147(((Active*)single_instance_1099_13_0)->x + 0, ((Active*)single_instance_1099_13_0)->y + 0), ((Active*)single_instance_1099_13_0)->layer);
            if (single_instance_1099_13_1 == NULL)
                single_instance_1099_13_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1099_13_0))->alterables->values.set(4, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1099_13_end: ;
}
void Frames::event_func_1249()
{
    // event 1146_13
    {
        if (!(group_main_engine_1)) goto event_1146_13_end;
        if (!(((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.is_off(0))) goto event_1146_13_end;
            loop_collect_item_running = false;
    
    }
    event_1146_13_end: ;
}
void Frames::event_func_1250()
{
    // event 1147_13
    {
        if (!(group_main_engine_1)) goto event_1147_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.disable(0);
    }
    event_1147_13_end: ;
}
void Frames::loop_collect_item_13()
{
    event_func_1245();
    event_func_1246();
    event_func_1247();
    event_func_1248();
    event_func_1249();
    event_func_1250();
}
void Frames::event_func_1251()
{
    // event 944_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_944_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
    }
    event_944_13_end: ;
}
void Frames::loop_reposition_skin_13()
{
    event_func_1251();
}
void Frames::event_func_1252()
{
    // event 218_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_218_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(8))) goto event_218_13_end;
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_218_13_end: ;
}
void Frames::event_func_1253()
{
    // event 219_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_219_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_219_13_end;
        media.play_id(SOUND_LILAC_SCOMETREBOUND_400, -1, 1);
    }
    event_219_13_end: ;
}
void Frames::loop_bs_13()
{
    event_func_1252();
    event_func_1253();
}
void Frames::event_func_1254()
{
    // event 1774_13
    {
        if (!(group_sound_events_carol_1)) goto event_1774_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1774_13_end;
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_1774_13_end: ;
}
void Frames::event_func_1255()
{
    // event 1775_13
    {
        if (!(group_sound_events_carol_1)) goto event_1775_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1775_13_end;
        media.play_id(SOUND_CAROL_POUNCE_2_133, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 600);
        }
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_1775_13_end: ;
}
void Frames::loop_sound_pounce_13()
{
    event_func_1254();
    event_func_1255();
}
void Frames::event_func_1256()
{
    // event 1593_13
    {
        if (!(group_main_engine_1)) goto event_1593_13_end;
        media.set_channel_volume(32-1, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1593_13_end: ;
}
void Frames::loop_process_call_fadein_music_13()
{
    event_func_1256();
}
void Frames::event_func_1257()
{
    // event 1595_13
    {
        if (!(group_main_engine_1)) goto event_1595_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 1);
        }
    }
    event_1595_13_end: ;
}
void Frames::loop_process_call_lock_music_13()
{
    event_func_1257();
}
void Frames::event_func_1258()
{
    // event 1592_13
    {
        if (!(group_main_engine_1)) goto event_1592_13_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_1592_13_end: ;
}
void Frames::loop_process_call_unqueue_music_13()
{
    event_func_1258();
}
void Frames::event_func_1259()
{
    // event 881_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_881_13_end;
        FrameObject * single_instance_881_13_0; single_instance_881_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playersensorbottombig_414_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_881_13_0 == NULL)
                    single_instance_881_13_0 = new_obj;
            }
        }
        if (single_instance_881_13_0 == NULL) {
            single_instance_881_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_881_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_881_13_0))->set_angle(((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_angle(), 0);
        ((Active*)((Active*)single_instance_881_13_0))->set_y_scale(0.2);
    }
    event_881_13_end: ;
}
void Frames::loop_sound_jump_13()
{
    event_func_1259();
    event_func_17();
    event_func_18();
    event_func_903();
    event_func_904();
    event_func_19();
    event_func_20();
}
void Frames::event_func_1260()
{
    // event 134_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_134_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 0);
    }
    event_134_13_end: ;
}
void Frames::event_func_1261()
{
    // event 135_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_135_13_end;
        if (!(((Active*)get_instance(playercharactersensor_400_instances))->overlaps_background())) goto event_135_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 1);
    }
    event_135_13_end: ;
}
void Frames::event_func_1262()
{
    // event 136_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_136_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_7)) goto event_136_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_136_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 1);
    }
    event_136_13_end: ;
}
void Frames::event_func_1263()
{
    // event 137_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_137_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_8)) goto event_137_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_137_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)))) goto event_137_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(0, 1);
    }
    event_137_13_end: ;
}
void Frames::loop_player01detectcharactersensor_13()
{
    event_func_1260();
    event_func_1261();
    event_func_1262();
    event_func_1263();
}
void Frames::event_func_1264()
{
    // event 1558_13
    {
        if (!(group_main_engine_1)) goto event_1558_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_invincibility_ogg_41, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1558_13_end: ;
}
void Frames::loop_play_music_0_13()
{
    event_func_1264();
}
void Frames::event_func_1265()
{
    // event 1559_13
    {
        if (!(group_main_engine_1)) goto event_1559_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_speedup_ogg_42, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1559_13_end: ;
}
void Frames::loop_play_music_1_13()
{
    event_func_1265();
}
void Frames::event_func_1266()
{
    // event 1560_13
    {
        if (!(group_main_engine_1)) goto event_1560_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_1up_ogg_43, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1560_13_end: ;
}
void Frames::loop_play_music_2_13()
{
    event_func_1266();
}
void Frames::event_func_1267()
{
    // event 1561_13
    {
        if (!(group_main_engine_1)) goto event_1561_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_clear_ogg_44, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1561_13_end: ;
}
void Frames::loop_play_music_3_13()
{
    event_func_1267();
}
void Frames::event_func_1268()
{
    // event 1562_13
    {
        if (!(group_main_engine_1)) goto event_1562_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_midboss_ogg_45, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1562_13_end: ;
}
void Frames::loop_play_music_4_13()
{
    event_func_1268();
}
void Frames::event_func_1269()
{
    // event 1563_13
    {
        if (!(group_main_engine_1)) goto event_1563_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) < (47))) goto event_1563_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_secret_ogg_46, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1563_13_end: ;
}
void Frames::event_func_1270()
{
    // event 1564_13
    {
        if (!(group_main_engine_1)) goto event_1564_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) >= (47))) goto event_1564_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_schmup_ogg_47, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1564_13_end: ;
}
void Frames::loop_play_music_5_13()
{
    event_func_1269();
    event_func_1270();
}
void Frames::event_func_1271()
{
    // event 1565_13
    {
        if (!(group_main_engine_1)) goto event_1565_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_secret_ogg_46, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1565_13_end: ;
}
void Frames::loop_play_music_6_13()
{
    event_func_1271();
}
void Frames::event_func_1272()
{
    // event 1567_13
    {
        if (!(group_main_engine_1)) goto event_1567_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_gameover_ogg_48, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1567_13_end: ;
}
void Frames::loop_play_music_8_13()
{
    event_func_1272();
}
void Frames::event_func_1273()
{
    // event 1574_13
    {
        if (!(group_main_engine_1)) goto event_1574_13_end;
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->set(((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->get_string(((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->data.x_pos));
        }
        {
            if (loops == NULL) goto dynamic_1574_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_process_call_49+((StringParser*)get_single(stringparser_444_instances))->get_element(1));
            if (dyn_it == (*loops).end()) goto dynamic_1574_13_0_end;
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
        dynamic_1574_13_0_end: ;
        // {}
        // {(444, 34): 'stringparser_444_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1574_13_end: ;
}
void Frames::loop_process_call_me_13()
{
    event_func_1273();
}
void Frames::event_func_1274()
{
    // event 1101_13
    {
        if (!(group_main_engine_1)) goto event_1101_13_end;
        FrameObject * single_instance_1101_13_0; single_instance_1101_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectscolordot_325(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1101_13_0 == NULL)
                    single_instance_1101_13_0 = new_obj;
            }
        }
        if (single_instance_1101_13_0 == NULL) {
            single_instance_1101_13_0 = add_object(create_effectscolordot_325(0, 0), 0);
            single_instance_1101_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1101_13_0))->alterables->values.set(0, loop_color_dots_index*90);
        ((Active*)((Active*)single_instance_1101_13_0))->set_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+loop_color_dots_index)-1);
        ((Active*)((Active*)single_instance_1101_13_0))->set_layer(5-1);
    }
    event_1101_13_end: ;
}
void Frames::loop_color_dots_13()
{
    event_func_1274();
}
void Frames::event_func_1275()
{
    // event 1581_13
    {
        if (!(group_main_engine_1)) goto event_1581_13_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(controllermusic_136_instances, default_active_instance))->alterables->values.get(7)*(global_values->get(25)*0.01));
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        SavedSelection extra_controllermusic_136_instances(controllermusic_136_instances);
        // Problem objs: set([(220, 2)])
        {
            if (loops == NULL) goto dynamic_1581_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_50+number_to_string(((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos-1, 0)));
            if (dyn_it == (*loops).end()) goto dynamic_1581_13_0_end;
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
        dynamic_1581_13_0_end: ;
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
    event_1581_13_end: ;
}
void Frames::loop_process_call_resume_music_13()
{
    event_func_1275();
}
void Frames::event_func_1276()
{
    // event 1199_13
    {
        if (!(group_main_engine_1)) goto event_1199_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1199_13_end;
        FrameObject * single_instance_1199_13_0; single_instance_1199_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1199_13_0 == NULL)
                    single_instance_1199_13_0 = new_obj;
            }
        }
        if (single_instance_1199_13_0 == NULL) {
            single_instance_1199_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1199_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1199_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1199_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1199_13_0))->set_direction(5+loop_spawn_crystals_index);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1199_13_end: ;
}
void Frames::event_func_1277()
{
    // event 1226_13
    {
        if (!(group_main_engine_1)) goto event_1226_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1226_13_end;
        FrameObject * single_instance_1226_13_0; single_instance_1226_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1226_13_0 == NULL)
                    single_instance_1226_13_0 = new_obj;
            }
        }
        if (single_instance_1226_13_0 == NULL) {
            single_instance_1226_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1226_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1226_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1226_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1226_13_0))->set_direction(5+loop_spawn_crystals_index);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1226_13_end: ;
}
void Frames::loop_spawn_crystals_13()
{
    event_func_1276();
    event_func_1277();
}
void Frames::event_func_1278()
{
    // event 28_13
    {
        if (!(group_main_engine_1)) goto event_28_13_end;
        if (!group_main_engine_global_methods_player_1) {
            group_main_engine_global_methods_player_1 = true;
        }
    }
    event_28_13_end: ;
}
void Frames::loop_start_player_13()
{
    event_func_1278();
}
void Frames::event_func_1279()
{
    // event 1364_13
    {
        if (!(group_main_engine_1)) goto event_1364_13_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1364_13_end: ;
}
void Frames::loop_cutscene_start_13()
{
    event_func_1279();
}
void Frames::event_func_1280()
{
    // event 1500_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1500_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1500_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+6+get_min(get_abs(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 4)+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))/MathHelper()/1.5, ((Active*)get_instance(player_406_instances))->get_x()));
    }
    event_1500_13_end: ;
}
void Frames::event_func_1281()
{
    // event 1501_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1501_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1501_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-6+get_max(0-get_abs(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), -4)-get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))/MathHelper()/1.5, ((Active*)get_instance(player_406_instances))->get_x()));
    }
    event_1501_13_end: ;
}
void Frames::event_func_1282()
{
    // event 1502_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1502_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1502_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+6+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))/MathHelper()/2.0, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_1502_13_end: ;
}
void Frames::event_func_1283()
{
    // event 1503_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1503_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1503_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-6-get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))/MathHelper()/2.0, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_1503_13_end: ;
}
void Frames::event_func_1284()
{
    // event 1504_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1504_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) == (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1504_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) == (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1504_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1504_13_end: ;
}
void Frames::loop_camera_mode2_13()
{
    event_func_1280();
    event_func_1281();
    event_func_1282();
    event_func_1283();
    event_func_1284();
}
void Frames::event_func_1285()
{
    // event 1495_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1495_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 1);
    }
    event_1495_13_end: ;
}
void Frames::loop_camera_mode1_13()
{
    event_func_1285();
}
void Frames::event_func_1286()
{
    // event 1469_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1469_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) != (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(21)))) goto event_1469_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1469_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
    }
    event_1469_13_end: ;
}
void Frames::event_func_1287()
{
    // event 1470_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1470_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1470_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)) > (0.0))) goto event_1470_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)-4.0, 0.0));
    }
    event_1470_13_end: ;
}
void Frames::event_func_1288()
{
    // event 1471_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1471_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1471_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)) < (0.0))) goto event_1471_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)+4.0, 0.0));
    }
    event_1471_13_end: ;
}
void Frames::event_func_1289()
{
    // event 1472_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1472_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1472_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1472_13_end: ;
}
void Frames::event_func_1290()
{
    // event 1473_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1473_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(8)))) goto event_1473_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1473_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(8));
    }
    event_1473_13_end: ;
}
void Frames::event_func_1291()
{
    // event 1474_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1474_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(9)))) goto event_1474_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1474_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(9));
    }
    event_1474_13_end: ;
}
void Frames::event_func_1292()
{
    // event 1475_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1475_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1475_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(10)))) goto event_1475_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1475_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(10));
    }
    event_1475_13_end: ;
}
void Frames::event_func_1293()
{
    // event 1476_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1476_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1476_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(11)))) goto event_1476_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1476_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(11));
    }
    event_1476_13_end: ;
}
void Frames::event_func_1294()
{
    // event 1477_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1477_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.disable(0);
    }
    event_1477_13_end: ;
}
void Frames::event_func_1295()
{
    // event 1478_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1478_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1478_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1478_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (2))) goto event_1478_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1478_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1478_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(18)) == (1))) goto event_1478_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(13, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.enable(0);
    }
    event_1478_13_end: ;
}
void Frames::event_func_1296()
{
    // event 1479_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1479_13_end;
        if (!(((Active*)get_instance(mastercamera_447_instances))->alterables->flags.is_off(0))) goto event_1479_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(13, 0);
    }
    event_1479_13_end: ;
}
void Frames::event_func_1297()
{
    // event 1480_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1480_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1480_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1480_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) < (0))) goto event_1480_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+2, 0));
    }
    event_1480_13_end: ;
}
void Frames::event_func_1298()
{
    // event 1481_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1481_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1481_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(17)));
    }
    event_1481_13_end: ;
}
void Frames::event_func_1299()
{
    // event 1482_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1482_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.disable(1);
    }
    event_1482_13_end: ;
}
void Frames::event_func_1300()
{
    // event 1483_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1483_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1483_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1483_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (3))) goto event_1483_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1483_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1483_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(18)) == (1))) goto event_1483_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.enable(1);
    }
    event_1483_13_end: ;
}
void Frames::event_func_1301()
{
    // event 1484_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1484_13_end;
        if (!(((Active*)get_instance(mastercamera_447_instances))->alterables->flags.is_off(1))) goto event_1484_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_1484_13_end: ;
}
void Frames::event_func_1302()
{
    // event 1485_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1485_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1485_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1485_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (0))) goto event_1485_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-2, 0));
    }
    event_1485_13_end: ;
}
void Frames::event_func_1303()
{
    // event 1486_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1486_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1486_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(17)));
    }
    event_1486_13_end: ;
}
void Frames::event_func_1304()
{
    // event 1487_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1487_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (5))) goto event_1487_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1487_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1487_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1487_13_end: ;
}
void Frames::event_func_1305()
{
    // event 1488_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1488_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (-5))) goto event_1488_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1488_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1488_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1488_13_end: ;
}
void Frames::event_func_1306()
{
    // event 1489_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1489_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1489_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1489_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2.5, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1489_13_end: ;
}
void Frames::event_func_1307()
{
    // event 1490_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1490_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1490_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1490_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2.5, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1490_13_end: ;
}
