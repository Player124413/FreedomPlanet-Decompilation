#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14255()
{
    // event 1442_65
    {
        if (!(group_main_engine_1)) goto event_1442_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (95))) goto event_1442_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1442_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1442_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1442_65_end;
        player_406_instances.clear_selection();
        objecttransporterstart_3552_instances.clear_selection();
        if (!check_overlap(player_406_instances, objecttransporterstart_3552_instances)) goto event_1442_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 95);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.set(0, ((Active*)get_single(objecttransporterstart_3552_instances, default_active_instance))->alterables->values.get(0));
        {
            FrameObject * parent = ((Active*)get_single(objecttransporterstart_3552_instances));
            if (parent == NULL) goto pos_end_1442_65_0;
            ((Active*)get_instance(objecttransporterwave_3554_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1442_65_0: ;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporterstart_3552_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporterstart_3552_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->flags.enable(1);
    }
    event_1442_65_end: ;
}
void Frames::event_func_14256()
{
    // event 1443_65
    {
        if (!(group_main_engine_1)) goto event_1443_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1443_65_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) < (1))) goto event_1443_65_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
    }
    event_1443_65_end: ;
}
void Frames::event_func_14257()
{
    // event 1444_65
    {
        if (!(group_main_engine_1)) goto event_1444_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1444_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0))*20);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0))*-20);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 15));
        ((Active*)get_instance(objecttransporterwave_3554_instances))->move_front();
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1444_65_0;
            ((Active*)get_instance(objecttransporterwave_3554_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1444_65_0: ;
        }
        ((Active*)get_instance(objecttransporterwave_3554_instances))->set_angle(((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        FrameObject * single_instance_1444_65_1; single_instance_1444_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objecttransporterwave_3554_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1444_65_1 == NULL)
                    single_instance_1444_65_1 = new_obj;
            }
        }
        if (single_instance_1444_65_1 == NULL) {
            single_instance_1444_65_1 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1444_65_1->destroy();
        }
        ((Active*)((Active*)single_instance_1444_65_1))->set_direction(28);
        ((Active*)((Active*)single_instance_1444_65_1))->set_angle(((Active*)get_instance(objecttransporterwave_3554_instances))->get_angle(), 0);
    }
    event_1444_65_end: ;
}
void Frames::event_func_14258()
{
    // event 1445_65
    {
        if (!(group_main_engine_1)) goto event_1445_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1445_65_end;
        objecttransporternode0_3555_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode0_3555_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode0_3555_instances.has_selection()) goto event_1445_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0)) != (0))) goto event_1445_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode0_3555_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode0_3555_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.set(0, 0);
    }
    event_1445_65_end: ;
}
void Frames::event_func_14259()
{
    // event 1446_65
    {
        if (!(group_main_engine_1)) goto event_1446_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1446_65_end;
        objecttransporternode90_3568_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode90_3568_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode90_3568_instances.has_selection()) goto event_1446_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0)) != (90))) goto event_1446_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode90_3568_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode90_3568_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.set(0, 90);
    }
    event_1446_65_end: ;
}
void Frames::event_func_14260()
{
    // event 1447_65
    {
        if (!(group_main_engine_1)) goto event_1447_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1447_65_end;
        objecttransporternode180_3566_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode180_3566_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode180_3566_instances.has_selection()) goto event_1447_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0)) != (180))) goto event_1447_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode180_3566_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode180_3566_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.set(0, 180);
    }
    event_1447_65_end: ;
}
void Frames::event_func_14261()
{
    // event 1448_65
    {
        if (!(group_main_engine_1)) goto event_1448_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1448_65_end;
        objecttransporternode270_3557_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode270_3557_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode270_3557_instances.has_selection()) goto event_1448_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0)) != (270))) goto event_1448_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode270_3557_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode270_3557_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.set(0, 270);
    }
    event_1448_65_end: ;
}
void Frames::event_func_14262()
{
    // event 1449_65
    {
        if (!(group_main_engine_1)) goto event_1449_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1449_65_end;
        objecttransporter_3484_instances.clear_selection();
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-28))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-4))) { it.deselect(); continue; }
        }
        if (!objecttransporter_3484_instances.has_selection()) goto event_1449_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporter_3484_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporter_3484_instances, default_active_instance))->get_y()-16);
    }
    event_1449_65_end: ;
}
void Frames::event_func_14263()
{
    // event 1450_65
    bool or_result_1450_65 = false;
    bool or_temp_result_1450_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_65_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1450_65_0_end;
        or_result_1450_65 = true;
        or_temp_result_1450_65_0 = true;
    }
    or_event_1450_65_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1450_65_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1450_65
    bool or_temp_result_1450_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_65_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1450_65_1_end;
        or_result_1450_65 = true;
        or_temp_result_1450_65_1 = true;
    }
    or_event_1450_65_1_end: ;
    if (or_temp_result_1450_65_1) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1450_65
    bool or_temp_result_1450_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_65_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (height))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1450_65_2_end;
        or_result_1450_65 = true;
        or_temp_result_1450_65_2 = true;
    }
    or_event_1450_65_2_end: ;
    if (or_temp_result_1450_65_2) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1450_65
    bool or_temp_result_1450_65_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_65_3_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (width))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1450_65_3_end;
        or_result_1450_65 = true;
        or_temp_result_1450_65_3 = true;
        or_event_1450_65_3_end: ;
        if (or_temp_result_1450_65_3) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1450_65) goto or_final_or_event_1450_65_3_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1450_65_0 || or_temp_result_1450_65_1 || or_temp_result_1450_65_2 || or_temp_result_1450_65_3) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(21, 1);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_1450_65_3_end: ;
}
void Frames::event_func_14264()
{
    // event 1451_65
    {
        if (!(group_main_engine_1)) goto event_1451_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (95))) goto event_1451_65_end;
        if (!(((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->flags.is_on(1))) goto event_1451_65_end;
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->set_x(-100);
        FrameObject * single_instance_1451_65_0; single_instance_1451_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitespawnerwave_3461(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1451_65_0 == NULL)
                    single_instance_1451_65_0 = new_obj;
            }
        }
        if (single_instance_1451_65_0 == NULL) {
            single_instance_1451_65_0 = add_object(create_enemyelitespawnerwave_3461(0, 0), 0);
            single_instance_1451_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1451_65_0))->alterables->flags.enable(1);
        media.play_id(SOUND_TELEPORT_END_348, -1, 1);
    }
    event_1451_65_end: ;
}
void Frames::event_func_14265()
{
    // event 1452_65
    {
        if (!(group_main_engine_1)) goto event_1452_65_end;
        enemyelitespawnerwave_3461_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3461_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawnerwave_3461_instances.has_selection()) goto event_1452_65_end;
        for (ObjectIterator it(enemyelitespawnerwave_3461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+12-((Active*)*it)->alterables->values.get(0)*4);
        }
    }
    event_1452_65_end: ;
}
void Frames::event_func_14266()
{
    // event 1454_65
    {
        if (!(group_main_engine_1)) goto event_1454_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardzapbeamcannon_3560_instances, it.current_index));
            if (parent == NULL) goto pos_end_1454_65_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1454_65_0: ;
        }
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardzapbeamcannon_3560_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90, 0);
        }
        hazardzapbeamhitbox_3561_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardzapbeamcannon_3560_instances, it.current_index));
            if (parent == NULL) goto pos_end_1454_65_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1454_65_1: ;
        }
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardzapbeamcannon_3560_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90, 0);
        }
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(((Active*)get_single(hazardzapbeamcannon_3560_instances, it.current_index, default_active_instance))->alterables->values.get(2), 1));
        }
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardzapbeamcannon_3560_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1454_65_end: ;
}
void Frames::event_func_14267()
{
    // event 1455_65
    {
        if (!(group_main_engine_1)) goto event_1455_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_single(hazardzapbeamcannon_3560_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1455_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
        }
    }
    event_1455_65_end: ;
}
void Frames::event_func_14268()
{
    // event 1456_65
    {
        if (!(group_main_engine_1)) goto event_1456_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(hazardzapbeamcannon_3560_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1456_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
    }
    event_1456_65_end: ;
}
void Frames::event_func_14269()
{
    // event 1457_65
    {
        if (!(group_main_engine_1)) goto event_1457_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1457_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1457_65_end: ;
}
void Frames::event_func_14270()
{
    // event 1458_65
    {
        if (!(group_main_engine_1)) goto event_1458_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1458_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1458_65_end: ;
}
void Frames::event_func_14271()
{
    // event 1459_65
    {
        if (!(group_main_engine_1)) goto event_1459_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1459_65_end;
        media.play_id(SOUND_ZAPBEAM_360, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1459_65_end: ;
}
void Frames::event_func_14272()
{
    // event 1460_65
    {
        if (!(group_main_engine_1)) goto event_1460_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1460_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 30);
        }
    }
    event_1460_65_end: ;
}
void Frames::event_func_14273()
{
    // event 1461_65
    {
        if (!(group_main_engine_1)) goto event_1461_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (80))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1461_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1461_65_end: ;
}
void Frames::event_func_14274()
{
    // event 1462_65
    {
        if (!(group_main_engine_1)) goto event_1462_65_end;
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3560_instances.has_selection()) goto event_1462_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1462_65_end: ;
}
void Frames::event_func_14275()
{
    // event 1463_65
    {
        if (!(group_main_engine_1)) goto event_1463_65_end;
        hazardzapbeamhitbox_3561_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3561_instances, playercharactersensor_400_instances)) goto event_1463_65_end;
        if (!check_not_overlap(hazardzapbeamhitbox_3561_instances, playerreflect_464_instances)) goto event_1463_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamhitbox_3561_instances.has_selection()) goto event_1463_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1463_65_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1463_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1463_65_end: ;
}
void Frames::event_func_14276()
{
    // event 1464_65
    {
        if (!(group_main_engine_1)) goto event_1464_65_end;
        hazardzapbeamhitbox_3561_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3561_instances, qualifier_20)) goto event_1464_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamhitbox_3561_instances.has_selection()) goto event_1464_65_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1464_65_end;
        FrameObject * single_instance_1464_65_0; single_instance_1464_65_0 = pick_random(qualifier_20);
        if (single_instance_1464_65_0 == NULL) goto event_1464_65_end;
        ((Active*)((Active*)single_instance_1464_65_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1464_65_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3-((Active*)get_instance(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1464_65_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1464_65_0))->alterables->values.sub(0, 5);
        {
            ((Active*)single_instance_1464_65_0)->set_shader(Render::INVERT);
        }
    }
    event_1464_65_end: ;
}
void Frames::event_func_14277()
{
    // event 1465_65
    {
        if (!(group_main_engine_1)) goto event_1465_65_end;
        hazardzapbeamhitbox_3561_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3561_instances, qualifier_20)) goto event_1465_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamhitbox_3561_instances.has_selection()) goto event_1465_65_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1465_65_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1465_65_end: ;
}
void Frames::event_func_14278()
{
    // event 1466_65
    {
        if (!(group_main_engine_1)) goto event_1466_65_end;
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerreflect_464_instances))->layer->index+1-1);
        }
    }
    event_1466_65_end: ;
}
void Frames::event_func_14279()
{
    // event 1467_65
    {
        if (!(group_main_engine_1)) goto event_1467_65_end;
        hazardzapbeam_3528_instances.clear_selection();
        if (!check_not_overlap(hazardzapbeam_3528_instances, playerreflect_464_instances)) goto event_1467_65_end;
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+1, 24));
        }
    }
    event_1467_65_end: ;
}
void Frames::event_func_14280()
{
    // event 1468_65
    {
        if (!(group_main_engine_1)) goto event_1468_65_end;
        hazardzapbeamhitbox_3561_instances.clear_selection();
        if (!check_not_overlap(hazardzapbeamhitbox_3561_instances, playerreflect_464_instances)) goto event_1468_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+1, 24));
        }
    }
    event_1468_65_end: ;
}
void Frames::event_func_14281()
{
    // event 1469_65
    {
        if (!(group_main_engine_1)) goto event_1469_65_end;
        hazardzapbeam_3528_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(hazardzapbeam_3528_instances, playerreflect_464_instances)) goto event_1469_65_end;
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(((Active*)*it)->y_scale-1);
        }
    }
    event_1469_65_end: ;
}
void Frames::event_func_14282()
{
    // event 1470_65
    {
        if (!(group_main_engine_1)) goto event_1470_65_end;
        hazardzapbeamhitbox_3561_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3561_instances, playerreflect_464_instances)) goto event_1470_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(((Active*)*it)->y_scale-1);
        }
    }
    event_1470_65_end: ;
}
void Frames::event_func_14283()
{
    // event 1471_65
    {
        if (!(group_main_engine_1)) goto event_1471_65_end;
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1471_65_end: ;
}
void Frames::event_func_14284()
{
    // event 1472_65
    {
        if (!(group_main_engine_1)) goto event_1472_65_end;
        hazardspiralsparkmaker_3562_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3562_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        }
        fdspiralsparktowerlight_3563_instances.clear_selection();
        for (ObjectIterator it(fdspiralsparktowerlight_3563_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        }
        for (ObjectIterator it(hazardspiralsparkmaker_3562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0))*40);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.4, 3));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+4)%MathHelper()%360);
        }
    }
    event_1472_65_end: ;
}
void Frames::event_func_14285()
{
    // event 1473_65
    {
        if (!(group_main_engine_1)) goto event_1473_65_end;
        hazardspiralsparkmaker_3562_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3562_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!hazardspiralsparkmaker_3562_instances.has_selection()) goto event_1473_65_end;
        for (ObjectIterator it(hazardspiralsparkmaker_3562_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1473_65_end: ;
}
void Frames::event_func_14286()
{
    // event 1474_65
    {
        if (!(group_main_engine_1)) goto event_1474_65_end;
        hazardspiralsparkmaker_3562_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3562_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!hazardspiralsparkmaker_3562_instances.has_selection()) goto event_1474_65_end;
        if (not_always_1474_65 > loop_count) {
            not_always_1474_65 = loop_count + 2;
            goto event_1474_65_end;
        }
        not_always_1474_65 = loop_count + 2;
        media.play_id(SOUND_KUJACKER_ZAP_276, -1, 1);
    }
    event_1474_65_end: ;
}
void Frames::event_func_14287()
{
    // event 1475_65
    {
        if (!(group_main_engine_1)) goto event_1475_65_end;
        hazardspiralsparkmaker_3562_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3562_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!hazardspiralsparkmaker_3562_instances.has_selection()) goto event_1475_65_end;
        {
            SavedSelection extra_hazardspiralsparkmaker_3562_instances(hazardspiralsparkmaker_3562_instances);
            for (SavedIterator it(extra_hazardspiralsparkmaker_3562_instances); !it.end(); ++it) {
                foreach_instance_st = ((Active*)*it);
                foreach_st_65();
            }
        }
    }
    event_1475_65_end: ;
}
void Frames::event_func_14288()
{
    // event 1478_65
    {
        if (!(group_main_engine_1)) goto event_1478_65_end;
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (3))) { it.deselect(); continue; }
        }
        if (!hazardspiralspark_3515_instances.has_selection()) goto event_1478_65_end;
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1478_65_end: ;
}
void Frames::event_func_14289()
{
    // event 1479_65
    {
        if (!(group_main_engine_1)) goto event_1479_65_end;
        hazardspiralspark_3515_instances.clear_selection();
        fdspiralsparktowerlight_3563_instances.clear_selection();
        if (!check_overlap(hazardspiralspark_3515_instances, fdspiralsparktowerlight_3563_instances)) goto event_1479_65_end;
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 20);
        }
    }
    event_1479_65_end: ;
}
void Frames::event_func_14290()
{
    // event 1480_65
    {
        if (!(group_main_engine_1)) goto event_1480_65_end;
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (35))) { it.deselect(); continue; }
        }
        if (!hazardspiralspark_3515_instances.has_selection()) goto event_1480_65_end;
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1480_65_0; single_instance_1480_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardspiralspark_3515_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1480_65_0 == NULL)
                    single_instance_1480_65_0 = new_obj;
            }
        }
        if (single_instance_1480_65_0 == NULL) {
            single_instance_1480_65_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1480_65_0->destroy();
        }
    }
    event_1480_65_end: ;
}
void Frames::event_func_14291()
{
    // event 1482_65
    {
        if (!(group_main_engine_1)) goto event_1482_65_end;
        hazardspiralspark_3515_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardspiralspark_3515_instances, playercharactersensor_400_instances)) goto event_1482_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1482_65_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1482_65_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1482_65_0; single_instance_1482_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardspiralspark_3515_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1482_65_0 == NULL)
                    single_instance_1482_65_0 = new_obj;
            }
        }
        if (single_instance_1482_65_0 == NULL) {
            single_instance_1482_65_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1482_65_0->destroy();
        }
    }
    event_1482_65_end: ;
}
void Frames::event_func_14292()
{
    // event 1485_65
    {
        if (!(group_main_engine_1)) goto event_1485_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1485_65_end: ;
}
void Frames::event_func_14293()
{
    // event 1486_65
    {
        if (!(group_main_engine_1)) goto event_1486_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1486_65_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickdownhillplatform_3567_instances)) goto event_1486_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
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
        // {(414, 2): 'playersensorbottombig_414_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances'}
    }
    event_1486_65_end: ;
}
void Frames::event_func_14294()
{
    // event 1487_65
    {
        if (!(group_main_engine_1)) goto event_1487_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(16)+((Active*)*it)->alterables->values.get(19));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(17)+((Active*)*it)->alterables->values.get(19)*0.5);
            ((Active*)*it)->alterables->values.add(19, ((Active*)*it)->alterables->values.get(18));
        }
        gimmickdownhillplatformwheel_3553_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatformwheel_3553_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickdownhillplatform_3567_instances, it.current_index));
            if (parent == NULL) goto pos_end_1487_65_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 48);
            pos_end_1487_65_0: ;
        }
        for (ObjectIterator it(gimmickdownhillplatformwheel_3553_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickdownhillplatform_3567_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_single(gimmickdownhillplatform_3567_instances, it.current_index, default_active_instance))->alterables->values.get(18)*1.5, 0);
        }
    }
    event_1487_65_end: ;
}
void Frames::event_func_14295()
{
    // event 1488_65
    {
        if (!(group_main_engine_1)) goto event_1488_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3567_instances.has_selection()) goto event_1488_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_DOWNHILL_PLATFORM_2_361, -1, 1);
    }
    event_1488_65_end: ;
}
void Frames::event_func_14296()
{
    // event 1489_65
    {
        if (!(group_main_engine_1)) goto event_1489_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3567_instances.has_selection()) goto event_1489_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.2, 15));
        }
    }
    event_1489_65_end: ;
}
void Frames::event_func_14297()
{
    // event 1490_65
    {
        if (!(group_main_engine_1)) goto event_1490_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3567_instances.has_selection()) goto event_1490_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((Active*)*it)->alterables->values.get(18)*-0.5);
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_DOWNHILL_PLATFORMSTOP_2_362, -1, 1);
    }
    event_1490_65_end: ;
}
void Frames::event_func_14298()
{
    // event 1491_65
    {
        if (!(group_main_engine_1)) goto event_1491_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) <= (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3567_instances.has_selection()) goto event_1491_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1491_65_end: ;
}
void Frames::event_func_14299()
{
    // event 1492_65
    {
        if (!(group_main_engine_1)) goto event_1492_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3567_instances.has_selection()) goto event_1492_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(20, 2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(3);
        }
        media.play_id(SOUND_DOWNHILL_PLATFORM_2_361, -1, 1);
    }
    event_1492_65_end: ;
}
void Frames::event_func_14300()
{
    // event 1493_65
    {
        if (!(group_main_engine_1)) goto event_1493_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3567_instances.has_selection()) goto event_1493_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18)-0.2, -15));
        }
    }
    event_1493_65_end: ;
}
void Frames::event_func_14301()
{
    // event 1494_65
    {
        if (!(group_main_engine_1)) goto event_1494_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3567_instances.has_selection()) goto event_1494_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.set(19, 0);
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1494_65_end: ;
}
void Frames::event_func_14302()
{
    // event 1495_65
    {
        if (!(group_main_engine_1)) goto event_1495_65_end;
        breakablefdhangarwallpiece_3514_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3514_instances.has_selection()) goto event_1495_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 8+randrange_event(70)*0.1);
            ((Active*)*it)->alterables->values.set(3, -4+randrange_event(81)*0.1);
        }
    }
    event_1495_65_end: ;
}
void Frames::event_func_14303()
{
    // event 1496_65
    {
        if (!(group_main_engine_1)) goto event_1496_65_end;
        breakablefdhangarwallpiece_3514_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3514_instances.has_selection()) goto event_1496_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
        }
    }
    event_1496_65_end: ;
}
void Frames::event_func_14304()
{
    // event 1497_65
    {
        if (!(group_main_engine_1)) goto event_1497_65_end;
        breakablefdhangarwallpiece_3514_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+60))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3514_instances.has_selection()) goto event_1497_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1497_65_end: ;
}
void Frames::event_func_14305()
{
    // event 1498_65
    {
        if (!(group_main_engine_1)) goto event_1498_65_end;
        breakablefdhangarwallpiece_3514_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+60))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3514_instances.has_selection()) goto event_1498_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3514_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1498_65_end: ;
}
void Frames::event_func_14306()
{
    // event 1504_65
    {
        if (!(group_main_engine_1)) goto event_1504_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1504_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8600))) goto event_1504_65_end;
        gimmickdownhillplatform_3567_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.set(19, 0);
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1504_65_end: ;
}
void Frames::event_func_14307()
{
    // event 1596_65
    {
        if (!(group_main_engine_1)) goto event_1596_65_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1596_65_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1596_65_0; single_instance_1596_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1596_65_0 == NULL)
                    single_instance_1596_65_0 = new_obj;
            }
        }
        if (single_instance_1596_65_0 == NULL) {
            single_instance_1596_65_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1596_65_0->destroy();
        }
        FrameObject * single_instance_1596_65_1; single_instance_1596_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1596_65_1 == NULL)
                    single_instance_1596_65_1 = new_obj;
            }
        }
        if (single_instance_1596_65_1 == NULL) {
            single_instance_1596_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1596_65_1->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1596_65_end: ;
}
void Frames::event_func_14308()
{
    // event 1617_65
    {
        if (!(group_main_engine_1)) goto event_1617_65_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1617_65_end;
        FrameObject * single_instance_1617_65_0; single_instance_1617_65_0 = pick_random(enemyelitespawner_3485_instances);
        if (single_instance_1617_65_0 == NULL) goto event_1617_65_end;
        FrameObject * single_instance_1617_65_1; single_instance_1617_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelitemask_2636(((Active*)single_instance_1617_65_0)->x + 0, ((Active*)single_instance_1617_65_0)->y + 0), ((Active*)single_instance_1617_65_0)->layer);
            if (single_instance_1617_65_1 == NULL)
                single_instance_1617_65_1 = new_obj;
        }
        FrameObject * single_instance_1617_65_2; single_instance_1617_65_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelite_2635(((Active*)single_instance_1617_65_0)->x + 0, ((Active*)single_instance_1617_65_0)->y + 0), ((Active*)single_instance_1617_65_0)->layer);
            if (single_instance_1617_65_2 == NULL)
                single_instance_1617_65_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1617_65_0))->destroy();
        ((Active*)((Active*)single_instance_1617_65_1))->alterables->values.set(5, ((Active*)single_instance_1617_65_1)->get_x());
        ((Active*)((Active*)single_instance_1617_65_1))->alterables->values.set(6, ((Active*)single_instance_1617_65_1)->get_y());
        ((Active*)((Active*)single_instance_1617_65_1))->alterables->flags.enable(16);
    }
    event_1617_65_end: ;
}
void Frames::event_func_14309()
{
    // event 1621_65
    {
        if (!(group_main_engine_1)) goto event_1621_65_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1621_65_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1621_65_0; single_instance_1621_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytankbot_2946(parent->x + 0, parent->y + -38), parent->layer);
                if (single_instance_1621_65_0 == NULL)
                    single_instance_1621_65_0 = new_obj;
            }
        }
        if (single_instance_1621_65_0 == NULL) {
            single_instance_1621_65_0 = add_object(create_enemytankbot_2946(0, 0), 0);
            single_instance_1621_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1621_65_0))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_1621_65_0))->move_back();
    }
    event_1621_65_end: ;
}
void Frames::event_func_14310()
{
    // event 1623_65
    {
        if (!(group_main_engine_1)) goto event_1623_65_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1623_65_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1623_65_0; single_instance_1623_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhopper_1292(parent->x + 0, parent->y + -31), parent->layer);
                if (single_instance_1623_65_0 == NULL)
                    single_instance_1623_65_0 = new_obj;
            }
        }
        if (single_instance_1623_65_0 == NULL) {
            single_instance_1623_65_0 = add_object(create_enemyhopper_1292(0, 0), 0);
            single_instance_1623_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1623_65_0))->alterables->values.set(7, ((Active*)single_instance_1623_65_0)->get_x());
        ((Active*)((Active*)single_instance_1623_65_0))->alterables->values.set(8, ((Active*)single_instance_1623_65_0)->get_y());
        ((Active*)((Active*)single_instance_1623_65_0))->move_back();
    }
    event_1623_65_end: ;
}
void Frames::event_func_14311()
{
    // event 1625_65
    {
        if (!(group_main_engine_1)) goto event_1625_65_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1625_65_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1625_65_0; single_instance_1625_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfirespitter_1509(parent->x + 0, parent->y + -15), parent->layer);
                if (single_instance_1625_65_0 == NULL)
                    single_instance_1625_65_0 = new_obj;
            }
        }
        if (single_instance_1625_65_0 == NULL) {
            single_instance_1625_65_0 = add_object(create_enemyfirespitter_1509(0, 0), 0);
            single_instance_1625_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1625_65_0))->move_back();
        ((Active*)((Active*)single_instance_1625_65_0))->alterables->values.set(3, -1);
    }
    event_1625_65_end: ;
}
void Frames::event_func_14312()
{
    // event 1627_65
    {
        if (!(group_main_engine_1)) goto event_1627_65_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1627_65_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1627_65_0; single_instance_1627_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhoppermkii_2325(parent->x + 0, parent->y + -31), parent->layer);
                if (single_instance_1627_65_0 == NULL)
                    single_instance_1627_65_0 = new_obj;
            }
        }
        if (single_instance_1627_65_0 == NULL) {
            single_instance_1627_65_0 = add_object(create_enemyhoppermkii_2325(0, 0), 0);
            single_instance_1627_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1627_65_0))->alterables->values.set(3, ((Active*)single_instance_1627_65_0)->get_y());
        ((Active*)((Active*)single_instance_1627_65_0))->alterables->values.set(4, ((Active*)single_instance_1627_65_0)->get_y());
        ((Active*)((Active*)single_instance_1627_65_0))->move_back();
    }
    event_1627_65_end: ;
}
void Frames::event_func_14313()
{
    // event 1663_65
    bool or_result_1663_65 = false;
    bool or_temp_result_1663_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_65_0_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1663_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_7)) goto or_event_1663_65_0_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1663_65_0_end;
        or_result_1663_65 = true;
        or_temp_result_1663_65_0 = true;
    }
    or_event_1663_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyhopper_1292_instances.clear_saved_selection();
    if (or_temp_result_1663_65_0) {
        qualifier_7.save_selection();
        enemyhopper_1292_instances.save_selection();
    }
    // event 1663_65
    bool or_temp_result_1663_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_65_1_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1663_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_8)) goto or_event_1663_65_1_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1663_65_1_end;
        or_result_1663_65 = true;
        or_temp_result_1663_65_1 = true;
    }
    or_event_1663_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1663_65_1) {
        qualifier_8.save_selection();
        enemyhopper_1292_instances.save_selection();
    }
    // event 1663_65
    bool or_temp_result_1663_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_65_2_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1663_65_2_end;
        or_result_1663_65 = true;
        or_temp_result_1663_65_2 = true;
        or_event_1663_65_2_end: ;
        if (or_temp_result_1663_65_2) {
            enemyhopper_1292_instances.save_selection();
        }
        if (!or_result_1663_65) goto or_final_or_event_1663_65_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyhopper_1292_instances.empty_selection();
        if (or_temp_result_1663_65_0 || or_temp_result_1663_65_1 || or_temp_result_1663_65_2) {
            enemyhopper_1292_instances.restore_selection();
        }
        if (or_temp_result_1663_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1663_65_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1663_65_0; single_instance_1663_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_65_0 == NULL)
                    single_instance_1663_65_0 = new_obj;
            }
        }
        if (single_instance_1663_65_0 == NULL) {
            single_instance_1663_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1663_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1663_65_0))->set_direction(2);
        FrameObject * single_instance_1663_65_1; single_instance_1663_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_65_1 == NULL)
                    single_instance_1663_65_1 = new_obj;
            }
        }
        if (single_instance_1663_65_1 == NULL) {
            single_instance_1663_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1663_65_1->destroy();
        }
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (1292, 2): 'enemyhopper_1292_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1663_65_2_end: ;
}
void Frames::event_func_14314()
{
    // event 1692_65
    bool or_result_1692_65 = false;
    bool or_temp_result_1692_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_65_0_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1692_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_7)) goto or_event_1692_65_0_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1692_65_0_end;
        or_result_1692_65 = true;
        or_temp_result_1692_65_0 = true;
    }
    or_event_1692_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2347_instances.clear_saved_selection();
    if (or_temp_result_1692_65_0) {
        qualifier_7.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1692_65
    bool or_temp_result_1692_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_65_1_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1692_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_8)) goto or_event_1692_65_1_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1692_65_1_end;
        or_result_1692_65 = true;
        or_temp_result_1692_65_1 = true;
    }
    or_event_1692_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1692_65_1) {
        qualifier_8.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1692_65
    bool or_temp_result_1692_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_65_2_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1692_65_2_end;
        or_result_1692_65 = true;
        or_temp_result_1692_65_2 = true;
        or_event_1692_65_2_end: ;
        if (or_temp_result_1692_65_2) {
            enemydrone_2347_instances.save_selection();
        }
        if (!or_result_1692_65) goto or_final_or_event_1692_65_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemydrone_2347_instances.empty_selection();
        if (or_temp_result_1692_65_0 || or_temp_result_1692_65_1 || or_temp_result_1692_65_2) {
            enemydrone_2347_instances.restore_selection();
        }
        if (or_temp_result_1692_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1692_65_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1692_65_0; single_instance_1692_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1692_65_0 == NULL)
                    single_instance_1692_65_0 = new_obj;
            }
        }
        if (single_instance_1692_65_0 == NULL) {
            single_instance_1692_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1692_65_0->destroy();
        }
        FrameObject * single_instance_1692_65_1; single_instance_1692_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1692_65_1 == NULL)
                    single_instance_1692_65_1 = new_obj;
            }
        }
        if (single_instance_1692_65_1 == NULL) {
            single_instance_1692_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1692_65_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2347, 2): 'enemydrone_2347_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1692_65_2_end: ;
}
void Frames::event_func_14315()
{
    // event 1714_65
    bool or_result_1714_65 = false;
    bool or_temp_result_1714_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1714_65_0_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1714_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_7)) goto or_event_1714_65_0_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1714_65_0_end;
        or_result_1714_65 = true;
        or_temp_result_1714_65_0 = true;
    }
    or_event_1714_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2946_instances.clear_saved_selection();
    if (or_temp_result_1714_65_0) {
        qualifier_7.save_selection();
        enemytankbot_2946_instances.save_selection();
    }
    // event 1714_65
    bool or_temp_result_1714_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1714_65_1_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1714_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_8)) goto or_event_1714_65_1_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1714_65_1_end;
        or_result_1714_65 = true;
        or_temp_result_1714_65_1 = true;
    }
    or_event_1714_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1714_65_1) {
        enemytankbot_2946_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1714_65
    bool or_temp_result_1714_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1714_65_2_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1714_65_2_end;
        or_result_1714_65 = true;
        or_temp_result_1714_65_2 = true;
        or_event_1714_65_2_end: ;
        if (or_temp_result_1714_65_2) {
            enemytankbot_2946_instances.save_selection();
        }
        if (!or_result_1714_65) goto or_final_or_event_1714_65_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemytankbot_2946_instances.empty_selection();
        if (or_temp_result_1714_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1714_65_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1714_65_0 || or_temp_result_1714_65_1 || or_temp_result_1714_65_2) {
            enemytankbot_2946_instances.restore_selection();
        }
        FrameObject * single_instance_1714_65_0; single_instance_1714_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1714_65_0 == NULL)
                    single_instance_1714_65_0 = new_obj;
            }
        }
        if (single_instance_1714_65_0 == NULL) {
            single_instance_1714_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1714_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1714_65_0))->set_direction(2);
        FrameObject * single_instance_1714_65_1; single_instance_1714_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1714_65_1 == NULL)
                    single_instance_1714_65_1 = new_obj;
            }
        }
        if (single_instance_1714_65_1 == NULL) {
            single_instance_1714_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1714_65_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (2946, 2): 'enemytankbot_2946_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1714_65_2_end: ;
}
void Frames::event_func_14316()
{
    // event 1739_65
    bool or_result_1739_65 = false;
    bool or_temp_result_1739_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1739_65_0_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1739_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_7)) goto or_event_1739_65_0_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1739_65_0_end;
        or_result_1739_65 = true;
        or_temp_result_1739_65_0 = true;
    }
    or_event_1739_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfirespitter_1509_instances.clear_saved_selection();
    if (or_temp_result_1739_65_0) {
        qualifier_7.save_selection();
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1739_65
    bool or_temp_result_1739_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1739_65_1_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1739_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_8)) goto or_event_1739_65_1_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1739_65_1_end;
        or_result_1739_65 = true;
        or_temp_result_1739_65_1 = true;
    }
    or_event_1739_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1739_65_1) {
        qualifier_8.save_selection();
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1739_65
    bool or_temp_result_1739_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1739_65_2_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1739_65_2_end;
        or_result_1739_65 = true;
        or_temp_result_1739_65_2 = true;
        or_event_1739_65_2_end: ;
        if (or_temp_result_1739_65_2) {
            enemyfirespitter_1509_instances.save_selection();
        }
        if (!or_result_1739_65) goto or_final_or_event_1739_65_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyfirespitter_1509_instances.empty_selection();
        if (or_temp_result_1739_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1739_65_0 || or_temp_result_1739_65_1 || or_temp_result_1739_65_2) {
            enemyfirespitter_1509_instances.restore_selection();
        }
        if (or_temp_result_1739_65_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1739_65_0; single_instance_1739_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1739_65_0 == NULL)
                    single_instance_1739_65_0 = new_obj;
            }
        }
        if (single_instance_1739_65_0 == NULL) {
            single_instance_1739_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1739_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1739_65_0))->set_direction(3);
        FrameObject * single_instance_1739_65_1; single_instance_1739_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1739_65_1 == NULL)
                    single_instance_1739_65_1 = new_obj;
            }
        }
        if (single_instance_1739_65_1 == NULL) {
            single_instance_1739_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1739_65_1->destroy();
        }
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1509, 2): 'enemyfirespitter_1509_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1739_65_2_end: ;
}
void Frames::event_func_14317()
{
    // event 1753_65
    bool or_result_1753_65 = false;
    bool or_temp_result_1753_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1753_65_0_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1753_65_0_end;
        or_result_1753_65 = true;
        or_temp_result_1753_65_0 = true;
    }
    or_event_1753_65_0_end: ;
    enemyhoppermkii_2325_instances.clear_saved_selection();
    if (or_temp_result_1753_65_0) {
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1753_65
    bool or_temp_result_1753_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1753_65_1_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1753_65_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2325_instances, qualifier_7)) goto or_event_1753_65_1_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1753_65_1_end;
        or_result_1753_65 = true;
        or_temp_result_1753_65_1 = true;
    }
    or_event_1753_65_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1753_65_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1753_65
    bool or_temp_result_1753_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1753_65_2_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1753_65_2_end;
        or_result_1753_65 = true;
        or_temp_result_1753_65_2 = true;
        or_event_1753_65_2_end: ;
        if (or_temp_result_1753_65_2) {
            enemyhoppermkii_2325_instances.save_selection();
        }
        if (!or_result_1753_65) goto or_final_or_event_1753_65_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2325_instances.empty_selection();
        if (or_temp_result_1753_65_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1753_65_0 || or_temp_result_1753_65_1 || or_temp_result_1753_65_2) {
            enemyhoppermkii_2325_instances.restore_selection();
        }
        FrameObject * single_instance_1753_65_0; single_instance_1753_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2325_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1753_65_0 == NULL)
                    single_instance_1753_65_0 = new_obj;
            }
        }
        if (single_instance_1753_65_0 == NULL) {
            single_instance_1753_65_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1753_65_0->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (2325, 2): 'enemyhoppermkii_2325_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1753_65_2_end: ;
}
void Frames::event_func_14318()
{
    // event 1767_65
    {
        if (!(group_main_engine_1)) goto event_1767_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1767_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1767_65_end: ;
}
void Frames::event_func_14319()
{
    // event 1768_65
    {
        if (!(group_main_engine_1)) goto event_1768_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1768_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_1768_65_end: ;
}
void Frames::event_func_14320()
{
    // event 1770_65
    {
        if (!(group_main_engine_1)) goto event_1770_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1770_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1770_65_end: ;
}
void Frames::event_func_14321()
{
    // event 1771_65
    {
        if (!(group_main_engine_1)) goto event_1771_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-200))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1771_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1771_65_end: ;
}
void Frames::event_func_14322()
{
    // event 1772_65
    {
        if (!(group_main_engine_1)) goto event_1772_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1772_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1772_65_end: ;
}
void Frames::event_func_14323()
{
    // event 1773_65
    {
        if (!(group_main_engine_1)) goto event_1773_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1773_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_1773_65_end: ;
}
void Frames::event_func_14324()
{
    // event 1774_65
    {
        if (!(group_main_engine_1)) goto event_1774_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1774_65_end;
        {
            SavedSelection extra_enemypounder_3559_instances(enemypounder_3559_instances);
            for (SavedIterator it(extra_enemypounder_3559_instances); !it.end(); ++it) {
                foreach_instance_pound = ((Active*)*it);
                foreach_pound_65();
            }
        }
    }
    event_1774_65_end: ;
}
void Frames::event_func_14325()
{
    // event 1777_65
    {
        if (!(group_main_engine_1)) goto event_1777_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1777_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_1777_65_end: ;
}
void Frames::event_func_14326()
{
    // event 1778_65
    {
        if (!(group_main_engine_1)) goto event_1778_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1778_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1778_65_end: ;
}
void Frames::event_func_14327()
{
    // event 1779_65
    {
        if (!(group_main_engine_1)) goto event_1779_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1779_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1779_65_end: ;
}
void Frames::event_func_14328()
{
    // event 1780_65
    {
        if (!(group_main_engine_1)) goto event_1780_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1780_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1780_65_end: ;
}
void Frames::event_func_14329()
{
    // event 1781_65
    {
        if (!(group_main_engine_1)) goto event_1781_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(enemypounder_3559_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1781_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -30);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1781_65_end: ;
}
void Frames::event_func_14330()
{
    // event 1782_65
    {
        if (!(group_main_engine_1)) goto event_1782_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1782_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1782_65_end: ;
}
void Frames::event_func_14331()
{
    // event 1783_65
    {
        if (!(group_main_engine_1)) goto event_1783_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1783_65_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1783_65_end;
        FrameObject * single_instance_1783_65_0; single_instance_1783_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3559_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1783_65_0 == NULL)
                    single_instance_1783_65_0 = new_obj;
            }
        }
        if (single_instance_1783_65_0 == NULL) {
            single_instance_1783_65_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1783_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1783_65_0))->set_x(((Active*)single_instance_1783_65_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1783_65_0))->set_y(((Active*)single_instance_1783_65_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1783_65_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1783_65_1_end;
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
        dynamic_1783_65_1_end: ;
        // {}
        // {(3559, 2): 'enemypounder_3559_instances'}
    }
    event_1783_65_end: ;
}
void Frames::event_func_14332()
{
    // event 1784_65
    {
        if (!(group_main_engine_1)) goto event_1784_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (8))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1784_65_end;
        FrameObject * single_instance_1784_65_0; single_instance_1784_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3559_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1784_65_0 == NULL)
                    single_instance_1784_65_0 = new_obj;
            }
        }
        if (single_instance_1784_65_0 == NULL) {
            single_instance_1784_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1784_65_0->destroy();
        }
        FrameObject * single_instance_1784_65_1; single_instance_1784_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3559_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1784_65_1 == NULL)
                    single_instance_1784_65_1 = new_obj;
            }
        }
        if (single_instance_1784_65_1 == NULL) {
            single_instance_1784_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1784_65_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3559, 2): 'enemypounder_3559_instances'}
    }
    event_1784_65_end: ;
}
void Frames::event_func_14333()
{
    // event 1786_65
    {
        if (!(group_main_engine_1)) goto event_1786_65_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1786_65_end;
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1786_65_end: ;
}
void Frames::event_func_14334()
{
    // event 1787_65
    {
        if (!(group_main_engine_1)) goto event_1787_65_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1787_65_end: ;
}
void Frames::event_func_14335()
{
    // event 1812_65
    bool or_result_1812_65 = false;
    bool or_temp_result_1812_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1812_65_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1812_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1952_instances, qualifier_7)) goto or_event_1812_65_0_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1812_65_0_end;
        or_result_1812_65 = true;
        or_temp_result_1812_65_0 = true;
    }
    or_event_1812_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1812_65_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1812_65
    bool or_temp_result_1812_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1812_65_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1812_65_1_end;
        or_result_1812_65 = true;
        or_temp_result_1812_65_1 = true;
        or_event_1812_65_1_end: ;
        if (or_temp_result_1812_65_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1812_65) goto or_final_or_event_1812_65_1_end;
        qualifier_7.empty_selection();
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1812_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1812_65_0 || or_temp_result_1812_65_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        FrameObject * single_instance_1812_65_0; single_instance_1812_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1812_65_0 == NULL)
                    single_instance_1812_65_0 = new_obj;
            }
        }
        if (single_instance_1812_65_0 == NULL) {
            single_instance_1812_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1812_65_0->destroy();
        }
        FrameObject * single_instance_1812_65_1; single_instance_1812_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1812_65_1 == NULL)
                    single_instance_1812_65_1 = new_obj;
            }
        }
        if (single_instance_1812_65_1 == NULL) {
            single_instance_1812_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1812_65_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1812_65_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1952, 2): 'enemysuperturretus_1952_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1812_65_1_end: ;
}
void Frames::event_func_14336()
{
    // event 1827_65
    {
        if (!(group_main_engine_1)) goto event_1827_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (0))) goto event_1827_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (800))) goto event_1827_65_end;
        if (!((global_values->get(4)) < (2))) goto event_1827_65_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_br_br_pa_01_ogg_225, 29-1);
        media.lock(29-1);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.add(0, 1);
    }
    event_1827_65_end: ;
}
void Frames::event_func_14337()
{
    // event 1828_65
    {
        if (!(group_main_engine_1)) goto event_1828_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (1))) goto event_1828_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.add(1, 1);
    }
    event_1828_65_end: ;
}
void Frames::event_func_14338()
{
    // event 1829_65
    {
        if (!(group_main_engine_1)) goto event_1829_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (1))) goto event_1829_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) > (250))) goto event_1829_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.add(0, 1);
        media.unlock(29-1);
    }
    event_1829_65_end: ;
}
void Frames::event_func_14339()
{
    // event 1830_65
    {
        if (!(group_main_engine_1)) goto event_1830_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10680))) goto event_1830_65_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 2016);
    }
    event_1830_65_end: ;
}
void Frames::event_func_14340()
{
    // event 1831_65
    {
        if (!(group_main_engine_1)) goto event_1831_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) < (3))) goto event_1831_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11111))) goto event_1831_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1760))) goto event_1831_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(fdjumbotron2_3517_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.set(1, 0);
    }
    event_1831_65_end: ;
}
void Frames::event_func_14341()
{
    // event 1832_65
    {
        if (!(group_main_engine_1)) goto event_1832_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1832_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.add(1, 1);
    }
    event_1832_65_end: ;
}
void Frames::event_func_14342()
{
    // event 1833_65
    {
        if (!(group_main_engine_1)) goto event_1833_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1833_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) == (20))) goto event_1833_65_end;
        ((Active*)get_instance(fdjumbotron2_3517_instances))->force_animation(7);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_br_pa_02_ogg_226, 29-1);
        media.lock(29-1);
    }
    event_1833_65_end: ;
}
void Frames::event_func_14343()
{
    // event 1834_65
    {
        if (!(group_main_engine_1)) goto event_1834_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1834_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) == (90))) goto event_1834_65_end;
        ((Active*)get_instance(fdjumbotron2_3517_instances))->force_frame(1);
    }
    event_1834_65_end: ;
}
void Frames::event_func_14344()
{
    // event 1835_65
    {
        if (!(group_main_engine_1)) goto event_1835_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1835_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) == (100))) goto event_1835_65_end;
        ((Active*)get_instance(fdjumbotron2_3517_instances))->force_frame(2);
    }
    event_1835_65_end: ;
}
void Frames::event_func_14345()
{
    // event 1836_65
    {
        if (!(group_main_engine_1)) goto event_1836_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1836_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) == (110))) goto event_1836_65_end;
        ((Active*)get_instance(fdjumbotron2_3517_instances))->force_frame(3);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(1));
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(true);
    }
    event_1836_65_end: ;
}
void Frames::event_func_14346()
{
    // event 1837_65
    {
        if (!(group_main_engine_1)) goto event_1837_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1837_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) > (140))) goto event_1837_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) < (240))) goto event_1837_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)%MathHelper()%2) == (0))) goto event_1837_65_end;
        FrameObject * single_instance_1837_65_0; single_instance_1837_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(fdjumbotron2_3517_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_backgroundspawner_3518(parent->x + 0, parent->y + 140), parent->layer);
                if (single_instance_1837_65_0 == NULL)
                    single_instance_1837_65_0 = new_obj;
            }
        }
        if (single_instance_1837_65_0 == NULL) {
            single_instance_1837_65_0 = add_object(create_backgroundspawner_3518(0, 0), 0);
            single_instance_1837_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1837_65_0))->alterables->values.set(0, -50+randrange_event(200));
    }
    event_1837_65_end: ;
}
void Frames::event_func_14347()
{
    // event 1838_65
    {
        if (!(group_main_engine_1)) goto event_1838_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1838_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) == (160))) goto event_1838_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.set(2, 1);
    }
    event_1838_65_end: ;
}
void Frames::event_func_14348()
{
    // event 1839_65
    {
        if (!(group_main_engine_1)) goto event_1839_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1839_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) == (250))) goto event_1839_65_end;
        ((Active*)get_instance(fdjumbotron2_3517_instances))->restore_frame();
        ((Active*)get_instance(fdjumbotron2_3517_instances))->force_animation(0);
    }
    event_1839_65_end: ;
}
void Frames::event_func_14349()
{
    // event 1840_65
    {
        if (!(group_main_engine_1)) goto event_1840_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (3))) goto event_1840_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) > (270))) goto event_1840_65_end;
        ((Active*)get_instance(fdjumbotron2_3517_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.add(0, 1);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(false);
    }
    event_1840_65_end: ;
}
void Frames::event_func_14350()
{
    // event 1841_65
    {
        if (!(group_main_engine_1)) goto event_1841_65_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1841_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(2)) > (0))) goto event_1841_65_end;
        enemyelitespawnerspawner_3570_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerspawner_3570_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!enemyelitespawnerspawner_3570_instances.has_selection()) goto event_1841_65_end;
        FrameObject * single_instance_1841_65_0; single_instance_1841_65_0 = pick_random(enemyelitespawnerspawner_3570_instances);
        if (single_instance_1841_65_0 == NULL) goto event_1841_65_end;
        ((Active*)((Active*)single_instance_1841_65_0))->destroy();
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        FrameObject * single_instance_1841_65_1; single_instance_1841_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelitespawner_3485(((Active*)single_instance_1841_65_0)->x + 0, ((Active*)single_instance_1841_65_0)->y + 0), ((Active*)single_instance_1841_65_0)->layer);
            if (single_instance_1841_65_1 == NULL)
                single_instance_1841_65_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1841_65_1))->set_visible(true);
        ((Active*)((Active*)single_instance_1841_65_1))->alterables->values.add(1, 1);
        ((Active*)((Active*)single_instance_1841_65_1))->alterables->values.set(0, ((Active*)single_instance_1841_65_1)->get_y());
        ((Active*)((Active*)single_instance_1841_65_1))->set_y(((Active*)single_instance_1841_65_1)->alterables->values.get(0)-300);
    }
    event_1841_65_end: ;
}
void Frames::event_func_14351()
{
    // event 1842_65
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_taunt_1)) goto event_1842_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) > (3))) goto event_1842_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) < (5))) goto event_1842_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11600))) goto event_1842_65_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1184))) goto event_1842_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(2));
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.set(0, 5);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_br_pa_03_ogg_227, 29-1);
        media.lock(29-1);
    }
    event_1842_65_end: ;
}
void Frames::event_func_14352()
{
    // event 1843_65
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_taunt_1)) goto event_1843_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (5))) goto event_1843_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.add(1, 1);
    }
    event_1843_65_end: ;
}
void Frames::event_func_14353()
{
    // event 1844_65
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_taunt_1)) goto event_1844_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(0)) == (5))) goto event_1844_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.get(1)) > (250))) goto event_1844_65_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->alterables->values.add(0, 1);
        media.unlock(29-1);
    }
    event_1844_65_end: ;
}
void Frames::event_func_14354()
{
    // event 1845_65
    {
        if (!(group_main_engine_1)) goto event_1845_65_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (90))) goto event_1845_65_end;
        if (once_condition_1845_65) goto event_1845_65_end;
        once_condition_1845_65 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_br_br_pa_0_228+number_to_string(7+randrange_event(3))+str_ogg_90, 29-1);
    }
    event_1845_65_end: ;
}
