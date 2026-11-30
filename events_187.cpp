#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14630()
{
    // event 1421_67
    {
        if (!(group_main_engine_1)) goto event_1421_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1421_67_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) goto event_1421_67_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) goto event_1421_67_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) goto event_1421_67_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) goto event_1421_67_end;
        if (!((((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0)) != (90))) goto event_1421_67_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporternode90_3568_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporternode90_3568_instances))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.set(0, 90);
    }
    event_1421_67_end: ;
}
void Frames::event_func_14631()
{
    // event 1429_67
    {
        if (!(group_main_engine_1)) goto event_1429_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1429_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+100))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1429_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1429_67_end: ;
}
void Frames::event_func_14632()
{
    // event 1430_67
    {
        if (!(group_main_engine_1)) goto event_1430_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1430_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1)/MathHelper()/3);
        }
    }
    event_1430_67_end: ;
}
void Frames::event_func_14633()
{
    // event 1431_67
    {
        if (!(group_main_engine_1)) goto event_1431_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1431_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1431_67_end: ;
}
void Frames::event_func_14634()
{
    // event 1432_67
    {
        if (!(group_main_engine_1)) goto event_1432_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1432_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        {
            FrameObject * parent = ((Active*)get_single(playershieldgiver_3639_instances));
            if (parent == NULL) goto pos_end_1432_67_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + -16);
            pos_end_1432_67_0: ;
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
    }
    event_1432_67_end: ;
}
void Frames::event_func_14635()
{
    // event 1433_67
    {
        if (!(group_main_engine_1)) goto event_1433_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1433_67_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(-50);
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        FrameObject * single_instance_1433_67_0; single_instance_1433_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playershieldgiver_3639_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwoodshield_342(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + -32), parent->layer);
                if (single_instance_1433_67_0 == NULL)
                    single_instance_1433_67_0 = new_obj;
            }
        }
        if (single_instance_1433_67_0 == NULL) {
            single_instance_1433_67_0 = add_object(create_monitorwoodshield_342(0, 0), 0);
            single_instance_1433_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1433_67_0))->alterables->flags.enable(7);
    }
    event_1433_67_end: ;
}
void Frames::event_func_14636()
{
    // event 1434_67
    {
        if (!(group_main_engine_1)) goto event_1434_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1434_67_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(-50);
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        FrameObject * single_instance_1434_67_0; single_instance_1434_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playershieldgiver_3639_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorrings_424(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + -32), parent->layer);
                if (single_instance_1434_67_0 == NULL)
                    single_instance_1434_67_0 = new_obj;
            }
        }
        if (single_instance_1434_67_0 == NULL) {
            single_instance_1434_67_0 = add_object(create_monitorrings_424(0, 0), 0);
            single_instance_1434_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1434_67_0))->alterables->flags.enable(7);
    }
    event_1434_67_end: ;
}
void Frames::event_func_14637()
{
    // event 1435_67
    {
        if (!(group_main_engine_1)) goto event_1435_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1435_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1435_67_end: ;
}
void Frames::event_func_14638()
{
    // event 1436_67
    {
        if (!(group_main_engine_1)) goto event_1436_67_end;
        monitorwoodshield_342_instances.clear_selection();
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!monitorwoodshield_342_instances.has_selection()) goto event_1436_67_end;
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1436_67_end: ;
}
void Frames::event_func_14639()
{
    // event 1437_67
    {
        if (!(group_main_engine_1)) goto event_1437_67_end;
        monitorwoodshield_342_instances.clear_selection();
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!monitorwoodshield_342_instances.has_selection()) goto event_1437_67_end;
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1437_67_end: ;
}
void Frames::event_func_14640()
{
    // event 1438_67
    {
        if (!(group_main_engine_1)) goto event_1438_67_end;
        monitorwoodshield_342_instances.clear_selection();
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!monitorwoodshield_342_instances.has_selection()) goto event_1438_67_end;
        if (not_always_1438_67 > loop_count) {
            not_always_1438_67 = loop_count + 2;
            goto event_1438_67_end;
        }
        not_always_1438_67 = loop_count + 2;
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -90);
        }
    }
    event_1438_67_end: ;
}
void Frames::event_func_14641()
{
    // event 1439_67
    {
        if (!(group_main_engine_1)) goto event_1439_67_end;
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!monitorrings_424_instances.has_selection()) goto event_1439_67_end;
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1439_67_end: ;
}
void Frames::event_func_14642()
{
    // event 1440_67
    {
        if (!(group_main_engine_1)) goto event_1440_67_end;
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!monitorrings_424_instances.has_selection()) goto event_1440_67_end;
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-5);
        }
    }
    event_1440_67_end: ;
}
void Frames::event_func_14643()
{
    // event 1441_67
    {
        if (!(group_main_engine_1)) goto event_1441_67_end;
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!monitorrings_424_instances.has_selection()) goto event_1441_67_end;
        if (not_always_1441_67 > loop_count) {
            not_always_1441_67 = loop_count + 2;
            goto event_1441_67_end;
        }
        not_always_1441_67 = loop_count + 2;
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -90);
        }
    }
    event_1441_67_end: ;
}
void Frames::event_func_14644()
{
    // event 1442_67
    {
        if (!(group_main_engine_1)) goto event_1442_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1442_67_end;
        {
            player_406_instances.clear_selection();
            for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(7))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(7))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(player_406_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 4);
            ((Active*)*it)->alterables->flags.disable(7);
        }
    }
    event_1442_67_end: ;
}
void Frames::event_func_14645()
{
    // event 1443_67
    {
        if (!(group_main_engine_1)) goto event_1443_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1443_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1443_67_end: ;
}
void Frames::event_func_14646()
{
    // event 1444_67
    {
        if (!(group_main_engine_1)) goto event_1444_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1444_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_frame(23-((Active*)*it)->alterables->values.get(1)/MathHelper()/3);
        }
    }
    event_1444_67_end: ;
}
void Frames::event_func_14647()
{
    // event 1445_67
    {
        if (!(group_main_engine_1)) goto event_1445_67_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (100))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1445_67_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
    }
    event_1445_67_end: ;
}
void Frames::event_func_14648()
{
    // event 1447_67
    {
        if (!(group_main_engine_1)) goto event_1447_67_end;
        switchcorkscrewdoor_3676_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((0-((Active*)*it)->alterables->values.get(2))%MathHelper()%8);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1447_67_end: ;
}
void Frames::event_func_14649()
{
    // event 1448_67
    {
        if (!(group_main_engine_1)) goto event_1448_67_end;
        qualifier_14.clear_selection();
        switchcorkscrewdoor_3676_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchcorkscrewdoor_3676_instances)) goto event_1448_67_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1448_67_end;
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1448_67_end: ;
}
void Frames::event_func_14650()
{
    // event 1449_67
    {
        if (!(group_main_engine_1)) goto event_1449_67_end;
        objectbike_339_instances.clear_selection();
        switchcorkscrewdoor_3676_instances.clear_selection();
        if (!check_overlap(objectbike_339_instances, switchcorkscrewdoor_3676_instances)) goto event_1449_67_end;
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1449_67_end: ;
}
void Frames::event_func_14651()
{
    // event 1450_67
    {
        if (!(group_main_engine_1)) goto event_1450_67_end;
        playersensorbottombig_414_instances.clear_selection();
        switchcorkscrewdoor_3676_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchcorkscrewdoor_3676_instances)) goto event_1450_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1450_67_end;
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1450_67_end: ;
}
void Frames::event_func_14652()
{
    // event 1451_67
    {
        if (!(group_main_engine_1)) goto event_1451_67_end;
        switchcorkscrewdoor_3676_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchcorkscrewdoor_3676_instances.has_selection()) goto event_1451_67_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1451_67_end: ;
}
void Frames::event_func_14653()
{
    // event 1452_67
    {
        if (!(group_main_engine_1)) goto event_1452_67_end;
        switchcorkscrewdoor_3676_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchcorkscrewdoor_3676_instances.has_selection()) goto event_1452_67_end;
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1452_67_end: ;
}
void Frames::event_func_14654()
{
    // event 1453_67
    {
        if (!(group_main_engine_1)) goto event_1453_67_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(switchcorkscrewdoor_3676_instances, it.current_index, default_active_instance))->alterables->flags.get(0));
        }
    }
    event_1453_67_end: ;
}
void Frames::event_func_14655()
{
    // event 1454_67
    {
        if (!(group_main_engine_1)) goto event_1454_67_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!corkscrewdoor_3677_instances.has_selection()) goto event_1454_67_end;
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.stop_sample(SOUND_COMMON_DNDOORCLOSE_370);
        media.play_id(SOUND_COMMON_DNDOOROPEN_371, -1, 1);
    }
    event_1454_67_end: ;
}
void Frames::event_func_14656()
{
    // event 1455_67
    {
        if (!(group_main_engine_1)) goto event_1455_67_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!corkscrewdoor_3677_instances.has_selection()) goto event_1455_67_end;
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        media.stop_sample(SOUND_COMMON_DNDOOROPEN_371);
        media.play_id(SOUND_COMMON_DNDOORCLOSE_370, -1, 1);
    }
    event_1455_67_end: ;
}
void Frames::event_func_14657()
{
    // event 1456_67
    {
        if (!(group_main_engine_1)) goto event_1456_67_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!corkscrewdoor_3677_instances.has_selection()) goto event_1456_67_end;
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-2, -128));
        }
    }
    event_1456_67_end: ;
}
void Frames::event_func_14658()
{
    // event 1457_67
    {
        if (!(group_main_engine_1)) goto event_1457_67_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!corkscrewdoor_3677_instances.has_selection()) goto event_1457_67_end;
        if (!check_not_overlap(corkscrewdoor_3677_instances, playersensorleftbig_408_instances)) goto event_1457_67_end;
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+1, 0));
        }
    }
    event_1457_67_end: ;
}
void Frames::event_func_14659()
{
    // event 1458_67
    {
        if (!(group_main_engine_1)) goto event_1458_67_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (-128))) { it.deselect(); continue; }
        }
        if (!corkscrewdoor_3677_instances.has_selection()) goto event_1458_67_end;
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1458_67_end: ;
}
void Frames::event_func_14660()
{
    // event 1459_67
    bool or_result_1459_67 = false;
    bool or_temp_result_1459_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1459_67_0_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (0))) { it.deselect(); continue; }
        }
        if (!corkscrewdoor_3677_instances.has_selection()) goto or_event_1459_67_0_end;
        or_result_1459_67 = true;
        or_temp_result_1459_67_0 = true;
    }
    or_event_1459_67_0_end: ;
    corkscrewdoor_3677_instances.clear_saved_selection();
    if (or_temp_result_1459_67_0) {
        corkscrewdoor_3677_instances.save_selection();
    }
    // event 1459_67
    bool or_temp_result_1459_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1459_67_1_end;
        corkscrewdoor_3677_instances.clear_selection();
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (-128))) { it.deselect(); continue; }
        }
        if (!corkscrewdoor_3677_instances.has_selection()) goto or_event_1459_67_1_end;
        or_result_1459_67 = true;
        or_temp_result_1459_67_1 = true;
        or_event_1459_67_1_end: ;
        if (or_temp_result_1459_67_1) {
            corkscrewdoor_3677_instances.save_selection();
        }
        if (!or_result_1459_67) goto or_final_or_event_1459_67_1_end;
        corkscrewdoor_3677_instances.clear_selection();
        if (or_temp_result_1459_67_0 || or_temp_result_1459_67_1) {
            corkscrewdoor_3677_instances.restore_selection();
        }
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
        media.play_id(SOUND_COMMON_DNDOORLOCK_372, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    or_final_or_event_1459_67_1_end: ;
}
void Frames::event_func_14661()
{
    // event 1461_67
    {
        if (!(group_main_engine_1)) goto event_1461_67_end;
        levelfdpushplatformmask_3642_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatformmask_3642_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelfdpushplatform_3679_instances, it.current_index));
            if (parent == NULL) goto pos_end_1461_67_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1461_67_0: ;
        }
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, get_max(((Active*)*it)->alterables->values.get(16)-1, 0));
        }
        for (ObjectIterator it(levelfdpushplatformmask_3642_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%20);
        }
        fdplatform_3682_instances.clear_selection();
        for (ObjectIterator it(fdplatform_3682_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%20);
        }
    }
    event_1461_67_end: ;
}
void Frames::event_func_14662()
{
    // event 1462_67
    {
        if (!(group_main_engine_1)) goto event_1462_67_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto event_1462_67_end;
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 3);
            ((Active*)*it)->alterables->values.add(18, 1);
        }
    }
    event_1462_67_end: ;
}
void Frames::event_func_14663()
{
    // event 1463_67
    {
        if (!(group_main_engine_1)) goto event_1463_67_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto event_1463_67_end;
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 1);
            ((Active*)*it)->alterables->values.add(8, 4);
        }
    }
    event_1463_67_end: ;
}
void Frames::event_func_14664()
{
    // event 1464_67
    {
        if (!(group_main_engine_1)) goto event_1464_67_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto event_1464_67_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelfdpushplatform_3679_instances)) goto event_1464_67_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(23, 4);
    }
    event_1464_67_end: ;
}
void Frames::event_func_14665()
{
    // event 1465_67
    {
        if (!(group_main_engine_1)) goto event_1465_67_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto event_1465_67_end;
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 1);
            ((Active*)*it)->alterables->values.add(9, 3);
        }
    }
    event_1465_67_end: ;
}
void Frames::event_func_14666()
{
    // event 1466_67
    {
        if (!(group_main_engine_1)) goto event_1466_67_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (3))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto event_1466_67_end;
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 1);
            ((Active*)*it)->alterables->values.sub(8, 4);
        }
    }
    event_1466_67_end: ;
}
void Frames::event_func_14667()
{
    // event 1467_67
    {
        if (!(group_main_engine_1)) goto event_1467_67_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (3))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto event_1467_67_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelfdpushplatform_3679_instances)) goto event_1467_67_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, 4);
    }
    event_1467_67_end: ;
}
void Frames::event_func_14668()
{
    // event 1468_67
    bool or_result_1468_67 = false;
    bool or_temp_result_1468_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1468_67_0_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) >= (117))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto or_event_1468_67_0_end;
        or_result_1468_67 = true;
        or_temp_result_1468_67_0 = true;
    }
    or_event_1468_67_0_end: ;
    levelfdpushplatform_3679_instances.clear_saved_selection();
    if (or_temp_result_1468_67_0) {
        levelfdpushplatform_3679_instances.save_selection();
    }
    // event 1468_67
    bool or_temp_result_1468_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1468_67_1_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) >= (80))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto or_event_1468_67_1_end;
        or_result_1468_67 = true;
        or_temp_result_1468_67_1 = true;
    }
    or_event_1468_67_1_end: ;
    if (or_temp_result_1468_67_1) {
        levelfdpushplatform_3679_instances.save_selection();
    }
    // event 1468_67
    bool or_temp_result_1468_67_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1468_67_2_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) >= (117))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto or_event_1468_67_2_end;
        or_result_1468_67 = true;
        or_temp_result_1468_67_2 = true;
    }
    or_event_1468_67_2_end: ;
    if (or_temp_result_1468_67_2) {
        levelfdpushplatform_3679_instances.save_selection();
    }
    // event 1468_67
    bool or_temp_result_1468_67_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1468_67_3_end;
        levelfdpushplatform_3679_instances.clear_selection();
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) >= (80))) { it.deselect(); continue; }
        }
        if (!levelfdpushplatform_3679_instances.has_selection()) goto or_event_1468_67_3_end;
        or_result_1468_67 = true;
        or_temp_result_1468_67_3 = true;
        or_event_1468_67_3_end: ;
        if (or_temp_result_1468_67_3) {
            levelfdpushplatform_3679_instances.save_selection();
        }
        if (!or_result_1468_67) goto or_final_or_event_1468_67_3_end;
        levelfdpushplatform_3679_instances.clear_selection();
        if (or_temp_result_1468_67_0 || or_temp_result_1468_67_1 || or_temp_result_1468_67_2 || or_temp_result_1468_67_3) {
            levelfdpushplatform_3679_instances.restore_selection();
        }
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, (((Active*)*it)->alterables->values.get(17)+1)%MathHelper()%4);
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    or_final_or_event_1468_67_3_end: ;
}
void Frames::event_func_14669()
{
    // event 1470_67
    {
        if (!(group_main_engine_1)) goto event_1470_67_end;
        levelelectriccrusherbolt_3678_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrusherbolt_3678_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelelectriccrusher_3680_instances, it.current_index));
            if (parent == NULL) goto pos_end_1470_67_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1470_67_0: ;
        }
        levelelectriccrushermask_3641_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrushermask_3641_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelelectriccrusher_3680_instances, it.current_index));
            if (parent == NULL) goto pos_end_1470_67_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1470_67_1: ;
        }
    }
    event_1470_67_end: ;
}
void Frames::event_func_14670()
{
    // event 1471_67
    {
        if (!(group_main_engine_1)) goto event_1471_67_end;
        levelelectriccrusherbolt_3678_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(levelelectriccrusherbolt_3678_instances, playercharactersensor_400_instances)) goto event_1471_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1471_67_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1471_67_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1471_67_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_373, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1471_67_end: ;
}
void Frames::event_func_14671()
{
    // event 1579_67
    {
        if (!(group_main_engine_1)) goto event_1579_67_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1579_67_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1579_67_0; single_instance_1579_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1579_67_0 == NULL)
                    single_instance_1579_67_0 = new_obj;
            }
        }
        if (single_instance_1579_67_0 == NULL) {
            single_instance_1579_67_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1579_67_0->destroy();
        }
        FrameObject * single_instance_1579_67_1; single_instance_1579_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1579_67_1 == NULL)
                    single_instance_1579_67_1 = new_obj;
            }
        }
        if (single_instance_1579_67_1 == NULL) {
            single_instance_1579_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1579_67_1->destroy();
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
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1579_67_end: ;
}
void Frames::event_func_14672()
{
    // event 1594_67
    {
        if (!(group_main_engine_1)) goto event_1594_67_end;
        ((Active*)get_instance(objectsiren_3462_instances))->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%4);
        enemyelitespawnerwave_3461_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1594_67_end: ;
}
void Frames::event_func_14673()
{
    // event 1604_67
    {
        if (!(group_main_engine_1)) goto event_1604_67_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1604_67_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1604_67_0; single_instance_1604_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytankbot_2946(parent->x + 0, parent->y + -38), parent->layer);
                if (single_instance_1604_67_0 == NULL)
                    single_instance_1604_67_0 = new_obj;
            }
        }
        if (single_instance_1604_67_0 == NULL) {
            single_instance_1604_67_0 = add_object(create_enemytankbot_2946(0, 0), 0);
            single_instance_1604_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1604_67_0))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_1604_67_0))->move_back();
        ((Active*)((Active*)single_instance_1604_67_0))->alterables->values.set(5, 1);
    }
    event_1604_67_end: ;
}
void Frames::event_func_14674()
{
    // event 1624_67
    bool or_result_1624_67 = false;
    bool or_temp_result_1624_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1624_67_0_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1624_67_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_7)) goto or_event_1624_67_0_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1624_67_0_end;
        or_result_1624_67 = true;
        or_temp_result_1624_67_0 = true;
    }
    or_event_1624_67_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2946_instances.clear_saved_selection();
    if (or_temp_result_1624_67_0) {
        qualifier_7.save_selection();
        enemytankbot_2946_instances.save_selection();
    }
    // event 1624_67
    bool or_temp_result_1624_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1624_67_1_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1624_67_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_8)) goto or_event_1624_67_1_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1624_67_1_end;
        or_result_1624_67 = true;
        or_temp_result_1624_67_1 = true;
    }
    or_event_1624_67_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1624_67_1) {
        enemytankbot_2946_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1624_67
    bool or_temp_result_1624_67_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1624_67_2_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1624_67_2_end;
        or_result_1624_67 = true;
        or_temp_result_1624_67_2 = true;
        or_event_1624_67_2_end: ;
        if (or_temp_result_1624_67_2) {
            enemytankbot_2946_instances.save_selection();
        }
        if (!or_result_1624_67) goto or_final_or_event_1624_67_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemytankbot_2946_instances.empty_selection();
        if (or_temp_result_1624_67_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1624_67_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1624_67_0 || or_temp_result_1624_67_1 || or_temp_result_1624_67_2) {
            enemytankbot_2946_instances.restore_selection();
        }
        FrameObject * single_instance_1624_67_0; single_instance_1624_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1624_67_0 == NULL)
                    single_instance_1624_67_0 = new_obj;
            }
        }
        if (single_instance_1624_67_0 == NULL) {
            single_instance_1624_67_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1624_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1624_67_0))->set_direction(2);
        FrameObject * single_instance_1624_67_1; single_instance_1624_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_67_1 == NULL)
                    single_instance_1624_67_1 = new_obj;
            }
        }
        if (single_instance_1624_67_1 == NULL) {
            single_instance_1624_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1624_67_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (2946, 2): 'enemytankbot_2946_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1624_67_2_end: ;
}
void Frames::event_func_14675()
{
    // event 1748_67
    bool or_result_1748_67 = false;
    bool or_temp_result_1748_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1748_67_0_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1748_67_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1906_instances, qualifier_7)) goto or_event_1748_67_0_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1748_67_0_end;
        or_result_1748_67 = true;
        or_temp_result_1748_67_0 = true;
    }
    or_event_1748_67_0_end: ;
    enemycoilhead_1906_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1748_67_0) {
        qualifier_7.save_selection();
        enemycoilhead_1906_instances.save_selection();
    }
    // event 1748_67
    bool or_temp_result_1748_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1748_67_1_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1748_67_1_end;
        or_result_1748_67 = true;
        or_temp_result_1748_67_1 = true;
        or_event_1748_67_1_end: ;
        if (or_temp_result_1748_67_1) {
            enemycoilhead_1906_instances.save_selection();
        }
        if (!or_result_1748_67) goto or_final_or_event_1748_67_1_end;
        enemycoilhead_1906_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1748_67_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1748_67_0 || or_temp_result_1748_67_1) {
            enemycoilhead_1906_instances.restore_selection();
        }
        FrameObject * single_instance_1748_67_0; single_instance_1748_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1748_67_0 == NULL)
                    single_instance_1748_67_0 = new_obj;
            }
        }
        if (single_instance_1748_67_0 == NULL) {
            single_instance_1748_67_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1748_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1748_67_0))->set_direction(2);
        FrameObject * single_instance_1748_67_1; single_instance_1748_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1748_67_1 == NULL)
                    single_instance_1748_67_1 = new_obj;
            }
        }
        if (single_instance_1748_67_1 == NULL) {
            single_instance_1748_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1748_67_1->destroy();
        }
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (1906, 2): 'enemycoilhead_1906_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1748_67_1_end: ;
}
void Frames::event_func_14676()
{
    // event 1769_67
    bool or_result_1769_67 = false;
    bool or_temp_result_1769_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_67_0_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1769_67_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2543_instances, qualifier_7)) goto or_event_1769_67_0_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1769_67_0_end;
        or_result_1769_67 = true;
        or_temp_result_1769_67_0 = true;
    }
    or_event_1769_67_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2543_instances.clear_saved_selection();
    if (or_temp_result_1769_67_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2543_instances.save_selection();
    }
    // event 1769_67
    bool or_temp_result_1769_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_67_1_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1769_67_1_end;
        or_result_1769_67 = true;
        or_temp_result_1769_67_1 = true;
        or_event_1769_67_1_end: ;
        if (or_temp_result_1769_67_1) {
            enemybuoybuoy_2543_instances.save_selection();
        }
        if (!or_result_1769_67) goto or_final_or_event_1769_67_1_end;
        enemybuoybuoy_2543_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1769_67_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1769_67_0 || or_temp_result_1769_67_1) {
            enemybuoybuoy_2543_instances.restore_selection();
        }
        FrameObject * single_instance_1769_67_0; single_instance_1769_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1769_67_0 == NULL)
                    single_instance_1769_67_0 = new_obj;
            }
        }
        if (single_instance_1769_67_0 == NULL) {
            single_instance_1769_67_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1769_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1769_67_0))->set_direction(2);
        FrameObject * single_instance_1769_67_1; single_instance_1769_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1769_67_1 == NULL)
                    single_instance_1769_67_1 = new_obj;
            }
        }
        if (single_instance_1769_67_1 == NULL) {
            single_instance_1769_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1769_67_1->destroy();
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
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (2543, 2): 'enemybuoybuoy_2543_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1769_67_1_end: ;
}
void Frames::event_func_14677()
{
    // event 1804_67
    {
        if (!(group_main_engine_1)) goto event_1804_67_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (2350))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1804_67_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 180);
        }
        enemycoilflip_1880_instances.clear_selection();
        for (ObjectIterator it(enemycoilflip_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1804_67_end: ;
}
void Frames::event_func_14678()
{
    // event 1805_67
    {
        if (!(group_main_engine_1)) goto event_1805_67_end;
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1805_67_end: ;
}
void Frames::event_func_14679()
{
    // event 1806_67
    {
        if (!(group_main_engine_1)) goto event_1806_67_end;
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!labdoorback_3640_instances.has_selection()) goto event_1806_67_end;
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1806_67_end: ;
}
void Frames::event_func_14680()
{
    // event 1807_67
    {
        if (!(group_main_engine_1)) goto event_1807_67_end;
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!labdoorback_3640_instances.has_selection()) goto event_1807_67_end;
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1807_67_end: ;
}
void Frames::event_func_14681()
{
    // event 1808_67
    {
        if (!(group_main_engine_1)) goto event_1808_67_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorback_3640_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorback_3640_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorback_3640_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorback_3640_instances, default_active_instance))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1808_67_end;
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1808_67_end: ;
}
void Frames::event_func_14682()
{
    // event 1809_67
    {
        if (!(group_main_engine_1)) goto event_1809_67_end;
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!labdoorback_3640_instances.has_selection()) goto event_1809_67_end;
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
        }
    }
    event_1809_67_end: ;
}
void Frames::event_func_14683()
{
    // event 1810_67
    {
        if (!(group_main_engine_1)) goto event_1810_67_end;
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!labdoorback_3640_instances.has_selection()) goto event_1810_67_end;
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1810_67_end: ;
}
void Frames::event_func_14684()
{
    // event 1811_67
    {
        if (!(group_main_engine_1)) goto event_1811_67_end;
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3647_instances.has_selection()) goto event_1811_67_end;
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1811_67_end: ;
}
void Frames::event_func_14685()
{
    // event 1812_67
    {
        if (!(group_main_engine_1)) goto event_1812_67_end;
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3647_instances.has_selection()) goto event_1812_67_end;
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1812_67_end: ;
}
void Frames::event_func_14686()
{
    // event 1813_67
    {
        if (!(group_main_engine_1)) goto event_1813_67_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorfront_3647_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorfront_3647_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorfront_3647_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorfront_3647_instances, default_active_instance))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1813_67_end;
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1813_67_end: ;
}
void Frames::event_func_14687()
{
    // event 1814_67
    {
        if (!(group_main_engine_1)) goto event_1814_67_end;
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3647_instances.has_selection()) goto event_1814_67_end;
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1814_67_end: ;
}
void Frames::event_func_14688()
{
    // event 1815_67
    {
        if (!(group_main_engine_1)) goto event_1815_67_end;
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3647_instances.has_selection()) goto event_1815_67_end;
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1815_67_end: ;
}
void Frames::event_func_14689()
{
    // event 1816_67
    {
        if (!(group_main_engine_1)) goto event_1816_67_end;
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3647_instances.has_selection()) goto event_1816_67_end;
        if (not_always_1816_67 > loop_count) {
            not_always_1816_67 = loop_count + 2;
            goto event_1816_67_end;
        }
        not_always_1816_67 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_OPEN_281, -1, 1);
    }
    event_1816_67_end: ;
}
void Frames::event_func_14690()
{
    // event 1817_67
    {
        if (!(group_main_engine_1)) goto event_1817_67_end;
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3647_instances.has_selection()) goto event_1817_67_end;
        if (not_always_1817_67 > loop_count) {
            not_always_1817_67 = loop_count + 2;
            goto event_1817_67_end;
        }
        not_always_1817_67 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_CLOSE_282, -1, 1);
    }
    event_1817_67_end: ;
}
void Frames::event_func_14691()
{
    // event 1818_67
    {
        if (!(group_main_engine_1)) goto event_1818_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1100))) goto event_1818_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1818_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1818_67_end;
        if (not_always_1818_67 > loop_count) {
            not_always_1818_67 = loop_count + 2;
            goto event_1818_67_end;
        }
        not_always_1818_67 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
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
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1818_67_end: ;
}
void Frames::event_func_14692()
{
    // event 1819_67
    {
        if (!(group_main_engine_1)) goto event_1819_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1100))) goto event_1819_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+20))) goto event_1819_67_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1819_67_end: ;
}
void Frames::event_func_14693()
{
    // event 1824_67
    {
        if (!(group_main_engine_1)) goto event_1824_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->flags.disable(3);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1824_67_end: ;
}
void Frames::event_func_14694()
{
    // event 1825_67
    {
        if (!(group_main_engine_1)) goto event_1825_67_end;
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-global_values->get(17)*0.5))) { it.deselect(); continue; }
        }
        if (!cameralimitbossbottom_437_instances.has_selection()) goto event_1825_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_single(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_1825_67_end: ;
}
void Frames::event_func_14695()
{
    // event 1826_67
    {
        if (!(group_main_engine_1)) goto event_1826_67_end;
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()-global_values->get(16)*0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
        }
        if (!cameralimitbossright_439_instances.has_selection()) goto event_1826_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_single(cameralimitbossright_439_instances, default_active_instance))->get_x());
    }
    event_1826_67_end: ;
}
void Frames::event_func_14696()
{
    // event 1827_67
    {
        if (!(group_main_engine_1)) goto event_1827_67_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)*0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto event_1827_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_single(cameralimitbossleft_438_instances, default_active_instance))->get_x());
    }
    event_1827_67_end: ;
}
void Frames::event_func_14697()
{
    // event 1828_67
    {
        if (!(group_main_engine_1)) goto event_1828_67_end;
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()+global_values->get(17)*0.5))) { it.deselect(); continue; }
        }
        if (!cameralimitbosstop_440_instances.has_selection()) goto event_1828_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_single(cameralimitbosstop_440_instances, default_active_instance))->get_y());
    }
    event_1828_67_end: ;
}
void Frames::event_func_14698()
{
    // event 1829_67
    {
        if (!(group_main_engine_1)) goto event_1829_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1829_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1829_67_end: ;
}
void Frames::event_func_14699()
{
    // event 1830_67
    {
        if (!(group_main_engine_1)) goto event_1830_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1830_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
    }
    event_1830_67_end: ;
}
void Frames::event_func_14700()
{
    // event 1831_67
    {
        if (!(group_main_engine_1)) goto event_1831_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1831_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1831_67_end: ;
}
void Frames::event_func_14701()
{
    // event 1832_67
    {
        if (!(group_main_engine_1)) goto event_1832_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1832_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
    }
    event_1832_67_end: ;
}
void Frames::event_func_14702()
{
    // event 1844_67
    {
        if (!(group_main_engine_1)) goto event_1844_67_end;
        {
            lockeddoorterminal_2731_instances.clear_selection();
            SavedSelection extra_lockeddoorterminal_2731_instances(lockeddoorterminal_2731_instances);
            for (SavedIterator it(extra_lockeddoorterminal_2731_instances); !it.end(); ++it) {
                foreach_instance_door = ((Active*)*it);
                foreach_door_67();
            }
        }
    }
    event_1844_67_end: ;
}
void Frames::event_func_14703()
{
    // event 1853_67
    {
        if (!(group_main_engine_1)) goto event_1853_67_end;
        lockedlabdoorbarrier_3681_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorbarrier_3681_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorbarrier_3681_instances.has_selection()) goto event_1853_67_end;
        for (ObjectIterator it(lockedlabdoorbarrier_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1853_67_end: ;
}
void Frames::event_func_14704()
{
    // event 1854_67
    {
        if (!(group_main_engine_1)) goto event_1854_67_end;
        lockedlabdoorback_3646_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3646_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorback_3646_instances.has_selection()) goto event_1854_67_end;
        for (ObjectIterator it(lockedlabdoorback_3646_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1854_67_end: ;
}
void Frames::event_func_14705()
{
    // event 1855_67
    {
        if (!(group_main_engine_1)) goto event_1855_67_end;
        lockedlabdoorfront_3684_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorfront_3684_instances.has_selection()) goto event_1855_67_end;
        for (ObjectIterator it(lockedlabdoorfront_3684_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1855_67_end: ;
}
void Frames::event_func_14706()
{
    // event 1861_67
    {
        if (!(group_main_engine_1)) goto event_1861_67_end;
        effecttubeshade_3643_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+2)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*24);
        }
    }
    event_1861_67_end: ;
}
void Frames::event_func_14707()
{
    // event 1904_67
    {
        if (!(group_main_engine_1)) goto event_1904_67_end;
        if (!((global_values->get(4)) < (2))) goto event_1904_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2980))) goto event_1904_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (3080))) goto event_1904_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1420))) goto event_1904_67_end;
        global_values->set(4, 2);
        global_values->set(5, 3000);
        global_values->set(6, 1390);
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
    event_1904_67_end: ;
}
void Frames::event_func_14708()
{
    // event 1905_67
    {
        if (!(group_main_engine_1)) goto event_1905_67_end;
        if (!((global_values->get(4)) < (3))) goto event_1905_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3964))) goto event_1905_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4090))) goto event_1905_67_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1900))) goto event_1905_67_end;
        global_values->set(4, 3);
        global_values->set(5, 3964);
        global_values->set(6, 2030);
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
    event_1905_67_end: ;
}
void Frames::event_func_14709()
{
    // event 2000_67
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2000_67_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2000_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_2000_67_end;
        if (not_always_2000_67 > loop_count) {
            not_always_2000_67 = loop_count + 2;
            goto event_2000_67_end;
        }
        not_always_2000_67 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2000_67_end: ;
}
void Frames::event_func_14710()
{
    // event 2071_67
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2071_67_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_2071_67_end;
        if (!((global_values->get(4)) == (1))) goto event_2071_67_end;
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (0))) { it.deselect(); continue; }
        }
        if (!objecttransporterstart_3552_instances.has_selection()) goto event_2071_67_end;
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(0);
        }
    }
    event_2071_67_end: ;
}
void Frames::event_func_14711()
{
    // event 2111_67
    {
        if (!(group_main_engine_1)) goto event_2111_67_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(5, ((SystemBox*)*it)->alterables->values.get(5)+((SystemBox*)*it)->alterables->values.get(6));
        }
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(2, global_values->get_int(3)%MathHelper()%16);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(2, 0-(global_values->get_int(3)%MathHelper()%16));
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(2, 0-((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16));
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(2, (global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
    }
    event_2111_67_end: ;
}
void Frames::event_func_14712()
{
    // event 2114_67
    {
        if (!(group_pause_1)) goto event_2114_67_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2114_67_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2114_67_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2114_67_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2114_67_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole1_3644_instances.clear_selection();
        for (ObjectIterator it(fdconsole1_3644_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole2_3645_instances.clear_selection();
        for (ObjectIterator it(fdconsole2_3645_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effecttubeshade_3643_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorback_3646_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3646_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorfront_3684_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3684_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybullet_2223_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2223_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchcorkscrewdoor_3676_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelelectriccrusherbolt_3678_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrusherbolt_3678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->stop_animation();
        ((Active*)get_instance(bossrobosquidjet_2878_instances))->stop_animation();
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2114_67_end: ;
}
void Frames::event_func_14713()
{
    // event 2115_67
    bool or_result_2115_67 = false;
    bool or_temp_result_2115_67_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2115_67_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2115_67_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2115_67_0_end;
        or_result_2115_67 = true;
        or_temp_result_2115_67_0 = true;
    }
    or_event_2115_67_0_end: ;
    // event 2115_67
    bool or_temp_result_2115_67_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2115_67_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2115_67_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2115_67_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2115_67_1_end;
        or_result_2115_67 = true;
        or_temp_result_2115_67_1 = true;
        or_event_2115_67_1_end: ;
        if (!or_result_2115_67) goto or_final_or_event_2115_67_1_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        fdconsole1_3644_instances.clear_selection();
        for (ObjectIterator it(fdconsole1_3644_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        fdconsole2_3645_instances.clear_selection();
        for (ObjectIterator it(fdconsole2_3645_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effecttubeshade_3643_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockedlabdoorback_3646_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3646_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockedlabdoorfront_3684_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3684_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybullet_2223_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2223_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        switchcorkscrewdoor_3676_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3676_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelelectriccrusherbolt_3678_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrusherbolt_3678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->start_animation();
        ((Active*)get_instance(bossrobosquidjet_2878_instances))->start_animation();
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2115_67_1_end: ;
}
void Frames::handle_frame_68_events()
{
    test_collisions_67();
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
    event_func_3944();
    event_func_5566();
    event_func_7015();
    event_func_7018();
    event_func_11389();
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
    event_func_14625();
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
    event_func_14626();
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
    event_func_14627();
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
    event_func_14628();
    event_func_14629();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_14251();
    event_func_14252();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14257();
    event_func_14258();
    event_func_14630();
    event_func_14260();
    event_func_14261();
    event_func_14262();
    event_func_14263();
    event_func_14264();
    event_func_14265();
    event_func_14631();
    event_func_14632();
    event_func_14633();
    event_func_14634();
    event_func_14635();
    event_func_14636();
    event_func_14637();
    event_func_14638();
    event_func_14639();
    event_func_14640();
    event_func_14641();
    event_func_14642();
    event_func_14643();
    event_func_14644();
    event_func_14645();
    event_func_14646();
    event_func_14647();
    event_func_14648();
    event_func_14649();
    event_func_14650();
    event_func_14651();
    event_func_14652();
    event_func_14653();
    event_func_14654();
    event_func_14655();
    event_func_14656();
    event_func_14657();
    event_func_14658();
    event_func_14659();
    event_func_14660();
    event_func_14661();
    event_func_14662();
    event_func_14663();
    event_func_14664();
    event_func_14665();
    event_func_14666();
    event_func_14667();
    event_func_14668();
    event_func_14669();
    event_func_14670();
    event_func_14284();
    event_func_14285();
    event_func_14286();
    event_func_14287();
    event_func_14288();
    event_func_14289();
    event_func_14290();
    event_func_14291();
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
    event_func_14671();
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
    event_func_14672();
    event_func_13755();
    event_func_13756();
    event_func_13757();
    event_func_13758();
    event_func_13759();
    event_func_13760();
    event_func_14673();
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
    event_func_14674();
    event_func_11709();
    event_func_3924();
    event_func_3925();
    event_func_3926();
    event_func_3927();
    event_func_3928();
    event_func_3929();
    event_func_3930();
    event_func_3931();
    event_func_3932();
    event_func_3933();
    event_func_3934();
    event_func_3935();
    event_func_3936();
    event_func_3937();
    event_func_3938();
    event_func_3939();
    event_func_3940();
    event_func_3941();
    event_func_3942();
    event_func_3943();
    event_func_8961();
    event_func_8962();
    event_func_8963();
    event_func_8964();
    event_func_8965();
    event_func_8966();
    event_func_8967();
    event_func_8968();
    event_func_8969();
    event_func_8970();
    event_func_8971();
    event_func_8972();
    event_func_8973();
    event_func_8974();
    event_func_5530();
    event_func_5531();
    event_func_5532();
    event_func_5533();
    event_func_5534();
    event_func_5535();
    event_func_5536();
    event_func_5537();
    event_func_5538();
    event_func_5539();
    event_func_5540();
    event_func_5541();
    event_func_5542();
    event_func_5543();
    event_func_5544();
    event_func_5545();
    event_func_5546();
    event_func_5547();
    event_func_5548();
    event_func_5549();
    event_func_5550();
    event_func_5551();
    event_func_5552();
    event_func_5553();
    event_func_5554();
    event_func_5555();
    event_func_5556();
    event_func_5557();
    event_func_5558();
    event_func_5559();
    event_func_5560();
    event_func_5561();
    event_func_5562();
    event_func_5563();
    event_func_5564();
    event_func_5565();
    event_func_7006();
    event_func_7007();
    event_func_7008();
    event_func_7009();
    event_func_7010();
    event_func_7011();
    event_func_7012();
    event_func_7013();
    event_func_7014();
    event_func_7016();
    event_func_7017();
    event_func_7019();
    event_func_7020();
    event_func_7021();
    event_func_7022();
    event_func_7023();
    event_func_7024();
    event_func_7025();
    event_func_7026();
    event_func_7027();
    event_func_7028();
    event_func_7029();
    event_func_7030();
    event_func_7031();
    event_func_7032();
    event_func_7033();
    event_func_14675();
    event_func_7035();
    event_func_7036();
    event_func_7037();
    event_func_7038();
    event_func_7039();
    event_func_7040();
    event_func_7041();
    event_func_7042();
    event_func_9827();
    event_func_9828();
    event_func_9829();
    event_func_9830();
    event_func_9831();
    event_func_9832();
    event_func_9833();
    event_func_9834();
    event_func_9835();
    event_func_9836();
    event_func_9837();
    event_func_14676();
    event_func_9839();
    event_func_9840();
    event_func_9841();
    event_func_9842();
    event_func_9843();
    event_func_9844();
    event_func_9845();
    event_func_9846();
    event_func_12043();
    event_func_12044();
    event_func_12045();
    event_func_12046();
    event_func_12047();
    event_func_12048();
    event_func_12049();
    event_func_12050();
    event_func_12051();
    event_func_12052();
    event_func_12053();
    event_func_12054();
    event_func_12055();
    event_func_12056();
    event_func_12057();
    event_func_12058();
    event_func_12059();
    event_func_12060();
    event_func_12061();
    event_func_12062();
    event_func_14677();
    event_func_14678();
    event_func_14679();
    event_func_14680();
    event_func_14681();
    event_func_14682();
    event_func_14683();
    event_func_14684();
    event_func_14685();
    event_func_14686();
    event_func_14687();
    event_func_14688();
    event_func_14689();
    event_func_14690();
    event_func_14691();
    event_func_14692();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_14693();
    event_func_14694();
    event_func_14695();
    event_func_14696();
    event_func_14697();
    event_func_14698();
    event_func_14699();
    event_func_14700();
    event_func_14701();
    event_func_4004();
    event_func_2620();
    event_func_11077();
    event_func_11078();
    event_func_11079();
    event_func_11080();
    event_func_11081();
    event_func_14702();
    event_func_11083();
    event_func_11084();
    event_func_11085();
    event_func_11086();
    event_func_14703();
    event_func_14704();
    event_func_14705();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_14354();
    event_func_14706();
    event_func_11371();
    event_func_11372();
    event_func_11373();
    event_func_11374();
    event_func_11375();
    event_func_11376();
    event_func_11377();
    event_func_11378();
    event_func_11379();
    event_func_11380();
    event_func_11381();
    event_func_11382();
    event_func_11383();
    event_func_11384();
    event_func_11385();
    event_func_11386();
    event_func_11387();
    event_func_11388();
    event_func_11390();
    event_func_11391();
    event_func_11392();
    event_func_11393();
    event_func_11394();
    event_func_11394();
    event_func_11395();
    event_func_11396();
    event_func_11397();
    event_func_11398();
    event_func_11399();
    event_func_11400();
    event_func_11401();
    event_func_11402();
    event_func_11056();
    event_func_11057();
    event_func_14707();
    event_func_14708();
    event_func_12064();
    event_func_12065();
    event_func_12066();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_14709();
    event_func_3378();
    event_func_3379();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    event_func_2720();
    event_func_2721();
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    event_func_3380();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_9891();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_11155();
    event_func_14710();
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
    event_func_14711();
    event_func_3382();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_14712();
    event_func_14713();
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
void Frames::handle_frame_68_pre_events()
{
    event_func_2781();
}
void Frames::event_func_14714()
{
    // event 3_67
    {
        if (!(group_main_engine_1)) goto event_3_67_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 4800);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 50);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_3_67_end: ;
}
void Frames::event_func_14715()
{
    // event 20_67
    {
        if (!(group_main_engine_1)) goto event_20_67_end;
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(3, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(4, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.6);
    }
    event_20_67_end: ;
}
void Frames::event_func_14716()
{
    // event 1428_67
    {
        if (!(group_main_engine_1)) goto event_1428_67_end;
        playershieldgiver_3639_instances.clear_selection();
        spread_value(playershieldgiver_3639_instances, 2, 0);
    }
    event_1428_67_end: ;
}
void Frames::event_func_14717()
{
    // event 1446_67
    {
        if (!(group_main_engine_1)) goto event_1446_67_end;
        corkscrewdoor_3677_instances.clear_selection();
        spread_value(corkscrewdoor_3677_instances, 0, 0);
        switchcorkscrewdoor_3676_instances.clear_selection();
        spread_value(switchcorkscrewdoor_3676_instances, 0, 0);
        for (ObjectIterator it(corkscrewdoor_3677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
        }
    }
    event_1446_67_end: ;
}
void Frames::event_func_14718()
{
    // event 1460_67
    {
        if (!(group_main_engine_1)) goto event_1460_67_end;
        levelfdpushplatform_3679_instances.clear_selection();
        spread_value(levelfdpushplatform_3679_instances, 16, 0);
        for (ObjectIterator it(levelfdpushplatform_3679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, (((Active*)*it)->alterables->values.get(16)%MathHelper()%12)*32);
        }
    }
    event_1460_67_end: ;
}
void Frames::event_func_14719()
{
    // event 1469_67
    {
        if (!(group_main_engine_1)) goto event_1469_67_end;
        levelelectriccrusher_3680_instances.clear_selection();
        spread_value(levelelectriccrusher_3680_instances, 4, 0);
        for (ObjectIterator it(levelelectriccrusher_3680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*45);
        }
    }
    event_1469_67_end: ;
}
void Frames::event_func_14720()
{
    // event 1602_67
    {
        if (!(group_main_engine_1)) goto event_1602_67_end;
        {
            enemyelitespawner_3485_instances.clear_selection();
            SavedSelection extra_enemyelitespawner_3485_instances(enemyelitespawner_3485_instances);
            for (SavedIterator it(extra_enemyelitespawner_3485_instances); !it.end(); ++it) {
                foreach_instance_spawner = ((Active*)*it);
                foreach_spawner_67();
            }
        }
    }
    event_1602_67_end: ;
}
void Frames::event_func_14721()
{
    // event 1843_67
    {
        if (!(group_main_engine_1)) goto event_1843_67_end;
        lockeddoorterminal_2731_instances.clear_selection();
        spread_value(lockeddoorterminal_2731_instances, 1, 0);
        lockeddoorseal_2797_instances.clear_selection();
        spread_value(lockeddoorseal_2797_instances, 1, 0);
        lockedlabdoorfront_3684_instances.clear_selection();
        spread_value(lockedlabdoorfront_3684_instances, 1, 0);
        lockedlabdoorback_3646_instances.clear_selection();
        spread_value(lockedlabdoorback_3646_instances, 1, 0);
        lockedlabdoorbarrier_3681_instances.clear_selection();
        spread_value(lockedlabdoorbarrier_3681_instances, 1, 0);
    }
    event_1843_67_end: ;
}
void Frames::event_func_14722()
{
    // event 1860_67
    {
        if (!(group_main_engine_1)) goto event_1860_67_end;
        effecttubeshade_3643_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(effecttubeshade_3643_instances, 1, 0);
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*90)%MathHelper()%360);
        }
    }
    event_1860_67_end: ;
}
void Frames::event_func_14723()
{
    // event 2061_67
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2061_67_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
    }
    event_2061_67_end: ;
}
void Frames::on_frame_68_start_events()
{
    event_func_4117();
    event_func_4271();
    event_func_14714();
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
    event_func_14715();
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
    event_func_14716();
    event_func_14717();
    event_func_14718();
    event_func_14719();
    event_func_10933();
    event_func_13819();
    event_func_14720();
    event_func_11728();
    event_func_12077();
    event_func_2817();
    event_func_2818();
    event_func_14721();
    event_func_14722();
    event_func_11591();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_14723();
    event_func_11300();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_68_init()
{
    index = 67;
    width = 6144;
    height = 2496;
    virtual_width = 6144;
    virtual_height = 2496;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_68_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfdpushplatform_3679_instances, &fdplatform_3682_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &levelfdpushplatform_3679_instances, &fdplatform_3682_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_758_instances, &enemyslug_1306_instances, &enemycoilhead_1906_instances, &enemyaxleturret_2326_instances, &enemybuoybuoy_2543_instances, &enemyelitemask_2636_instances, &bossrobosquid_2877_instances, &enemytankbot_2946_instances, &enemysunflora_3085_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_483_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece10_782_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &objecttransporter_3484_instances, &corkscrewdoor_3677_instances, &levelelectriccrusher_3680_instances, &lockedlabdoorbarrier_3681_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfdpushplatform_3679_instances, &levelelectriccrusher_3680_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_3617(116, 0), 0);
    add_background_object(create_levelparallaxpiece3_3618(120, 0), 0);
    add_background_object(create_levelparallaxpiece2_3619(120, 0), 0);
    add_background_object(create_levelparallaxpiece8_3620(56, 0), 0);
    add_background_object(create_levelparallaxpiece10_3621(0, 0), 0);
    add_background_object(create_fdlabback12_3622(4512, 2272), 2);
    add_background_object(create_fdlabback12_3622(4640, 2272), 2);
    add_background_object(create_fdlabback12_3622(4768, 2272), 2);
    add_background_object(create_fdlabback12_3622(3872, 2272), 2);
    add_background_object(create_fdlabback12_3622(4000, 2272), 2);
    add_background_object(create_fdlabback12_3622(4128, 2272), 2);
    add_background_object(create_fdlabback12_3622(4256, 2272), 2);
    add_background_object(create_fdlabback12_3622(4384, 2272), 2);
    add_background_object(create_fdlabback6_3623(2624, 1824), 2);
    add_background_object(create_fdlabback6_3623(2496, 1824), 2);
    add_background_object(create_fdlabback6_3623(1568, 1568), 2);
    add_background_object(create_fdlabback1_3624(3936, 1888), 2);
    add_background_object(create_fdlabback5_3625(1928, 896), 2);
    add_background_object(create_fdlabback2_3626(1896, 1024), 2);
    add_background_object(create_fdlabback2_3626(1896, 960), 2);
    add_background_object(create_fdlabback2_3626(1896, 896), 2);
    add_background_object(create_fdlabback6_3623(2848, 1344), 2);
    add_background_object(create_fdlabback1_3624(2848, 1248), 2);
    add_background_object(create_fdlabback1_3624(3376, 1120), 2);
    add_background_object(create_fdlabback6_3623(3680, 736), 2);
    add_background_object(create_fdlabback1_3624(4000, 1184), 2);
    add_background_object(create_fdlabback5_3625(128, 512), 2);
    add_background_object(create_fdlabback5_3625(352, 512), 2);
    add_background_object(create_fdlabback1_3624(0, 544), 2);
    add_background_object(create_fdlabback1_3624(224, 544), 2);
    add_background_object(create_fdlabback3_3627(0, 512), 2);
    add_background_object(create_fdlabback3_3627(64, 512), 2);
    add_background_object(create_fdlabback3_3627(224, 512), 2);
    add_background_object(create_fdlabback3_3627(288, 512), 2);
    add_background_object(create_fdlabback1_3624(448, 544), 2);
    add_background_object(create_fdlabback3_3627(448, 512), 2);
    add_background_object(create_fdlabback3_3627(512, 512), 2);
    add_background_object(create_fdlabback5_3625(576, 512), 2);
    add_background_object(create_fdlabback1_3624(672, 544), 2);
    add_background_object(create_fdlabback3_3627(672, 512), 2);
    add_background_object(create_fdlabback3_3627(736, 512), 2);
    add_background_object(create_fdlabback1_3624(896, 416), 2);
    add_background_object(create_fdlabback1_3624(1024, 416), 2);
    add_background_object(create_fdlabback2_3626(800, 384), 2);
    add_background_object(create_fdlabback2_3626(800, 448), 2);
    add_background_object(create_fdlabback2_3626(800, 512), 2);
    add_background_object(create_fdlabback2_3626(800, 576), 2);
    add_background_object(create_fdlabback2_3626(800, 640), 2);
    add_background_object(create_fdlabback2_3626(768, 448), 2);
    add_background_object(create_fdlabback3_3627(896, 384), 2);
    add_background_object(create_fdlabback3_3627(960, 384), 2);
    add_background_object(create_fdlabback3_3627(1024, 384), 2);
    add_background_object(create_fdlabback3_3627(1088, 384), 2);
    add_background_object(create_fdlabback2_3626(864, 384), 2);
    add_background_object(create_fdlabback2_3626(864, 448), 2);
    add_background_object(create_fdlabback2_3626(864, 512), 2);
    add_background_object(create_fdlabback2_3626(864, 576), 2);
    add_background_object(create_fdlabback2_3626(1152, 384), 2);
    add_background_object(create_fdlabback2_3626(1152, 448), 2);
    add_background_object(create_fdlabback2_3626(1152, 512), 2);
    add_background_object(create_fdlabback2_3626(1152, 576), 2);
    add_background_object(create_fdlabback2_3626(1216, 384), 2);
    add_background_object(create_fdlabback2_3626(1216, 448), 2);
    add_background_object(create_fdlabback2_3626(1216, 512), 2);
    add_background_object(create_fdlabback2_3626(1216, 576), 2);
    add_background_object(create_fdlabback2_3626(1216, 640), 2);
    add_background_object(create_fdlabback1_3624(1248, 544), 2);
    add_background_object(create_fdlabback2_3626(1248, 448), 2);
    add_background_object(create_fdlabback3_3627(1248, 512), 2);
    add_background_object(create_fdlabback3_3627(1312, 512), 2);
    add_background_object(create_fdlabback5_3625(1376, 512), 2);
    add_background_object(create_fdlabback1_3624(1472, 544), 2);
    add_background_object(create_fdlabback3_3627(1472, 512), 2);
    add_background_object(create_fdlabback3_3627(1536, 512), 2);
    add_background_object(create_fdlabback5_3625(1600, 512), 2);
    add_background_object(create_fdlabback1_3624(1696, 544), 2);
    add_background_object(create_fdlabback3_3627(1696, 512), 2);
    add_background_object(create_fdlabback3_3627(1760, 512), 2);
    add_background_object(create_fdlabback3_3627(1696, 704), 2);
    add_background_object(create_fdlabback3_3627(1760, 704), 2);
    add_background_object(create_fdlabback2_3626(1696, 736), 2);
    add_background_object(create_fdlabback2_3626(1792, 736), 2);
    add_background_object(create_fdlabback3_3627(1696, 800), 2);
    add_background_object(create_fdlabback3_3627(1760, 800), 2);
    add_background_object(create_fdlabback3_3627(1728, 736), 2);
    add_background_object(create_fdlabback3_3627(1728, 768), 2);
    add_background_object(create_fdlabback1_3624(1856, 544), 2);
    add_background_object(create_fdlabback2_3626(1824, 640), 2);
    add_background_object(create_fdlabback2_3626(1824, 576), 2);
    add_background_object(create_fdlabback2_3626(1824, 512), 2);
    add_background_object(create_fdlabback2_3626(1984, 640), 2);
    add_background_object(create_fdlabback2_3626(1984, 576), 2);
    add_background_object(create_fdlabback2_3626(1984, 512), 2);
    add_background_object(create_fdlabback3_3627(1696, 480), 2);
    add_background_object(create_fdlabback3_3627(1760, 480), 2);
    add_background_object(create_fdlabback3_3627(1696, 448), 2);
    add_background_object(create_fdlabback3_3627(1760, 448), 2);
    add_background_object(create_fdlabback3_3627(1696, 416), 2);
    add_background_object(create_fdlabback3_3627(1760, 416), 2);
    add_background_object(create_fdlabback3_3627(1760, 384), 2);
    add_background_object(create_fdlabback3_3627(1696, 384), 2);
    add_background_object(create_fdlabback1_3624(1696, 224), 2);
    add_background_object(create_fdlabback1_3624(1824, 224), 2);
    add_background_object(create_fdlabback1_3624(1952, 224), 2);
    add_background_object(create_fdlabback3_3627(2016, 480), 2);
    add_background_object(create_fdlabback3_3627(2016, 448), 2);
    add_background_object(create_fdlabback3_3627(2016, 416), 2);
    add_background_object(create_fdlabback3_3627(2016, 384), 2);
    add_background_object(create_fdlabback3_3627(2016, 512), 2);
    add_background_object(create_fdlabback1_3624(2016, 544), 2);
    add_background_object(create_fdlabback3_3627(1696, 1152), 2);
    add_background_object(create_fdlabback3_3627(1760, 1152), 2);
    add_background_object(create_fdlabback3_3627(1664, 1184), 2);
    add_background_object(create_fdlabback3_3627(1728, 1184), 2);
    add_background_object(create_fdlabback1_3624(1920, 1376), 2);
    add_background_object(create_fdlabback1_3624(2048, 1376), 2);
    add_background_object(create_fdlabback2_3626(1888, 1472), 2);
    add_background_object(create_fdlabback2_3626(1888, 1408), 2);
    add_background_object(create_fdlabback3_3627(1792, 1184), 2);
    add_background_object(create_fdlabback1_3624(1696, 1376), 2);
    add_background_object(create_fdlabback2_3626(1824, 1344), 2);
    add_background_object(create_fdlabback1_3624(1696, 1216), 2);
    add_background_object(create_fdlabback2_3626(256, 448), 2);
    add_background_object(create_fdlabback2_3626(352, 448), 2);
    add_background_object(create_fdlabback3_3627(288, 416), 2);
    add_background_object(create_fdlabback3_3627(288, 320), 2);
    add_background_object(create_fdlabback3_3627(288, 224), 2);
    add_background_object(create_fdlabback1_3624(2464, 1504), 2);
    add_background_object(create_fdlabback1_3624(2592, 1504), 2);
    add_background_object(create_fdlabback1_3624(2720, 1504), 2);
    add_background_object(create_fdlabback1_3624(2848, 1504), 2);
    add_background_object(create_fdlabback3_3627(2656, 1664), 2);
    add_background_object(create_fdlabback3_3627(2720, 1664), 2);
    add_background_object(create_fdlabback2_3626(2304, 1472), 2);
    add_background_object(create_fdlabback2_3626(2304, 1408), 2);
    add_background_object(create_fdlabback2_3626(2304, 1344), 2);
    add_background_object(create_fdlabback2_3626(2304, 1280), 2);
    add_background_object(create_fdlabback5_3625(2336, 1472), 2);
    add_background_object(create_fdlabback2_3626(2432, 1600), 2);
    add_background_object(create_fdlabback2_3626(2432, 1536), 2);
    add_background_object(create_fdlabback2_3626(2432, 1472), 2);
    add_background_object(create_fdlabback2_3626(2432, 1408), 2);
    add_background_object(create_fdlabback2_3626(2432, 1344), 2);
    add_background_object(create_fdlabback2_3626(2432, 1280), 2);
    add_background_object(create_fdlabback5_3625(2336, 1280), 2);
    add_background_object(create_fdlabback6_3623(2592, 1344), 2);
    add_background_object(create_fdlabback6_3623(2720, 1344), 2);
    add_background_object(create_fdlabback1_3624(2656, 1696), 2);
    add_background_object(create_fdlabback1_3624(2528, 1696), 2);
    add_background_object(create_fdlabback3_3627(2656, 1856), 2);
    add_background_object(create_fdlabback3_3627(2592, 1856), 2);
    add_background_object(create_fdlabback1_3624(2496, 2016), 2);
    add_background_object(create_fdlabback2_3626(2464, 1984), 2);
    add_background_object(create_fdlabback5_3625(2784, 1984), 2);
    add_background_object(create_fdlabback2_3626(2880, 2112), 2);
    add_background_object(create_fdlabback2_3626(2880, 2048), 2);
    add_background_object(create_fdlabback2_3626(2880, 1984), 2);
    add_background_object(create_fdlabback2_3626(2752, 2112), 2);
    add_background_object(create_fdlabback2_3626(2752, 2048), 2);
    add_background_object(create_fdlabback2_3626(2752, 1984), 2);
    add_background_object(create_fdlabback3_3627(3168, 2112), 2);
    add_background_object(create_fdlabback3_3627(3104, 2112), 2);
    add_background_object(create_fdlabback1_3624(3104, 1952), 2);
    add_background_object(create_fdlabback1_3624(3232, 1952), 2);
    add_background_object(create_fdlabback3_3627(3232, 1920), 2);
    add_background_object(create_fdlabback2_3626(3776, 1984), 2);
    add_background_object(create_fdlabback2_3626(3776, 1920), 2);
    add_background_object(create_fdlabback2_3626(3776, 1856), 2);
    add_background_object(create_fdlabback2_3626(3776, 1792), 2);
    add_background_object(create_fdlabback2_3626(3776, 1728), 2);
    add_background_object(create_fdlabback2_3626(3776, 1664), 2);
    add_background_object(create_fdlabback2_3626(3776, 1600), 2);
    add_background_object(create_fdlabback2_3626(3776, 1536), 2);
    add_background_object(create_fdlabback1_3624(3808, 1888), 2);
    add_background_object(create_fdlabback5_3625(3680, 1856), 2);
    add_background_object(create_fdlabback5_3625(3680, 1664), 2);
    add_background_object(create_fdlabback2_3626(3648, 1984), 2);
    add_background_object(create_fdlabback1_3624(3520, 1888), 2);
    add_background_object(create_fdlabback2_3626(3488, 1984), 2);
    add_background_object(create_fdlabback5_3625(3680, 1472), 2);
    add_background_object(create_fdlabback2_3626(3776, 1472), 2);
    add_background_object(create_fdlabback2_3626(3488, 1472), 2);
    add_background_object(create_fdlabback2_3626(3648, 1472), 2);
    add_background_object(create_fdlabback2_3626(3776, 1408), 2);
    add_background_object(create_fdlabback2_3626(3776, 1344), 2);
    add_background_object(create_fdlabback5_3625(3680, 1280), 2);
    add_background_object(create_fdlabback2_3626(3776, 1280), 2);
    add_background_object(create_fdlabback2_3626(3648, 1280), 2);
    add_background_object(create_fdlabback2_3626(3648, 1408), 2);
    add_background_object(create_fdlabback2_3626(3648, 1344), 2);
    add_background_object(create_fdlabback2_3626(3488, 1408), 2);
    add_background_object(create_fdlabback2_3626(3488, 1344), 2);
    add_background_object(create_fdlabback2_3626(3488, 1280), 2);
    add_background_object(create_fdlabback2_3626(3488, 1216), 2);
    add_background_object(create_fdlabback2_3626(3776, 1216), 2);
    add_background_object(create_fdlabback2_3626(3776, 1152), 2);
    add_background_object(create_fdlabback5_3625(3680, 1088), 2);
    add_background_object(create_fdlabback2_3626(3776, 1088), 2);
    add_background_object(create_fdlabback2_3626(3648, 1088), 2);
    add_background_object(create_fdlabback2_3626(3648, 1216), 2);
    add_background_object(create_fdlabback2_3626(3648, 1152), 2);
    add_background_object(create_fdlabback1_3624(3808, 1568), 2);
    add_background_object(create_fdlabback1_3624(3936, 1568), 2);
    add_background_object(create_fdlabback1_3624(4064, 1568), 2);
    add_background_object(create_fdlabback1_3624(4192, 1568), 2);
    add_background_object(create_fdlabback6_3623(4192, 1408), 2);
    add_background_object(create_fdlabback6_3623(4064, 1408), 2);
    add_background_object(create_fdlabback6_3623(3936, 1408), 2);
    add_background_object(create_fdlabback6_3623(3808, 1408), 2);
    add_background_object(create_fdlabback3_3627(4128, 1728), 2);
    add_background_object(create_fdlabback3_3627(4192, 1728), 2);
    add_background_object(create_fdlabback1_3624(4128, 1824), 2);
    add_background_object(create_fdlabback1_3624(4256, 1824), 2);
    add_background_object(create_fdlabback1_3624(4384, 1824), 2);
    add_background_object(create_fdlabback3_3627(4128, 1792), 2);
    add_background_object(create_fdlabback3_3627(4192, 1792), 2);
    add_background_object(create_fdlabback3_3627(4256, 1792), 2);
    add_background_object(create_fdlabback3_3627(4320, 1792), 2);
    add_background_object(create_fdlabback3_3627(4384, 1792), 2);
    add_background_object(create_fdlabback3_3627(4448, 1792), 2);
    add_background_object(create_fdlabback3_3627(4192, 1760), 2);
    add_background_object(create_fdlabback3_3627(4128, 1760), 2);
    add_background_object(create_fdlabback1_3624(4512, 1824), 2);
    add_background_object(create_fdlabback3_3627(4512, 1792), 2);
    add_background_object(create_fdlabback3_3627(4576, 1792), 2);
    add_background_object(create_fdlabback3_3627(4640, 1792), 2);
    add_background_object(create_fdlabback1_3624(4640, 1824), 2);
    add_background_object(create_fdlabback3_3627(4704, 1792), 2);
    add_background_object(create_fdlabback1_3624(4768, 1824), 2);
    add_background_object(create_fdlabback3_3627(4832, 1792), 2);
    add_background_object(create_fdlabback1_3624(4896, 1824), 2);
    add_background_object(create_fdlabback3_3627(4960, 1792), 2);
    add_background_object(create_fdlabback3_3627(4768, 1792), 2);
    add_background_object(create_fdlabback3_3627(4896, 1792), 2);
    add_background_object(create_fdlabback3_3627(5024, 1792), 2);
    add_background_object(create_fdlabback1_3624(5024, 1824), 2);
    add_background_object(create_fdlabback2_3626(3776, 1024), 2);
    add_background_object(create_fdlabback2_3626(3776, 960), 2);
    add_background_object(create_fdlabback5_3625(3680, 896), 2);
    add_background_object(create_fdlabback2_3626(3776, 896), 2);
    add_background_object(create_fdlabback2_3626(3648, 896), 2);
    add_background_object(create_fdlabback2_3626(3648, 1024), 2);
    add_background_object(create_fdlabback2_3626(3648, 960), 2);
    add_background_object(create_fdlabback1_3624(4128, 1184), 2);
    add_background_object(create_fdlabback1_3624(4256, 1184), 2);
    add_background_object(create_fdlabback1_3624(4384, 1184), 2);
    add_background_object(create_fdlabback1_3624(4512, 1184), 2);
    add_background_object(create_fdlabback3_3627(4384, 1344), 2);
    add_background_object(create_fdlabback3_3627(4384, 1376), 2);
    add_background_object(create_fdlabback3_3627(4384, 1152), 2);
    add_background_object(create_fdlabback3_3627(4320, 1152), 2);
    add_background_object(create_fdlabback2_3626(3776, 832), 2);
    add_background_object(create_fdlabback2_3626(3648, 832), 2);
    add_background_object(create_fdlabback6_3623(4000, 1024), 2);
    add_background_object(create_fdlabback6_3623(4064, 864), 2);
    add_background_object(create_fdlabback3_3627(3808, 832), 2);
    add_background_object(create_fdlabback3_3627(3872, 832), 2);
    add_background_object(create_fdlabback3_3627(3936, 832), 2);
    add_background_object(create_fdlabback3_3627(4000, 832), 2);
    add_background_object(create_fdlabback3_3627(4064, 832), 2);
    add_background_object(create_fdlabback2_3626(4640, 1152), 2);
    add_background_object(create_fdlabback2_3626(4640, 1216), 2);
    add_background_object(create_fdlabback2_3626(4640, 1280), 2);
    add_background_object(create_fdlabback2_3626(4640, 1344), 2);
    add_background_object(create_fdlabback2_3626(4640, 1408), 2);
    add_background_object(create_fdlabback5_3625(3392, 1856), 2);
    add_background_object(create_fdlabback2_3626(3360, 1856), 2);
    add_background_object(create_fdlabback2_3626(3360, 1792), 2);
    add_background_object(create_fdlabback2_3626(3360, 1728), 2);
    add_background_object(create_fdlabback2_3626(3360, 1664), 2);
    add_background_object(create_fdlabback2_3626(3360, 1600), 2);
    add_background_object(create_fdlabback2_3626(3360, 1536), 2);
    add_background_object(create_fdlabback2_3626(3360, 1472), 2);
    add_background_object(create_fdlabback2_3626(3360, 1408), 2);
    add_background_object(create_fdlabback2_3626(3360, 1344), 2);
    add_background_object(create_fdlabback2_3626(3360, 1280), 2);
    add_background_object(create_fdlabback2_3626(3360, 1216), 2);
    add_background_object(create_fdlabback5_3625(3392, 1664), 2);
    add_background_object(create_fdlabback5_3625(3392, 1472), 2);
    add_background_object(create_fdlabback5_3625(3392, 1280), 2);
    add_background_object(create_fdlabback2_3626(3488, 1152), 2);
    add_background_object(create_fdlabback2_3626(3360, 1152), 2);
    add_background_object(create_fdlabback1_3624(3616, 480), 2);
    add_background_object(create_fdlabback3_3627(3616, 640), 2);
    add_background_object(create_fdlabback3_3627(3584, 672), 2);
    add_background_object(create_fdlabback3_3627(3616, 704), 2);
    add_background_object(create_fdlabback3_3627(3584, 736), 2);
    add_background_object(create_fdlabback3_3627(3616, 768), 2);
    add_background_object(create_fdlabback3_3627(3584, 800), 2);
    add_background_object(create_fdlabback5_3625(4352, 960), 2);
    add_background_object(create_fdlabback2_3626(4320, 960), 2);
    add_background_object(create_fdlabback2_3626(4320, 1024), 2);
    add_background_object(create_fdlabback2_3626(4320, 1088), 2);
    add_background_object(create_fdlabback2_3626(4448, 960), 2);
    add_background_object(create_fdlabback2_3626(4448, 1024), 2);
    add_background_object(create_fdlabback2_3626(4448, 1088), 2);
    add_background_object(create_fdlabback5_3625(4480, 960), 2);
    add_background_object(create_fdlabback2_3626(4576, 960), 2);
    add_background_object(create_fdlabback2_3626(4576, 1024), 2);
    add_background_object(create_fdlabback2_3626(4576, 1088), 2);
    add_background_object(create_fdtesttube_3628(1656, 960), 2);
    add_background_object(create_fdtesttube_3628(1800, 960), 2);
    add_background_object(create_fdtesttube_3628(1944, 960), 2);
    add_background_object(create_fdlabback4_3629(1848, 256), 2);
    add_background_object(create_fdlabback4_3629(1952, 256), 2);
    add_background_object(create_fdlabback3_3627(3296, 1920), 2);
    add_background_object(create_fdlabback2_3626(3360, 1984), 2);
    add_background_object(create_fdlabback2_3626(3360, 1920), 2);
    add_background_object(create_fdlabback7_3630(3808, 864), 2);
    add_background_object(create_fdlabback8_3631(3808, 944), 2);
    add_background_object(create_fdlabback7_3630(3936, 944), 2);
    add_background_object(create_fdlabback9_3632(3936, 864), 2);
    add_background_object(create_fdlabback8_3631(1696, 1648), 2);
    add_background_object(create_fdlabback7_3630(1696, 1568), 2);
    add_background_object(create_fdlabback10_3633(2048, 1448), 2);
    add_background_object(create_fdlabback10_3633(3936, 1968), 2);
    add_background_object(create_fdlabback10_3633(224, 616), 2);
    add_background_object(create_fdlabback10_3633(296, 616), 2);
    add_background_object(create_fdlabback10_3633(448, 616), 2);
    add_background_object(create_fdlabback10_3633(520, 616), 2);
    add_background_object(create_fdlabback10_3633(72, 616), 2);
    add_background_object(create_fdlabback10_3633(1472, 616), 2);
    add_background_object(create_fdlabback10_3633(1320, 616), 2);
    add_background_object(create_fdlabback10_3633(1792, 296), 2);
    add_background_object(create_fdlabback11_3634(2656, 1576), 2);
    add_background_object(create_fdlabback9_3632(2464, 1344), 2);
    add_background_object(create_fdlabback7_3630(2464, 1424), 2);
    add_background_object(create_fdemptyelitesuit_3635(128, 624), 2);
    add_background_object(create_fdemptyelitesuit_3635(168, 624), 2);
    add_background_object(create_fdtesttube_3628(1056, 448), 2);
    add_background_object(create_fdtesttube_3628(928, 448), 2);
    add_background_object(create_fdlabback4_3629(4256, 1216), 2);
    add_background_object(create_fdlabback4_3629(4336, 1216), 2);
    add_background_object(create_fdlabback9_3632(5632, 640), 2);
    add_background_object(create_fdlabback1_3624(5248, 800), 2);
    add_background_object(create_fdlabback1_3624(5376, 800), 2);
    add_background_object(create_fdlabback1_3624(5504, 800), 2);
    add_background_object(create_fdlabback5_3625(5152, 704), 2);
    add_background_object(create_fdlabback5_3625(5760, 704), 2);
    add_background_object(create_fdlabback1_3624(5632, 800), 2);
    add_background_object(create_fdlabback9_3632(5504, 720), 2);
    add_background_object(create_fdlabback9_3632(5376, 720), 2);
    add_background_object(create_fdlabback9_3632(5248, 640), 2);
    add_background_object(create_fdlabback7_3630(5248, 720), 2);
    add_background_object(create_fdlabback8_3631(5504, 640), 2);
    add_background_object(create_fdlabback7_3630(5632, 720), 2);
    add_background_object(create_fdlabback7_3630(5376, 640), 2);
    add_background_object(create_fdtesttube_3628(5408, 832), 2);
    add_background_object(create_fdtesttube_3628(5536, 832), 2);
    add_background_object(create_fdlabback2_3626(5856, 704), 2);
    add_background_object(create_fdlabback2_3626(5856, 768), 2);
    add_background_object(create_fdlabback2_3626(5856, 832), 2);
    add_background_object(create_fdlabback3_3627(5920, 640), 2);
    add_background_object(create_fdlabback3_3627(5984, 640), 2);
    add_background_object(create_fdlabback3_3627(6048, 640), 2);
    add_background_object(create_fdlabback2_3626(5856, 576), 2);
    add_background_object(create_fdlabback2_3626(5856, 512), 2);
    add_background_object(create_fdlabback2_3626(5856, 448), 2);
    add_background_object(create_fdlabback5_3625(4832, 448), 2);
    add_background_object(create_fdlabback5_3625(4960, 448), 2);
    add_background_object(create_fdlabback2_3626(4928, 448), 2);
    add_background_object(create_fdlabback2_3626(4928, 512), 2);
    add_background_object(create_fdlabback2_3626(4928, 576), 2);
    add_background_object(create_fdlabback5_3625(5088, 448), 2);
    add_background_object(create_fdlabback2_3626(5056, 448), 2);
    add_background_object(create_fdlabback2_3626(5056, 512), 2);
    add_background_object(create_fdlabback2_3626(5056, 576), 2);
    add_background_object(create_fdlabback2_3626(5184, 448), 2);
    add_background_object(create_fdlabback2_3626(5184, 512), 2);
    add_background_object(create_fdlabback2_3626(5184, 576), 2);
    add_background_object(create_fdlabback1_3624(5344, 416), 2);
    add_background_object(create_fdlabback5_3625(5216, 448), 2);
    add_background_object(create_fdlabback2_3626(5312, 448), 2);
    add_background_object(create_fdlabback2_3626(5312, 512), 2);
    add_background_object(create_fdlabback1_3624(5472, 416), 2);
    add_background_object(create_fdlabback1_3624(5600, 416), 2);
    add_background_object(create_fdlabback2_3626(5728, 448), 2);
    add_background_object(create_fdlabback2_3626(5728, 512), 2);
    add_background_object(create_fdlabback5_3625(5760, 448), 2);
    add_background_object(create_fdlabback2_3626(5728, 576), 2);
    add_background_object(create_fdlabback2_3626(5696, 576), 2);
    add_background_object(create_fdlabback1_3624(4704, 480), 2);
    add_background_object(create_fdlabback1_3624(4704, 672), 2);
    add_background_object(create_fdlabback1_3624(4832, 672), 2);
    add_background_object(create_fdlabback1_3624(4960, 672), 2);
    add_background_object(create_fdlabback3_3627(4896, 832), 2);
    add_background_object(create_fdlabback3_3627(4832, 832), 2);
    add_background_object(create_fdlabback3_3627(4768, 832), 2);
    add_background_object(create_fdlabback3_3627(4896, 928), 2);
    add_background_object(create_fdlabback3_3627(4832, 928), 2);
    add_background_object(create_fdlabback3_3627(4768, 928), 2);
    add_background_object(create_fdlabback3_3627(4704, 928), 2);
    add_background_object(create_fdlabback3_3627(4640, 928), 2);
    add_background_object(create_fdlabback3_3627(4704, 448), 2);
    add_background_object(create_fdlabback1_3624(2944, 1248), 2);
    add_background_object(create_fdlabback2_3626(2912, 1344), 2);
    add_background_object(create_fdlabback2_3626(2912, 1280), 2);
    add_background_object(create_fdlabback2_3626(2912, 1216), 2);
    add_background_object(create_fdlabback1_3624(2720, 1248), 2);
    add_background_object(create_fdlabback1_3624(2592, 1248), 2);
    add_background_object(create_fdlabback1_3624(2464, 1248), 2);
    add_background_object(create_fdlabback2_3626(2024, 1024), 2);
    add_background_object(create_fdlabback2_3626(2024, 960), 2);
    add_background_object(create_fdlabback2_3626(2024, 896), 2);
    add_background_object(create_fdlabback3_3627(2784, 1216), 2);
    add_background_object(create_fdlabback3_3627(2848, 1216), 2);
    add_background_object(create_fdlabback3_3627(2656, 1216), 2);
    add_background_object(create_fdlabback3_3627(2720, 1216), 2);
    add_background_object(create_fdlabback3_3627(2592, 1216), 2);
    add_background_object(create_fdlabback11_3634(2784, 1320), 2);
    add_background_object(create_fdlabback10_3633(2944, 1320), 2);
    add_background_object(create_fdlabback5_3625(1472, 1536), 2);
    add_background_object(create_fdlabback2_3626(1312, 1664), 2);
    add_background_object(create_fdlabback2_3626(1312, 1600), 2);
    add_background_object(create_fdlabback2_3626(1312, 1536), 2);
    add_background_object(create_fdlabback1_3624(416, 1056), 2);
    add_background_object(create_fdlabback1_3624(544, 1056), 2);
    add_background_object(create_fdlabback1_3624(672, 1056), 2);
    add_background_object(create_fdlabback1_3624(800, 1056), 2);
    add_background_object(create_fdlabback6_3623(416, 896), 2);
    add_background_object(create_fdlabback6_3623(544, 896), 2);
    add_background_object(create_fdlabback3_3627(608, 1216), 2);
    add_background_object(create_fdlabback3_3627(672, 1216), 2);
    add_background_object(create_fdlabback3_3627(736, 1216), 2);
    add_background_object(create_fdlabback3_3627(800, 1216), 2);
    add_background_object(create_fdlabback2_3626(800, 1248), 2);
    add_background_object(create_fdlabback3_3627(800, 1312), 2);
    add_background_object(create_fdlabback3_3627(736, 1312), 2);
    add_background_object(create_fdlabback3_3627(864, 1312), 2);
    add_background_object(create_fdlabback3_3627(928, 1312), 2);
    add_background_object(create_fdlabback2_3626(896, 1344), 2);
    add_background_object(create_fdlabback2_3626(896, 1408), 2);
    add_background_object(create_fdlabback2_3626(896, 1472), 2);
    add_background_object(create_fdlabback3_3627(928, 1440), 2);
    add_background_object(create_fdlabback3_3627(992, 1440), 2);
    add_background_object(create_fdlabback3_3627(1056, 1440), 2);
    add_background_object(create_fdlabback2_3626(1056, 1472), 2);
    add_background_object(create_fdlabback2_3626(1056, 1536), 2);
    add_background_object(create_fdlabback2_3626(1056, 1600), 2);
    add_background_object(create_fdlabback3_3627(992, 1600), 2);
    add_background_object(create_fdlabback3_3627(1088, 1600), 2);
    add_background_object(create_fdlabback2_3626(1568, 1664), 2);
    add_background_object(create_fdlabback2_3626(1568, 1600), 2);
    add_background_object(create_fdlabback2_3626(1568, 1536), 2);
    add_background_object(create_fdtesttube_3628(4288, 2304), 2);
    add_background_object(create_fdemptyelitesuit_3635(4360, 2352), 2);
    add_background_object(create_fdemptyelitesuit_3635(4400, 2352), 2);
    add_background_object(create_fdemptyelitesuit_3635(4440, 2352), 2);
    add_background_object(create_fdtesttube_3628(4544, 2304), 2);
    add_background_object(create_fdemptyelitesuit_3635(4480, 2352), 2);
    add_background_object(create_fdlabback1_3624(704, 800), 2);
    add_background_object(create_fdlabback2_3626(672, 896), 2);
    add_background_object(create_fdlabback1_3624(832, 800), 2);
    add_background_object(create_fdlabback1_3624(960, 800), 2);
    add_background_object(create_fdlabback1_3624(1088, 800), 2);
    add_background_object(create_fdlabback2_3626(1344, 896), 2);
    add_background_object(create_fdlabback1_3624(1216, 800), 2);
    add_background_object(create_fdlabback5_3625(1496, 896), 2);
    add_background_object(create_fdlabback2_3626(1464, 1024), 2);
    add_background_object(create_fdlabback2_3626(1464, 960), 2);
    add_background_object(create_fdlabback2_3626(1464, 896), 2);
    add_background_object(create_fdlabback2_3626(1592, 1024), 2);
    add_background_object(create_fdlabback2_3626(1592, 960), 2);
    add_background_object(create_fdlabback2_3626(1592, 896), 2);
    add_background_object(create_fdlabback1_3624(3744, 480), 2);
    add_background_object(create_fdtesttube_3628(3808, 512), 2);
    add_background_object(create_fdlabback5_3625(2448, 896), 2);
    add_background_object(create_fdlabback2_3626(2416, 896), 2);
    add_background_object(create_fdlabback2_3626(2416, 960), 2);
    add_background_object(create_fdlabback2_3626(2416, 1024), 2);
    add_background_object(create_fdlabback2_3626(2416, 1088), 2);
    add_background_object(create_fdlabback2_3626(2416, 1152), 2);
    add_background_object(create_fdlabback2_3626(2544, 896), 2);
    add_background_object(create_fdlabback2_3626(2544, 960), 2);
    add_background_object(create_fdlabback2_3626(2544, 1024), 2);
    add_background_object(create_fdlabback2_3626(2544, 1088), 2);
    add_background_object(create_fdlabback2_3626(2544, 1152), 2);
    add_background_object(create_fdlabback1_3624(2848, 896), 2);
    add_background_object(create_fdlabback1_3624(2720, 896), 2);
    add_background_object(create_fdlabback2_3626(2688, 992), 2);
    add_background_object(create_fdlabback2_3626(2688, 928), 2);
    add_background_object(create_fdlabback2_3626(2688, 864), 2);
    add_background_object(create_fdlabback11_3634(2784, 976), 2);
    add_background_object(create_fdlabback10_3633(2720, 976), 2);
    add_background_object(create_fdlabback2_3626(2416, 1216), 2);
    add_background_object(create_fdlabback1_3624(2160, 1056), 2);
    add_background_object(create_fdlabback1_3624(2288, 1056), 2);
    add_background_object(create_fdlabback2_3626(2128, 896), 2);
    add_background_object(create_fdlabback2_3626(2128, 960), 2);
    add_background_object(create_fdlabback2_3626(2128, 1024), 2);
    add_background_object(create_fdlabback2_3626(2128, 1088), 2);
    add_background_object(create_fdlabback2_3626(2128, 1152), 2);
    add_background_object(create_fdlabback6_3623(2160, 896), 2);
    add_background_object(create_fdlabback6_3623(2288, 896), 2);
    add_background_object(create_fdlabback1_3624(1824, 1376), 2);
    add_background_object(create_fdlabback6_3623(1824, 1568), 2);
    add_background_object(create_fdlabback3_3627(1440, 1152), 2);
    add_background_object(create_fdlabback3_3627(1472, 1184), 2);
    add_background_object(create_fdlabback5_3625(1344, 1536), 2);
    add_background_object(create_fdlabback2_3626(1440, 1664), 2);
    add_background_object(create_fdlabback2_3626(1440, 1600), 2);
    add_background_object(create_fdlabback2_3626(1440, 1536), 2);
    add_background_object(create_fdlabback3_3627(1152, 1600), 2);
    add_background_object(create_fdlabback3_3627(1696, 1536), 2);
    add_background_object(create_fdlabback3_3627(1760, 1536), 2);
    add_background_object(create_fdlabback3_3627(1824, 1536), 2);
    add_background_object(create_fdtesttube_3628(1512, 960), 2);
    add_background_object(create_fdlabback5_3625(528, 128), 2);
    add_background_object(create_fdlabback2_3626(496, 128), 2);
    add_background_object(create_fdlabback2_3626(496, 192), 2);
    add_background_object(create_fdlabback2_3626(496, 256), 2);
    add_background_object(create_fdlabback2_3626(624, 128), 2);
    add_background_object(create_fdlabback2_3626(624, 192), 2);
    add_background_object(create_fdlabback2_3626(624, 256), 2);
    add_background_object(create_fdlabback3_3627(1632, 1152), 2);
    add_background_object(create_fdlabback3_3627(1600, 1184), 2);
    add_background_object(create_fdlabback3_3627(1568, 1152), 2);
    add_background_object(create_fdlabback3_3627(1536, 1184), 2);
    add_background_object(create_fdlabback3_3627(1504, 1152), 2);
    add_background_object(create_fdlabback3_3627(1408, 1184), 2);
    add_background_object(create_fdlabback1_3624(2624, 2016), 2);
    add_background_object(create_fdlabback3_3627(2560, 1984), 2);
    add_background_object(create_fdlabback3_3627(2624, 1984), 2);
    add_background_object(create_fdlabback3_3627(2688, 1984), 2);
    add_background_object(create_fdlabback3_3627(2496, 1984), 2);
    add_background_object(create_fdlabback2_3626(2464, 2048), 2);
    add_background_object(create_fdlabback2_3626(2464, 2112), 2);
    add_background_object(create_fdlabback1_3624(2336, 2016), 2);
    add_background_object(create_fdlabback1_3624(2208, 2016), 2);
    add_background_object(create_fdlabback1_3624(2080, 2016), 2);
    add_background_object(create_fdemptyelitesuit_3635(2208, 2096), 2);
    add_background_object(create_fdemptyelitesuit_3635(2248, 2096), 2);
    add_background_object(create_fdemptyelitesuit_3635(2288, 2096), 2);
    add_background_object(create_fdemptyelitesuit_3635(2088, 2096), 2);
    add_background_object(create_fdlabback2_3626(3232, 2240), 2);
    add_background_object(create_fdlabback2_3626(3232, 2176), 2);
    add_background_object(create_fdlabback2_3626(3392, 2176), 2);
    add_background_object(create_fdlabback2_3626(3392, 2240), 2);
    add_background_object(create_fdlabback14_3636(3872, 2240), 2);
    add_background_object(create_fdlabback14_3636(3936, 2240), 2);
    add_background_object(create_fdlabback14_3636(4000, 2240), 2);
    add_background_object(create_fdlabback13_3637(5024, 2304), 2);
    add_background_object(create_fdlabback13_3637(5024, 2368), 2);
    add_background_object(create_fdlabback13_3637(5152, 2304), 2);
    add_background_object(create_fdlabback13_3637(5152, 2368), 2);
    add_background_object(create_fdlabback13_3637(5280, 2304), 2);
    add_background_object(create_fdlabback13_3637(5280, 2368), 2);
    add_background_object(create_fdlabback13_3637(5408, 2304), 2);
    add_background_object(create_fdlabback13_3637(5408, 2368), 2);
    add_background_object(create_fdlabback4_3629(5008, 512), 2);
    add_background_object(create_fdlabback4_3629(4880, 512), 2);
    add_background_object(create_fdlabback4_3629(5224, 512), 2);
    add_background_object(create_fdlabback4_3629(5792, 512), 2);
    add_background_object(create_fdlabback4_3629(5912, 768), 2);
    add_background_object(create_fdlabback4_3629(5984, 768), 2);
    add_background_object(create_fdlabback4_3629(2704, 2048), 2);
    add_background_object(create_fdlabback4_3629(2632, 2048), 2);
    add_background_object(create_fdlabback4_3629(2568, 2048), 2);
    add_background_object(create_fdlabback13_3637(5536, 2304), 2);
    add_background_object(create_fdlabback13_3637(5536, 2368), 2);
    add_background_object(create_fdlabback13_3637(5536, 2176), 2);
    add_background_object(create_fdlabback13_3637(5024, 2176), 2);
    add_background_object(create_fdlabback13_3637(5152, 2176), 2);
    add_background_object(create_fdlabback13_3637(5280, 2176), 2);
    add_background_object(create_fdlabback13_3637(5408, 2176), 2);
    add_background_object(create_fdlabback13_3637(6016, 1312), 2);
    add_background_object(create_fdlabback13_3637(6016, 1248), 2);
    add_background_object(create_fdlabback12_3622(6048, 1216), 2);
    add_background_object(create_fdlabback13_3637(5632, 1792), 2);
    add_background_object(create_fdlabback13_3637(5632, 1728), 2);
    add_background_object(create_fdlabback13_3637(5632, 1664), 2);
    add_background_object(create_fdlabback15_3638(5536, 1664), 2);
    add_background_object(create_fdlabback14_3636(5664, 1632), 2);
    add_background_object(create_fdlabback14_3636(5728, 1632), 2);
    add_background_object(create_fdlabback14_3636(5792, 1632), 2);
    add_background_object(create_fdlabback14_3636(5664, 1856), 2);
    add_background_object(create_fdlabback14_3636(5728, 1856), 2);
    add_background_object(create_fdlabback14_3636(5792, 1856), 2);
    add_background_object(create_fdlabback13_3637(5856, 1952), 2);
    add_background_object(create_fdlabback13_3637(5856, 1888), 2);
    add_background_object(create_fdlabback13_3637(5856, 1824), 2);
    add_background_object(create_fdlabback13_3637(5856, 2144), 2);
    add_background_object(create_fdlabback13_3637(5856, 2080), 2);
    add_background_object(create_fdlabback13_3637(5856, 2016), 2);
    add_background_object(create_fdlabback13_3637(5856, 2208), 2);
    add_background_object(create_fdlabback15_3638(5888, 2080), 2);
    add_background_object(create_fdlabback15_3638(5888, 1856), 2);
    add_background_object(create_fdlabback14_3636(5888, 2048), 2);
    add_background_object(create_fdlabback14_3636(5952, 2048), 2);
    add_background_object(create_fdlabback14_3636(5888, 1824), 2);
    add_background_object(create_fdlabback14_3636(5952, 1824), 2);
    add_background_object(create_fdlabback13_3637(5856, 1568), 2);
    add_background_object(create_fdlabback13_3637(5856, 1504), 2);
    add_background_object(create_fdlabback13_3637(5856, 1440), 2);
    add_background_object(create_fdlabback13_3637(5856, 1376), 2);
    add_background_object(create_fdlabback15_3638(5888, 1440), 2);
    add_object(create_playershieldgiver_3639(3904, 2391), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(6144, 85), 2);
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
    add_object(create_objectsiren_3462(-329, 2231), 2);
    add_object(create_playershieldgiver_3639(4736, 607), 2);
    add_object(create_labdoorback_3640(1928, 1472), 2);
    add_object(create_levelelectriccrushermask_3641(3936, 1600), 2);
    add_object(create_levelelectriccrushermask_3641(4064, 1600), 2);
    add_object(create_levelelectriccrushermask_3641(4192, 1568), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3642(3744, 1440), 2);
    add_object(create_levelelectriccrushermask_3641(4384, 1856), 2);
    add_object(create_levelelectriccrushermask_3641(4512, 1856), 2);
    add_object(create_levelelectriccrushermask_3641(4640, 1856), 2);
    add_object(create_levelelectriccrushermask_3641(4768, 1856), 2);
    add_object(create_levelelectriccrushermask_3641(4768, 1536), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3642(5024, 1888), 2);
    add_object(create_effecttubeshade_3643(1688, 1032), 2);
    add_object(create_effecttubeshade_3643(1832, 1032), 2);
    add_object(create_effecttubeshade_3643(1976, 1032), 2);
    add_object(create_fdconsole1_3644(3808, 960), 2);
    add_object(create_fdconsole2_3645(3816, 880), 2);
    add_object(create_fdconsole2_3645(3944, 960), 2);
    add_object(create_fdconsole2_3645(1704, 1584), 2);
    add_object(create_fdconsole1_3644(1696, 1664), 2);
    add_object(create_fdconsole2_3645(2048, 1464), 2);
    add_object(create_fdconsole2_3645(3936, 1984), 2);
    add_object(create_fdconsole2_3645(224, 632), 2);
    add_object(create_fdconsole2_3645(296, 632), 2);
    add_object(create_fdconsole2_3645(448, 632), 2);
    add_object(create_fdconsole2_3645(520, 632), 2);
    add_object(create_fdconsole2_3645(72, 632), 2);
    add_object(create_fdconsole2_3645(1472, 632), 2);
    add_object(create_fdconsole2_3645(1320, 632), 2);
    add_object(create_fdconsole2_3645(1792, 312), 2);
    add_object(create_fdconsole1_3644(2656, 1592), 2);
    add_object(create_fdconsole2_3645(2472, 1440), 2);
    add_object(create_effecttubeshade_3643(1088, 520), 2);
    add_object(create_effecttubeshade_3643(960, 520), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3642(4896, 1280), 2);
    add_object(create_fdconsole1_3644(5504, 656), 2);
    add_object(create_fdconsole2_3645(5384, 656), 2);
    add_object(create_fdconsole2_3645(5640, 736), 2);
    add_object(create_fdconsole2_3645(5256, 736), 2);
    add_object(create_effecttubeshade_3643(5440, 904), 2);
    add_object(create_effecttubeshade_3643(5568, 904), 2);
    add_object(create_fdconsole2_3645(2944, 1336), 2);
    add_object(create_fdconsole1_3644(2784, 1336), 2);
    add_object(create_lockedlabdoorback_3646(3880, 1984), 2);
    add_object(create_lockeddoorterminal_2731(3728, 2048), 2);
    add_object(create_labdoorback_3640(3112, 1344), 2);
    add_object(create_labdoorfront_3647(3112, 1344), 2);
    add_object(create_effecttubeshade_3643(4320, 2376), 2);
    add_object(create_effecttubeshade_3643(4576, 2376), 2);
    add_object(create_labdoorback_3640(2152, 1472), 2);
    add_object(create_effecttubeshade_3643(3840, 584), 2);
    add_object(create_fdconsole1_3644(2784, 992), 2);
    add_object(create_fdconsole2_3645(2720, 992), 2);
    add_object(create_lockedlabdoorback_3646(1256, 1664), 2);
    add_object(create_lockeddoorterminal_2731(1392, 1728), 2);
    add_object(create_lockedlabdoorback_3646(2408, 2112), 2);
    add_object(create_lockeddoorterminal_2731(2528, 2176), 2);
    add_object(create_labdoorback_3640(1640, 1664), 2);
    add_object(create_effecttubeshade_3643(1544, 1032), 2);
    add_object(create_labdoorback_3640(4152, 2368), 2);
    add_object(create_labdoorback_3640(4168, 1280), 2);
    add_object(create_labdoorback_3640(4936, 2368), 2);
    add_object(create_levelelectriccrushermask_3641(5728, 2088), 2);
    add_object(create_levelelectriccrushermask_3641(5728, 1568), 2);
    add_object(create_labdoorback_3640(6088, 1312), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plplant3_3047(2800, 2104), 3);
    add_background_object(create_plplant3_3047(1728, 1016), 3);
    add_background_object(create_plplant3_3047(5328, 888), 3);
    add_background_object(create_plplant3_3047(5616, 888), 3);
    add_background_object(create_plplant3_3047(5440, 504), 3);
    add_background_object(create_plplant3_3047(5104, 568), 3);
    add_background_object(create_fdlabwall1_3648(5248, 2432), 3);
    add_background_object(create_fdlabwall2_3649(3840, 2432), 3);
    add_background_object(create_fdlabwall1_3648(3968, 2432), 3);
    add_background_object(create_fdlabwall2_3649(4096, 2432), 3);
    add_background_object(create_fdlabwall1_3648(4224, 2432), 3);
    add_background_object(create_fdlabwall2_3649(4352, 2432), 3);
    add_background_object(create_fdlabwall1_3648(4480, 2432), 3);
    add_background_object(create_fdlabwall2_3649(4608, 2432), 3);
    add_background_object(create_fdlabwall1_3648(4736, 2432), 3);
    add_background_object(create_fdlabwall2_3649(4864, 2432), 3);
    add_background_object(create_fdlabwall1_3648(4992, 2432), 3);
    add_background_object(create_fdlabwall2_3649(5120, 2432), 3);
    add_background_object(create_fdlabwall2_3649(5376, 2432), 3);
    add_background_object(create_fdlabwall1_3648(5504, 2432), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 1952), 3);
    add_background_object(create_fdventpipe_3651(1240, 1504), 3);
    add_background_object(create_fdventpipe_3651(1240, 1552), 3);
    add_background_object(create_fdlabfloor11_3652(2384, 1232), 3);
    add_background_object(create_fdlabfloor6_3653(2304, 992), 3);
    add_background_object(create_fdlabfloor6_3653(2240, 992), 3);
    add_background_object(create_fdlabfloor11_3652(2848, 1056), 3);
    add_background_object(create_fdlabfloor6_3653(2848, 1088), 3);
    add_background_object(create_fdlabwall1_3648(2432, 1088), 3);
    add_background_object(create_fdventpipe_3651(1624, 1504), 3);
    add_background_object(create_fdventpipe_3651(1624, 1552), 3);
    add_background_object(create_fdlabfloor1_3654(512, 1216), 3);
    add_background_object(create_fdlabwall5_3655(5632, 928), 3);
    add_background_object(create_fdlabwall4_3656(5248, 928), 3);
    add_background_object(create_fdlabfloor8_3657(3296, 1472), 3);
    add_background_object(create_fdlabfloor4_3650(3328, 1472), 3);
    add_background_object(create_plplant3_3047(4480, 1272), 3);
    add_background_object(create_fdlabwall3_3658(3264, 2144), 3);
    add_background_object(create_fdlabfloor8_3657(3232, 2144), 3);
    add_background_object(create_fdlabfloor4_3650(3392, 2144), 3);
    add_background_object(create_fdlabwall1_3648(2560, 2208), 3);
    add_background_object(create_fdspiralsparktower_3545(-80, 2176), 3);
    add_background_object(create_fdspiralsparktower_3545(-80, 2208), 3);
    add_background_object(create_fdspiralsparktower_3545(-80, 2240), 3);
    add_background_object(create_fdlabfloor1_3654(-264, 1096), 3);
    add_background_object(create_fdlabfloor10_3659(-264, 1024), 3);
    add_background_object(create_fdlabfloor11_3652(-264, 992), 3);
    add_background_object(create_fdlabfloor12_3660(-264, 1024), 3);
    add_background_object(create_fdlabfloor2_3661(-224, 1040), 3);
    add_background_object(create_fdlabfloor4_3650(-208, 1040), 3);
    add_background_object(create_fdlabfloor5_3662(-232, 1056), 3);
    add_background_object(create_fdlabfloor6_3653(-240, 1040), 3);
    add_background_object(create_fdlabfloor7_3663(-208, 1048), 3);
    add_background_object(create_fdlabfloor8_3657(-232, 1032), 3);
    add_background_object(create_fdlabfloor9_3664(-216, 1048), 3);
    add_background_object(create_fdlabwall1_3648(-296, 1128), 3);
    add_background_object(create_fdlabwall4_3656(-160, 1160), 3);
    add_background_object(create_fdlabwall2_3649(-168, 1128), 3);
    add_background_object(create_fdlabwall5_3655(-288, 1160), 3);
    add_background_object(create_fdlabwall3_3658(-232, 1256), 3);
    add_background_object(create_fdlabback5_3625(-256, 1040), 3);
    add_background_object(create_fdlabfloor13_3665(-224, 1208), 3);
    add_background_object(create_fdlabfloor14_3666(-160, 1208), 3);
    add_background_object(create_fdlabwall1_3648(0, 736), 3);
    add_background_object(create_fdlabfloor1_3654(0, 704), 3);
    add_background_object(create_fdlabfloor1_3654(128, 704), 3);
    add_background_object(create_fdlabfloor6_3653(0, 480), 3);
    add_background_object(create_fdlabfloor6_3653(64, 480), 3);
    add_background_object(create_fdlabfloor6_3653(128, 480), 3);
    add_background_object(create_fdlabfloor6_3653(192, 480), 3);
    add_background_object(create_fdlabwall1_3648(0, 352), 3);
    add_background_object(create_fdlabwall2_3649(128, 352), 3);
    add_background_object(create_fdlabwall1_3648(128, 864), 3);
    add_background_object(create_fdlabwall2_3649(128, 736), 3);
    add_background_object(create_fdlabwall2_3649(0, 864), 3);
    add_background_object(create_fdlabfloor6_3653(512, 480), 3);
    add_background_object(create_fdlabfloor6_3653(576, 480), 3);
    add_background_object(create_fdlabfloor6_3653(640, 480), 3);
    add_background_object(create_fdlabfloor6_3653(704, 480), 3);
    add_background_object(create_fdlabwall1_3648(512, 352), 3);
    add_background_object(create_fdlabwall2_3649(640, 352), 3);
    add_background_object(create_fdlabwall1_3648(512, 736), 3);
    add_background_object(create_fdlabwall2_3649(640, 736), 3);
    add_background_object(create_fdlabwall5_3655(768, 608), 3);
    add_background_object(create_fdlabwall1_3648(768, 736), 3);
    add_background_object(create_fdlabfloor14_3666(768, 640), 3);
    add_background_object(create_fdlabfloor14_3666(832, 576), 3);
    add_background_object(create_fdlabfloor6_3653(384, 480), 3);
    add_background_object(create_fdlabfloor6_3653(448, 480), 3);
    add_background_object(create_fdlabwall2_3649(384, 352), 3);
    add_background_object(create_fdlabwall1_3648(256, 736), 3);
    add_background_object(create_fdlabfloor1_3654(384, 704), 3);
    add_background_object(create_fdlabwall2_3649(384, 736), 3);
    add_background_object(create_fdlabwall2_3649(256, 864), 3);
    add_background_object(create_fdlabwall2_3649(768, 224), 3);
    add_background_object(create_fdlabwall1_3648(768, 96), 3);
    add_background_object(create_fdlabfloor4_3650(768, 352), 3);
    add_background_object(create_fdlabfloor4_3650(768, 416), 3);
    add_background_object(create_fdlabfloor5_3662(768, 480), 3);
    add_background_object(create_fdlabfloor6_3653(832, 352), 3);
    add_background_object(create_fdlabfloor6_3653(768, 352), 3);
    add_background_object(create_fdlabfloor3_3667(768, 352), 3);
    add_background_object(create_fdlabwall1_3648(896, 224), 3);
    add_background_object(create_fdlabwall2_3649(1024, 224), 3);
    add_background_object(create_fdlabwall1_3648(1024, 96), 3);
    add_background_object(create_fdlabwall2_3649(896, 96), 3);
    add_background_object(create_fdlabfloor6_3653(896, 352), 3);
    add_background_object(create_fdlabfloor6_3653(960, 352), 3);
    add_background_object(create_fdlabfloor6_3653(1024, 352), 3);
    add_background_object(create_fdlabfloor6_3653(1088, 352), 3);
    add_background_object(create_fdlabwall1_3648(896, 608), 3);
    add_background_object(create_fdlabwall2_3649(896, 736), 3);
    add_background_object(create_fdlabwall2_3649(1024, 608), 3);
    add_background_object(create_fdlabwall1_3648(1024, 736), 3);
    add_background_object(create_fdlabfloor1_3654(896, 576), 3);
    add_background_object(create_fdlabfloor1_3654(1024, 576), 3);
    add_background_object(create_fdlabwall4_3656(1152, 608), 3);
    add_background_object(create_fdlabfloor13_3665(1152, 576), 3);
    add_background_object(create_fdlabfloor13_3665(1216, 640), 3);
    add_background_object(create_fdlabwall2_3649(1152, 736), 3);
    add_background_object(create_fdlabwall1_3648(1280, 736), 3);
    add_background_object(create_fdlabfloor1_3654(1280, 704), 3);
    add_background_object(create_fdlabwall1_3648(1152, 224), 3);
    add_background_object(create_fdlabwall2_3649(1152, 96), 3);
    add_background_object(create_fdlabfloor6_3653(1152, 352), 3);
    add_background_object(create_fdlabfloor6_3653(1216, 352), 3);
    add_background_object(create_fdlabwall2_3649(1280, 224), 3);
    add_background_object(create_fdlabwall1_3648(1280, 96), 3);
    add_background_object(create_fdlabwall1_3648(1280, 352), 3);
    add_background_object(create_fdlabfloor8_3657(1248, 416), 3);
    add_background_object(create_fdlabfloor8_3657(1248, 352), 3);
    add_background_object(create_fdlabfloor2_3661(1248, 352), 3);
    add_background_object(create_fdlabfloor7_3663(1248, 480), 3);
    add_background_object(create_fdlabfloor6_3653(1280, 480), 3);
    add_background_object(create_fdlabfloor6_3653(1344, 480), 3);
    add_background_object(create_fdlabwall2_3649(1408, 736), 3);
    add_background_object(create_fdlabwall1_3648(1536, 736), 3);
    add_background_object(create_fdlabfloor1_3654(1408, 704), 3);
    add_background_object(create_fdlabfloor1_3654(1536, 704), 3);
    add_background_object(create_fdlabfloor2_3661(1664, 704), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 736), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 800), 3);
    add_background_object(create_fdlabwall1_3648(1408, 224), 3);
    add_background_object(create_fdlabwall2_3649(1408, 96), 3);
    add_background_object(create_fdlabwall2_3649(1536, 224), 3);
    add_background_object(create_fdlabwall1_3648(1536, 96), 3);
    add_background_object(create_fdlabwall2_3649(1408, 352), 3);
    add_background_object(create_fdlabwall1_3648(1536, 352), 3);
    add_background_object(create_fdlabfloor6_3653(1408, 480), 3);
    add_background_object(create_fdlabfloor6_3653(1472, 480), 3);
    add_background_object(create_fdlabfloor6_3653(1536, 480), 3);
    add_background_object(create_fdlabfloor6_3653(1600, 480), 3);
    add_background_object(create_fdlabfloor9_3664(1664, 480), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 416), 3);
    add_background_object(create_fdlabfloor1_3654(1696, 832), 3);
    add_background_object(create_fdlabfloor3_3667(1824, 704), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 736), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 800), 3);
    add_background_object(create_fdlabfloor7_3663(1824, 864), 3);
    add_background_object(create_fdlabfloor5_3662(1664, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1472, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1536, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1600, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1408, 864), 3);
    add_background_object(create_fdlabfloor2_3661(1824, 832), 3);
    add_background_object(create_fdlabfloor3_3667(1664, 832), 3);
    add_background_object(create_fdlabwall1_3648(1856, 736), 3);
    add_background_object(create_fdlabfloor6_3653(1856, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1920, 864), 3);
    add_background_object(create_fdlabfloor1_3654(1856, 704), 3);
    add_background_object(create_fdlabfloor7_3663(1824, 544), 3);
    add_background_object(create_fdlabfloor6_3653(1856, 544), 3);
    add_background_object(create_fdlabfloor6_3653(1920, 544), 3);
    add_background_object(create_fdlabwall2_3649(1984, 736), 3);
    add_background_object(create_fdlabfloor6_3653(1984, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2048, 864), 3);
    add_background_object(create_fdlabwall1_3648(2112, 736), 3);
    add_background_object(create_fdlabwall2_3649(2112, 608), 3);
    add_background_object(create_fdlabwall1_3648(2112, 480), 3);
    add_background_object(create_fdlabwall2_3649(2112, 352), 3);
    add_background_object(create_fdlabwall2_3649(2240, 736), 3);
    add_background_object(create_fdlabwall1_3648(2240, 608), 3);
    add_background_object(create_fdlabwall2_3649(2240, 480), 3);
    add_background_object(create_fdlabwall1_3648(2240, 352), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 480), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 416), 3);
    add_background_object(create_fdlabfloor5_3662(1984, 544), 3);
    add_background_object(create_fdlabwall1_3648(1856, 416), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 480), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 416), 3);
    add_background_object(create_fdlabfloor1_3654(1856, 384), 3);
    add_background_object(create_fdlabfloor3_3667(1824, 384), 3);
    add_background_object(create_fdlabfloor2_3661(1984, 384), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 352), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 288), 3);
    add_background_object(create_fdlabwall2_3649(1664, 96), 3);
    add_background_object(create_fdlabwall1_3648(1792, 96), 3);
    add_background_object(create_fdlabwall2_3649(1920, 96), 3);
    add_background_object(create_fdlabwall1_3648(2048, 96), 3);
    add_background_object(create_fdlabwall2_3649(2176, 96), 3);
    add_background_object(create_fdlabwall1_3648(2304, 96), 3);
    add_background_object(create_fdlabwall2_3649(1280, -32), 3);
    add_background_object(create_fdlabwall1_3648(1408, -32), 3);
    add_background_object(create_fdlabwall2_3649(1536, -32), 3);
    add_background_object(create_fdlabwall1_3648(1664, -32), 3);
    add_background_object(create_fdlabwall2_3649(1792, -32), 3);
    add_background_object(create_fdlabwall1_3648(1920, -32), 3);
    add_background_object(create_fdlabwall2_3649(2048, -32), 3);
    add_background_object(create_fdlabwall1_3648(2176, -32), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 224), 3);
    add_background_object(create_fdlabwall1_3648(2112, 224), 3);
    add_background_object(create_fdlabwall2_3649(2240, 224), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 224), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 288), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 352), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 416), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 480), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 544), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 608), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 672), 3);
    add_background_object(create_fdlabfloor1_3654(1984, 704), 3);
    add_background_object(create_fdlabfloor6_3653(1696, 224), 3);
    add_background_object(create_fdlabfloor6_3653(1760, 224), 3);
    add_background_object(create_fdlabfloor6_3653(1824, 224), 3);
    add_background_object(create_fdlabfloor6_3653(1888, 224), 3);
    add_background_object(create_fdlabfloor6_3653(1952, 224), 3);
    add_background_object(create_fdlabfloor6_3653(2016, 224), 3);
    add_background_object(create_fdlabfloor3_3667(1664, 224), 3);
    add_background_object(create_fdlabfloor2_3661(2080, 224), 3);
    add_background_object(create_fdlabwall2_3649(1152, 992), 3);
    add_background_object(create_fdlabwall1_3648(1280, 992), 3);
    add_background_object(create_fdlabfloor4_3650(1408, 992), 3);
    add_background_object(create_fdlabfloor4_3650(1408, 1056), 3);
    add_background_object(create_fdlabwall1_3648(1152, 1120), 3);
    add_background_object(create_fdlabwall2_3649(1280, 1120), 3);
    add_background_object(create_fdlabwall2_3649(1856, 1120), 3);
    add_background_object(create_fdlabfloor1_3654(1536, 1088), 3);
    add_background_object(create_fdlabfloor1_3654(1664, 1088), 3);
    add_background_object(create_fdlabfloor1_3654(1792, 1088), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 1184), 3);
    add_background_object(create_fdlabfloor1_3654(1920, 1088), 3);
    add_background_object(create_fdlabwall1_3648(1984, 1120), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(1696, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(1760, 1120), 3);
    add_background_object(create_fdlabfloor2_3661(1824, 1120), 3);
    add_background_object(create_fdlabwall1_3648(1280, 1248), 3);
    add_background_object(create_fdlabwall2_3649(1408, 1248), 3);
    add_background_object(create_fdlabwall1_3648(1536, 1248), 3);
    add_background_object(create_fdlabwall2_3649(1152, 1248), 3);
    add_background_object(create_fdlabwall1_3648(1856, 1248), 3);
    add_background_object(create_fdlabwall2_3649(1984, 1248), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 1248), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 1248), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 1312), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 1312), 3);
    add_background_object(create_fdlabwall1_3648(1152, 1376), 3);
    add_background_object(create_fdlabwall2_3649(1280, 1376), 3);
    add_background_object(create_fdlabwall1_3648(1408, 1376), 3);
    add_background_object(create_fdlabwall2_3649(1536, 1376), 3);
    add_background_object(create_fdlabwall2_3649(896, 992), 3);
    add_background_object(create_fdlabwall1_3648(1024, 992), 3);
    add_background_object(create_fdlabwall1_3648(896, 1120), 3);
    add_background_object(create_fdlabwall2_3649(1024, 1120), 3);
    add_background_object(create_fdlabwall1_3648(1024, 1248), 3);
    add_background_object(create_fdlabwall1_3648(1152, 1888), 3);
    add_background_object(create_fdlabwall2_3649(1280, 1888), 3);
    add_background_object(create_fdlabwall1_3648(1408, 1888), 3);
    add_background_object(create_fdlabwall2_3649(1536, 1888), 3);
    add_background_object(create_fdlabwall1_3648(1280, 2016), 3);
    add_background_object(create_fdlabwall2_3649(1408, 2016), 3);
    add_background_object(create_fdlabwall1_3648(1536, 2016), 3);
    add_background_object(create_fdlabwall2_3649(1152, 2016), 3);
    add_background_object(create_fdlabwall1_3648(1664, 1888), 3);
    add_background_object(create_fdlabwall2_3649(1792, 1888), 3);
    add_background_object(create_fdlabwall2_3649(1664, 2016), 3);
    add_background_object(create_fdlabwall1_3648(1792, 2016), 3);
    add_background_object(create_fdlabwall1_3648(1920, 1824), 3);
    add_background_object(create_fdlabwall2_3649(2048, 1824), 3);
    add_background_object(create_fdlabwall2_3649(1920, 1952), 3);
    add_background_object(create_fdlabwall1_3648(1920, 1568), 3);
    add_background_object(create_fdlabwall2_3649(2048, 1568), 3);
    add_background_object(create_fdlabwall2_3649(1920, 1696), 3);
    add_background_object(create_fdlabwall1_3648(2048, 1696), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 1376), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 1440), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 1504), 3);
    add_background_object(create_fdlabfloor8_3657(1888, 1632), 3);
    add_background_object(create_fdlabfloor8_3657(1888, 1568), 3);
    add_background_object(create_fdlabfloor7_3663(1824, 1376), 3);
    add_background_object(create_fdlabfloor6_3653(1856, 1376), 3);
    add_background_object(create_fdlabfloor6_3653(1920, 1376), 3);
    add_background_object(create_fdlabfloor6_3653(1984, 1376), 3);
    add_background_object(create_fdlabfloor6_3653(2048, 1376), 3);
    add_background_object(create_fdlabfloor3_3667(1888, 1536), 3);
    add_background_object(create_fdlabfloor1_3654(1920, 1536), 3);
    add_background_object(create_fdlabfloor1_3654(2048, 1536), 3);
    add_background_object(create_fdlabfloor1_3654(1664, 1728), 3);
    add_background_object(create_fdladder_3588(1832, 1536), 3);
    add_background_object(create_fdladder_3588(1832, 1568), 3);
    add_background_object(create_fdlabfloor6_3653(2112, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2112, 1376), 3);
    add_background_object(create_fdlabfloor6_3653(2176, 1376), 3);
    add_background_object(create_fdlabfloor5_3662(256, 480), 3);
    add_background_object(create_fdlabfloor7_3663(352, 480), 3);
    add_background_object(create_fdlabfloor4_3650(256, 416), 3);
    add_background_object(create_fdlabfloor8_3657(352, 416), 3);
    add_background_object(create_fdlabfloor4_3650(256, 352), 3);
    add_background_object(create_fdlabfloor8_3657(352, 352), 3);
    add_background_object(create_fdlabfloor4_3650(256, 288), 3);
    add_background_object(create_fdlabfloor8_3657(352, 288), 3);
    add_background_object(create_fdlabfloor4_3650(256, 224), 3);
    add_background_object(create_fdlabfloor8_3657(352, 224), 3);
    add_background_object(create_fdlabfloor8_3657(352, 160), 3);
    add_background_object(create_fdlabfloor8_3657(352, 96), 3);
    add_background_object(create_fdlabfloor6_3653(0, 96), 3);
    add_background_object(create_fdlabfloor6_3653(64, 96), 3);
    add_background_object(create_fdlabfloor6_3653(128, 96), 3);
    add_background_object(create_fdlabfloor6_3653(192, 96), 3);
    add_background_object(create_fdlabfloor6_3653(256, 96), 3);
    add_background_object(create_fdlabfloor6_3653(320, 96), 3);
    add_background_object(create_fdlabfloor2_3661(352, 96), 3);
    add_background_object(create_fdlabfloor2_3661(256, 192), 3);
    add_background_object(create_fdlabfloor1_3654(128, 192), 3);
    add_background_object(create_fdlabfloor1_3654(0, 192), 3);
    add_background_object(create_fdlabfloor3_3667(352, 704), 3);
    add_background_object(create_fdlabfloor2_3661(256, 704), 3);
    add_background_object(create_fdlabfloor11_3652(288, 704), 3);
    add_background_object(create_fdladder_3588(1832, 1600), 3);
    add_background_object(create_fdlabwall1_3648(2176, 1824), 3);
    add_background_object(create_fdlabwall2_3649(2176, 1696), 3);
    add_background_object(create_fdlabwall1_3648(2176, 1568), 3);
    add_background_object(create_fdlabfloor1_3654(2176, 1536), 3);
    add_background_object(create_fdlabfloor5_3662(2240, 1376), 3);
    add_background_object(create_fdlabfloor4_3650(2240, 1312), 3);
    add_background_object(create_fdlabfloor4_3650(2240, 1248), 3);
    add_background_object(create_fdlabfloor6_3653(2304, 1248), 3);
    add_background_object(create_fdlabfloor6_3653(2240, 1248), 3);
    add_background_object(create_fdlabfloor3_3667(2240, 1248), 3);
    add_background_object(create_fdlabfloor2_3661(2304, 1536), 3);
    add_background_object(create_fdlabwall2_3649(2304, 1824), 3);
    add_background_object(create_fdlabwall1_3648(2304, 1696), 3);
    add_background_object(create_fdlabwall2_3649(2432, 1696), 3);
    add_background_object(create_fdlabwall1_3648(2432, 1824), 3);
    add_background_object(create_fdlabwall2_3649(2944, 1696), 3);
    add_background_object(create_fdlabwall1_3648(2944, 1824), 3);
    add_background_object(create_fdlabfloor4_3650(2304, 1568), 3);
    add_background_object(create_fdlabfloor4_3650(2304, 1632), 3);
    add_background_object(create_fdlabfloor1_3654(2304, 1664), 3);
    add_background_object(create_fdlabfloor1_3654(2432, 1664), 3);
    add_background_object(create_fdlabfloor1_3654(2816, 1664), 3);
    add_background_object(create_fdlabfloor11_3652(2048, 1088), 3);
    add_background_object(create_fdlabfloor2_3661(2112, 1088), 3);
    add_background_object(create_fdlabfloor4_3650(2112, 1184), 3);
    add_background_object(create_fdlabfloor4_3650(2112, 1120), 3);
    add_background_object(create_fdlabfloor13_3665(2624, 1216), 3);
    add_background_object(create_fdlabfloor13_3665(2688, 1280), 3);
    add_background_object(create_fdlabfloor6_3653(2368, 1248), 3);
    add_background_object(create_fdlabfloor6_3653(2432, 1248), 3);
    add_background_object(create_fdlabfloor15_3668(2624, 1248), 3);
    add_background_object(create_fdlabfloor15_3668(2688, 1312), 3);
    add_background_object(create_fdlabfloor15_3668(-224, 1176), 3);
    add_background_object(create_fdlabfloor16_3669(-160, 1176), 3);
    add_background_object(create_fdlabfloor13_3665(2752, 1344), 3);
    add_background_object(create_fdlabfloor15_3668(2752, 1376), 3);
    add_background_object(create_fdlabwall2_3649(2816, 1824), 3);
    add_background_object(create_fdlabwall1_3648(2816, 1696), 3);
    add_background_object(create_fdlabfloor1_3654(2816, 1408), 3);
    add_background_object(create_fdlabfloor6_3653(2816, 1440), 3);
    add_background_object(create_fdlabfloor6_3653(2880, 1440), 3);
    add_background_object(create_fdlabwall2_3649(2944, 1440), 3);
    add_background_object(create_fdlabwall1_3648(2944, 1568), 3);
    add_background_object(create_fdlabfloor1_3654(2944, 1408), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 1472), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 1536), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 1600), 3);
    add_background_object(create_fdlabfloor2_3661(2912, 1440), 3);
    add_background_object(create_fdlabfloor2_3661(2560, 1664), 3);
    add_background_object(create_fdlabfloor3_3667(2784, 1664), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 1696), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 1760), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 1824), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 1888), 3);
    add_background_object(create_fdlabfloor4_3650(2560, 1696), 3);
    add_background_object(create_fdlabfloor4_3650(2560, 1760), 3);
    add_background_object(create_fdlabfloor3_3667(2592, 1664), 3);
    add_background_object(create_fdlabfloor2_3661(2624, 1664), 3);
    add_background_object(create_fdlabfloor4_3650(2624, 1696), 3);
    add_background_object(create_fdlabfloor8_3657(2592, 1696), 3);
    add_background_object(create_fdlabfloor10_3659(2592, 1760), 3);
    add_background_object(create_fdlabfloor5_3662(2624, 1760), 3);
    add_background_object(create_fdfloorswitch_3670(2592, 1656), 3);
    add_background_object(create_fdlabfloor10_3659(2784, 1952), 3);
    add_background_object(create_fdlabfloor6_3653(2816, 1952), 3);
    add_background_object(create_fdlabfloor6_3653(2880, 1952), 3);
    add_background_object(create_fdlabfloor3_3667(2720, 1856), 3);
    add_background_object(create_fdlabfloor2_3661(2752, 1856), 3);
    add_background_object(create_fdlabfloor4_3650(2752, 1888), 3);
    add_background_object(create_fdlabfloor8_3657(2720, 1888), 3);
    add_background_object(create_fdlabfloor9_3664(2752, 1952), 3);
    add_background_object(create_fdlabfloor7_3663(2720, 1952), 3);
    add_background_object(create_fdfloorswitch_3670(2720, 1848), 3);
    add_background_object(create_fdlabfloor5_3662(2560, 1952), 3);
    add_background_object(create_fdlabwall1_3648(2048, 2208), 3);
    add_background_object(create_fdlabfloor6_3653(2496, 1952), 3);
    add_background_object(create_fdlabfloor6_3653(2432, 1952), 3);
    add_background_object(create_fdlabfloor4_3650(2432, 1952), 3);
    add_background_object(create_fdlabfloor3_3667(2432, 1952), 3);
    add_background_object(create_fdlabfloor1_3654(2432, 2176), 3);
    add_background_object(create_fdlabwall2_3649(2432, 2208), 3);
    add_background_object(create_fdlabwall1_3648(2304, 2208), 3);
    add_background_object(create_fdlabwall2_3649(2176, 2208), 3);
    add_background_object(create_fdlabwall1_3648(2688, 2336), 3);
    add_background_object(create_fdlabwall2_3649(2560, 2336), 3);
    add_background_object(create_fdlabwall1_3648(2432, 2336), 3);
    add_background_object(create_fdlabwall2_3649(2304, 2336), 3);
    add_background_object(create_fdlabwall1_3648(2944, 2336), 3);
    add_background_object(create_fdlabwall2_3649(2816, 2336), 3);
    add_background_object(create_fdlabfloor4_3650(2560, 1824), 3);
    add_background_object(create_fdlabfloor4_3650(2560, 1888), 3);
    add_background_object(create_fdlabwall1_3648(3200, 2336), 3);
    add_background_object(create_fdlabfloor1_3654(3200, 2304), 3);
    add_background_object(create_fdlabwall2_3649(3328, 2336), 3);
    add_background_object(create_fdlabwall1_3648(3456, 2208), 3);
    add_background_object(create_fdlabfloor8_3657(3424, 2208), 3);
    add_background_object(create_fdlabfloor8_3657(3424, 2272), 3);
    add_background_object(create_fdlabfloor1_3654(3328, 2304), 3);
    add_background_object(create_fdlabfloor6_3653(3328, 2176), 3);
    add_background_object(create_fdlabfloor6_3653(3264, 2176), 3);
    add_background_object(create_fdlabfloor10_3659(3232, 2176), 3);
    add_background_object(create_fdlabwall2_3649(2944, 1952), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 1952), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 2016), 3);
    add_background_object(create_fdlabfloor2_3661(2912, 1952), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2080), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2016), 3);
    add_background_object(create_fdlabwall2_3649(3072, 1824), 3);
    add_background_object(create_fdlabfloor6_3653(3136, 1952), 3);
    add_background_object(create_fdlabfloor6_3653(3072, 1952), 3);
    add_background_object(create_fdlabfloor3_3667(3072, 1952), 3);
    add_background_object(create_fdlabfloor5_3662(3200, 1952), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1888), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1824), 3);
    add_background_object(create_fdlabwall1_3648(3072, 1696), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1760), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1696), 3);
    add_background_object(create_fdlabfloor3_3667(3232, 2112), 3);
    add_background_object(create_fdlabfloor1_3654(3264, 2112), 3);
    add_background_object(create_fdlabfloor8_3657(3424, 2080), 3);
    add_background_object(create_fdlabfloor3_3667(3424, 2048), 3);
    add_background_object(create_fdlabfloor1_3654(3456, 2048), 3);
    add_background_object(create_fdlabwall2_3649(3456, 2080), 3);
    add_background_object(create_fdlabfloor2_3661(3392, 2112), 3);
    add_background_object(create_fdlabfloor9_3664(3392, 2176), 3);
    add_background_object(create_fdlabfloor8_3657(3424, 2144), 3);
    add_background_object(create_fdlabfloor3_3667(3168, 2304), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2336), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2400), 3);
    add_background_object(create_fdlabfloor8_3657(3168, 2400), 3);
    add_background_object(create_fdlabfloor8_3657(3168, 2336), 3);
    add_background_object(create_fdlabfloor2_3661(3136, 2304), 3);
    add_background_object(create_fdlabfloor3_3667(3104, 2304), 3);
    add_background_object(create_fdlabfloor8_3657(3104, 2336), 3);
    add_background_object(create_fdlabfloor4_3650(3136, 2336), 3);
    add_background_object(create_fdlabfloor8_3657(3104, 2400), 3);
    add_background_object(create_fdlabfloor4_3650(3136, 2400), 3);
    add_background_object(create_fdlabwall2_3649(3200, 2464), 3);
    add_background_object(create_fdlabwall1_3648(3328, 2464), 3);
    add_background_object(create_fdlabwall2_3649(2944, 2464), 3);
    add_background_object(create_fdlabwall1_3648(2816, 2464), 3);
    add_background_object(create_fdlabwall2_3649(2688, 2464), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2464), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2528), 3);
    add_background_object(create_fdlabfloor8_3657(3168, 2528), 3);
    add_background_object(create_fdlabfloor8_3657(3168, 2464), 3);
    add_background_object(create_fdlabfloor8_3657(3104, 2464), 3);
    add_background_object(create_fdlabfloor4_3650(3136, 2464), 3);
    add_background_object(create_fdlabwall1_3648(2560, 2464), 3);
    add_background_object(create_fdlabwall2_3649(2432, 2464), 3);
    add_background_object(create_fdlabwall1_3648(2304, 2464), 3);
    add_background_object(create_fdlabwall1_3648(3456, 2336), 3);
    add_background_object(create_fdlabwall2_3649(3456, 2464), 3);
    add_background_object(create_fdlabwall1_3648(3584, 2080), 3);
    add_background_object(create_fdlabwall2_3649(3584, 2208), 3);
    add_background_object(create_fdlabwall2_3649(3584, 2464), 3);
    add_background_object(create_fdlabwall1_3648(3584, 2336), 3);
    add_background_object(create_fdlabfloor1_3654(3584, 2048), 3);
    add_background_object(create_fdlabfloor1_3654(3520, 1536), 3);
    add_background_object(create_fdlabwall1_3648(3520, 1696), 3);
    add_background_object(create_fdlabwall2_3649(3520, 1824), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 1824), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 1696), 3);
    add_background_object(create_fdlabfloor3_3667(3488, 1536), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 1760), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 1888), 3);
    add_background_object(create_fdlabfloor4_3650(3648, 1696), 3);
    add_background_object(create_fdlabfloor2_3661(3648, 1536), 3);
    add_background_object(create_fdlabfloor4_3650(3648, 1824), 3);
    add_background_object(create_fdlabfloor4_3650(3648, 1760), 3);
    add_background_object(create_fdlabfloor4_3650(3648, 1888), 3);
    add_background_object(create_fdlabfloor6_3653(3520, 1952), 3);
    add_background_object(create_fdlabfloor6_3653(3584, 1952), 3);
    add_background_object(create_fdlabwall1_3648(3712, 2208), 3);
    add_background_object(create_fdlabfloor1_3654(3712, 2048), 3);
    add_background_object(create_fdlabwall2_3649(3712, 2080), 3);
    add_background_object(create_fdlabwall1_3648(3840, 2080), 3);
    add_background_object(create_fdlabwall1_3648(3840, 1760), 3);
    add_background_object(create_fdlabfloor10_3659(3488, 1952), 3);
    add_background_object(create_fdlabfloor9_3664(3648, 1952), 3);
    add_background_object(create_fdlabwall1_3648(4096, 2144), 3);
    add_background_object(create_fdlabwall2_3649(4096, 2016), 3);
    add_background_object(create_fdlabfloor8_3657(4064, 1920), 3);
    add_background_object(create_fdlabfloor1_3654(3840, 2048), 3);
    add_background_object(create_fdlabfloor6_3653(3840, 1888), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 1888), 3);
    add_background_object(create_fdlabfloor2_3661(4064, 1888), 3);
    add_background_object(create_fdlabfloor7_3663(3808, 1888), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1760), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1824), 3);
    add_background_object(create_fdlabwall2_3649(3072, 1568), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1632), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1568), 3);
    add_background_object(create_fdlabfloor8_3657(4064, 1984), 3);
    add_background_object(create_fdlabfloor1_3654(3840, 1728), 3);
    add_background_object(create_fdlabfloor3_3667(3808, 1728), 3);
    add_background_object(create_fdlabwall2_3649(3520, 1568), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 1568), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 1632), 3);
    add_background_object(create_fdlabfloor4_3650(3648, 1568), 3);
    add_background_object(create_fdlabfloor4_3650(3648, 1632), 3);
    add_background_object(create_fdlabfloor3_3667(3360, 2048), 3);
    add_background_object(create_fdlabfloor2_3661(3392, 2048), 3);
    add_background_object(create_fdlabfloor9_3664(3392, 2080), 3);
    add_background_object(create_fdlabfloor10_3659(3360, 2080), 3);
    add_background_object(create_fdlabwall1_3648(3072, 1440), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1504), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1440), 3);
    add_background_object(create_fdlabfloor1_3654(3072, 1408), 3);
    add_background_object(create_fdlabfloor2_3661(3200, 1408), 3);
    add_background_object(create_fdlabfloor7_3663(3808, 1600), 3);
    add_background_object(create_fdlabfloor5_3662(3840, 1600), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1504), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1440), 3);
    add_background_object(create_fdlabfloor4_3650(3840, 1536), 3);
    add_background_object(create_fdlabfloor6_3653(3840, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(4096, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(4160, 1504), 3);
    add_background_object(create_fdlabfloor3_3667(3840, 1504), 3);
    add_background_object(create_fdlabwall1_3648(4224, 1376), 3);
    add_background_object(create_fdlabfloor6_3653(4224, 1504), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1376), 3);
    add_background_object(create_fdlabfloor8_3657(4256, 1504), 3);
    add_background_object(create_fdlabfloor2_3661(4256, 1504), 3);
    add_background_object(create_fdlabfloor7_3663(4256, 1824), 3);
    add_background_object(create_fdlabwall2_3649(4480, 1376), 3);
    add_background_object(create_fdlabwall1_3648(4288, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(4288, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(4352, 1760), 3);
    add_background_object(create_fdlabfloor8_3657(4256, 1760), 3);
    add_background_object(create_fdlabwall2_3649(4416, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(4416, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(4480, 1760), 3);
    add_background_object(create_fdlabwall1_3648(4224, 2016), 3);
    add_background_object(create_fdlabwall2_3649(4352, 2016), 3);
    add_background_object(create_fdlabfloor1_3654(4224, 1984), 3);
    add_background_object(create_fdlabfloor1_3654(4352, 1984), 3);
    add_background_object(create_fdlabwall2_3649(4224, 2144), 3);
    add_background_object(create_fdlabwall1_3648(4352, 2144), 3);
    add_background_object(create_fdlabwall2_3649(3968, 2080), 3);
    add_background_object(create_fdlabwall1_3648(3968, 1760), 3);
    add_background_object(create_fdlabfloor1_3654(3968, 1728), 3);
    add_background_object(create_fdlabfloor2_3661(4096, 1728), 3);
    add_background_object(create_fdlabfloor4_3650(4096, 1888), 3);
    add_background_object(create_fdlabfloor4_3650(4096, 1952), 3);
    add_background_object(create_fdlabfloor4_3650(4096, 1760), 3);
    add_background_object(create_fdlabfloor4_3650(4096, 1824), 3);
    add_background_object(create_fdlabfloor1_3654(4096, 1984), 3);
    add_background_object(create_fdlabfloor8_3657(4256, 1696), 3);
    add_background_object(create_fdlabfloor8_3657(4256, 1568), 3);
    add_background_object(create_fdlabwall2_3649(4288, 1632), 3);
    add_background_object(create_fdlabwall1_3648(4416, 1632), 3);
    add_background_object(create_fdlabwall1_3648(3968, 1376), 3);
    add_background_object(create_fdlabwall2_3649(4096, 1376), 3);
    add_background_object(create_fdlabwall2_3649(3840, 1376), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1536), 3);
    add_background_object(create_fdlabwall1_3648(3840, 1248), 3);
    add_background_object(create_fdlabwall2_3649(3840, 1120), 3);
    add_background_object(create_fdlabfloor4_3650(3968, 1120), 3);
    add_background_object(create_fdlabfloor4_3650(3968, 1184), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1248), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1184), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1120), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1312), 3);
    add_background_object(create_fdlabfloor4_3650(3968, 1248), 3);
    add_background_object(create_fdlabfloor4_3650(3968, 1312), 3);
    add_background_object(create_fdlabfloor2_3661(3968, 1024), 3);
    add_background_object(create_fdlabfloor3_3667(3808, 1024), 3);
    add_background_object(create_fdlabfloor1_3654(3840, 1024), 3);
    add_background_object(create_fdlabfloor4_3650(3968, 1056), 3);
    add_background_object(create_fdlabfloor8_3657(3808, 1056), 3);
    add_background_object(create_fdlabfloor1_3654(3968, 1344), 3);
    add_background_object(create_fdlabfloor1_3654(4096, 1344), 3);
    add_background_object(create_fdlabfloor1_3654(4224, 1344), 3);
    add_background_object(create_fdlabfloor1_3654(4480, 1344), 3);
    add_background_object(create_fdlabfloor8_3657(4256, 1632), 3);
    add_background_object(create_fdlabfloor4_3650(4288, 1760), 3);
    add_background_object(create_fdlabfloor3_3667(4288, 1760), 3);
    add_background_object(create_fdlabfloor5_3662(4288, 1824), 3);
    add_background_object(create_fdlabfloor6_3653(4544, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(4608, 1760), 3);
    add_background_object(create_fdlabwall2_3649(4544, 1632), 3);
    add_background_object(create_fdlabwall1_3648(4544, 1504), 3);
    add_background_object(create_fdlabwall1_3648(4480, 2016), 3);
    add_background_object(create_fdlabwall2_3649(4608, 2016), 3);
    add_background_object(create_fdlabfloor1_3654(4480, 1984), 3);
    add_background_object(create_fdlabfloor1_3654(4608, 1984), 3);
    add_background_object(create_fdlabwall2_3649(4480, 2144), 3);
    add_background_object(create_fdlabwall1_3648(4608, 2144), 3);
    add_background_object(create_fdlabwall1_3648(4736, 2016), 3);
    add_background_object(create_fdlabwall2_3649(4864, 2016), 3);
    add_background_object(create_fdlabfloor1_3654(4736, 1984), 3);
    add_background_object(create_fdlabwall2_3649(4736, 2144), 3);
    add_background_object(create_fdlabwall1_3648(4864, 2144), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 1696), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 1632), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 1568), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 1504), 3);
    add_background_object(create_fdlabfloor9_3664(4672, 1760), 3);
    add_background_object(create_fdlabwall1_3648(4992, 2016), 3);
    add_background_object(create_fdlabwall2_3649(5120, 2016), 3);
    add_background_object(create_fdlabwall1_3648(5248, 1760), 3);
    add_background_object(create_fdlabwall2_3649(5120, 1760), 3);
    add_background_object(create_fdlabwall2_3649(5248, 1888), 3);
    add_background_object(create_fdlabwall1_3648(5120, 1888), 3);
    add_background_object(create_fdlabwall2_3649(5248, 1632), 3);
    add_background_object(create_fdlabwall1_3648(5120, 1632), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1632), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1696), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1760), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1824), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1888), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1952), 3);
    add_background_object(create_fdlabfloor1_3654(4992, 1984), 3);
    add_background_object(create_fdlabwall1_3648(5248, 2016), 3);
    add_background_object(create_fdlabfloor1_3654(4864, 1984), 3);
    add_background_object(create_fdlabwall1_3648(5248, 1504), 3);
    add_background_object(create_fdlabwall2_3649(5120, 1504), 3);
    add_background_object(create_fdlabwall2_3649(5248, 1376), 3);
    add_background_object(create_fdlabwall1_3648(5120, 1376), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1376), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1440), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1504), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 1568), 3);
    add_background_object(create_fdlabfloor2_3661(4672, 1472), 3);
    add_background_object(create_fdlabfloor2_3661(4608, 1344), 3);
    add_background_object(create_fdlabfloor4_3650(4608, 1376), 3);
    add_background_object(create_fdlabfloor11_3652(4608, 1472), 3);
    add_background_object(create_fdlabfloor4_3650(4608, 1440), 3);
    add_background_object(create_fdlabwall2_3649(5120, 1248), 3);
    add_background_object(create_fdlabwall1_3648(5248, 1248), 3);
    add_background_object(create_fdlabwall1_3648(4992, 1248), 3);
    add_background_object(create_fdlabfloor6_3653(5056, 1376), 3);
    add_background_object(create_fdlabfloor6_3653(4992, 1376), 3);
    add_background_object(create_fdlabfloor2_3661(5088, 1376), 3);
    add_background_object(create_fdlabfloor7_3663(4960, 1376), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 1312), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 1248), 3);
    add_background_object(create_fdlabwall2_3649(4992, 1120), 3);
    add_background_object(create_fdlabwall2_3649(5248, 1120), 3);
    add_background_object(create_fdlabwall1_3648(5120, 1120), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 1184), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 1120), 3);
    add_background_object(create_fdlabfloor8_3657(4128, 1056), 3);
    add_background_object(create_fdlabfloor8_3657(4128, 992), 3);
    add_background_object(create_fdlabfloor8_3657(4128, 1120), 3);
    add_background_object(create_fdlabfloor10_3659(4128, 1184), 3);
    add_background_object(create_fdlabwall1_3648(4160, 1056), 3);
    add_background_object(create_fdlabfloor6_3653(4160, 1184), 3);
    add_background_object(create_fdlabfloor6_3653(4224, 1184), 3);
    add_background_object(create_fdlabwall2_3649(4160, 928), 3);
    add_background_object(create_fdlabfloor8_3657(4128, 928), 3);
    add_background_object(create_fdlabfloor8_3657(4128, 800), 3);
    add_background_object(create_fdlabfloor8_3657(4128, 864), 3);
    add_background_object(create_fdlabwall1_3648(4160, 800), 3);
    add_background_object(create_fdlabwall2_3649(4288, 800), 3);
    add_background_object(create_fdlabwall2_3649(4160, 672), 3);
    add_background_object(create_fdlabwall1_3648(4288, 672), 3);
    add_background_object(create_fdlabwall2_3649(3904, 672), 3);
    add_background_object(create_fdlabwall1_3648(4032, 672), 3);
    add_background_object(create_fdlabwall2_3649(3648, 672), 3);
    add_background_object(create_fdlabwall1_3648(3776, 672), 3);
    add_background_object(create_fdlabwall2_3649(4288, 544), 3);
    add_background_object(create_fdlabwall2_3649(4032, 544), 3);
    add_background_object(create_fdlabwall1_3648(4160, 544), 3);
    add_background_object(create_fdlabwall1_3648(3904, 544), 3);
    add_background_object(create_fdlabfloor6_3653(3648, 800), 3);
    add_background_object(create_fdlabfloor6_3653(3712, 800), 3);
    add_background_object(create_fdlabfloor6_3653(3776, 800), 3);
    add_background_object(create_fdlabfloor6_3653(3840, 800), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 800), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 800), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 800), 3);
    add_background_object(create_fdlabfloor6_3653(4096, 800), 3);
    add_background_object(create_fdlabfloor2_3661(4128, 800), 3);
    add_background_object(create_fdlabwall3_3658(4352, 1440), 3);
    add_background_object(create_fdlabfloor8_3657(4448, 1344), 3);
    add_background_object(create_fdlabfloor1_3654(4352, 1392), 3);
    add_background_object(create_fdlabfloor4_3650(4288, 1120), 3);
    add_background_object(create_fdfloorswitch_3670(4576, 1336), 3);
    add_background_object(create_fdladder_3588(4128, 1728), 3);
    add_background_object(create_fdladder_3588(4128, 1760), 3);
    add_background_object(create_fdladder_3588(4128, 1792), 3);
    add_background_object(create_fdladder_3588(4128, 1824), 3);
    add_background_object(create_fdladder_3588(4128, 1856), 3);
    add_background_object(create_fdlabfloor4_3650(4288, 1056), 3);
    add_background_object(create_fdlabfloor4_3650(4288, 992), 3);
    add_background_object(create_fdlabfloor4_3650(4288, 928), 3);
    add_background_object(create_fdlabfloor6_3653(4288, 928), 3);
    add_background_object(create_fdlabfloor6_3653(4352, 928), 3);
    add_background_object(create_fdlabfloor3_3667(4288, 928), 3);
    add_background_object(create_fdlabwall1_3648(4416, 800), 3);
    add_background_object(create_fdlabwall2_3649(4416, 672), 3);
    add_background_object(create_fdlabwall2_3649(4544, 800), 3);
    add_background_object(create_fdlabwall1_3648(4544, 672), 3);
    add_background_object(create_fdlabfloor6_3653(4416, 928), 3);
    add_background_object(create_fdlabfloor6_3653(4480, 928), 3);
    add_background_object(create_fdlabfloor6_3653(4544, 928), 3);
    add_background_object(create_fdlabfloor6_3653(4608, 928), 3);
    add_background_object(create_fdlabfloor2_3661(4608, 1152), 3);
    add_background_object(create_fdlabfloor3_3667(4448, 1152), 3);
    add_background_object(create_fdlabfloor1_3654(4480, 1152), 3);
    add_background_object(create_fdlabfloor9_3664(4608, 1184), 3);
    add_background_object(create_fdlabfloor5_3662(4288, 1184), 3);
    add_background_object(create_fdlabfloor7_3663(4448, 1184), 3);
    add_background_object(create_fdlabfloor6_3653(4480, 1184), 3);
    add_background_object(create_fdlabfloor6_3653(4544, 1184), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1440), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1408), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1376), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1344), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1312), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1280), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1248), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1216), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1184), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1152), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1120), 3);
    add_background_object(create_fdspiralsparktower_3545(4648, 1088), 3);
    add_background_object(create_fdlabfloor3_3667(4448, 1344), 3);
    add_background_object(create_fdlabfloor1_3654(4352, 1408), 3);
    add_background_object(create_fdlabwall2_3649(3328, 608), 3);
    add_background_object(create_fdlabwall1_3648(3456, 608), 3);
    add_background_object(create_fdlabwall2_3649(3456, 480), 3);
    add_background_object(create_fdlabwall1_3648(3328, 480), 3);
    add_background_object(create_fdlabwall2_3649(3328, 864), 3);
    add_background_object(create_fdlabwall1_3648(3456, 864), 3);
    add_background_object(create_fdlabwall2_3649(3456, 736), 3);
    add_background_object(create_fdlabwall1_3648(3328, 736), 3);
    add_background_object(create_fdlabwall2_3649(3456, 992), 3);
    add_background_object(create_fdlabwall1_3648(3328, 992), 3);
    add_background_object(create_fdlabwall2_3649(3072, 864), 3);
    add_background_object(create_fdlabwall1_3648(3200, 864), 3);
    add_background_object(create_fdlabwall2_3649(3200, 992), 3);
    add_background_object(create_fdlabwall1_3648(3072, 992), 3);
    add_background_object(create_fdlabfloor6_3653(3456, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(3520, 1120), 3);
    add_background_object(create_fdlabfloor5_3662(3584, 1120), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 1056), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 992), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 928), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 864), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 800), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 736), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 672), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 608), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 544), 3);
    add_background_object(create_fdlabfloor4_3650(3584, 480), 3);
    add_background_object(create_fdlabfloor8_3657(3872, 608), 3);
    add_background_object(create_fdlabfloor8_3657(3648, 736), 3);
    add_background_object(create_fdlabfloor8_3657(3648, 672), 3);
    add_background_object(create_fdlabfloor10_3659(3648, 800), 3);
    add_background_object(create_fdlabfloor6_3653(3328, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(3392, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(3200, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(3264, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(3072, 1248), 3);
    add_background_object(create_fdlabfloor6_3653(3136, 1248), 3);
    add_background_object(create_fdlabwall2_3649(3072, 1120), 3);
    add_background_object(create_fdlabfloor5_3662(3200, 1248), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1184), 3);
    add_background_object(create_fdlabfloor4_3650(3200, 1120), 3);
    add_background_object(create_fdlabfloor3_3667(3200, 1120), 3);
    add_background_object(create_fdlabwall2_3649(3456, 352), 3);
    add_background_object(create_fdlabwall1_3648(3328, 352), 3);
    add_background_object(create_fdlabwall2_3649(3712, 352), 3);
    add_background_object(create_fdlabwall1_3648(3584, 352), 3);
    add_background_object(create_fdlabwall2_3649(3968, 352), 3);
    add_background_object(create_fdlabwall1_3648(3840, 352), 3);
    add_background_object(create_fdlabfloor6_3653(3712, 480), 3);
    add_background_object(create_fdlabfloor6_3653(3776, 480), 3);
    add_background_object(create_fdlabfloor6_3653(3584, 480), 3);
    add_background_object(create_fdlabfloor6_3653(3648, 480), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 480), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 480), 3);
    add_background_object(create_fdlabfloor6_3653(3840, 480), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 480), 3);
    add_background_object(create_fdlabfloor3_3667(3648, 608), 3);
    add_background_object(create_fdlabfloor11_3652(3712, 640), 3);
    add_background_object(create_fdlabfloor8_3657(3872, 544), 3);
    add_background_object(create_fdlabfloor3_3667(3872, 512), 3);
    add_background_object(create_fdlabfloor1_3654(3904, 512), 3);
    add_background_object(create_fdlabfloor1_3654(4032, 512), 3);
    add_background_object(create_fdlabwall3_3658(3840, 1056), 3);
    add_background_object(create_fdlabfloor6_3653(2176, 864), 3);
    add_background_object(create_fdcurve3_3671(-256, 1136), 3);
    add_background_object(create_fdcurve1_3672(-160, 1136), 3);
    add_background_object(create_fdcurve4_3673(-256, 1232), 3);
    add_background_object(create_fdcurve2_3674(-160, 1232), 3);
    add_background_object(create_fdcurve4_3673(1984, 608), 3);
    add_background_object(create_fdlabwall1_3648(1920, 2080), 3);
    add_background_object(create_fdlabwall1_3648(3712, 2464), 3);
    add_background_object(create_fdlabwall2_3649(3712, 2336), 3);
    add_background_object(create_fdlabfloor5_3662(4672, 928), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 864), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 800), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 736), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 672), 3);
    add_background_object(create_fdlabwall1_3648(2368, 736), 3);
    add_background_object(create_fdlabwall2_3649(2368, 608), 3);
    add_background_object(create_fdlabwall1_3648(2368, 480), 3);
    add_background_object(create_fdlabwall2_3649(2368, 352), 3);
    add_background_object(create_fdlabwall1_3648(2368, 224), 3);
    add_background_object(create_fdlabfloor6_3653(2368, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2432, 864), 3);
    add_background_object(create_fdlabfloor2_3661(3520, 1536), 3);
    add_background_object(create_fdlabfloor3_3667(3616, 1536), 3);
    add_background_object(create_fdlabfloor5_3662(3616, 1568), 3);
    add_background_object(create_fdlabfloor7_3663(3520, 1568), 3);
    add_background_object(create_fdlabfloor2_3661(3840, 1024), 3);
    add_background_object(create_fdlabfloor3_3667(3936, 1024), 3);
    add_background_object(create_fdlabfloor5_3662(3936, 1056), 3);
    add_background_object(create_fdlabfloor7_3663(3840, 1056), 3);
    add_background_object(create_fdlabfloor3_3667(3584, 480), 3);
    add_background_object(create_fdlabfloor4_3650(0, 640), 3);
    add_background_object(create_fdlabfloor4_3650(0, 576), 3);
    add_background_object(create_fdlabfloor4_3650(0, 512), 3);
    add_background_object(create_fdlabfloor3_3667(0, 480), 3);
    add_background_object(create_fdlabfloor11_3652(704, 704), 3);
    add_background_object(create_fdlabfloor3_3667(672, 704), 3);
    add_background_object(create_fdlabfloor2_3661(576, 704), 3);
    add_background_object(create_fdlabfloor11_3652(608, 704), 3);
    add_background_object(create_fdlabfloor11_3652(512, 704), 3);
    add_background_object(create_fdlabwall2_3649(0, 1120), 3);
    add_background_object(create_fdlabwall2_3649(256, 1120), 3);
    add_background_object(create_fdlabfloor3_3667(3232, 1440), 3);
    add_background_object(create_fdlabfloor2_3661(3328, 1472), 3);
    add_background_object(create_fdlabfloor5_3662(3328, 1536), 3);
    add_background_object(create_fdlabfloor10_3659(3232, 1536), 3);
    add_background_object(create_fdlabfloor6_3653(3264, 1536), 3);
    add_background_object(create_fdlabfloor8_3657(3232, 1472), 3);
    add_background_object(create_fdlabfloor2_3661(3264, 1440), 3);
    add_background_object(create_fdlabfloor3_3667(3296, 1472), 3);
    add_background_object(create_fdlabfloor4_3650(3264, 1472), 3);
    add_background_object(create_fdlabwall1_3648(4992, 992), 3);
    add_background_object(create_fdlabwall2_3649(4992, 864), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 1056), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 992), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 928), 3);
    add_background_object(create_fdlabfloor8_3657(4960, 864), 3);
    add_background_object(create_fdlabfloor4_3650(5120, 864), 3);
    add_background_object(create_fdlabfloor2_3661(5888, 640), 3);
    add_background_object(create_fdlabfloor3_3667(4960, 832), 3);
    add_background_object(create_fdlabwall2_3649(5120, 992), 3);
    add_background_object(create_fdlabwall1_3648(5248, 992), 3);
    add_background_object(create_fdlabfloor1_3654(5120, 896), 3);
    add_background_object(create_fdlabwall2_3649(5504, 1120), 3);
    add_background_object(create_fdlabwall1_3648(5376, 1120), 3);
    add_background_object(create_fdlabwall2_3649(5376, 992), 3);
    add_background_object(create_fdlabwall1_3648(5504, 992), 3);
    add_background_object(create_fdlabfloor4_3650(5120, 800), 3);
    add_background_object(create_fdlabfloor4_3650(5120, 736), 3);
    add_background_object(create_fdlabfloor4_3650(5120, 672), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 736), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 672), 3);
    add_background_object(create_fdlabfloor3_3667(5088, 640), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 800), 3);
    add_background_object(create_fdlabfloor1_3654(4992, 832), 3);
    add_background_object(create_fdlabfloor1_3654(5120, 640), 3);
    add_background_object(create_fdlabfloor1_3654(5760, 640), 3);
    add_background_object(create_fdlabfloor5_3662(5888, 672), 3);
    add_background_object(create_fdlabfloor6_3653(5824, 672), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 672), 3);
    add_background_object(create_fdlabfloor6_3653(5632, 608), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 608), 3);
    add_background_object(create_fdlabfloor6_3653(5376, 608), 3);
    add_background_object(create_fdlabfloor6_3653(5312, 608), 3);
    add_background_object(create_fdlabfloor6_3653(5184, 672), 3);
    add_background_object(create_fdlabfloor6_3653(5120, 672), 3);
    add_background_object(create_fdlabfloor3_3667(5120, 672), 3);
    add_background_object(create_fdlabfloor15_3668(5696, 608), 3);
    add_background_object(create_fdlabfloor13_3665(5696, 576), 3);
    add_background_object(create_fdlabfloor16_3669(5248, 608), 3);
    add_background_object(create_fdlabfloor14_3666(5248, 576), 3);
    add_background_object(create_fdlabfloor6_3653(5504, 608), 3);
    add_background_object(create_fdlabfloor6_3653(5440, 608), 3);
    add_background_object(create_fdlabwall2_3649(5760, 1120), 3);
    add_background_object(create_fdlabwall1_3648(5632, 1120), 3);
    add_background_object(create_fdlabwall2_3649(5632, 992), 3);
    add_background_object(create_fdlabwall1_3648(5760, 928), 3);
    add_background_object(create_fdlabfloor1_3654(5760, 896), 3);
    add_background_object(create_fdlabfloor13_3665(5248, 896), 3);
    add_background_object(create_fdlabfloor14_3666(5696, 896), 3);
    add_background_object(create_fdlabwall3_3658(5120, 928), 3);
    add_background_object(create_fdlabwall2_3649(5888, 928), 3);
    add_background_object(create_fdlabwall1_3648(5888, 1120), 3);
    add_background_object(create_fdlabfloor1_3654(5888, 896), 3);
    add_background_object(create_fdlabwall2_3649(6016, 1120), 3);
    add_background_object(create_fdlabwall1_3648(6016, 928), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 672), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 736), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 800), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 864), 3);
    add_background_object(create_fdlabfloor1_3654(6016, 896), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 416), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 480), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 544), 3);
    add_background_object(create_fdlabfloor8_3657(6112, 608), 3);
    add_background_object(create_fdlabfloor11_3652(5632, 576), 3);
    add_background_object(create_fdlabfloor11_3652(5440, 576), 3);
    add_background_object(create_fdlabfloor2_3661(5504, 576), 3);
    add_background_object(create_fdlabfloor3_3667(5408, 576), 3);
    add_background_object(create_fdlabfloor2_3661(5312, 576), 3);
    add_background_object(create_fdlabfloor3_3667(5600, 576), 3);
    add_background_object(create_fdlabfloor11_3652(5344, 576), 3);
    add_background_object(create_fdlabfloor11_3652(5536, 576), 3);
    add_background_object(create_fdlabfloor3_3667(5536, 960), 3);
    add_background_object(create_fdlabfloor2_3661(5440, 960), 3);
    add_background_object(create_fdlabfloor11_3652(5472, 960), 3);
    add_background_object(create_fdlabwall1_3648(4416, 544), 3);
    add_background_object(create_fdlabwall2_3649(4416, 416), 3);
    add_background_object(create_fdlabwall2_3649(4544, 544), 3);
    add_background_object(create_fdlabwall1_3648(4544, 416), 3);
    add_background_object(create_fdlabfloor4_3650(4800, 480), 3);
    add_background_object(create_fdlabfloor4_3650(4800, 416), 3);
    add_background_object(create_fdlabfloor6_3653(4672, 672), 3);
    add_background_object(create_fdlabfloor6_3653(4736, 672), 3);
    add_background_object(create_fdlabfloor3_3667(4672, 672), 3);
    add_background_object(create_fdcurve2_3674(5152, 800), 3);
    add_background_object(create_fdcurve1_3672(5152, 704), 3);
    add_background_object(create_fdcurve4_3673(6016, 800), 3);
    add_background_object(create_fdlabwall2_3649(6016, 288), 3);
    add_background_object(create_fdlabwall1_3648(5888, 288), 3);
    add_background_object(create_fdlabfloor6_3653(5952, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5888, 416), 3);
    add_background_object(create_fdlabfloor6_3653(6080, 416), 3);
    add_background_object(create_fdlabfloor6_3653(6016, 416), 3);
    add_background_object(create_fdlabfloor2_3661(6112, 416), 3);
    add_background_object(create_fdcurve3_3671(6016, 448), 3);
    add_background_object(create_fdlabfloor2_3661(5056, 640), 3);
    add_background_object(create_fdlabfloor9_3664(5056, 672), 3);
    add_background_object(create_fdlabfloor1_3654(4928, 640), 3);
    add_background_object(create_fdlabfloor6_3653(4992, 672), 3);
    add_background_object(create_fdlabfloor6_3653(4928, 672), 3);
    add_background_object(create_fdlabfloor9_3664(4800, 672), 3);
    add_background_object(create_fdlabfloor11_3652(4832, 640), 3);
    add_background_object(create_fdlabfloor3_3667(4896, 640), 3);
    add_background_object(create_fdlabfloor6_3653(4832, 672), 3);
    add_background_object(create_fdlabfloor10_3659(4896, 672), 3);
    add_background_object(create_fdlabwall2_3649(4608, 288), 3);
    add_background_object(create_fdlabwall1_3648(4608, 160), 3);
    add_background_object(create_fdlabwall1_3648(4736, 288), 3);
    add_background_object(create_fdlabwall2_3649(4736, 160), 3);
    add_background_object(create_fdlabwall2_3649(4864, 288), 3);
    add_background_object(create_fdlabwall1_3648(4864, 160), 3);
    add_background_object(create_fdlabwall1_3648(4992, 288), 3);
    add_background_object(create_fdlabwall2_3649(4992, 160), 3);
    add_background_object(create_fdlabwall2_3649(5120, 288), 3);
    add_background_object(create_fdlabwall1_3648(5120, 160), 3);
    add_background_object(create_fdlabwall1_3648(5248, 288), 3);
    add_background_object(create_fdlabwall2_3649(5248, 160), 3);
    add_background_object(create_fdlabwall2_3649(5376, 288), 3);
    add_background_object(create_fdlabwall1_3648(5376, 160), 3);
    add_background_object(create_fdlabwall1_3648(5504, 288), 3);
    add_background_object(create_fdlabwall2_3649(5504, 160), 3);
    add_background_object(create_fdlabwall2_3649(5632, 288), 3);
    add_background_object(create_fdlabwall1_3648(5632, 160), 3);
    add_background_object(create_fdlabwall1_3648(5760, 288), 3);
    add_background_object(create_fdlabwall2_3649(5760, 160), 3);
    add_background_object(create_fdlabwall1_3648(5888, 160), 3);
    add_background_object(create_fdlabwall2_3649(6016, 160), 3);
    add_background_object(create_fdlabwall1_3648(4480, 288), 3);
    add_background_object(create_fdlabwall2_3649(4480, 160), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5696, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5824, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5632, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5504, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5440, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5376, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5312, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5248, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5120, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5056, 416), 3);
    add_background_object(create_fdlabfloor6_3653(5184, 416), 3);
    add_background_object(create_fdlabfloor6_3653(4992, 416), 3);
    add_background_object(create_fdlabfloor6_3653(4864, 416), 3);
    add_background_object(create_fdlabfloor6_3653(4800, 416), 3);
    add_background_object(create_fdlabfloor6_3653(4928, 416), 3);
    add_background_object(create_fdlabfloor3_3667(4800, 416), 3);
    add_background_object(create_fdlabfloor2_3661(4800, 640), 3);
    add_background_object(create_fdlabfloor1_3654(4672, 640), 3);
    add_background_object(create_fdlabfloor5_3662(4800, 544), 3);
    add_background_object(create_fdlabfloor6_3653(4736, 416), 3);
    add_background_object(create_fdlabfloor6_3653(4672, 416), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 576), 3);
    add_background_object(create_fdlabfloor3_3667(4672, 416), 3);
    add_background_object(create_fdlabfloor3_3667(4704, 864), 3);
    add_background_object(create_fdlabfloor2_3661(4736, 864), 3);
    add_background_object(create_fdlabfloor5_3662(4736, 896), 3);
    add_background_object(create_fdlabfloor10_3659(4704, 896), 3);
    add_background_object(create_fdlabfloor11_3652(4704, 832), 3);
    add_background_object(create_fdlabfloor8_3657(4768, 416), 3);
    add_background_object(create_fdlabfloor8_3657(4768, 480), 3);
    add_background_object(create_fdlabfloor2_3661(4768, 416), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 512), 3);
    add_background_object(create_fdlabfloor4_3650(4672, 448), 3);
    add_background_object(create_fdlabfloor7_3663(4768, 544), 3);
    add_background_object(create_fdlabfloor4_3650(4352, 1344), 3);
    add_background_object(create_fdlabfloor2_3661(4352, 1344), 3);
    add_background_object(create_fdlabwall2_3649(2944, 992), 3);
    add_background_object(create_fdlabwall1_3648(2944, 1120), 3);
    add_background_object(create_fdlabwall1_3648(2944, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2944, 1248), 3);
    add_background_object(create_fdlabfloor6_3653(3008, 1248), 3);
    add_background_object(create_fdlabfloor7_3663(2912, 1248), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 1184), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(2784, 1088), 3);
    add_background_object(create_fdlabfloor2_3661(2880, 1056), 3);
    add_background_object(create_fdlabfloor6_3653(2720, 1088), 3);
    add_background_object(create_fdlabfloor3_3667(2688, 1056), 3);
    add_background_object(create_fdlabfloor1_3654(2720, 1056), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 1056), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 992), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 928), 3);
    add_background_object(create_fdlabwall2_3649(2496, 736), 3);
    add_background_object(create_fdlabwall1_3648(2496, 608), 3);
    add_background_object(create_fdlabwall2_3649(2496, 480), 3);
    add_background_object(create_fdlabwall1_3648(2624, 736), 3);
    add_background_object(create_fdlabwall2_3649(2624, 608), 3);
    add_background_object(create_fdlabwall1_3648(2624, 480), 3);
    add_background_object(create_fdlabwall2_3649(2752, 736), 3);
    add_background_object(create_fdlabwall1_3648(2752, 608), 3);
    add_background_object(create_fdlabwall2_3649(2752, 480), 3);
    add_background_object(create_fdlabwall1_3648(2880, 736), 3);
    add_background_object(create_fdlabwall2_3649(2880, 608), 3);
    add_background_object(create_fdlabwall1_3648(2880, 480), 3);
    add_background_object(create_fdlabwall2_3649(3008, 736), 3);
    add_background_object(create_fdlabwall1_3648(3008, 608), 3);
    add_background_object(create_fdlabwall2_3649(3008, 480), 3);
    add_background_object(create_fdlabwall1_3648(3136, 736), 3);
    add_background_object(create_fdlabwall2_3649(3136, 608), 3);
    add_background_object(create_fdlabwall1_3648(3136, 480), 3);
    add_background_object(create_fdlabfloor6_3653(2496, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2560, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2624, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2688, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2752, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2816, 864), 3);
    add_background_object(create_fdlabfloor6_3653(2880, 864), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 864), 3);
    add_background_object(create_fdlabfloor2_3661(2912, 864), 3);
    add_background_object(create_fdlabwall1_3648(768, 992), 3);
    add_background_object(create_fdlabwall6_3675(640, 992), 3);
    add_background_object(create_fdlabfloor4_3650(384, 1056), 3);
    add_background_object(create_fdlabfloor4_3650(384, 992), 3);
    add_background_object(create_fdlabfloor4_3650(384, 928), 3);
    add_background_object(create_fdlabfloor6_3653(384, 864), 3);
    add_background_object(create_fdlabfloor6_3653(448, 864), 3);
    add_background_object(create_fdlabfloor6_3653(512, 864), 3);
    add_background_object(create_fdlabwall1_3648(256, 992), 3);
    add_background_object(create_fdlabwall1_3648(128, 1120), 3);
    add_background_object(create_fdlabwall1_3648(256, 1248), 3);
    add_background_object(create_fdlabfloor3_3667(384, 864), 3);
    add_background_object(create_fdlabwall6_3675(768, 1120), 3);
    add_background_object(create_fdlabwall6_3675(896, 1248), 3);
    add_background_object(create_fdlabwall6_3675(1024, 1376), 3);
    add_background_object(create_fdlabwall2_3649(384, 1248), 3);
    add_background_object(create_fdlabfloor4_3650(384, 1120), 3);
    add_background_object(create_fdlabfloor4_3650(384, 1184), 3);
    add_background_object(create_fdlabwall1_3648(512, 1248), 3);
    add_background_object(create_fdlabwall4_3656(640, 1248), 3);
    add_background_object(create_fdlabwall2_3649(512, 1376), 3);
    add_background_object(create_fdlabwall1_3648(384, 1376), 3);
    add_background_object(create_fdlabwall2_3649(256, 1376), 3);
    add_background_object(create_fdlabwall2_3649(128, 1248), 3);
    add_background_object(create_fdlabwall1_3648(128, 1376), 3);
    add_background_object(create_fdlabfloor7_3663(608, 992), 3);
    add_background_object(create_fdlabfloor15_3668(640, 992), 3);
    add_background_object(create_fdlabfloor15_3668(704, 1056), 3);
    add_background_object(create_fdlabfloor15_3668(768, 1120), 3);
    add_background_object(create_fdlabfloor15_3668(832, 1184), 3);
    add_background_object(create_fdlabfloor15_3668(896, 1248), 3);
    add_background_object(create_fdlabfloor15_3668(960, 1312), 3);
    add_background_object(create_fdlabfloor13_3665(640, 1216), 3);
    add_background_object(create_fdlabfloor13_3665(704, 1280), 3);
    add_background_object(create_fdlabwall1_3648(640, 1376), 3);
    add_background_object(create_fdlabwall2_3649(768, 1504), 3);
    add_background_object(create_fdlabwall1_3648(640, 1504), 3);
    add_background_object(create_fdlabwall2_3649(512, 1504), 3);
    add_background_object(create_fdlabwall1_3648(384, 1504), 3);
    add_background_object(create_fdlabwall4_3656(768, 1376), 3);
    add_background_object(create_fdlabwall1_3648(256, 1504), 3);
    add_background_object(create_fdlabfloor13_3665(768, 1344), 3);
    add_background_object(create_fdlabfloor13_3665(832, 1408), 3);
    add_background_object(create_fdlabfloor15_3668(1024, 1376), 3);
    add_background_object(create_fdlabfloor15_3668(1088, 1440), 3);
    add_background_object(create_fdlabfloor6_3653(1152, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(1280, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(1472, 1504), 3);
    add_background_object(create_fdlabfloor8_3657(1600, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(1536, 1504), 3);
    add_background_object(create_fdlabfloor2_3661(1600, 1504), 3);
    add_background_object(create_fdlabfloor1_3654(1536, 1728), 3);
    add_background_object(create_fdlabfloor1_3654(1408, 1728), 3);
    add_background_object(create_fdlabfloor8_3657(1888, 1696), 3);
    add_background_object(create_fdlabfloor11_3652(1824, 1728), 3);
    add_background_object(create_fdlabfloor3_3667(1792, 1728), 3);
    add_background_object(create_fdlabfloor2_3661(1696, 1728), 3);
    add_background_object(create_fdlabwall2_3649(768, 1632), 3);
    add_background_object(create_fdlabwall4_3656(896, 1504), 3);
    add_background_object(create_fdlabfloor13_3665(896, 1472), 3);
    add_background_object(create_fdlabfloor13_3665(960, 1536), 3);
    add_background_object(create_fdlabwall2_3649(1024, 1760), 3);
    add_background_object(create_fdlabwall4_3656(1024, 1632), 3);
    add_background_object(create_fdlabfloor13_3665(1024, 1600), 3);
    add_background_object(create_fdlabfloor13_3665(1088, 1664), 3);
    add_background_object(create_fdlabwall1_3648(896, 1632), 3);
    add_background_object(create_fdlabwall1_3648(896, 1888), 3);
    add_background_object(create_fdlabwall2_3649(1024, 1888), 3);
    add_background_object(create_fdlabwall1_3648(1024, 2016), 3);
    add_background_object(create_fdlabwall2_3649(896, 2016), 3);
    add_background_object(create_fdlabwall2_3649(768, 1888), 3);
    add_background_object(create_fdlabwall1_3648(768, 1760), 3);
    add_background_object(create_fdlabwall2_3649(640, 1760), 3);
    add_background_object(create_fdlabwall2_3649(896, 1760), 3);
    add_background_object(create_fdlabwall1_3648(640, 1632), 3);
    add_background_object(create_fdlabwall2_3649(512, 1632), 3);
    add_background_object(create_fdlabfloor9_3664(1664, 1568), 3);
    add_background_object(create_fdlabfloor6_3653(1600, 1568), 3);
    add_background_object(create_fdlabfloor10_3659(1600, 1568), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 1888), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 1888), 3);
    add_background_object(create_fdlabfloor1_3654(3968, 2048), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 2208), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 2208), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 2208), 3);
    add_background_object(create_fdlabfloor6_3653(3840, 2208), 3);
    add_background_object(create_fdlabfloor4_3650(3840, 2336), 3);
    add_background_object(create_fdlabfloor4_3650(3840, 2400), 3);
    add_background_object(create_fdlabfloor4_3650(3840, 2272), 3);
    add_background_object(create_fdlabfloor4_3650(3840, 2208), 3);
    add_background_object(create_fdlabfloor3_3667(3840, 2208), 3);
    add_background_object(create_fdlabfloor8_3657(4064, 2208), 3);
    add_background_object(create_fdlabfloor2_3661(4064, 2208), 3);
    add_background_object(create_fdlabfloor6_3653(4096, 2272), 3);
    add_background_object(create_fdlabfloor7_3663(4064, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4160, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4224, 2272), 3);
    add_background_object(create_fdlabfloor1_3654(3840, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(4224, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(4096, 2432), 3);
    add_background_object(create_fdlabfloor6_3653(4288, 2272), 3);
    add_background_object(create_fdlabfloor1_3654(3968, 2432), 3);
    add_background_object(create_fdlabfloor2_3661(3968, 2432), 3);
    add_background_object(create_fdlabfloor3_3667(4064, 2432), 3);
    add_background_object(create_fdlabfloor7_3663(3968, 2464), 3);
    add_background_object(create_fdlabfloor11_3652(4000, 2464), 3);
    add_background_object(create_fdlabfloor5_3662(4064, 2464), 3);
    add_background_object(create_fdlabfloor11_3652(3872, 1056), 3);
    add_background_object(create_fdlabfloor11_3652(3552, 1568), 3);
    add_background_object(create_fdlabfloor7_3663(5312, 992), 3);
    add_background_object(create_fdlabfloor11_3652(5344, 992), 3);
    add_background_object(create_fdlabfloor5_3662(5408, 992), 3);
    add_background_object(create_fdlabfloor7_3663(5440, 992), 3);
    add_background_object(create_fdlabfloor11_3652(5472, 992), 3);
    add_background_object(create_fdlabfloor5_3662(5536, 992), 3);
    add_background_object(create_fdlabfloor7_3663(5568, 992), 3);
    add_background_object(create_fdlabfloor11_3652(5600, 992), 3);
    add_background_object(create_fdlabfloor5_3662(5664, 992), 3);
    add_background_object(create_fdlabfloor1_3654(4480, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(4352, 2432), 3);
    add_background_object(create_fdlabfloor6_3653(4352, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4416, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4480, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4544, 2272), 3);
    add_background_object(create_fdlabfloor3_3667(1504, 1088), 3);
    add_background_object(create_fdlabfloor11_3652(1440, 1088), 3);
    add_background_object(create_fdlabfloor1_3654(1280, 1728), 3);
    add_background_object(create_fdlabfloor1_3654(384, 1216), 3);
    add_background_object(create_fdlabfloor4_3650(384, 896), 3);
    add_background_object(create_fdlabfloor3_3667(608, 960), 3);
    add_background_object(create_fdlabfloor1_3654(640, 960), 3);
    add_background_object(create_fdlabfloor6_3653(576, 864), 3);
    add_background_object(create_fdlabfloor6_3653(640, 864), 3);
    add_background_object(create_fdlabfloor6_3653(704, 864), 3);
    add_background_object(create_fdlabfloor1_3654(768, 960), 3);
    add_background_object(create_fdlabfloor6_3653(768, 864), 3);
    add_background_object(create_fdlabfloor6_3653(832, 864), 3);
    add_background_object(create_fdlabfloor1_3654(896, 960), 3);
    add_background_object(create_fdlabfloor6_3653(896, 864), 3);
    add_background_object(create_fdlabfloor6_3653(960, 864), 3);
    add_background_object(create_fdlabfloor1_3654(1024, 960), 3);
    add_background_object(create_fdlabfloor6_3653(1024, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1088, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1216, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1280, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1344, 864), 3);
    add_background_object(create_fdlabfloor6_3653(1152, 864), 3);
    add_background_object(create_fdlabfloor1_3654(1152, 960), 3);
    add_background_object(create_fdlabfloor1_3654(1280, 960), 3);
    add_background_object(create_fdlabfloor2_3661(1408, 960), 3);
    add_background_object(create_fdfloorswitch_3670(2080, 1080), 3);
    add_background_object(create_fdlabfloor1_3654(2240, 1216), 3);
    add_background_object(create_fdlabfloor1_3654(2112, 1216), 3);
    add_background_object(create_fdlabfloor4_3650(2304, 992), 3);
    add_background_object(create_fdlabfloor8_3657(2272, 992), 3);
    add_background_object(create_fdlabfloor4_3650(2304, 1056), 3);
    add_background_object(create_fdlabfloor8_3657(2272, 1056), 3);
    add_background_object(create_fdlabfloor10_3659(2272, 1120), 3);
    add_background_object(create_fdlabfloor11_3652(2560, 1216), 3);
    add_background_object(create_fdlabfloor4_3650(2528, 1088), 3);
    add_background_object(create_fdlabfloor8_3657(2432, 1088), 3);
    add_background_object(create_fdlabfloor4_3650(2528, 1152), 3);
    add_background_object(create_fdlabfloor8_3657(2432, 1152), 3);
    add_background_object(create_fdlabfloor3_3667(2432, 1056), 3);
    add_background_object(create_fdlabfloor10_3659(2688, 1088), 3);
    add_background_object(create_fdfloorswitch_3670(2848, 1048), 3);
    add_background_object(create_fdlabfloor5_3662(2304, 1120), 3);
    add_background_object(create_fdlabfloor2_3661(2528, 1056), 3);
    add_background_object(create_fdlabfloor11_3652(2464, 1056), 3);
    add_background_object(create_fdlabfloor6_3653(2496, 1248), 3);
    add_background_object(create_fdlabfloor6_3653(2560, 1248), 3);
    add_background_object(create_fdlabfloor9_3664(2880, 1088), 3);
    add_background_object(create_fdlabfloor1_3654(3776, 640), 3);
    add_background_object(create_fdlabfloor8_3657(3648, 640), 3);
    add_background_object(create_fdlabfloor2_3661(3680, 608), 3);
    add_background_object(create_fdlabfloor9_3664(3680, 640), 3);
    add_background_object(create_fdlabwall1_3648(2240, 864), 3);
    add_background_object(create_fdlabfloor2_3661(2272, 992), 3);
    add_background_object(create_fdlabfloor3_3667(2304, 992), 3);
    add_background_object(create_fdlabfloor5_3662(2368, 992), 3);
    add_background_object(create_fdlabfloor7_3663(2208, 992), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 928), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 864), 3);
    add_background_object(create_fdlabfloor8_3657(2208, 928), 3);
    add_background_object(create_fdlabfloor8_3657(2208, 864), 3);
    add_background_object(create_fdlabfloor2_3661(2208, 864), 3);
    add_background_object(create_fdlabfloor3_3667(2368, 864), 3);
    add_background_object(create_fdlabfloor1_3654(2432, 1216), 3);
    add_background_object(create_fdlabfloor3_3667(2432, 1216), 3);
    add_background_object(create_fdlabfloor2_3661(2368, 1216), 3);
    add_background_object(create_fdlabfloor4_3650(1280, 1504), 3);
    add_background_object(create_fdlabfloor3_3667(1280, 1504), 3);
    add_background_object(create_fdlabfloor8_3657(1216, 1504), 3);
    add_background_object(create_fdlabfloor2_3661(1216, 1504), 3);
    add_background_object(create_fdlabfloor9_3664(1280, 1568), 3);
    add_background_object(create_fdlabfloor6_3653(1216, 1568), 3);
    add_background_object(create_fdlabfloor10_3659(1216, 1568), 3);
    add_background_object(create_fdlabfloor4_3650(1408, 1120), 3);
    add_background_object(create_fdlabfloor4_3650(1408, 1184), 3);
    add_background_object(create_fdlabfloor1_3654(1408, 1216), 3);
    add_background_object(create_fdlabfloor9_3664(1472, 1120), 3);
    add_background_object(create_fdlabfloor10_3659(1440, 1120), 3);
    add_background_object(create_fdlabwall2_3649(1408, 1760), 3);
    add_background_object(create_fdlabwall1_3648(1536, 1760), 3);
    add_background_object(create_fdlabwall2_3649(1664, 1760), 3);
    add_background_object(create_fdlabwall1_3648(1792, 1760), 3);
    add_background_object(create_fdlabwall2_3649(1152, 1760), 3);
    add_background_object(create_fdlabwall1_3648(1280, 1760), 3);
    add_background_object(create_fdlabfloor1_3654(1152, 1728), 3);
    add_background_object(create_fdlabfloor6_3653(1344, 1504), 3);
    add_background_object(create_fdlabfloor6_3653(1408, 1504), 3);
    add_background_object(create_fdlabfloor2_3661(1408, 1728), 3);
    add_background_object(create_fdlabfloor3_3667(1504, 1728), 3);
    add_background_object(create_fdlabfloor5_3662(1504, 1760), 3);
    add_background_object(create_fdlabfloor7_3663(1408, 1760), 3);
    add_background_object(create_fdlabfloor11_3652(1440, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(0, 224), 3);
    add_background_object(create_fdlabfloor6_3653(64, 224), 3);
    add_background_object(create_fdlabfloor6_3653(128, 224), 3);
    add_background_object(create_fdlabfloor6_3653(192, 224), 3);
    add_background_object(create_fdlabfloor8_3657(224, 256), 3);
    add_background_object(create_fdlabfloor2_3661(224, 224), 3);
    add_background_object(create_fdlabfloor1_3654(128, 320), 3);
    add_background_object(create_fdlabfloor1_3654(0, 320), 3);
    add_background_object(create_fdlabfloor1_3654(128, 64), 3);
    add_background_object(create_fdlabfloor1_3654(0, 64), 3);
    add_background_object(create_fdlabfloor8_3657(352, 0), 3);
    add_background_object(create_fdlabfloor1_3654(256, 64), 3);
    add_background_object(create_fdlabfloor1_3654(384, 64), 3);
    add_background_object(create_fdlabfloor1_3654(512, 64), 3);
    add_background_object(create_fdlabfloor4_3650(384, 0), 3);
    add_background_object(create_fdlabfloor1_3654(544, 320), 3);
    add_background_object(create_fdlabfloor6_3653(384, 96), 3);
    add_background_object(create_fdlabfloor6_3653(448, 96), 3);
    add_background_object(create_fdlabfloor6_3653(512, 96), 3);
    add_background_object(create_fdlabfloor6_3653(704, 96), 3);
    add_background_object(create_fdlabfloor4_3650(384, 256), 3);
    add_background_object(create_fdlabfloor4_3650(384, 192), 3);
    add_background_object(create_fdlabfloor4_3650(384, 128), 3);
    add_background_object(create_fdlabfloor3_3667(384, 96), 3);
    add_background_object(create_fdlabfloor8_3657(736, 256), 3);
    add_background_object(create_fdlabfloor8_3657(736, 192), 3);
    add_background_object(create_fdlabfloor8_3657(736, 128), 3);
    add_background_object(create_fdlabwall1_3648(640, -32), 3);
    add_background_object(create_fdlabwall1_3648(896, -32), 3);
    add_background_object(create_fdlabwall2_3649(1024, -32), 3);
    add_background_object(create_fdlabwall1_3648(1152, -32), 3);
    add_background_object(create_fdlabfloor8_3657(608, 0), 3);
    add_background_object(create_fdlabfloor2_3661(736, 96), 3);
    add_background_object(create_fdlabfloor6_3653(576, 96), 3);
    add_background_object(create_fdlabfloor6_3653(640, 96), 3);
    add_background_object(create_fdlabfloor9_3664(736, 320), 3);
    add_background_object(create_fdlabfloor9_3664(608, 64), 3);
    add_background_object(create_fdlabfloor10_3659(384, 320), 3);
    add_background_object(create_fdlabfloor2_3661(416, 320), 3);
    add_background_object(create_fdlabfloor3_3667(512, 320), 3);
    add_background_object(create_fdlabfloor11_3652(672, 320), 3);
    add_background_object(create_fdlabfloor11_3652(448, 320), 3);
    add_background_object(create_fdlabfloor1_3654(768, 64), 3);
    add_background_object(create_fdlabfloor8_3657(864, 0), 3);
    add_background_object(create_fdlabfloor4_3650(768, 0), 3);
    add_background_object(create_fdlabfloor1_3654(1536, 1216), 3);
    add_background_object(create_fdlabfloor2_3661(1664, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(1568, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(1632, 1120), 3);
    add_background_object(create_fdlabfloor6_3653(1504, 1120), 3);
    add_background_object(create_fdlabfloor10_3659(1504, 1120), 3);
    add_background_object(create_fdlabfloor1_3654(2560, 2176), 3);
    add_background_object(create_fdlabwall2_3649(2688, 2208), 3);
    add_background_object(create_fdlabfloor8_3657(3104, 2528), 3);
    add_background_object(create_fdlabfloor4_3650(3136, 2528), 3);
    add_background_object(create_fdlabwall1_3648(2816, 2208), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 2080), 3);
    add_background_object(create_fdlabwall1_3648(2944, 2080), 3);
    add_background_object(create_fdlabwall2_3649(2944, 2208), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2208), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2144), 3);
    add_background_object(create_fdlabfloor4_3650(3072, 2272), 3);
    add_background_object(create_fdlabfloor9_3664(2432, 2016), 3);
    add_background_object(create_fdlabwall3_3658(2304, 1952), 3);
    add_background_object(create_fdlabwall1_3648(2176, 2336), 3);
    add_background_object(create_fdlabwall2_3649(2048, 2336), 3);
    add_background_object(create_fdlabwall2_3649(2176, 2464), 3);
    add_background_object(create_fdlabwall1_3648(2048, 2464), 3);
    add_background_object(create_fdlabwall2_3649(1920, 2208), 3);
    add_background_object(create_fdlabwall1_3648(1920, 2336), 3);
    add_background_object(create_fdlabfloor6_3653(2368, 2016), 3);
    add_background_object(create_fdlabfloor6_3653(2304, 2016), 3);
    add_background_object(create_fdlabfloor4_3650(2048, 2048), 3);
    add_background_object(create_fdlabfloor6_3653(2112, 2016), 3);
    add_background_object(create_fdlabfloor6_3653(2048, 2016), 3);
    add_background_object(create_fdlabfloor4_3650(2048, 2112), 3);
    add_background_object(create_fdlabfloor1_3654(2304, 2176), 3);
    add_background_object(create_fdlabfloor1_3654(2048, 2176), 3);
    add_background_object(create_fdlabfloor3_3667(2048, 2016), 3);
    add_background_object(create_fdlabwall3_3658(2176, 1952), 3);
    add_background_object(create_fdlabwall3_3658(2048, 1952), 3);
    add_background_object(create_fdlabfloor6_3653(2240, 2016), 3);
    add_background_object(create_fdlabfloor6_3653(2176, 2016), 3);
    add_background_object(create_fdlabfloor1_3654(2176, 2176), 3);
    add_background_object(create_fdlabwall2_3649(1792, 2144), 3);
    add_background_object(create_fdlabwall1_3648(1792, 2272), 3);
    add_background_object(create_fdlabfloor1_3654(2112, 1344), 3);
    add_background_object(create_fdlabfloor8_3657(2208, 1280), 3);
    add_background_object(create_fdlabfloor4_3650(2112, 1280), 3);
    add_background_object(create_fdlabfloor6_3653(2144, 1248), 3);
    add_background_object(create_fdlabfloor3_3667(2112, 1248), 3);
    add_background_object(create_fdlabfloor2_3661(2208, 1248), 3);
    add_background_object(create_fdlabfloor8_3657(2912, 2144), 3);
    add_background_object(create_fdlabfloor1_3654(4736, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(4608, 2432), 3);
    add_background_object(create_fdlabfloor6_3653(4608, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4672, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4736, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4800, 2272), 3);
    add_background_object(create_fdlabfloor1_3654(4992, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(4864, 2432), 3);
    add_background_object(create_fdlabfloor6_3653(4864, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4928, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(4992, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5056, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5120, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5184, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5248, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5312, 2272), 3);
    add_background_object(create_fdlabfloor1_3654(5120, 2432), 3);
    add_background_object(create_fdlabfloor6_3653(5376, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5440, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5504, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 2272), 3);
    add_background_object(create_fdlabfloor1_3654(5504, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(5376, 2432), 3);
    add_background_object(create_fdlabwall2_3649(5376, 2016), 3);
    add_background_object(create_fdlabwall1_3648(5504, 2016), 3);
    add_background_object(create_fdlabfloor6_3653(4992, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5056, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5120, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5184, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5248, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5312, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5376, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5440, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5504, 2144), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 2144), 3);
    add_background_object(create_fdlabfloor4_3650(4992, 2176), 3);
    add_background_object(create_fdlabfloor1_3654(4992, 2240), 3);
    add_background_object(create_fdlabfloor1_3654(5120, 2240), 3);
    add_background_object(create_fdlabfloor1_3654(5248, 2240), 3);
    add_background_object(create_fdlabfloor1_3654(5376, 2240), 3);
    add_background_object(create_fdlabfloor1_3654(5504, 2240), 3);
    add_background_object(create_fdlabfloor2_3661(5344, 2400), 3);
    add_background_object(create_fdlabfloor3_3667(5248, 2400), 3);
    add_background_object(create_fdlabfloor11_3652(5280, 2400), 3);
    add_background_object(create_fdlabfloor9_3664(5248, 2432), 3);
    add_background_object(create_fdlabfloor10_3659(5344, 2432), 3);
    add_background_object(create_fdlabwall2_3649(5632, 2432), 3);
    add_background_object(create_fdlabwall1_3648(5760, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(5760, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(5632, 2432), 3);
    add_background_object(create_fdlabfloor1_3654(5312, 960), 3);
    add_background_object(create_fdlabfloor1_3654(5568, 960), 3);
    add_background_object(create_fdlabwall2_3649(5888, 2432), 3);
    add_background_object(create_fdlabwall1_3648(5888, 2304), 3);
    add_background_object(create_fdlabfloor1_3654(2688, 2176), 3);
    add_background_object(create_fdlabfloor1_3654(2816, 2176), 3);
    add_background_object(create_fdlabfloor5_3662(5632, 2272), 3);
    add_background_object(create_fdlabfloor2_3661(5632, 2240), 3);
    add_background_object(create_fdlabwall2_3649(5376, 1760), 3);
    add_background_object(create_fdlabwall1_3648(5376, 1888), 3);
    add_background_object(create_fdlabwall1_3648(5376, 1632), 3);
    add_background_object(create_fdlabwall2_3649(5376, 1504), 3);
    add_background_object(create_fdlabwall1_3648(5376, 1376), 3);
    add_background_object(create_fdlabwall2_3649(5376, 1248), 3);
    add_background_object(create_fdlabwall2_3649(5504, 1888), 3);
    add_background_object(create_fdlabwall1_3648(5504, 1504), 3);
    add_background_object(create_fdlabwall2_3649(5504, 1376), 3);
    add_background_object(create_fdlabwall1_3648(5504, 1248), 3);
    add_background_object(create_fdlabwall2_3649(128, 992), 3);
    add_background_object(create_fdlabwall1_3648(0, 992), 3);
    add_background_object(create_fdlabfloor8_3657(5856, 2304), 3);
    add_background_object(create_fdlabfloor8_3657(5856, 2368), 3);
    add_background_object(create_fdlabwall1_3648(6016, 2432), 3);
    add_background_object(create_fdlabwall2_3649(6016, 2304), 3);
    add_background_object(create_fdlabwall1_3648(6016, 2176), 3);
    add_background_object(create_fdlabwall2_3649(6016, 2048), 3);
    add_background_object(create_fdlabfloor3_3667(5856, 2272), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 2048), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 2112), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 2176), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 2240), 3);
    add_background_object(create_fdlabfloor1_3654(5888, 2272), 3);
    add_background_object(create_fdlabfloor5_3662(5632, 2144), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 2080), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 2016), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1952), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1888), 3);
    add_background_object(create_fdlabwall1_3648(6016, 1920), 3);
    add_background_object(create_fdlabwall2_3649(6016, 1792), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1792), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1856), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1920), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1984), 3);
    add_background_object(create_fdlabwall1_3648(5888, 1664), 3);
    add_background_object(create_fdlabwall2_3649(6016, 1536), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1536), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1600), 3);
    add_background_object(create_fdlabfloor8_3657(5856, 1664), 3);
    add_background_object(create_fdlabfloor8_3657(5856, 1728), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1568), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1504), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1440), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1376), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1312), 3);
    add_background_object(create_fdlabfloor4_3650(5632, 1248), 3);
    add_background_object(create_fdlabwall1_3648(6016, 1408), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1408), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 1472), 3);
    add_background_object(create_fdlabwall3_3658(5760, 1056), 3);
    add_background_object(create_fdlabwall3_3658(5888, 1056), 3);
    add_background_object(create_fdlabwall3_3658(6016, 1056), 3);
    add_background_object(create_fdlabfloor6_3653(5952, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(6016, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(6080, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(5824, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(5888, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(5632, 1216), 3);
    add_background_object(create_fdlabfloor6_3653(5696, 1216), 3);
    add_background_object(create_fdlabfloor3_3667(5632, 1216), 3);
    add_background_object(create_fdlabfloor3_3667(5856, 1376), 3);
    add_background_object(create_fdlabfloor1_3654(6016, 1376), 3);
    add_background_object(create_fdlabwall2_3649(6016, 1664), 3);
    add_background_object(create_fdlabfloor3_3667(5856, 1632), 3);
    add_background_object(create_fdlabfloor2_3661(5952, 1632), 3);
    add_background_object(create_fdlabfloor10_3659(5952, 1664), 3);
    add_background_object(create_fdlabfloor9_3664(5984, 1664), 3);
    add_background_object(create_fdlabfloor10_3659(5856, 1792), 3);
    add_background_object(create_fdlabfloor6_3653(5952, 1792), 3);
    add_background_object(create_fdlabfloor2_3661(5984, 1792), 3);
    add_background_object(create_fdlabfloor6_3653(5888, 1792), 3);
    add_background_object(create_fdlabfloor11_3652(5888, 1632), 3);
    add_background_object(create_fdcurve3_3671(5888, 1824), 3);
    add_background_object(create_fdlabfloor4_3650(5504, 1760), 3);
    add_background_object(create_fdlabfloor4_3650(5504, 1696), 3);
    add_background_object(create_fdlabfloor4_3650(5504, 1632), 3);
    add_background_object(create_fdlabfloor2_3661(5632, 1856), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 1632), 3);
    add_background_object(create_fdlabfloor6_3653(5504, 1632), 3);
    add_background_object(create_fdlabfloor3_3667(5504, 1632), 3);
    add_background_object(create_fdlabfloor9_3664(5632, 1632), 3);
    add_background_object(create_fdlabfloor1_3654(5888, 1376), 3);
    add_background_object(create_fdlabfloor7_3663(5856, 1408), 3);
    add_background_object(create_fdlabfloor6_3653(5888, 1408), 3);
    add_background_object(create_fdlabfloor6_3653(5952, 1408), 3);
    add_background_object(create_fdlabfloor2_3661(5984, 1408), 3);
    add_background_object(create_fdlabfloor3_3667(5600, 1856), 3);
    add_background_object(create_fdlabfloor4_3650(5504, 1824), 3);
    add_background_object(create_fdlabfloor7_3663(5504, 1888), 3);
    add_background_object(create_fdlabfloor5_3662(5600, 1888), 3);
    add_background_object(create_fdlabfloor11_3652(5536, 1888), 3);
    add_background_object(create_fdlabfloor11_3652(5536, 1856), 3);
    add_background_object(create_fdlabwall1_3648(0, 1248), 3);
    add_object(create_objecttransporterstart_3552(-112, 160), 3);
    add_object(create_objecttransporterstart_3552(1760, 768), 3);
    add_object(create_objecttransporterstart_3552(-200, 2200), 3);
    add_object(create_objecttransporterstart_3552(5032, 776), 3);
    add_object(create_objecttransporterstart_3552(4736, 496), 3);
    add_object(create_objecttransporterstart_3552(1760, 328), 3);
    add_object(create_objecttransporterstart_3552(4032, 1992), 3);
    add_object(create_objecttransporterstart_3552(640, 928), 3);
    add_object(create_objecttransporterstart_3552(640, 224), 3);
    add_object(create_objecttransporterstart_3552(832, 416), 3);
    add_object(create_objecttransporterstart_3552(2176, 2120), 3);
    add_object(create_enemysunflora_3085(1760, 1040), 3);
    add_object(create_playerstartingpoint_375(21, 157), 3);
    add_object(create_objecttransporterwave_3554(-368, 1216), 3);
    add_object(create_objecttransporternode90_3568(-200, 2136), 3);
    add_object(create_objecttransporternode180_3566(-264, 2200), 3);
    add_object(create_objecttransporternode270_3557(-200, 2264), 3);
    add_object(create_objecttransporternode0_3555(-136, 2200), 3);
    add_object(create_hazardspiralsparkmaker_3562(-56, 2164), 3);
    add_object(create_fdspiralsparktowerlight_3563(-48, 2240), 3);
    add_object(create_fdspiralsparktowerlight_3563(-48, 2272), 3);
    add_object(create_fdspiralsparktowerlight_3563(-48, 2304), 3);
    add_object(create_enemybuoybuoy_2543(3296, 2032), 3);
    add_object(create_bubblepatch_823(-304, 2343), 3);
    add_object(create_enemysleepgas_3014(-316, 1532), 3);
    add_object(create_objecttransporterstart2_3556(-202, 2206), 3);
    add_object(create_objecttransporterstart2_3556(1758, 766), 3);
    add_object(create_objecttransporternode270_3557(1760, 792), 3);
    add_object(create_objecttransporter_3484(1760, 1728), 3);
    add_object(create_laddertop_374(1860, 1559), 3);
    add_object(create_objecttransporternode0_3555(-104, 160), 3);
    add_object(create_objecttransporternode270_3557(320, 160), 3);
    add_object(create_objecttransporter_3484(320, 704), 3);
    add_object(create_enemyaxleturret_2326(512, 608), 3);
    add_object(create_enemyaxleturret2_2327(512, 608), 3);
    add_object(create_enemyaxleturret_2326(736, 608), 3);
    add_object(create_enemyaxleturret2_2327(736, 608), 3);
    add_object(create_enemyaxleturret_2326(1024, 488), 3);
    add_object(create_enemyaxleturret2_2327(1024, 488), 3);
    add_object(create_switchcorkscrewdoor_3676(2624, 1648), 3);
    add_object(create_corkscrewdoor_3677(2671, 1711), 3);
    add_object(create_corkscrewdoor_3677(2607, 1935), 3);
    add_object(create_switchcorkscrewdoor_3676(2752, 1840), 3);
    add_object(create_levelelectriccrusherbolt_3678(4064, 1600), 3);
    add_object(create_levelelectriccrusherbolt_3678(3936, 1600), 3);
    add_object(create_levelelectriccrusherbolt_3678(4192, 1568), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3679(3424, 1952), 3);
    add_object(create_levelelectriccrusher_3680(4192, 1568), 3);
    add_object(create_levelelectriccrusher_3680(4064, 1600), 3);
    add_object(create_levelelectriccrusher_3680(3936, 1600), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3679(3744, 1440), 3);
    add_object(create_levelelectriccrusherbolt_3678(4512, 1856), 3);
    add_object(create_levelelectriccrusherbolt_3678(4384, 1856), 3);
    add_object(create_levelelectriccrusherbolt_3678(4640, 1856), 3);
    add_object(create_enemylimiter_367(4133, 1970), 3);
    add_object(create_enemylimiter_367(4341, 1970), 3);
    add_object(create_levelelectriccrusher_3680(4768, 1856), 3);
    add_object(create_levelelectriccrusherbolt_3678(4768, 1856), 3);
    add_object(create_levelelectriccrusher_3680(4384, 1856), 3);
    add_object(create_levelelectriccrusher_3680(4512, 1856), 3);
    add_object(create_levelelectriccrusher_3680(4640, 1856), 3);
    add_object(create_levelelectriccrusher_3680(4768, 1536), 3);
    add_object(create_levelelectriccrusherbolt_3678(4768, 1536), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3679(5024, 1888), 3);
    add_object(create_yellowspringup_451(4416, 1376), 3);
    add_object(create_switchcorkscrewdoor_3676(4608, 1328), 3);
    add_object(create_corkscrewdoor_3677(4335, 1167), 3);
    add_object(create_laddertop_374(4156, 1751), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1216), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1248), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1280), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1312), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1344), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1376), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1408), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1440), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1472), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1504), 3);
    add_object(create_hazardspiralsparkmaker_3562(4672, 1076), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1152), 3);
    add_object(create_fdspiralsparktowerlight_3563(4680, 1184), 3);
    add_object(create_monitorrings_424(1904, 352), 3);
    add_object(create_objectcrystal_296(2053, 530), 3);
    add_object(create_objectcrystal_296(2053, 498), 3);
    add_object(create_objectcrystal_296(2053, 466), 3);
    add_object(create_objectcrystal_296(2053, 434), 3);
    add_object(create_objectcrystal_296(381, 586), 3);
    add_object(create_objectcrystal_296(421, 586), 3);
    add_object(create_objectcrystal_296(381, 626), 3);
    add_object(create_objectcrystal_296(421, 626), 3);
    add_object(create_objectcrystal_296(605, 586), 3);
    add_object(create_objectcrystal_296(645, 586), 3);
    add_object(create_objectcrystal_296(605, 626), 3);
    add_object(create_objectcrystal_296(645, 626), 3);
    add_object(create_objectcrystal_296(1405, 586), 3);
    add_object(create_objectcrystal_296(1445, 586), 3);
    add_object(create_objectcrystal_296(1405, 626), 3);
    add_object(create_objectcrystal_296(1445, 626), 3);
    add_object(create_objectcrystal_296(1629, 586), 3);
    add_object(create_objectcrystal_296(1669, 586), 3);
    add_object(create_objectcrystal_296(1629, 626), 3);
    add_object(create_objectcrystal_296(1669, 626), 3);
    add_object(create_enemyslime_758(2503, 1653), 3);
    add_object(create_enemyslime_758(2423, 1653), 3);
    add_object(create_enemylimiter_367(2373, 1650), 3);
    add_object(create_enemylimiter_367(2581, 1650), 3);
    add_object(create_enemybuoybuoy_2543(4528, 1064), 3);
    add_object(create_enemybuoybuoy_2543(2656, 1848), 3);
    add_object(create_enemybuoybuoy_2543(1808, 1608), 3);
    add_object(create_enemybuoybuoy_2543(1720, 1520), 3);
    add_object(create_enemybuoybuoy_2543(4872, 1512), 3);
    add_object(create_enemybuoybuoy_2543(4952, 1608), 3);
    add_object(create_enemybuoybuoy_2543(4896, 1728), 3);
    add_object(create_monitorcrate_426(2880, 1632), 3);
    add_object(create_monitorkeystone_579(2848, 1632), 3);
    add_object(create_objecttransporter_3484(3584, 1536), 3);
    add_object(create_enemyelitespawner_3485(3583, 1535), 3);
    add_object(create_enemytankbot_2946(3583, 1497), 3);
    add_object(create_objecttransporter_3484(3904, 1024), 3);
    add_object(create_enemyelitespawner_3485(3903, 1023), 3);
    add_object(create_enemytankbot_2946(3903, 985), 3);
    add_object(create_enemysunflora_3085(4512, 1296), 3);
    add_object(create_enemylimiter_367(3493, 1522), 3);
    add_object(create_enemylimiter_367(3701, 1522), 3);
    add_object(create_enemylimiter_367(3813, 1010), 3);
    add_object(create_enemylimiter_367(4021, 1010), 3);
    add_object(create_enemybuoybuoy_2543(3264, 1848), 3);
    add_object(create_enemybuoybuoy_2543(3296, 1744), 3);
    add_object(create_enemybuoybuoy_2543(3336, 1640), 3);
    add_object(create_objectpetal_319(4729, 1649), 3);
    add_object(create_objectpetal_319(4769, 1649), 3);
    add_object(create_objectpetal_319(4809, 1649), 3);
    add_object(create_objecttransporter_3484(640, 704), 3);
    add_object(create_enemyelitespawner_3485(639, 703), 3);
    add_object(create_enemyelitemask_2636(5716, 2432), 3);
    add_object(create_enemyelite_2635(5719, 2431), 3);
    add_object(create_bossrobosquidleftarm_2874(5484, 820), 3);
    add_object(create_bossrobosquidleftarm_2874(5476, 836), 3);
    add_object(create_bossrobosquidleftarm_2874(5460, 852), 3);
    add_object(create_bossrobosquidleftarm_2874(5444, 868), 3);
    add_object(create_bossrobosquidleftarm_2874(5428, 884), 3);
    add_object(create_bossrobosquidleftarm_2874(5420, 900), 3);
    add_object(create_bossrobosquidleftarm_2874(5428, 916), 3);
    add_object(create_bossrobosquidrightarm_2875(5524, 820), 3);
    add_object(create_bossrobosquidrightarm_2875(5532, 836), 3);
    add_object(create_bossrobosquidrightarm_2875(5548, 852), 3);
    add_object(create_bossrobosquidrightarm_2875(5564, 868), 3);
    add_object(create_bossrobosquidrightarm_2875(5580, 884), 3);
    add_object(create_bossrobosquidrightarm_2875(5588, 900), 3);
    add_object(create_bossrobosquidrightarm_2875(5580, 916), 3);
    add_object(create_bossrobosquidglass_2876(5504, 783), 3);
    add_object(create_bossrobosquid_2877(5504, 783), 3);
    add_object(create_enemylimiter_367(5333, 746), 3);
    add_object(create_enemylimiter_367(5693, 754), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3679(4896, 1280), 3);
    add_object(create_bossrobosquidjet_2878(-452, 1112), 3);
    add_object(create_objecttransporter_3484(5376, 576), 3);
    add_object(create_objecttransporter_3484(5568, 576), 3);
    add_object(create_objecttransporter_3484(5504, 960), 3);
    add_object(create_enemyelitespawner_3485(5375, 575), 3);
    add_object(create_enemyelitespawner_3485(5567, 575), 3);
    add_object(create_enemylimiter_367(5717, 946), 3);
    add_object(create_enemylimiter_367(5317, 946), 3);
    add_object(create_objecttransporternode180_3566(5032, 480), 3);
    add_object(create_objecttransporternode270_3557(4864, 480), 3);
    add_object(create_objecttransporter_3484(4864, 640), 3);
    add_object(create_objecttransporter_3484(4736, 832), 3);
    add_object(create_objecttransporternode270_3557(4736, 528), 3);
    add_object(create_objecttransporterstart2_3556(5030, 774), 3);
    add_object(create_objecttransporterstart2_3556(4734, 494), 3);
    add_object(create_objectcrystal_296(4933, 1234), 3);
    add_object(create_objectcrystal_296(4893, 1234), 3);
    add_object(create_objectcrystal_296(4853, 1234), 3);
    add_object(create_objectcrystal_296(4933, 1170), 3);
    add_object(create_objectcrystal_296(4893, 1170), 3);
    add_object(create_objectcrystal_296(4853, 1170), 3);
    add_object(create_objectcrystal_296(4933, 1106), 3);
    add_object(create_objectcrystal_296(4893, 1106), 3);
    add_object(create_objectcrystal_296(4853, 1106), 3);
    add_object(create_objectcrystal_296(4933, 1042), 3);
    add_object(create_objectcrystal_296(4893, 1042), 3);
    add_object(create_objectcrystal_296(4853, 1042), 3);
    add_object(create_objectcrystal_296(4933, 978), 3);
    add_object(create_objectcrystal_296(4893, 978), 3);
    add_object(create_objectcrystal_296(4853, 978), 3);
    add_object(create_objectcrystal_296(5277, 706), 3);
    add_object(create_objectcrystal_296(5293, 690), 3);
    add_object(create_objectcrystal_296(5309, 674), 3);
    add_object(create_objectcrystal_296(5325, 658), 3);
    add_object(create_objectcrystal_296(5685, 658), 3);
    add_object(create_objectcrystal_296(5701, 674), 3);
    add_object(create_objectcrystal_296(5717, 690), 3);
    add_object(create_objectcrystal_296(5733, 706), 3);
    add_object(create_objecttransporterstart2_3556(1758, 326), 3);
    add_object(create_objecttransporternode270_3557(1760, 352), 3);
    add_object(create_lockedlabdoorbarrier_3681(3880, 1920), 3);
    add_object(create_objectcrystal_296(693, 1226), 3);
    add_object(create_objectcrystal_296(725, 1258), 3);
    add_object(create_objectcrystal_296(757, 1290), 3);
    add_object(create_objectcrystal_296(789, 1322), 3);
    add_object(create_objectcrystal_296(821, 1354), 3);
    add_object(create_objectcrystal_296(853, 1386), 3);
    add_object(create_objectcrystal_296(885, 1418), 3);
    add_object(create_objectcrystal_296(917, 1450), 3);
    add_object(create_objectcrystal_296(949, 1482), 3);
    add_object(create_objectcrystal_296(981, 1514), 3);
    add_object(create_objectcrystal_296(1013, 1546), 3);
    add_object(create_objectcrystal_296(1045, 1578), 3);
    add_object(create_objectcrystal_296(1077, 1610), 3);
    add_object(create_objectcrystal_296(1109, 1642), 3);
    add_object(create_objectcrystal_296(1141, 1674), 3);
    add_object(create_objecttransporterstart2_3556(4030, 1990), 3);
    add_object(create_objecttransporternode270_3557(4032, 2016), 3);
    add_object(create_objecttransporter_3484(4032, 2432), 3);
    add_object(create_enemyslime_758(4439, 2421), 3);
    add_object(create_enemyslime_758(4319, 2421), 3);
    add_object(create_enemylimiter_367(4117, 2418), 3);
    add_object(create_enemyslime_758(4519, 2421), 3);
    add_object(create_enemyslime_758(4607, 2421), 3);
    add_object(create_enemyslime_758(4671, 2421), 3);
    add_object(create_objecttransporter_3484(1472, 1088), 3);
    add_object(create_objecttransporterstart2_3556(638, 926), 3);
    add_object(create_objecttransporternode270_3557(1472, 928), 3);
    add_object(create_switchcorkscrewdoor_3676(2112, 1072), 3);
    add_object(create_corkscrewdoor_3677(2159, 1135), 3);
    add_object(create_switchcorkscrewdoor_3676(2880, 1040), 3);
    add_object(create_corkscrewdoor_3677(2575, 1103), 3);
    add_object(create_objecttransporternode0_3555(680, 928), 3);
    add_object(create_yellowspringup_451(416, 1200), 3);
    add_object(create_monitor1up_427(3712, 608), 3);
    add_object(create_enemybuoybuoy_2543(568, 1096), 3);
    add_object(create_enemybuoybuoy_2543(504, 984), 3);
    add_object(create_monitorkeystone_579(2880, 920), 3);
    add_object(create_monitorkeystone_579(2784, 920), 3);
    add_object(create_yellowspringup_451(2400, 1216), 3);
    add_object(create_fdplatform_3682(2848, 952), 3);
    add_object(create_yellowspringup_451(4384, 1376), 3);
    add_object(create_lockedlabdoorbarrier_3681(1256, 1600), 3);
    add_object(create_lockedlabdoorbarrier_3681(2408, 2048), 3);
    add_object(create_objecttransporternode270_3557(1472, 1184), 3);
    add_object(create_objecttransporternode180_3566(1760, 1184), 3);
    add_object(create_objecttransporter_3484(1472, 1728), 3);
    add_object(create_enemybuoybuoy_2543(1352, 1624), 3);
    add_object(create_enemybuoybuoy_2543(1560, 1624), 3);
    add_object(create_enemyslime_758(1799, 1077), 3);
    add_object(create_enemyslime_758(1719, 1077), 3);
    add_object(create_enemylimiter_367(1573, 1074), 3);
    add_object(create_enemylimiter_367(2037, 1074), 3);
    add_object(create_enemyslime_758(1879, 1077), 3);
    add_object(create_enemyslime_758(1951, 1077), 3);
    add_object(create_objecttransporterstart2_3556(-106, 158), 3);
    add_object(create_objecttransporterstart2_3556(646, 222), 3);
    add_object(create_objecttransporternode270_3557(640, 248), 3);
    add_object(create_objecttransporter_3484(480, 320), 3);
    add_object(create_objecttransporternode270_3557(480, 32), 3);
    add_object(create_objecttransporternode180_3566(832, 32), 3);
    add_object(create_objecttransporterstart2_3556(838, 414), 3);
    add_object(create_monitorwoodshield_342(560, 288), 3);
    add_object(create_objectcrystal_296(565, 170), 3);
    add_object(create_objectcrystal_296(589, 170), 3);
    add_object(create_objectcrystal_296(565, 202), 3);
    add_object(create_objectcrystal_296(589, 202), 3);
    add_object(create_objectcrystal_296(565, 234), 3);
    add_object(create_objectcrystal_296(589, 234), 3);
    add_object(create_objectcrystal_296(565, 266), 3);
    add_object(create_objectcrystal_296(589, 266), 3);
    add_object(create_objecttransporternode270_3557(1760, 1312), 3);
    add_object(create_objecttransporternode180_3566(2176, 1312), 3);
    add_object(create_objecttransporterstart2_3556(2174, 2118), 3);
    add_object(create_fdplatform_3682(2848, 2072), 3);
    add_object(create_objectkeycard_2768(2808, 2048), 3);
    add_object(create_objectkeycard_2768(2864, 2048), 3);
    add_object(create_monitorcrate_426(3232, 2272), 3);
    add_object(create_monitorcrate_426(3264, 2272), 3);
    add_object(create_monitorcrate_426(3296, 2272), 3);
    add_object(create_monitorcrate_426(3328, 2272), 3);
    add_object(create_monitorcrate_426(3360, 2272), 3);
    add_object(create_monitorcrate_426(3392, 2272), 3);
    add_object(create_enemyslime_758(4807, 2421), 3);
    add_object(create_enemycoilpiece1_1875(5208, 2304), 3);
    add_object(create_enemycoilpiece3_1876(5207, 2304), 3);
    add_object(create_enemycoilpiece2_1877(5208, 2304), 3);
    add_object(create_enemycoilpiece4_1878(5207, 2304), 3);
    add_object(create_enemycoil_1879(5208, 2304), 3);
    add_object(create_enemylimiter_367(4133, 2322), 3);
    add_object(create_enemylimiter_367(4109, 2322), 3);
    add_object(create_enemycoilhead_1906(5208, 2264), 3);
    add_object(create_enemylimiter_367(5621, 2306), 3);
    add_object(create_enemylimiter_367(5597, 2306), 3);
    add_object(create_enemycoilflip_1880(5208, 2304), 3);
    add_object(create_enemycoilpiece1_1875(5496, 2432), 3);
    add_object(create_enemycoilpiece3_1876(5495, 2432), 3);
    add_object(create_enemycoilpiece2_1877(5496, 2432), 3);
    add_object(create_enemycoilpiece4_1878(5495, 2432), 3);
    add_object(create_enemycoilhead_1906(5496, 2392), 3);
    add_object(create_enemycoil_1879(5496, 2432), 3);
    add_object(create_enemylimiter_367(5429, 2418), 3);
    add_object(create_enemylimiter_367(5405, 2418), 3);
    add_object(create_enemylimiter_367(5221, 2418), 3);
    add_object(create_enemylimiter_367(5197, 2418), 3);
    add_object(create_enemycoilpiece1_1875(5104, 2432), 3);
    add_object(create_enemycoilpiece3_1876(5103, 2432), 3);
    add_object(create_enemycoilpiece2_1877(5104, 2432), 3);
    add_object(create_enemycoilpiece4_1878(5103, 2432), 3);
    add_object(create_enemycoilhead_1906(5104, 2392), 3);
    add_object(create_enemycoil_1879(5104, 2432), 3);
    add_object(create_enemyslug_1306(4223, 1972), 3);
    add_object(create_enemylimiter_367(4837, 1970), 3);
    add_object(create_enemylimiter_367(5109, 1970), 3);
    add_object(create_enemyslug_1306(4991, 1972), 3);
    add_object(create_redspringright_458(5024, 2176), 3);
    add_object(create_redspringright_458(5024, 2208), 3);
    add_object(create_objectpetal_319(5169, 2209), 3);
    add_object(create_objectpetal_319(5265, 2209), 3);
    add_object(create_objectpetal_319(5361, 2209), 3);
    add_object(create_objectpetal_319(5457, 2209), 3);
    add_object(create_enemysunflora_3085(5136, 592), 3);
    add_object(create_enemysunflora_3085(5472, 528), 3);
    add_object(create_enemysunflora_3085(5360, 912), 3);
    add_object(create_enemysunflora_3085(5648, 912), 3);
    add_object(create_enemyslime_758(2255, 1205), 3);
    add_object(create_enemyslime_758(2327, 1205), 3);
    add_object(create_enemylimiter_367(2389, 1202), 3);
    add_object(create_enemylimiter_367(2197, 1202), 3);
    add_object(create_enemyslime_758(2775, 1045), 3);
    add_object(create_enemylimiter_367(2845, 1042), 3);
    add_object(create_enemylimiter_367(2733, 1042), 3);
    add_object(create_enemysunflora_3085(2832, 2128), 3);
    add_object(create_monitorcrate_426(2832, 2040), 3);
    add_object(create_objectcrystal_296(4589, 1250), 3);
    add_object(create_objectcrystal_296(4621, 1250), 3);
    add_object(create_objectcrystal_296(4605, 1274), 3);
    add_object(create_objectcrystal_296(4621, 1298), 3);
    add_object(create_objectcrystal_296(4589, 1298), 3);
    add_object(create_objectcrystal_296(4021, 1106), 3);
    add_object(create_objectcrystal_296(4061, 1106), 3);
    add_object(create_objectcrystal_296(4101, 1106), 3);
    add_object(create_objectcrystal_296(4021, 1170), 3);
    add_object(create_objectcrystal_296(4061, 1170), 3);
    add_object(create_objectcrystal_296(4101, 1170), 3);
    add_object(create_objectcrystal_296(4021, 1234), 3);
    add_object(create_objectcrystal_296(4061, 1234), 3);
    add_object(create_objectcrystal_296(4101, 1234), 3);
    add_object(create_objectcrystal_296(4021, 1290), 3);
    add_object(create_objectcrystal_296(4061, 1290), 3);
    add_object(create_objectcrystal_296(4101, 1290), 3);
    add_object(create_levelelectriccrusher_3680(5728, 2088), 3);
    add_object(create_levelelectriccrusherbolt_3678(5728, 2088), 3);
    add_object(create_levelelectriccrusher_3680(5728, 1568), 3);
    add_object(create_levelelectriccrusherbolt_3678(5728, 1568), 3);
    add_object(create_enemyaxleturret_2326(5648, 1760), 3);
    add_object(create_enemyaxleturret2_2327(5648, 1760), 3);
    add_object(create_enemyaxleturret_2326(5872, 1536), 3);
    add_object(create_enemyaxleturret2_2327(5872, 1536), 3);
    add_object(create_redspringup_457(5952, 2256), 3);
    add_object(create_objecttransporter_3484(5568, 1856), 3);
    add_object(create_enemyelitespawner_3485(5567, 1855), 3);
    add_object(create_enemytankbot_2946(5567, 1817), 3);
    add_object(create_enemylimiter_367(5541, 1842), 3);
    add_object(create_enemylimiter_367(5685, 1842), 3);
    add_object(create_enemytankbot_2946(5911, 2233), 3);
    add_object(create_enemylimiter_367(5861, 2258), 3);
    add_object(create_enemylimiter_367(5973, 2258), 3);
    add_object(create_enemytankbot_2946(5615, 2201), 3);
    add_object(create_enemylimiter_367(5685, 2226), 3);
    add_object(create_enemylimiter_367(5573, 2226), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdlabfloor12_3660(1952, 1536), 4);
    add_background_object(create_fdlabfloor12_3660(2176, 1536), 4);
    add_background_object(create_fdlabfloor4_3650(2624, 1696), 4);
    add_background_object(create_fdlabfloor17_3683(2624, 1696), 4);
    add_background_object(create_fdlabfloor8_3657(2592, 1696), 4);
    add_background_object(create_fdlabfloor4_3650(2560, 1696), 4);
    add_background_object(create_fdlabfloor4_3650(2560, 1824), 4);
    add_background_object(create_fdlabfloor4_3650(2560, 1888), 4);
    add_background_object(create_fdlabwall1_3648(2432, 1824), 4);
    add_background_object(create_fdlabfloor17_3683(2560, 1920), 4);
    add_background_object(create_fdlabwall2_3649(2432, 1696), 4);
    add_background_object(create_fdlabfloor4_3650(2560, 1760), 4);
    add_background_object(create_fdlabfloor17_3683(4288, 1152), 4);
    add_background_object(create_fdlabfloor12_3660(3136, 1408), 4);
    add_background_object(create_fdlabfloor12_3660(3904, 2048), 4);
    add_background_object(create_fdlabfloor12_3660(1664, 1728), 4);
    add_background_object(create_fdlabwall1_3648(1984, 1120), 4);
    add_background_object(create_fdlabfloor17_3683(2112, 1120), 4);
    add_background_object(create_fdlabwall1_3648(2432, 1088), 4);
    add_background_object(create_fdlabfloor4_3650(2528, 1088), 4);
    add_background_object(create_fdlabfloor8_3657(2432, 1088), 4);
    add_background_object(create_fdlabfloor4_3650(2528, 1152), 4);
    add_background_object(create_fdlabfloor8_3657(2432, 1152), 4);
    add_background_object(create_fdlabfloor17_3683(2528, 1088), 4);
    add_background_object(create_fdlabfloor12_3660(1280, 1728), 4);
    add_background_object(create_fdlabwall1_3648(4160, 1056), 4);
    add_background_object(create_fdlabfloor12_3660(4192, 1344), 4);
    add_background_object(create_fdlabfloor12_3660(4176, 2432), 4);
    add_background_object(create_fdlabfloor12_3660(4960, 2432), 4);
    add_background_object(create_fdlabfloor12_3660(6112, 1376), 4);
    add_object(create_labdoorfront_3647(1928, 1472), 4);
    add_object(create_lockedlabdoorfront_3684(3880, 1984), 4);
    add_object(create_lockeddoorseal_2797(3884, 2000), 4);
    add_object(create_labdoorfront_3647(2152, 1472), 4);
    add_object(create_lockedlabdoorfront_3684(1256, 1664), 4);
    add_object(create_lockeddoorseal_2797(1260, 1680), 4);
    add_object(create_lockedlabdoorfront_3684(2408, 2112), 4);
    add_object(create_lockeddoorseal_2797(2412, 2128), 4);
    add_object(create_labdoorfront_3647(1640, 1664), 4);
    add_object(create_labdoorfront_3647(4152, 2368), 4);
    add_object(create_labdoorfront_3647(4168, 1280), 4);
    add_object(create_labdoorfront_3647(4936, 2368), 4);
    add_object(create_labdoorfront_3647(6088, 1312), 4);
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
    add_object(create_hazardspikesup_2551(-208, 392), 5);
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
    add_object(create_cameralimitbossleft_438(5504, 120), 5);
    add_object(create_cameralimitbossright_439(5823, 120), 5);
    add_object(create_cameralimitbosstop_440(5664, 96), 5);
    add_object(create_cameratriggerboss_441(5656, 32), 5);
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
    add_object(create_basementlight_3685(-200, 897), 5);
    add_object(create_cameralimitbossbottom_437(160, 735), 5);
    add_object(create_cameralimitbossbottom_437(480, 735), 5);
    add_object(create_cameralimitbossbottom_437(800, 735), 5);
    add_object(create_cameralimitbossbottom_437(1784, 1759), 5);
    add_object(create_cameralimitbossbottom_437(5664, 135), 5);
    add_object(create_cameralimitbossright_439(2151, 416), 5);
    add_object(create_cameralimitbossright_439(2151, 608), 5);
    add_object(create_cameralimitbossbottom_437(3144, 2335), 5);
    add_object(create_cameralimitbossbottom_437(3360, 2335), 5);
    add_object(create_cameralimitbossbottom_437(4296, 2015), 5);
    add_object(create_cameralimitbossbottom_437(4576, 2015), 5);
    add_object(create_cameralimitbossbottom_437(4896, 2015), 5);
    add_object(create_cameralimitbossright_439(5119, 1896), 5);
    add_object(create_cameralimitbossright_439(5119, 1656), 5);
    add_object(create_cameralimitbossbottom_437(4128, 1391), 5);
    add_object(create_cameralimitbossbottom_437(4448, 1391), 5);
    add_object(create_cameralimitbossright_439(5119, 1416), 5);
    add_object(create_cameralimitbossright_439(2151, 248), 5);
    add_object(create_cameralimitbossbottom_437(5304, 991), 5);
    add_object(create_cameralimitbossbottom_437(5624, 991), 5);
    add_object(create_cameralimitbossbottom_437(5944, 991), 5);
    add_object(create_cameralimitbossbottom_437(6080, 991), 5);
    add_object(create_cameralimitbossright_439(6143, 864), 5);
    add_object(create_cameralimitbossright_439(6143, 632), 5);
    add_object(create_cameralimitbossright_439(6143, 408), 5);
    add_object(create_cameralimitbossbottom_437(1480, 1759), 5);
    add_object(create_cameralimitbossbottom_437(1184, 1759), 5);
    add_object(create_cameralimitbosstop_440(512, 864), 5);
    add_object(create_cameralimitbossleft_438(384, 984), 5);
    add_object(create_cameralimitbossleft_438(384, 1168), 5);
    add_object(create_cameralimitbosstop_440(832, 864), 5);
    add_object(create_cameralimitbosstop_440(1152, 864), 5);
    add_object(create_cameralimitbosstop_440(2840, 864), 5);
    add_object(create_cameralimitbosstop_440(2520, 864), 5);
    add_object(create_cameralimitbossright_439(2943, 984), 5);
    add_object(create_cameralimitbossbottom_437(2456, 2239), 5);
    add_object(create_cameralimitbossbottom_437(2176, 2239), 5);
    add_object(create_cameralimitbossbottom_437(2768, 2239), 5);
    add_object(create_cameralimitbossleft_438(2048, 2120), 5);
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
    add_object(create_guikeycards_2798(38, 231), 6);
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
    loop_slug_running = false;
    loop_slug_index = 0;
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
    loop_slug_floor_running = false;
    loop_slug_floor_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_67, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_67, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_67, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_67, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_67, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_67, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_67, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_67, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_67, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_67, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_67, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_67, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_67, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_67, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_67, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_67, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_67, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_67, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_67, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_67, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_67, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_67, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_67, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_67, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_67, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_67, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_67, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_67, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_67, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_67, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_67, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_67, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_67, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_67, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_67, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_67, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_67, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_67, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_67, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_67, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_67, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_67, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_67, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_67, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_67, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_67, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_67, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_67, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_67, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_67, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_67, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_67, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_67, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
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
    not_always_1441_67 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1818_67 = loop_count;
    not_always_1541_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1817_67 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1438_67 = loop_count;
    not_always_100_0 = loop_count;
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
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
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
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_2000_67 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1642_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    once_condition_1845_65 = false;
    not_always_57_13 = loop_count;
    not_always_1816_67 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1433_13 = loop_count;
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
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1474_65 = loop_count;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    not_always_1838_16 = loop_count;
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
void Frames::loop_spawndebris_68()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_11608();
    event_func_9696();
    event_func_8862();
}
void Frames::event_func_14724()
{
    // event 2238_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2238_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2238_68_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss6_ogg_213, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2238_68_end: ;
}
