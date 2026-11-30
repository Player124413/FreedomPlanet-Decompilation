#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10109()
{
    // event 1451_41
    {
        if (!(group_main_engine_1)) goto event_1451_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2547_instances))->alterables->flags.is_on(1))) goto event_1451_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1451_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1451_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1451_41_end;
        if (not_always_1451_41 > loop_count) {
            not_always_1451_41 = loop_count + 2;
            goto event_1451_41_end;
        }
        not_always_1451_41 = loop_count + 2;
        FrameObject * single_instance_1451_41_0; single_instance_1451_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1451_41_0 == NULL)
                    single_instance_1451_41_0 = new_obj;
            }
        }
        if (single_instance_1451_41_0 == NULL) {
            single_instance_1451_41_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1451_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1451_41_0))->move_back();
        ((Active*)((Active*)single_instance_1451_41_0))->alterables->values.set(0, ((Active*)single_instance_1451_41_0)->get_x());
        ((Active*)((Active*)single_instance_1451_41_0))->alterables->values.set(1, ((Active*)single_instance_1451_41_0)->get_y());
        ((Active*)((Active*)single_instance_1451_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_1451_41_0))->alterables->values.sub(3, 1);
        ((Active*)((Active*)single_instance_1451_41_0))->alterables->values.set(5, 2);
    }
    event_1451_41_end: ;
}
void Frames::event_func_10110()
{
    // event 1452_41
    {
        if (!(group_main_engine_1)) goto event_1452_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2547_instances))->alterables->flags.is_on(1))) goto event_1452_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1452_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1452_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1452_41_end;
        if (not_always_1452_41 > loop_count) {
            not_always_1452_41 = loop_count + 2;
            goto event_1452_41_end;
        }
        not_always_1452_41 = loop_count + 2;
        FrameObject * single_instance_1452_41_0; single_instance_1452_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1452_41_0 == NULL)
                    single_instance_1452_41_0 = new_obj;
            }
        }
        if (single_instance_1452_41_0 == NULL) {
            single_instance_1452_41_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1452_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1452_41_0))->move_back();
        ((Active*)((Active*)single_instance_1452_41_0))->alterables->values.set(0, ((Active*)single_instance_1452_41_0)->get_x());
        ((Active*)((Active*)single_instance_1452_41_0))->alterables->values.set(1, ((Active*)single_instance_1452_41_0)->get_y());
        ((Active*)((Active*)single_instance_1452_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.85);
        ((Active*)((Active*)single_instance_1452_41_0))->alterables->values.sub(3, 0.5);
        ((Active*)((Active*)single_instance_1452_41_0))->alterables->values.set(5, -2);
    }
    event_1452_41_end: ;
}
void Frames::event_func_10111()
{
    // event 1453_41
    {
        if (!(group_main_engine_1)) goto event_1453_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2547_instances))->alterables->flags.is_on(1))) goto event_1453_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1453_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1453_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1453_41_end;
        if (not_always_1453_41 > loop_count) {
            not_always_1453_41 = loop_count + 2;
            goto event_1453_41_end;
        }
        not_always_1453_41 = loop_count + 2;
        FrameObject * single_instance_1453_41_0; single_instance_1453_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1453_41_0 == NULL)
                    single_instance_1453_41_0 = new_obj;
            }
        }
        if (single_instance_1453_41_0 == NULL) {
            single_instance_1453_41_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1453_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1453_41_0))->move_back();
        ((Active*)((Active*)single_instance_1453_41_0))->alterables->values.set(0, ((Active*)single_instance_1453_41_0)->get_x());
        ((Active*)((Active*)single_instance_1453_41_0))->alterables->values.set(1, ((Active*)single_instance_1453_41_0)->get_y());
        ((Active*)((Active*)single_instance_1453_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.9);
        ((Active*)((Active*)single_instance_1453_41_0))->alterables->values.sub(3, 1.5);
        ((Active*)((Active*)single_instance_1453_41_0))->alterables->values.set(5, -2);
    }
    event_1453_41_end: ;
}
void Frames::event_func_10112()
{
    // event 1454_41
    {
        if (!(group_main_engine_1)) goto event_1454_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2547_instances))->alterables->flags.is_on(1))) goto event_1454_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1454_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1454_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1454_41_end;
        if (not_always_1454_41 > loop_count) {
            not_always_1454_41 = loop_count + 2;
            goto event_1454_41_end;
        }
        not_always_1454_41 = loop_count + 2;
        FrameObject * single_instance_1454_41_0; single_instance_1454_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1454_41_0 == NULL)
                    single_instance_1454_41_0 = new_obj;
            }
        }
        if (single_instance_1454_41_0 == NULL) {
            single_instance_1454_41_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1454_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1454_41_0))->move_back();
        ((Active*)((Active*)single_instance_1454_41_0))->alterables->values.set(0, ((Active*)single_instance_1454_41_0)->get_x());
        ((Active*)((Active*)single_instance_1454_41_0))->alterables->values.set(1, ((Active*)single_instance_1454_41_0)->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 97);
        ((Active*)((Active*)single_instance_1454_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1454_41_0))->alterables->flags.enable(1);
    }
    event_1454_41_end: ;
}
void Frames::event_func_10113()
{
    // event 1456_41
    {
        if (!(group_main_engine_1)) goto event_1456_41_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*0.03);
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(gimmickseedspawner_2547_instances))->move_front();
    }
    event_1456_41_end: ;
}
void Frames::event_func_10114()
{
    // event 1468_41
    {
        if (!(group_main_engine_1)) goto event_1468_41_end;
        gimmickflyingleafplatform_2585_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2585_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickflyingleafplatformmask_2587_instances, it.current_index));
            if (parent == NULL) goto pos_end_1468_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1468_41_0: ;
        }
        for (ObjectIterator it(gimmickflyingleafplatform_2585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickflyingleafplatformmask_2587_instances, it.current_index, default_active_instance))->alterables->values.get(16));
            ((Active*)*it)->force_speed(get_abs(((Active*)*it)->alterables->values.get(0))*20);
        }
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(16));
        }
        for (ObjectIterator it(gimmickflyingleafplatform_2585_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(gimmickflyingleafplatformmask_2587_instances, it.current_index, default_active_instance))->alterables->values.get(18));
        }
    }
    event_1468_41_end: ;
}
void Frames::event_func_10115()
{
    // event 1469_41
    {
        if (!(group_main_engine_1)) goto event_1469_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1469_41_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickflyingleafplatformmask_2587_instances)) goto event_1469_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_single(gimmickflyingleafplatformmask_2587_instances, default_active_instance))->get_y()))) goto event_1469_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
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
        // {(2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1469_41_end: ;
}
void Frames::event_func_10116()
{
    // event 1470_41
    {
        if (!(group_main_engine_1)) goto event_1470_41_end;
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2587_instances.has_selection()) goto event_1470_41_end;
        if (!check_not_overlap(gimmickflyingleafplatformmask_2587_instances, enemylimiter_367_instances)) goto event_1470_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, -3);
        }
    }
    event_1470_41_end: ;
}
void Frames::event_func_10117()
{
    // event 1471_41
    {
        if (!(group_main_engine_1)) goto event_1471_41_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1471_41_end;
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2587_instances.has_selection()) goto event_1471_41_end;
        FrameObject * single_instance_1471_41_0; single_instance_1471_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickflyingleafplatformmask_2587_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2448(parent->x + 0, parent->y + 22), parent->layer);
                if (single_instance_1471_41_0 == NULL)
                    single_instance_1471_41_0 = new_obj;
            }
        }
        if (single_instance_1471_41_0 == NULL) {
            single_instance_1471_41_0 = add_object(create_effectfallingleaf_2448(0, 0), 0);
            single_instance_1471_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1471_41_0))->set_x(((Active*)single_instance_1471_41_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1471_41_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1471_41_0))->move_back();
    }
    event_1471_41_end: ;
}
void Frames::event_func_10118()
{
    // event 1472_41
    {
        if (!(group_main_engine_1)) goto event_1472_41_end;
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2587_instances.has_selection()) goto event_1472_41_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(gimmickflyingleafplatformmask_2587_instances, enemylimiter_367_instances)) goto event_1472_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, get_min(((Active*)*it)->alterables->values.get(16)+0.1, 0));
        }
    }
    event_1472_41_end: ;
}
void Frames::event_func_10119()
{
    // event 1473_41
    {
        if (!(group_main_engine_1)) goto event_1473_41_end;
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickflyingleafplatformmask_2587_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2587_instances.has_selection()) goto event_1473_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, get_min(((Active*)*it)->alterables->values.get(16)+0.1, 4));
        }
    }
    event_1473_41_end: ;
}
void Frames::event_func_10120()
{
    // event 1474_41
    {
        if (!(group_main_engine_1)) goto event_1474_41_end;
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickflyingleafplatformmask_2587_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2587_instances.has_selection()) goto event_1474_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(17));
        }
    }
    event_1474_41_end: ;
}
void Frames::event_func_10121()
{
    // event 1475_41
    {
        if (!(group_main_engine_1)) goto event_1475_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1475_41_end;
        playersensorbottombig_414_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveljccollapsingplatform_2569_instances)) goto event_1475_41_end;
        for (ObjectIterator it(leveljccollapsingplatform_2569_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            loop_collapse_running = true;
            int times = int(8);
            loop_collapse_index = 0;
            while (loop_collapse_index < times) {
                loop_collapse_40();
                if (!loop_collapse_running) break;
                loop_collapse_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances'}
        media.play_id(SOUND_COMMON_COLLAPSE_428, -1, 1);
    }
    event_1475_41_end: ;
}
void Frames::event_func_10122()
{
    // event 1481_41
    {
        if (!(group_main_engine_1)) goto event_1481_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1481_41_end;
        playersensorbottombig_414_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcslidingplatform_2539_instances)) goto event_1481_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (0))) goto event_1481_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(19, ((Active*)get_instance(jcslidingplatform_2539_instances))->get_x()+150);
        media.play_id(SOUND_COMMON_COLLAPSE_428, -1, 1);
    }
    event_1481_41_end: ;
}
void Frames::event_func_10123()
{
    // event 1482_41
    {
        if (!(group_main_engine_1)) goto event_1482_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (1))) goto event_1482_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(20)) < (10))) goto event_1482_41_end;
        FrameObject * single_instance_1482_41_0; single_instance_1482_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2539_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1482_41_0 == NULL)
                    single_instance_1482_41_0 = new_obj;
            }
        }
        if (single_instance_1482_41_0 == NULL) {
            single_instance_1482_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1482_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1482_41_0))->set_y(((Active*)single_instance_1482_41_0)->get_y()+((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(20)*15);
        ((Active*)((Active*)single_instance_1482_41_0))->set_x(((Active*)single_instance_1482_41_0)->get_x()+((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(20)*15);
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(20, 1);
        ((Active*)((Active*)single_instance_1482_41_0))->set_angle(randrange_event(360), 0);
    }
    event_1482_41_end: ;
}
void Frames::event_func_10124()
{
    // event 1483_41
    {
        if (!(group_main_engine_1)) goto event_1483_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (1))) goto event_1483_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(8)) < (((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(19)))) goto event_1483_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(9, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(17));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(16, 0.1);
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(17, 0.1);
        FrameObject * single_instance_1483_41_0; single_instance_1483_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2539_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1483_41_0 == NULL)
                    single_instance_1483_41_0 = new_obj;
            }
        }
        if (single_instance_1483_41_0 == NULL) {
            single_instance_1483_41_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1483_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1483_41_0))->alterables->values.set(0, randrange_event(154));
        ((Active*)((Active*)single_instance_1483_41_0))->set_y(((Active*)single_instance_1483_41_0)->get_y()+((Active*)single_instance_1483_41_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1483_41_0))->set_x(((Active*)single_instance_1483_41_0)->get_x()+((Active*)single_instance_1483_41_0)->alterables->values.get(0));
    }
    event_1483_41_end: ;
}
void Frames::event_func_10125()
{
    // event 1484_41
    {
        if (!(group_main_engine_1)) goto event_1484_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (1))) goto event_1484_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(8)) >= (((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(19)))) goto event_1484_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(9, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(17));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(17, 0.2);
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(17, get_min(((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(17)+0.1, 15));
    }
    event_1484_41_end: ;
}
void Frames::event_func_10126()
{
    // event 1486_41
    {
        if (!(group_main_engine_1)) goto event_1486_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (1))) goto event_1486_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(8)) < (((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(19)))) goto event_1486_41_end;
        jcslidingplatform_2539_instances.clear_selection();
        jcslidingplatformlandpoint_2540_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2539_instances, jcslidingplatformlandpoint_2540_instances)) goto event_1486_41_end;
        for (ObjectIterator it(jcslidingplatformlandpoint_2540_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(19, 180);
    }
    event_1486_41_end: ;
}
void Frames::event_func_10127()
{
    // event 1487_41
    {
        if (!(group_main_engine_1)) goto event_1487_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (1))) goto event_1487_41_end;
        jcslidingplatform_2539_instances.clear_selection();
        jcslidingplatformlandpoint_2540_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2539_instances, jcslidingplatformlandpoint_2540_instances)) goto event_1487_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->get_y()) >= (((Active*)get_single(jcslidingplatformlandpoint_2540_instances, default_active_instance))->get_y()))) goto event_1487_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(18, 2);
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(9, ((Active*)get_single(jcslidingplatformlandpoint_2540_instances, default_active_instance))->get_y());
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(17)*0.5));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(17, 0);
    }
    event_1487_41_end: ;
}
void Frames::event_func_10128()
{
    // event 1488_41
    {
        if (!(group_main_engine_1)) goto event_1488_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (2))) goto event_1488_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(16, get_max(((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(16)-0.1, 0));
    }
    event_1488_41_end: ;
}
void Frames::event_func_10129()
{
    // event 1489_41
    {
        if (!(group_main_engine_1)) goto event_1489_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (2))) goto event_1489_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(16)) > (0))) goto event_1489_41_end;
        jcslidingplatform_2539_instances.clear_selection();
        if (!check_not_overlap(jcslidingplatform_2539_instances, jcslidingplatformlandpoint_2540_instances)) goto event_1489_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(18, 1);
    }
    event_1489_41_end: ;
}
void Frames::event_func_10130()
{
    // event 1490_41
    {
        if (!(group_main_engine_1)) goto event_1490_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (1))) goto event_1490_41_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1490_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_instance(jcslidingplatform_2539_instances))->get_action_y()-((Active*)get_instance(jcslidingplatform_2539_instances))->get_y())))) goto event_1490_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(18, 3);
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(17, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(17)*0.5);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
    }
    event_1490_41_end: ;
}
void Frames::event_func_10131()
{
    // event 1491_41
    {
        if (!(group_main_engine_1)) goto event_1491_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(18)) == (3))) goto event_1491_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_instance(jcslidingplatform_2539_instances))->get_action_y()-((Active*)get_instance(jcslidingplatform_2539_instances))->get_y())))) goto event_1491_41_end;
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.add(9, ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(17));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(17, get_max(((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(17)-0.1, -1));
        ((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.set(16, get_max(((Active*)get_instance(jcslidingplatform_2539_instances))->alterables->values.get(16)-0.04, 0));
    }
    event_1491_41_end: ;
}
void Frames::event_func_10132()
{
    // event 1492_41
    {
        if (!(group_main_engine_1)) goto event_1492_41_end;
        {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2539_instances));
            if (parent == NULL) goto pos_end_1492_41_0;
            ((Active*)get_instance(jcslidingplatformmask_2488_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1492_41_0: ;
        }
    }
    event_1492_41_end: ;
}
void Frames::event_func_10133()
{
    // event 1493_41
    {
        if (!(group_main_engine_1)) goto event_1493_41_end;
        if (!(((Active*)get_instance(jcloop1_2570_instances))->alterables->flags.is_on(0))) goto event_1493_41_end;
        if (!((((Active*)get_instance(jcloop1_2570_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1493_41_end;
        jcloop1_2570_instances.clear_selection();
        if (!check_not_overlap(jcloop1_2570_instances, player_406_instances)) goto event_1493_41_end;
        ((Active*)get_instance(jcloop1_2570_instances))->alterables->flags.disable(0);
    }
    event_1493_41_end: ;
}
void Frames::event_func_10134()
{
    // event 1494_41
    {
        if (!(group_main_engine_1)) goto event_1494_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(15)) == (0))) goto event_1494_41_end;
        ((Active*)get_instance(jcloop1_2570_instances))->alterables->flags.enable(0);
    }
    event_1494_41_end: ;
}
void Frames::event_func_10135()
{
    // event 1495_41
    {
        if (!(group_main_engine_1)) goto event_1495_41_end;
        if (!((((Active*)get_instance(jcloop1_2570_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1495_41_end;
        ((Active*)get_instance(jcloop1_2570_instances))->alterables->flags.enable(0);
    }
    event_1495_41_end: ;
}
void Frames::event_func_10136()
{
    // event 1691_41
    {
        if (!(group_main_engine_1)) goto event_1691_41_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_1691_41_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -17, 1570, 294, 1653)) == (0))) goto event_1691_41_end;
        if (!((objects_in_zone(player_406_instances, 5347, 1494, 8345, 1635)) == (0))) goto event_1691_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1691_41_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1691_41_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1691_41_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1691_41_end: ;
}
void Frames::event_func_10137()
{
    // event 1694_41
    {
        if (!(group_main_engine_1)) goto event_1694_41_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1694_41_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1694_41_end;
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
    event_1694_41_end: ;
}
void Frames::event_func_10138()
{
    // event 1700_41
    {
        if (!(group_main_engine_1)) goto event_1700_41_end;
        if (!((global_values->get(4)) < (2))) goto event_1700_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (800))) goto event_1700_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5300))) goto event_1700_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (5700))) goto event_1700_41_end;
        global_values->set(4, 2);
        global_values->set(5, 5555);
        global_values->set(6, 1530);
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
    event_1700_41_end: ;
}
void Frames::event_func_10139()
{
    // event 1711_41
    {
        if (!(group_main_engine_1)) goto event_1711_41_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bosshovercop_2457_instances))->get_x()+300))) goto event_1711_41_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(bosshovercop_2457_instances))->get_y()-100))) goto event_1711_41_end;
        if (once_condition_1711_41) goto event_1711_41_end;
        once_condition_1711_41 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = true;
        }
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+1, 9));
        ((Active*)get_instance(npcneera_2589_instances))->set_visible(true);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(1, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(11));
    }
    event_1711_41_end: ;
}
void Frames::event_func_10140()
{
    // event 1714_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1714_41_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1714_41_end;
        if (!((global_values->get(4)) < (10))) goto event_1714_41_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1714_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1714_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-400))) goto event_1714_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1714_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) goto event_1714_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) > (0))) goto event_1714_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(7, 1);
        FrameObject * single_instance_1714_41_0; single_instance_1714_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2557(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1714_41_0 == NULL)
                    single_instance_1714_41_0 = new_obj;
            }
        }
        if (single_instance_1714_41_0 == NULL) {
            single_instance_1714_41_0 = add_object(create_bosshovercopchargeglow_2557(0, 0), 0);
            single_instance_1714_41_0->destroy();
        }
    }
    event_1714_41_end: ;
}
void Frames::event_func_10141()
{
    // event 1715_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1715_41_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1715_41_end;
        if (!((global_values->get(4)) < (10))) goto event_1715_41_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1715_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1715_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1715_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+400))) goto event_1715_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) goto event_1715_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) > (0))) goto event_1715_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(7, 1);
        FrameObject * single_instance_1715_41_0; single_instance_1715_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2557(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1715_41_0 == NULL)
                    single_instance_1715_41_0 = new_obj;
            }
        }
        if (single_instance_1715_41_0 == NULL) {
            single_instance_1715_41_0 = add_object(create_bosshovercopchargeglow_2557(0, 0), 0);
            single_instance_1715_41_0->destroy();
        }
    }
    event_1715_41_end: ;
}
void Frames::event_func_10142()
{
    // event 1718_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1718_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) <= (0))) goto event_1718_41_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1718_41_end;
        if (!((global_values->get(4)) < (10))) goto event_1718_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(7, 1);
    }
    event_1718_41_end: ;
}
void Frames::event_func_10143()
{
    // event 1719_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1719_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) == (-100))) goto event_1719_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) == (0))) goto event_1719_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(8, 1);
        FrameObject * single_instance_1719_41_0; single_instance_1719_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2565_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicemissile_2558(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1719_41_0 == NULL)
                    single_instance_1719_41_0 = new_obj;
            }
        }
        if (single_instance_1719_41_0 == NULL) {
            single_instance_1719_41_0 = add_object(create_bossicemissile_2558(0, 0), 0);
            single_instance_1719_41_0->destroy();
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(7, 1);
    }
    event_1719_41_end: ;
}
void Frames::event_func_10144()
{
    // event 1726_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1726_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) >= (60))) goto event_1726_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(9)) <= (-56))) goto event_1726_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(8, 0);
    }
    event_1726_41_end: ;
}
void Frames::event_func_10145()
{
    // event 1728_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1728_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+10))) goto event_1728_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) != (-1))) goto event_1728_41_end;
        bosshovercop_2457_instances.clear_selection();
        if (!check_not_overlap(bosshovercop_2457_instances, player_406_instances)) goto event_1728_41_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1728_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, -1);
    }
    event_1728_41_end: ;
}
void Frames::event_func_10146()
{
    // event 1729_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1729_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-10))) goto event_1729_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) != (1))) goto event_1729_41_end;
        bosshovercop_2457_instances.clear_selection();
        if (!check_not_overlap(bosshovercop_2457_instances, player_406_instances)) goto event_1729_41_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1729_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, 1);
    }
    event_1729_41_end: ;
}
void Frames::event_func_10147()
{
    // event 1730_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1730_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_1730_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)) < (5))) goto event_1730_41_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1730_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)+0.2);
    }
    event_1730_41_end: ;
}
void Frames::event_func_10148()
{
    // event 1731_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1731_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_1731_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)) > (-5))) goto event_1731_41_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1731_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)-0.2);
    }
    event_1731_41_end: ;
}
void Frames::event_func_10149()
{
    // event 1743_41
    {
        if (!(group_main_engine_1)) goto event_1743_41_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1743_41_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(0)) > (((Active*)get_instance(minibossrailing_967_instances, default_active_instance))->get_x()-100))) goto event_1743_41_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto event_1743_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(0, ((Active*)get_instance(minibossrailing_967_instances, default_active_instance))->get_x()-100);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, 0);
    }
    event_1743_41_end: ;
}
void Frames::event_func_10150()
{
    // event 1757_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1757_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->move_back(((Active*)get_instance(bosshovercop_2457_instances)));
        ((Active*)get_instance(npcneera_2589_instances))->move_front(((Active*)get_instance(bosshovercopturbine2_2456_instances)));
    }
    event_1757_41_end: ;
}
void Frames::event_func_10151()
{
    // event 1758_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1758_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1758_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(17);
    }
    event_1758_41_end: ;
}
void Frames::event_func_10152()
{
    // event 1759_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1759_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1759_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(1);
    }
    event_1759_41_end: ;
}
void Frames::event_func_10153()
{
    // event 1760_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1760_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (0))) goto event_1760_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->flags & VISIBLE)) goto event_1760_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 1);
    }
    event_1760_41_end: ;
}
void Frames::event_func_10154()
{
    // event 1761_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1761_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1761_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (60))) goto event_1761_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, -60);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(12);
    }
    event_1761_41_end: ;
}
void Frames::event_func_10155()
{
    // event 1762_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1762_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) < (3))) goto event_1762_41_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1762_41_0;
            ((Active*)get_instance(npcneera_2589_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -50);
            pos_end_1762_41_0: ;
        }
    }
    event_1762_41_end: ;
}
void Frames::event_func_10156()
{
    // event 1763_41
    bool or_result_1763_41 = false;
    bool or_temp_result_1763_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto or_event_1763_41_0_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1763_41_0_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) <= (0))) goto or_event_1763_41_0_end;
        or_result_1763_41 = true;
        or_temp_result_1763_41_0 = true;
    }
    or_event_1763_41_0_end: ;
    npcneera_2589_instances.clear_saved_selection();
    if (or_temp_result_1763_41_0) {
        npcneera_2589_instances.save_selection();
    }
    // event 1763_41
    bool or_temp_result_1763_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto or_event_1763_41_1_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1763_41_1_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(minibossrailing_967_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto or_event_1763_41_1_end;
        or_result_1763_41 = true;
        or_temp_result_1763_41_1 = true;
        or_event_1763_41_1_end: ;
        bosshovercop_2457_instances.clear_saved_selection();
        if (or_temp_result_1763_41_1) {
            bosshovercop_2457_instances.save_selection();
            npcneera_2589_instances.save_selection();
        }
        if (!or_result_1763_41) goto or_final_or_event_1763_41_1_end;
        bosshovercop_2457_instances.empty_selection();
        npcneera_2589_instances.empty_selection();
        if (or_temp_result_1763_41_1) {
            bosshovercop_2457_instances.restore_selection();
        }
        if (or_temp_result_1763_41_0 || or_temp_result_1763_41_1) {
            npcneera_2589_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1763_41_1_end: ;
}
void Frames::event_func_10157()
{
    // event 1764_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1764_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (2))) goto event_1764_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
    }
    event_1764_41_end: ;
}
void Frames::event_func_10158()
{
    // event 1765_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1765_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (2))) goto event_1765_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (30))) goto event_1765_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
    }
    event_1765_41_end: ;
}
void Frames::event_func_10159()
{
    // event 1766_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1766_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1766_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2589_instances))->set_y(((Active*)get_instance(npcneera_2589_instances))->get_y()-8);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
    }
    event_1766_41_end: ;
}
void Frames::event_func_10160()
{
    // event 1767_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1767_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1767_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (16))) goto event_1767_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(npcneera_2589_instances))->set_visible(false);
    }
    event_1767_41_end: ;
}
void Frames::event_func_10161()
{
    // event 1769_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1769_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
    }
    event_1769_41_end: ;
}
void Frames::event_func_10162()
{
    // event 1770_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1770_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (10))) goto event_1770_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) < (7))) goto event_1770_41_end;
        FrameObject * single_instance_1770_41_0; single_instance_1770_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicecrystal_2555(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1770_41_0 == NULL)
                    single_instance_1770_41_0 = new_obj;
            }
        }
        if (single_instance_1770_41_0 == NULL) {
            single_instance_1770_41_0 = add_object(create_bossicecrystal_2555(0, 0), 0);
            single_instance_1770_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1770_41_0))->set_x(((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()-300+((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)*100);
        ((Active*)((Active*)single_instance_1770_41_0))->set_y(((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1770_41_0))->alterables->values.set(3, 12);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, -5);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(4, 1);
    }
    event_1770_41_end: ;
}
void Frames::event_func_10163()
{
    // event 1771_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1771_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (10))) goto event_1771_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) >= (7))) goto event_1771_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, -5);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(4, 1);
    }
    event_1771_41_end: ;
}
void Frames::event_func_10164()
{
    // event 1772_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1772_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) >= (8))) goto event_1772_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
            group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1 = true;
        }
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(6, ((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x());
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(7, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y());
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1 = true;
        }
        ((Active*)get_instance(npcneera_2589_instances))->set_visible(true);
    }
    event_1772_41_end: ;
}
void Frames::event_func_10165()
{
    // event 1773_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1773_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->set_x(((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(6));
        ((Active*)get_instance(npcneera_2589_instances))->set_y(((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(7));
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(6, ((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(8));
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(7, ((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9));
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(7, get_min(((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(7), ((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(10)));
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            if (parent == NULL) goto pos_end_1773_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1773_41_0: ;
        }
    }
    event_1773_41_end: ;
}
void Frames::event_func_10166()
{
    // event 1774_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1774_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (0))) goto event_1774_41_end;
        if (once_condition_1774_41) goto event_1774_41_end;
        once_condition_1774_41 = true;
        media.play_id(SOUND_NE_BETRAYED_2_300, -1, 1);
    }
    event_1774_41_end: ;
}
void Frames::event_func_10167()
{
    // event 1775_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1775_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (0))) goto event_1775_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, 12);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2589_instances))->force_frame(9);
        ((Active*)get_instance(npcneera_2589_instances))->restore_frame();
        ((Active*)get_instance(npcneera_2589_instances))->move_front();
    }
    event_1775_41_end: ;
}
void Frames::event_func_10168()
{
    // event 1776_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1776_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (0))) goto event_1776_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(10)))) goto event_1776_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(10);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1776_41_end: ;
}
void Frames::event_func_10169()
{
    // event 1777_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1777_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1777_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1777_41_end;
        if (!((global_values->get(12)) < (1))) goto event_1777_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, -1);
    }
    event_1777_41_end: ;
}
void Frames::event_func_10170()
{
    // event 1778_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1778_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1778_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1778_41_end;
        if (!((global_values->get(12)) < (1))) goto event_1778_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, 1);
    }
    event_1778_41_end: ;
}
void Frames::event_func_10171()
{
    // event 1779_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1779_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1779_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) < (10))) goto event_1779_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1779_41_end;
        if (!((global_values->get(12)) >= (1))) goto event_1779_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, -1);
    }
    event_1779_41_end: ;
}
void Frames::event_func_10172()
{
    // event 1780_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1780_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1780_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) < (10))) goto event_1780_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1780_41_end;
        if (!((global_values->get(12)) >= (1))) goto event_1780_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, 1);
    }
    event_1780_41_end: ;
}
void Frames::event_func_10173()
{
    // event 1781_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1781_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1781_41_end;
        if (((Active*)get_instance(playericedeath_2566_instances))->flags & VISIBLE) goto event_1781_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
    }
    event_1781_41_end: ;
}
void Frames::event_func_10174()
{
    // event 1782_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1782_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1782_41_end;
        if (!(((Active*)get_instance(playericedeath_2566_instances))->flags & VISIBLE)) goto event_1782_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(0);
        ((Active*)get_instance(npcneera_2589_instances))->move_back();
    }
    event_1782_41_end: ;
}
void Frames::event_func_10175()
{
    // event 1783_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1783_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1783_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) >= (15))) goto event_1783_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(0);
    }
    event_1783_41_end: ;
}
void Frames::event_func_10176()
{
    // event 1784_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1784_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto event_1784_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (30))) goto event_1784_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1784_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(5))) goto event_1784_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(13);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(5);
    }
    event_1784_41_end: ;
}
void Frames::event_func_10177()
{
    // event 1785_41
    bool or_result_1785_41 = false;
    bool or_temp_result_1785_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto or_event_1785_41_0_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto or_event_1785_41_0_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (30))) goto or_event_1785_41_0_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(3))) goto or_event_1785_41_0_end;
        or_result_1785_41 = true;
        or_temp_result_1785_41_0 = true;
    }
    or_event_1785_41_0_end: ;
    // event 1785_41
    bool or_temp_result_1785_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto or_event_1785_41_1_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (1))) goto or_event_1785_41_1_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (30))) goto or_event_1785_41_1_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto or_event_1785_41_1_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(5))) goto or_event_1785_41_1_end;
        or_result_1785_41 = true;
        or_temp_result_1785_41_1 = true;
        or_event_1785_41_1_end: ;
        if (!or_result_1785_41) goto or_final_or_event_1785_41_1_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 2);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(12);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.disable(2);
    }
    or_final_or_event_1785_41_1_end: ;
}
void Frames::event_func_10178()
{
    // event 1786_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1786_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (2))) goto event_1786_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_frame()) == (3))) goto event_1786_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(3)) == (-1))) goto event_1786_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(2))) goto event_1786_41_end;
        FrameObject * single_instance_1786_41_0; single_instance_1786_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicering_2582(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1786_41_0 == NULL)
                    single_instance_1786_41_0 = new_obj;
            }
        }
        if (single_instance_1786_41_0 == NULL) {
            single_instance_1786_41_0 = add_object(create_bossicering_2582(0, 0), 0);
            single_instance_1786_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1786_41_0))->set_direction(16);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(2);
    }
    event_1786_41_end: ;
}
void Frames::event_func_10179()
{
    // event 1787_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1787_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (2))) goto event_1787_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_frame()) == (3))) goto event_1787_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(3)) == (1))) goto event_1787_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(2))) goto event_1787_41_end;
        FrameObject * single_instance_1787_41_0; single_instance_1787_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicering_2582(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1787_41_0 == NULL)
                    single_instance_1787_41_0 = new_obj;
            }
        }
        if (single_instance_1787_41_0 == NULL) {
            single_instance_1787_41_0 = add_object(create_bossicering_2582(0, 0), 0);
            single_instance_1787_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1787_41_0))->set_direction(0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(2);
    }
    event_1787_41_end: ;
}
void Frames::event_func_10180()
{
    // event 1788_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1788_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (2))) goto event_1788_41_end;
        if (((Active*)get_instance(npcneera_2589_instances))->test_animation(12)) goto event_1788_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
    }
    event_1788_41_end: ;
}
void Frames::event_func_10181()
{
    // event 1789_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1789_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1789_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(13, randrange_event(4));
    }
    event_1789_41_end: ;
}
void Frames::event_func_10182()
{
    // event 1790_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1790_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1790_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_frame()) == (3))) goto event_1790_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1790_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(13)) == (0))) goto event_1790_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1790_41_0; single_instance_1790_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwood_330(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1790_41_0 == NULL)
                    single_instance_1790_41_0 = new_obj;
            }
        }
        if (single_instance_1790_41_0 == NULL) {
            single_instance_1790_41_0 = add_object(create_shieldwood_330(0, 0), 0);
            single_instance_1790_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1790_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1790_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1790_41_end: ;
}
void Frames::event_func_10183()
{
    // event 1791_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1791_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1791_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_frame()) == (3))) goto event_1791_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1791_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(13)) == (1))) goto event_1791_41_end;
        FrameObject * single_instance_1791_41_0; single_instance_1791_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldearth_331(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1791_41_0 == NULL)
                    single_instance_1791_41_0 = new_obj;
            }
        }
        if (single_instance_1791_41_0 == NULL) {
            single_instance_1791_41_0 = add_object(create_shieldearth_331(0, 0), 0);
            single_instance_1791_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1791_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1791_41_0))->force_animation(7);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1791_41_end: ;
}
void Frames::event_func_10184()
{
    // event 1792_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1792_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1792_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_frame()) == (3))) goto event_1792_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1792_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(13)) == (2))) goto event_1792_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1792_41_0; single_instance_1792_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwater_335(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1792_41_0 == NULL)
                    single_instance_1792_41_0 = new_obj;
            }
        }
        if (single_instance_1792_41_0 == NULL) {
            single_instance_1792_41_0 = add_object(create_shieldwater_335(0, 0), 0);
            single_instance_1792_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1792_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1792_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1792_41_end: ;
}
void Frames::event_func_10185()
{
    // event 1793_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1793_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1793_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_frame()) == (3))) goto event_1793_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1793_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(13)) == (3))) goto event_1793_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1793_41_0; single_instance_1793_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflamefront_333(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1793_41_0 == NULL)
                    single_instance_1793_41_0 = new_obj;
            }
        }
        if (single_instance_1793_41_0 == NULL) {
            single_instance_1793_41_0 = add_object(create_shieldflamefront_333(0, 0), 0);
            single_instance_1793_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1793_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1793_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        FrameObject * single_instance_1793_41_1; single_instance_1793_41_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflameback_332(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1793_41_1 == NULL)
                    single_instance_1793_41_1 = new_obj;
            }
        }
        if (single_instance_1793_41_1 == NULL) {
            single_instance_1793_41_1 = add_object(create_shieldflameback_332(0, 0), 0);
            single_instance_1793_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1793_41_1))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1793_41_1))->force_animation(7);
        ((Active*)((Active*)single_instance_1793_41_1))->move_back();
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1793_41_end: ;
}
void Frames::event_func_10186()
{
    // event 1794_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1794_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1794_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_frame()) == (3))) goto event_1794_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1794_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(13)) == (4))) goto event_1794_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1794_41_0; single_instance_1794_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldmagnetic_334(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1794_41_0 == NULL)
                    single_instance_1794_41_0 = new_obj;
            }
        }
        if (single_instance_1794_41_0 == NULL) {
            single_instance_1794_41_0 = add_object(create_shieldmagnetic_334(0, 0), 0);
            single_instance_1794_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1794_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1794_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1794_41_end: ;
}
void Frames::event_func_10187()
{
    // event 1795_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1795_41_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1795_41_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            if (parent == NULL) goto pos_end_1795_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1795_41_0: ;
        }
    }
    event_1795_41_end: ;
}
void Frames::event_func_10188()
{
    // event 1796_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1796_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (3))) goto event_1796_41_end;
        if (((Active*)get_instance(npcneera_2589_instances))->test_animation(13)) goto event_1796_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 2);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(12);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.disable(2);
    }
    event_1796_41_end: ;
}
void Frames::event_func_10189()
{
    // event 1797_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1797_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1797_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) < (15))) goto event_1797_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
    }
    event_1797_41_end: ;
}
void Frames::event_func_10190()
{
    // event 1798_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1798_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1798_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) < (15))) goto event_1798_41_end;
        if (!(((Active*)get_instance(playericedeath_2566_instances))->flags & VISIBLE)) goto event_1798_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 16);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(0);
    }
    event_1798_41_end: ;
}
void Frames::event_func_10191()
{
    // event 1799_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1799_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1799_41_end;
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2589_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2589_instances))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2581_instances.has_selection()) goto event_1799_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(17);
    }
    event_1799_41_end: ;
}
void Frames::event_func_10192()
{
    // event 1800_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1800_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1800_41_end;
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2589_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2589_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2581_instances.has_selection()) goto event_1800_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(1);
    }
    event_1800_41_end: ;
}
void Frames::event_func_10193()
{
    // event 1801_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1801_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) >= (4))) goto event_1801_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) <= (5))) goto event_1801_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(8)) > (0))) goto event_1801_41_end;
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2589_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2589_instances))->get_x()+48))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2581_instances.has_selection()) goto event_1801_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, 0);
    }
    event_1801_41_end: ;
}
void Frames::event_func_10194()
{
    // event 1802_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1802_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) >= (4))) goto event_1802_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) <= (5))) goto event_1802_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(8)) < (0))) goto event_1802_41_end;
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2589_instances))->get_x()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2589_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2581_instances.has_selection()) goto event_1802_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, 0);
    }
    event_1802_41_end: ;
}
void Frames::event_func_10195()
{
    // event 1803_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1803_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1803_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) == (15))) goto event_1803_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, -8);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, ((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(3)*5);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1803_41_end: ;
}
void Frames::event_func_10196()
{
    // event 1804_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1804_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1804_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (15))) goto event_1804_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, get_min(((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)+0.25, 15));
    }
    event_1804_41_end: ;
}
void Frames::event_func_10197()
{
    // event 1805_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1805_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) >= (4))) goto event_1805_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) <= (5))) goto event_1805_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (15))) goto event_1805_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)) > (0))) goto event_1805_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(10)))) goto event_1805_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1805_41_end: ;
}
void Frames::event_func_10198()
{
    // event 1806_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1806_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1806_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (15))) goto event_1806_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)) > (0))) goto event_1806_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(4))) goto event_1806_41_end;
        if (once_condition_1806_41) goto event_1806_41_end;
        once_condition_1806_41 = true;
        media.play_id(SOUND_NE_FREEZE_2_299, -1, 1);
    }
    event_1806_41_end: ;
}
void Frames::event_func_10199()
{
    // event 1807_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1807_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (4))) goto event_1807_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (15))) goto event_1807_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)) > (0))) goto event_1807_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(4))) goto event_1807_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, -4);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()-((Active*)get_instance(npcneera_2589_instances))->get_x())*0.01);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 5);
    }
    event_1807_41_end: ;
}
void Frames::event_func_10200()
{
    // event 1808_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1808_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (5))) goto event_1808_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(16);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, get_min(((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)+0.15, 15));
    }
    event_1808_41_end: ;
}
void Frames::event_func_10201()
{
    // event 1809_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1809_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (5))) goto event_1809_41_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1809_41_end;
        FrameObject * single_instance_1809_41_0; single_instance_1809_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicecrystal_2555(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1809_41_0 == NULL)
                    single_instance_1809_41_0 = new_obj;
            }
        }
        if (single_instance_1809_41_0 == NULL) {
            single_instance_1809_41_0 = add_object(create_bossicecrystal_2555(0, 0), 0);
            single_instance_1809_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1809_41_0))->alterables->values.set(2, 5*((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)%MathHelper()%2)*2-1));
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
        ((Active*)((Active*)single_instance_1809_41_0))->move_back();
    }
    event_1809_41_end: ;
}
void Frames::event_func_10202()
{
    // event 1810_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1810_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (6))) goto event_1810_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1810_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(17);
    }
    event_1810_41_end: ;
}
void Frames::event_func_10203()
{
    // event 1811_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1811_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (6))) goto event_1811_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1811_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(1);
    }
    event_1811_41_end: ;
}
void Frames::event_func_10204()
{
    // event 1812_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1812_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (6))) goto event_1812_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(8);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, ((Active*)get_instance(bossneerahitbox_2590_instances, default_active_instance))->alterables->values.get(24));
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, ((Active*)get_instance(bossneerahitbox_2590_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
    }
    event_1812_41_end: ;
}
void Frames::event_func_10205()
{
    // event 1813_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1813_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (7))) goto event_1813_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, get_min(((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)+0.25, 15));
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
        {
            ((Active*)get_instance(npcneera_2589_instances))->set_shader(Render::NONE);
        }
    }
    event_1813_41_end: ;
}
void Frames::event_func_10206()
{
    // event 1814_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1814_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (7))) goto event_1814_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(8)) > (0))) goto event_1814_41_end;
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2589_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2589_instances))->get_x()+48))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2581_instances.has_selection()) goto event_1814_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, 0);
    }
    event_1814_41_end: ;
}
void Frames::event_func_10207()
{
    // event 1815_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1815_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (7))) goto event_1815_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(8)) < (0))) goto event_1815_41_end;
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2589_instances))->get_x()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2589_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2581_instances.has_selection()) goto event_1815_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, 0);
    }
    event_1815_41_end: ;
}
void Frames::event_func_10208()
{
    // event 1816_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1816_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (7))) goto event_1816_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (18))) goto event_1816_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)) > (0))) goto event_1816_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(10)))) goto event_1816_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1816_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1816_41_end: ;
}
