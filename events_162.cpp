#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12780()
{
    // event 1467_57
    {
        if (!(group_main_engine_1)) goto event_1467_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1467_57_end;
        if (!check_not_overlap(enemymetalpup_3274_instances, enemylimiter_367_instances)) goto event_1467_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1467_57_end: ;
}
void Frames::event_func_12781()
{
    // event 1468_57
    {
        if (!(group_main_engine_1)) goto event_1468_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1468_57_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemymetalpup_3274_instances, enemylimiter_367_instances)) goto event_1468_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1468_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1468_57_end: ;
}
void Frames::event_func_12782()
{
    // event 1469_57
    {
        if (!(group_main_engine_1)) goto event_1469_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1469_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1469_57_end: ;
}
void Frames::event_func_12783()
{
    // event 1470_57
    {
        if (!(group_main_engine_1)) goto event_1470_57_end;
        enemymetalpup_3274_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(enemymetalpup_3274_instances, player_406_instances)) goto event_1470_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1470_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1470_57_end: ;
}
void Frames::event_func_12784()
{
    // event 1471_57
    {
        if (!(group_main_engine_1)) goto event_1471_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (3))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1471_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1471_57_end: ;
}
void Frames::event_func_12785()
{
    // event 1472_57
    {
        if (!(group_main_engine_1)) goto event_1472_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (3))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1472_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1472_57_end: ;
}
void Frames::event_func_12786()
{
    // event 1473_57
    {
        if (!(group_main_engine_1)) goto event_1473_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1473_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 30);
        }
    }
    event_1473_57_end: ;
}
void Frames::event_func_12787()
{
    // event 1474_57
    {
        if (!(group_main_engine_1)) goto event_1474_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1474_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
    }
    event_1474_57_end: ;
}
void Frames::event_func_12788()
{
    // event 1475_57
    {
        if (!(group_main_engine_1)) goto event_1475_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1475_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1475_57_end: ;
}
void Frames::event_func_12789()
{
    // event 1476_57
    {
        if (!(group_main_engine_1)) goto event_1476_57_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto event_1476_57_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1476_57_end: ;
}
void Frames::event_func_12790()
{
    // event 1477_57
    bool or_result_1477_57 = false;
    bool or_temp_result_1477_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1477_57_0_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto or_event_1477_57_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymetalpup_3274_instances, qualifier_7)) goto or_event_1477_57_0_end;
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto or_event_1477_57_0_end;
        or_result_1477_57 = true;
        or_temp_result_1477_57_0 = true;
    }
    or_event_1477_57_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymetalpup_3274_instances.clear_saved_selection();
    if (or_temp_result_1477_57_0) {
        qualifier_7.save_selection();
        enemymetalpup_3274_instances.save_selection();
    }
    // event 1477_57
    bool or_temp_result_1477_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1477_57_1_end;
        enemymetalpup_3274_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3274_instances.has_selection()) goto or_event_1477_57_1_end;
        or_result_1477_57 = true;
        or_temp_result_1477_57_1 = true;
        or_event_1477_57_1_end: ;
        if (or_temp_result_1477_57_1) {
            enemymetalpup_3274_instances.save_selection();
        }
        if (!or_result_1477_57) goto or_final_or_event_1477_57_1_end;
        enemymetalpup_3274_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1477_57_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1477_57_0 || or_temp_result_1477_57_1) {
            enemymetalpup_3274_instances.restore_selection();
        }
        for (ObjectIterator it(enemymetalpup_3274_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1477_57_0; single_instance_1477_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymetalpup_3274_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1477_57_0 == NULL)
                    single_instance_1477_57_0 = new_obj;
            }
        }
        if (single_instance_1477_57_0 == NULL) {
            single_instance_1477_57_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1477_57_0->destroy();
        }
        FrameObject * single_instance_1477_57_1; single_instance_1477_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymetalpup_3274_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1477_57_1 == NULL)
                    single_instance_1477_57_1 = new_obj;
            }
        }
        if (single_instance_1477_57_1 == NULL) {
            single_instance_1477_57_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1477_57_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1477_57_1_end: ;
}
void Frames::event_func_12791()
{
    // event 1480_57
    {
        if (!(group_main_engine_1)) goto event_1480_57_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3228_instances.has_selection()) goto event_1480_57_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
        FrameObject * single_instance_1480_57_0; single_instance_1480_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytotematic_3228_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1480_57_0 == NULL)
                    single_instance_1480_57_0 = new_obj;
            }
        }
        if (single_instance_1480_57_0 == NULL) {
            single_instance_1480_57_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1480_57_0->destroy();
        }
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemytotematic_3228_instances(enemytotematic_3228_instances);
        // Problem objs: set([(3228, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_57();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(3228, 2): 'extra_enemytotematic_3228_instances'}
        // {(3228, 2): 'extra_enemytotematic_3228_instances'}
        for (SavedIterator it(extra_enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1480_57_end: ;
}
void Frames::event_func_12792()
{
    // event 1483_57
    {
        if (!(group_main_engine_1)) goto event_1483_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1483_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1483_57_end: ;
}
void Frames::event_func_12793()
{
    // event 1484_57
    {
        if (!(group_main_engine_1)) goto event_1484_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1484_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1484_57_end: ;
}
void Frames::event_func_12794()
{
    // event 1485_57
    {
        if (!(group_main_engine_1)) goto event_1485_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1485_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1485_57_end: ;
}
void Frames::event_func_12795()
{
    // event 1486_57
    {
        if (!(group_main_engine_1)) goto event_1486_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1486_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1486_57_end: ;
}
void Frames::event_func_12796()
{
    // event 1487_57
    {
        if (!(group_main_engine_1)) goto event_1487_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1487_57_end;
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1487_57_end: ;
}
void Frames::event_func_12797()
{
    // event 1488_57
    {
        if (!(group_main_engine_1)) goto event_1488_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1488_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1488_57_end: ;
}
void Frames::event_func_12798()
{
    // event 1489_57
    {
        if (!(group_main_engine_1)) goto event_1489_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyshockpuppet_3275_instances, playercharactersensor_400_instances)) goto event_1489_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1489_57_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1489_57_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1489_57_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1489_57_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_373, -1, 1);
    }
    event_1489_57_end: ;
}
void Frames::event_func_12799()
{
    // event 1490_57
    {
        if (!(group_main_engine_1)) goto event_1490_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (100))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1490_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -60);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1490_57_end: ;
}
void Frames::event_func_12800()
{
    // event 1491_57
    {
        if (!(group_main_engine_1)) goto event_1491_57_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto event_1491_57_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1491_57_end: ;
}
void Frames::event_func_12801()
{
    // event 1492_57
    bool or_result_1492_57 = false;
    bool or_temp_result_1492_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1492_57_0_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto or_event_1492_57_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyshockpuppet_3275_instances, qualifier_7)) goto or_event_1492_57_0_end;
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto or_event_1492_57_0_end;
        or_result_1492_57 = true;
        or_temp_result_1492_57_0 = true;
    }
    or_event_1492_57_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyshockpuppet_3275_instances.clear_saved_selection();
    if (or_temp_result_1492_57_0) {
        qualifier_7.save_selection();
        enemyshockpuppet_3275_instances.save_selection();
    }
    // event 1492_57
    bool or_temp_result_1492_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1492_57_1_end;
        enemyshockpuppet_3275_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3275_instances.has_selection()) goto or_event_1492_57_1_end;
        or_result_1492_57 = true;
        or_temp_result_1492_57_1 = true;
        or_event_1492_57_1_end: ;
        if (or_temp_result_1492_57_1) {
            enemyshockpuppet_3275_instances.save_selection();
        }
        if (!or_result_1492_57) goto or_final_or_event_1492_57_1_end;
        enemyshockpuppet_3275_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1492_57_0 || or_temp_result_1492_57_1) {
            enemyshockpuppet_3275_instances.restore_selection();
        }
        if (or_temp_result_1492_57_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyshockpuppet_3275_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1492_57_0; single_instance_1492_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyshockpuppet_3275_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1492_57_0 == NULL)
                    single_instance_1492_57_0 = new_obj;
            }
        }
        if (single_instance_1492_57_0 == NULL) {
            single_instance_1492_57_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1492_57_0->destroy();
        }
        FrameObject * single_instance_1492_57_1; single_instance_1492_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyshockpuppet_3275_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1492_57_1 == NULL)
                    single_instance_1492_57_1 = new_obj;
            }
        }
        if (single_instance_1492_57_1 == NULL) {
            single_instance_1492_57_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1492_57_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1492_57_1_end: ;
}
void Frames::event_func_12802()
{
    // event 1494_57
    {
        if (!(group_main_engine_1)) goto event_1494_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1494_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7)+sin_deg(((Active*)*it)->alterables->values.get(8))*4);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1494_57_end: ;
}
void Frames::event_func_12803()
{
    // event 1495_57
    {
        if (!(group_main_engine_1)) goto event_1495_57_end;
        enemybladeorbiterleft_3276_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(0, (((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4)-30)*2), 315));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->force_frame(0);
        }
        enemybladeorbiterright_3277_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterright_3277_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(0, (((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4)-30)*2), 315));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->get_x()-20, ((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->get_x()-20-sin_deg(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32));
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->get_y()-20-sin_deg(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2)*(32+get_max(0, (((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4)-180)*0.2))+sin_deg(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(8)-30)*3);
        }
        for (ObjectIterator it(enemybladeorbiterright_3277_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->get_x()+20, ((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->get_x()+20+sin_deg(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32));
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->get_y()-20-sin_deg(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2)*(32+get_max(0, (((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(4)-180)*0.2))+sin_deg(((Active*)get_instance(enemybladeorbiter_3278_instances, it.current_index, default_active_instance))->alterables->values.get(8)-30)*3);
        }
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemybladeorbiterright_3277_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1495_57_end: ;
}
void Frames::event_func_12804()
{
    // event 1496_57
    {
        if (!(group_main_engine_1)) goto event_1496_57_end;
        enemybladeorbiterleft_3276_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3276_instances.has_selection()) goto event_1496_57_end;
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1496_57_end: ;
}
void Frames::event_func_12805()
{
    // event 1497_57
    {
        if (!(group_main_engine_1)) goto event_1497_57_end;
        enemybladeorbiterright_3277_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterright_3277_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterright_3277_instances.has_selection()) goto event_1497_57_end;
        for (ObjectIterator it(enemybladeorbiterright_3277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1497_57_end: ;
}
void Frames::event_func_12806()
{
    // event 1498_57
    {
        if (!(group_main_engine_1)) goto event_1498_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1498_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 80-randrange_event(40));
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1498_57_end: ;
}
void Frames::event_func_12807()
{
    // event 1499_57
    {
        if (!(group_main_engine_1)) goto event_1499_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1499_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+12)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1499_57_end: ;
}
void Frames::event_func_12808()
{
    // event 1500_57
    {
        if (!(group_main_engine_1)) goto event_1500_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1500_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        media.play_id(SOUND_MANTALITH_SLASH_151, -1, 1);
    }
    event_1500_57_end: ;
}
void Frames::event_func_12809()
{
    // event 1501_57
    {
        if (!(group_main_engine_1)) goto event_1501_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1501_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, 360));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*2+180);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1501_57_end: ;
}
void Frames::event_func_12810()
{
    // event 1502_57
    {
        if (!(group_main_engine_1)) goto event_1502_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1502_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1502_57_end: ;
}
void Frames::event_func_12811()
{
    // event 1503_57
    bool or_result_1503_57 = false;
    bool or_temp_result_1503_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1503_57_0_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (318))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto or_event_1503_57_0_end;
        or_result_1503_57 = true;
        or_temp_result_1503_57_0 = true;
    }
    or_event_1503_57_0_end: ;
    enemybladeorbiter_3278_instances.clear_saved_selection();
    if (or_temp_result_1503_57_0) {
        enemybladeorbiter_3278_instances.save_selection();
    }
    // event 1503_57
    bool or_temp_result_1503_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1503_57_1_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto or_event_1503_57_1_end;
        or_result_1503_57 = true;
        or_temp_result_1503_57_1 = true;
        or_event_1503_57_1_end: ;
        if (or_temp_result_1503_57_1) {
            enemybladeorbiter_3278_instances.save_selection();
        }
        if (!or_result_1503_57) goto or_final_or_event_1503_57_1_end;
        enemybladeorbiter_3278_instances.empty_selection();
        if (or_temp_result_1503_57_0 || or_temp_result_1503_57_1) {
            enemybladeorbiter_3278_instances.restore_selection();
        }
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+6, 360));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*2+180);
        }
    }
    or_final_or_event_1503_57_1_end: ;
}
void Frames::event_func_12812()
{
    // event 1504_57
    {
        if (!(group_main_engine_1)) goto event_1504_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (210))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (318))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1504_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+6, 360));
        }
    }
    event_1504_57_end: ;
}
void Frames::event_func_12813()
{
    // event 1505_57
    {
        if (!(group_main_engine_1)) goto event_1505_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (318))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1505_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1505_57_end: ;
}
void Frames::event_func_12814()
{
    // event 1506_57
    {
        if (!(group_main_engine_1)) goto event_1506_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (360))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1506_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(9, -40);
        }
    }
    event_1506_57_end: ;
}
void Frames::event_func_12815()
{
    // event 1507_57
    {
        if (!(group_main_engine_1)) goto event_1507_57_end;
        enemybladeorbiterleft_3276_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybladeorbiterleft_3276_instances, playercharactersensor_400_instances)) goto event_1507_57_end;
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3276_instances.has_selection()) goto event_1507_57_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1507_57_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1507_57_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(1, 2);
    }
    event_1507_57_end: ;
}
void Frames::event_func_12816()
{
    // event 1508_57
    {
        if (!(group_main_engine_1)) goto event_1508_57_end;
        enemybladeorbiterright_3277_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybladeorbiterright_3277_instances, playercharactersensor_400_instances)) goto event_1508_57_end;
        for (ObjectIterator it(enemybladeorbiterright_3277_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterright_3277_instances.has_selection()) goto event_1508_57_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1508_57_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1508_57_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, 2);
    }
    event_1508_57_end: ;
}
void Frames::event_func_12817()
{
    // event 1511_57
    {
        if (!(group_main_engine_1)) goto event_1511_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1511_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
        }
    }
    event_1511_57_end: ;
}
void Frames::event_func_12818()
{
    // event 1512_57
    {
        if (!(group_main_engine_1)) goto event_1512_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto event_1512_57_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1512_57_end: ;
}
void Frames::event_func_12819()
{
    // event 1513_57
    bool or_result_1513_57 = false;
    bool or_temp_result_1513_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1513_57_0_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto or_event_1513_57_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybladeorbiter_3278_instances, qualifier_7)) goto or_event_1513_57_0_end;
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto or_event_1513_57_0_end;
        or_result_1513_57 = true;
        or_temp_result_1513_57_0 = true;
    }
    or_event_1513_57_0_end: ;
    enemybladeorbiter_3278_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1513_57_0) {
        enemybladeorbiter_3278_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1513_57
    bool or_temp_result_1513_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1513_57_1_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3278_instances.has_selection()) goto or_event_1513_57_1_end;
        or_result_1513_57 = true;
        or_temp_result_1513_57_1 = true;
        or_event_1513_57_1_end: ;
        if (or_temp_result_1513_57_1) {
            enemybladeorbiter_3278_instances.save_selection();
        }
        if (!or_result_1513_57) goto or_final_or_event_1513_57_1_end;
        qualifier_7.empty_selection();
        enemybladeorbiter_3278_instances.empty_selection();
        if (or_temp_result_1513_57_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1513_57_0 || or_temp_result_1513_57_1) {
            enemybladeorbiter_3278_instances.restore_selection();
        }
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1513_57_0; single_instance_1513_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladeorbiter_3278_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1513_57_0 == NULL)
                    single_instance_1513_57_0 = new_obj;
            }
        }
        if (single_instance_1513_57_0 == NULL) {
            single_instance_1513_57_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1513_57_0->destroy();
        }
        FrameObject * single_instance_1513_57_1; single_instance_1513_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladeorbiter_3278_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1513_57_1 == NULL)
                    single_instance_1513_57_1 = new_obj;
            }
        }
        if (single_instance_1513_57_1 == NULL) {
            single_instance_1513_57_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1513_57_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1513_57_1_end: ;
}
void Frames::event_func_12820()
{
    // event 1514_57
    {
        if (!(group_main_engine_1)) goto event_1514_57_end;
        enemybladeorbiterleft_3276_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3276_instances.has_selection()) goto event_1514_57_end;
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.3);
        }
        enemybladeorbiterright_3277_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterright_3277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.3);
        }
    }
    event_1514_57_end: ;
}
void Frames::event_func_12821()
{
    // event 1515_57
    {
        if (!(group_main_engine_1)) goto event_1515_57_end;
        if (!((enemybladeorbiterleft_3276_instances.size()) > (enemybladeorbiter_3278_instances.size()))) goto event_1515_57_end;
        enemybladeorbiterleft_3276_instances.clear_selection();
        FrameObject * single_instance_1515_57_0; single_instance_1515_57_0 = pick_random(enemybladeorbiterleft_3276_instances);
        if (single_instance_1515_57_0 == NULL) goto event_1515_57_end;
        ((Active*)((Active*)single_instance_1515_57_0))->destroy();
    }
    event_1515_57_end: ;
}
void Frames::event_func_12822()
{
    // event 1516_57
    {
        if (!(group_main_engine_1)) goto event_1516_57_end;
        if (!((enemybladeorbiterright_3277_instances.size()) > (enemybladeorbiter_3278_instances.size()))) goto event_1516_57_end;
        enemybladeorbiterright_3277_instances.clear_selection();
        FrameObject * single_instance_1516_57_0; single_instance_1516_57_0 = pick_random(enemybladeorbiterright_3277_instances);
        if (single_instance_1516_57_0 == NULL) goto event_1516_57_end;
        ((Active*)((Active*)single_instance_1516_57_0))->destroy();
    }
    event_1516_57_end: ;
}
void Frames::event_func_12823()
{
    // event 1518_57
    {
        if (!(group_main_engine_1)) goto event_1518_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(6)*((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(4)*((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 4-int(((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.2));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->flags.enable(5);
        }
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(4)*((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemyrocketpuncher_3285_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1518_57_end: ;
}
void Frames::event_func_12824()
{
    // event 1519_57
    {
        if (!(group_main_engine_1)) goto event_1519_57_end;
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_top()+global_values->get(17)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+global_values->get(16)+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()+global_values->get(16)+200))) { it.deselect(); continue; }
        }
        if (!effectrocketpuncherwarning_3288_instances.has_selection()) goto event_1519_57_end;
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1519_57_end: ;
}
void Frames::event_func_12825()
{
    // event 1520_57
    {
        if (!(group_main_engine_1)) goto event_1520_57_end;
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_top()+global_values->get(17)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!effectrocketpuncherwarning_3288_instances.has_selection()) goto event_1520_57_end;
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1520_57_end: ;
}
void Frames::event_func_12826()
{
    // event 1521_57
    {
        if (!(group_main_engine_1)) goto event_1521_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1521_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1521_57_end: ;
}
void Frames::event_func_12827()
{
    // event 1522_57
    {
        if (!(group_main_engine_1)) goto event_1522_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1522_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1522_57_end: ;
}
void Frames::event_func_12828()
{
    // event 1523_57
    {
        if (!(group_main_engine_1)) goto event_1523_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3287_instances.has_selection()) goto event_1523_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1523_57_end: ;
}
void Frames::event_func_12829()
{
    // event 1524_57
    {
        if (!(group_main_engine_1)) goto event_1524_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3287_instances.has_selection()) goto event_1524_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1524_57_end: ;
}
void Frames::event_func_12830()
{
    // event 1525_57
    {
        if (!(group_main_engine_1)) goto event_1525_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3287_instances.has_selection()) goto event_1525_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1525_57_end: ;
}
void Frames::event_func_12831()
{
    // event 1526_57
    {
        if (!(group_main_engine_1)) goto event_1526_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3287_instances.has_selection()) goto event_1526_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1526_57_end: ;
}
void Frames::event_func_12832()
{
    // event 1527_57
    {
        if (!(group_main_engine_1)) goto event_1527_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3287_instances.has_selection()) goto event_1527_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1527_57_end: ;
}
void Frames::event_func_12833()
{
    // event 1528_57
    {
        if (!(group_main_engine_1)) goto event_1528_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3287_instances.has_selection()) goto event_1528_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1528_57_end: ;
}
void Frames::event_func_12834()
{
    // event 1529_57
    {
        if (!(group_main_engine_1)) goto event_1529_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto event_1529_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1529_57_end: ;
}
void Frames::event_func_12835()
{
    // event 1530_57
    {
        if (!(group_main_engine_1)) goto event_1530_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto event_1530_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1530_57_end: ;
}
void Frames::event_func_12836()
{
    // event 1531_57
    bool or_result_1531_57 = false;
    bool or_temp_result_1531_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1531_57_0_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto or_event_1531_57_0_end;
        or_result_1531_57 = true;
        or_temp_result_1531_57_0 = true;
    }
    or_event_1531_57_0_end: ;
    enemyrocketpuncherhand_3286_instances.clear_saved_selection();
    if (or_temp_result_1531_57_0) {
        enemyrocketpuncherhand_3286_instances.save_selection();
    }
    // event 1531_57
    bool or_temp_result_1531_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1531_57_1_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto or_event_1531_57_1_end;
        or_result_1531_57 = true;
        or_temp_result_1531_57_1 = true;
        or_event_1531_57_1_end: ;
        if (or_temp_result_1531_57_1) {
            enemyrocketpuncherhand_3286_instances.save_selection();
        }
        if (!or_result_1531_57) goto or_final_or_event_1531_57_1_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        if (or_temp_result_1531_57_0 || or_temp_result_1531_57_1) {
            enemyrocketpuncherhand_3286_instances.restore_selection();
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    or_final_or_event_1531_57_1_end: ;
}
void Frames::event_func_12837()
{
    // event 1532_57
    bool or_result_1532_57 = false;
    bool or_temp_result_1532_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1532_57_0_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto or_event_1532_57_0_end;
        or_result_1532_57 = true;
        or_temp_result_1532_57_0 = true;
    }
    or_event_1532_57_0_end: ;
    enemyrocketpuncherhand_3286_instances.clear_saved_selection();
    if (or_temp_result_1532_57_0) {
        enemyrocketpuncherhand_3286_instances.save_selection();
    }
    // event 1532_57
    bool or_temp_result_1532_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1532_57_1_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto or_event_1532_57_1_end;
        or_result_1532_57 = true;
        or_temp_result_1532_57_1 = true;
        or_event_1532_57_1_end: ;
        if (or_temp_result_1532_57_1) {
            enemyrocketpuncherhand_3286_instances.save_selection();
        }
        if (!or_result_1532_57) goto or_final_or_event_1532_57_1_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        if (or_temp_result_1532_57_0 || or_temp_result_1532_57_1) {
            enemyrocketpuncherhand_3286_instances.restore_selection();
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    or_final_or_event_1532_57_1_end: ;
}
void Frames::event_func_12838()
{
    // event 1533_57
    {
        if (!(group_main_engine_1)) goto event_1533_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto event_1533_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1533_57_end: ;
}
void Frames::event_func_12839()
{
    // event 1534_57
    {
        if (!(group_main_engine_1)) goto event_1534_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto event_1534_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1534_57_0; single_instance_1534_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncherhand_3286_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1534_57_0 == NULL)
                    single_instance_1534_57_0 = new_obj;
            }
        }
        if (single_instance_1534_57_0 == NULL) {
            single_instance_1534_57_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1534_57_0->destroy();
        }
    }
    event_1534_57_end: ;
}
void Frames::event_func_12840()
{
    // event 1535_57
    {
        if (!(group_main_engine_1)) goto event_1535_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1535_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1535_57_end: ;
}
void Frames::event_func_12841()
{
    // event 1536_57
    {
        if (!(group_main_engine_1)) goto event_1536_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1536_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1536_57_end: ;
}
void Frames::event_func_12842()
{
    // event 1537_57
    {
        if (!(group_main_engine_1)) goto event_1537_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1537_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1537_57_end: ;
}
void Frames::event_func_12843()
{
    // event 1538_57
    {
        if (!(group_main_engine_1)) goto event_1538_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1538_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-2, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-2, 8));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+8, 28));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1538_57_end: ;
}
void Frames::event_func_12844()
{
    // event 1539_57
    {
        if (!(group_main_engine_1)) goto event_1539_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1539_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1539_57_end: ;
}
void Frames::event_func_12845()
{
    // event 1540_57
    {
        if (!(group_main_engine_1)) goto event_1540_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1540_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+10, 200));
        }
    }
    event_1540_57_end: ;
}
void Frames::event_func_12846()
{
    // event 1541_57
    {
        if (!(group_main_engine_1)) goto event_1541_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1541_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1541_57_end: ;
}
void Frames::event_func_12847()
{
    // event 1542_57
    {
        if (!(group_main_engine_1)) goto event_1542_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1542_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3286_instances, playerreflect_464_instances)) goto event_1542_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1542_57_end: ;
}
void Frames::event_func_12848()
{
    // event 1543_57
    {
        if (!(group_main_engine_1)) goto event_1543_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1543_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-10, 28));
        }
    }
    event_1543_57_end: ;
}
void Frames::event_func_12849()
{
    // event 1544_57
    {
        if (!(group_main_engine_1)) goto event_1544_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (28))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1544_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1544_57_end: ;
}
void Frames::event_func_12850()
{
    // event 1545_57
    {
        if (!(group_main_engine_1)) goto event_1545_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3286_instances, playercharactersensor_400_instances)) goto event_1545_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto event_1545_57_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1545_57_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1545_57_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, ((Active*)get_single(enemyrocketpuncherhand_3286_instances, default_active_instance))->alterables->values.get(1)*8);
    }
    event_1545_57_end: ;
}
void Frames::event_func_12851()
{
    // event 1547_57
    {
        if (!(group_main_engine_1)) goto event_1547_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1547_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+2, 24));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+2, 16));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-8, -24));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1547_57_end: ;
}
void Frames::event_func_12852()
{
    // event 1548_57
    {
        if (!(group_main_engine_1)) goto event_1548_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (15))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1548_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(9, -40);
        }
    }
    event_1548_57_end: ;
}
void Frames::event_func_12853()
{
    // event 1549_57
    {
        if (!(group_main_engine_1)) goto event_1549_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncher_3285_instances, playerreflect_464_instances)) goto event_1549_57_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1549_57_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (3))) goto event_1549_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1549_57_end;
        FrameObject * single_instance_1549_57_0; single_instance_1549_57_0 = pick_random(enemyrocketpuncher_3285_instances);
        if (single_instance_1549_57_0 == NULL) goto event_1549_57_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1549_57_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1549_57_0))->alterables->values.set(23, cos_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1549_57_0))->alterables->values.set(24, sin_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*-5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1549_57_0))->alterables->values.sub(0, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)*2);
        {
            ((Active*)single_instance_1549_57_0)->set_shader(Render::INVERT);
        }
    }
    event_1549_57_end: ;
}
void Frames::event_func_12854()
{
    // event 1550_57
    {
        if (!(group_main_engine_1)) goto event_1550_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1550_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1550_57_end: ;
}
void Frames::event_func_12855()
{
    // event 1551_57
    {
        if (!(group_main_engine_1)) goto event_1551_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1551_57_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1551_57_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1551_57_0; single_instance_1551_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3285_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1551_57_0 == NULL)
                    single_instance_1551_57_0 = new_obj;
            }
        }
        if (single_instance_1551_57_0 == NULL) {
            single_instance_1551_57_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1551_57_0->destroy();
        }
        ((Active*)((Active*)single_instance_1551_57_0))->set_x(((Active*)single_instance_1551_57_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1551_57_0))->set_y(((Active*)single_instance_1551_57_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
    }
    event_1551_57_end: ;
}
void Frames::event_func_12856()
{
    // event 1552_57
    {
        if (!(group_main_engine_1)) goto event_1552_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1552_57_end;
        FrameObject * single_instance_1552_57_0; single_instance_1552_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3285_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_57_0 == NULL)
                    single_instance_1552_57_0 = new_obj;
            }
        }
        if (single_instance_1552_57_0 == NULL) {
            single_instance_1552_57_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1552_57_0->destroy();
        }
        FrameObject * single_instance_1552_57_1; single_instance_1552_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3285_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_57_1 == NULL)
                    single_instance_1552_57_1 = new_obj;
            }
        }
        if (single_instance_1552_57_1 == NULL) {
            single_instance_1552_57_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1552_57_1->destroy();
        }
        ((Active*)((Active*)single_instance_1552_57_1))->set_direction(3);
    }
    event_1552_57_end: ;
}
void Frames::event_func_12857()
{
    // event 1553_57
    {
        if (!(group_main_engine_1)) goto event_1553_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1553_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_57();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3285, 2): 'enemyrocketpuncher_3285_instances'}
        {
            if (loops == NULL) goto dynamic_1553_57_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1553_57_0_end;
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
        dynamic_1553_57_0_end: ;
        // {}
        // {(3285, 2): 'enemyrocketpuncher_3285_instances'}
    }
    event_1553_57_end: ;
}
void Frames::event_func_12858()
{
    // event 1555_57
    {
        if (!(group_main_engine_1)) goto event_1555_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1555_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1555_57_end: ;
}
void Frames::event_func_12859()
{
    // event 1556_57
    {
        if (!(group_main_engine_1)) goto event_1556_57_end;
        if (!((enemyrocketpunchershield_3287_instances.size()) > (enemyrocketpuncher_3285_instances.size()))) goto event_1556_57_end;
        enemyrocketpunchershield_3287_instances.clear_selection();
        FrameObject * single_instance_1556_57_0; single_instance_1556_57_0 = pick_random(enemyrocketpunchershield_3287_instances);
        if (single_instance_1556_57_0 == NULL) goto event_1556_57_end;
        ((Active*)((Active*)single_instance_1556_57_0))->destroy();
    }
    event_1556_57_end: ;
}
void Frames::event_func_12860()
{
    // event 1557_57
    {
        if (!(group_main_engine_1)) goto event_1557_57_end;
        if (!((enemyrocketpuncherhand_3286_instances.size()) > (enemyrocketpuncher_3285_instances.size()))) goto event_1557_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        FrameObject * single_instance_1557_57_0; single_instance_1557_57_0 = pick_random(enemyrocketpuncherhand_3286_instances);
        if (single_instance_1557_57_0 == NULL) goto event_1557_57_end;
        ((Active*)((Active*)single_instance_1557_57_0))->destroy();
    }
    event_1557_57_end: ;
}
void Frames::event_func_12861()
{
    // event 1558_57
    {
        if (!(group_main_engine_1)) goto event_1558_57_end;
        if (!((effectrocketpuncherwarning_3288_instances.size()) > (enemyrocketpuncher_3285_instances.size()))) goto event_1558_57_end;
        effectrocketpuncherwarning_3288_instances.clear_selection();
        FrameObject * single_instance_1558_57_0; single_instance_1558_57_0 = pick_random(effectrocketpuncherwarning_3288_instances);
        if (single_instance_1558_57_0 == NULL) goto event_1558_57_end;
        ((Active*)((Active*)single_instance_1558_57_0))->destroy();
    }
    event_1558_57_end: ;
}
void Frames::event_func_12862()
{
    // event 1561_57
    {
        if (!(group_main_engine_1)) goto event_1561_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        gimmickbarrel_3284_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3286_instances, gimmickbarrel_3284_instances)) goto event_1561_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto event_1561_57_end;
        for (ObjectIterator it(gimmickbarrel_3284_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3284_instances.has_selection()) goto event_1561_57_end;
        for (ObjectIterator it(gimmickbarrel_3284_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_ITEM_CRATE_2_280, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE9_313, -1, 1);
    }
    event_1561_57_end: ;
}
void Frames::event_func_12863()
{
    // event 1562_57
    {
        if (!(group_main_engine_1)) goto event_1562_57_end;
        enemyrocketpuncherhand_3286_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3286_instances, enemytotematic_3228_instances)) goto event_1562_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3286_instances.has_selection()) goto event_1562_57_end;
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3228_instances.has_selection()) goto event_1562_57_end;
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1562_57_end: ;
}
void Frames::event_func_12864()
{
    // event 1571_57
    {
        if (!(group_main_engine_1)) goto event_1571_57_end;
        if (!((global_values->get(4)) < (2))) goto event_1571_57_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7280))) goto event_1571_57_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7480))) goto event_1571_57_end;
        global_values->set(4, 2);
        global_values->set(5, 7380);
        global_values->set(6, 570);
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
    event_1571_57_end: ;
}
void Frames::event_func_12865()
{
    // event 1781_57
    {
        if (!(group_pause_1)) goto event_1781_57_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1781_57_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1781_57_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1781_57_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1781_57_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhideoutplatformflame_3283_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3283_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thflame_3249_instances.clear_selection();
        for (ObjectIterator it(thflame_3249_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1781_57_end: ;
}
void Frames::event_func_12866()
{
    // event 1782_57
    bool or_result_1782_57 = false;
    bool or_temp_result_1782_57_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1782_57_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1782_57_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1782_57_0_end;
        or_result_1782_57 = true;
        or_temp_result_1782_57_0 = true;
    }
    or_event_1782_57_0_end: ;
    // event 1782_57
    bool or_temp_result_1782_57_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1782_57_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1782_57_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1782_57_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1782_57_1_end;
        or_result_1782_57 = true;
        or_temp_result_1782_57_1 = true;
        or_event_1782_57_1_end: ;
        if (!or_result_1782_57) goto or_final_or_event_1782_57_1_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhideoutplatformflame_3283_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3283_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thflame_3249_instances.clear_selection();
        for (ObjectIterator it(thflame_3249_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1782_57_1_end: ;
}
void Frames::handle_frame_58_events()
{
    test_collisions_57();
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
    event_func_3865();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_12742();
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
    event_func_2917();
    event_func_1900();
    event_func_12743();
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
    event_func_12744();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12745();
    event_func_12746();
    event_func_12747();
    event_func_12748();
    event_func_12749();
    event_func_12750();
    event_func_12751();
    event_func_12752();
    event_func_12753();
    event_func_12754();
    event_func_12755();
    event_func_12756();
    event_func_12757();
    event_func_12758();
    event_func_12759();
    event_func_12760();
    event_func_12761();
    event_func_12762();
    event_func_12763();
    event_func_12764();
    event_func_12765();
    event_func_12766();
    event_func_12767();
    event_func_12768();
    event_func_12769();
    event_func_12770();
    event_func_12770();
    event_func_12771();
    event_func_12772();
    event_func_12773();
    event_func_12774();
    event_func_12775();
    event_func_12776();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_12777();
    event_func_12778();
    event_func_12779();
    event_func_12780();
    event_func_12781();
    event_func_12782();
    event_func_12783();
    event_func_12784();
    event_func_12785();
    event_func_12786();
    event_func_12787();
    event_func_12788();
    event_func_12789();
    event_func_12790();
    event_func_12677();
    event_func_12678();
    event_func_12791();
    event_func_12680();
    event_func_12792();
    event_func_12793();
    event_func_12794();
    event_func_12795();
    event_func_12796();
    event_func_12797();
    event_func_12798();
    event_func_12799();
    event_func_12800();
    event_func_12801();
    event_func_12802();
    event_func_12803();
    event_func_12804();
    event_func_12805();
    event_func_12806();
    event_func_12807();
    event_func_12808();
    event_func_12809();
    event_func_12810();
    event_func_12811();
    event_func_12812();
    event_func_12813();
    event_func_12814();
    event_func_12815();
    event_func_12816();
    event_func_12817();
    event_func_12818();
    event_func_12819();
    event_func_12820();
    event_func_12821();
    event_func_12822();
    event_func_12823();
    event_func_12824();
    event_func_12825();
    event_func_12826();
    event_func_12827();
    event_func_12828();
    event_func_12829();
    event_func_12830();
    event_func_12831();
    event_func_12832();
    event_func_12833();
    event_func_12834();
    event_func_12835();
    event_func_12836();
    event_func_12837();
    event_func_12838();
    event_func_12839();
    event_func_12840();
    event_func_12841();
    event_func_12842();
    event_func_12843();
    event_func_12844();
    event_func_12845();
    event_func_12846();
    event_func_12847();
    event_func_12848();
    event_func_12849();
    event_func_12850();
    event_func_12851();
    event_func_12852();
    event_func_12853();
    event_func_12854();
    event_func_12855();
    event_func_12856();
    event_func_12857();
    event_func_12858();
    event_func_12859();
    event_func_12860();
    event_func_12861();
    event_func_12862();
    event_func_12863();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_2620();
    event_func_12864();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12715();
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
    event_func_4257();
    event_func_2708();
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
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12865();
    event_func_12866();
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
void Frames::handle_frame_58_pre_events()
{
    event_func_2781();
}
void Frames::event_func_12867()
{
    // event 3_57
    {
        if (!(group_main_engine_1)) goto event_3_57_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 72);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 39);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_3_57_end: ;
}
void Frames::event_func_12868()
{
    // event 1411_57
    {
        if (!(group_main_engine_1)) goto event_1411_57_end;
        hazardshuriken_3279_instances.clear_selection();
        for (ObjectIterator it(hazardshuriken_3279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        hazardshurikenturn_3281_instances.clear_selection();
        for (ObjectIterator it(hazardshurikenturn_3281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        levelhideoutplatform1_3282_instances.clear_selection();
        spread_value(levelhideoutplatform1_3282_instances, 4, 0);
        for (ObjectIterator it(levelhideoutplatform1_3282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*180)%MathHelper()%360);
        }
    }
    event_1411_57_end: ;
}
void Frames::event_func_12869()
{
    // event 1416_57
    {
        if (!(group_main_engine_1)) goto event_1416_57_end;
        gimmickbarrel_3284_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3284_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1416_57_end: ;
}
void Frames::event_func_12870()
{
    // event 1493_57
    {
        if (!(group_main_engine_1)) goto event_1493_57_end;
        enemybladeorbiter_3278_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_1493_57_end: ;
}
void Frames::event_func_12871()
{
    // event 1517_57
    {
        if (!(group_main_engine_1)) goto event_1517_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1517_57_end: ;
}
void Frames::event_func_12872()
{
    // event 1729_57
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1729_57_end;
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1729_57_end: ;
}
void Frames::on_frame_58_start_events()
{
    event_func_12719();
    event_func_4271();
    event_func_12867();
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
    event_func_12722();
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
    event_func_12868();
    event_func_12869();
    event_func_12870();
    event_func_12871();
    event_func_2817();
    event_func_2818();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_12872();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_58_init()
{
    index = 57;
    width = 12816;
    height = 1800;
    virtual_width = 12816;
    virtual_height = 1800;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_58_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemytotematic_3228_instances, &enemymetalpup_3274_instances, &enemyshockpuppet_3275_instances, &enemybladeorbiter_3278_instances, &hazardshuriken_3279_instances, &enemyrocketpuncher_3285_instances, &enemyrocketpunchershield_3287_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemytotematic_3228_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelhideoutplatform1_3282_instances, &enemyrocketpunchershield_3287_instances, &levelthcollapsingplatform_3289_instances, &levelthcollapsingplatformpiece_3290_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelhideoutplatform1_3282_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelhideoutplatform1_3282_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3246(0, 0), 0);
    add_background_object(create_thtorchtop_3247(768, 1008), 1);
    add_background_object(create_thtorchmid_3248(768, 1032), 1);
    add_background_object(create_thtorchmid_3248(768, 1096), 1);
    add_background_object(create_thtorchmid_3248(768, 1160), 1);
    add_background_object(create_thtorchmid_3248(768, 1224), 1);
    add_background_object(create_thtorchtop_3247(896, 1072), 1);
    add_background_object(create_thtorchmid_3248(896, 1096), 1);
    add_background_object(create_thtorchmid_3248(896, 1160), 1);
    add_background_object(create_thtorchmid_3248(896, 1224), 1);
    add_background_object(create_thtorchmid_3248(768, 1288), 1);
    add_background_object(create_thtorchmid_3248(896, 1288), 1);
    add_background_object(create_thtorchmid_3248(768, 1352), 1);
    add_background_object(create_thtorchmid_3248(896, 1352), 1);
    add_background_object(create_thtorchmid_3248(768, 1416), 1);
    add_background_object(create_thtorchmid_3248(896, 1416), 1);
    add_background_object(create_thtorchtop_3247(1024, 1136), 1);
    add_background_object(create_thtorchmid_3248(1024, 1160), 1);
    add_background_object(create_thtorchmid_3248(1024, 1224), 1);
    add_background_object(create_thtorchmid_3248(1024, 1288), 1);
    add_background_object(create_thtorchmid_3248(1024, 1352), 1);
    add_background_object(create_thtorchmid_3248(1024, 1416), 1);
    add_background_object(create_thtorchtop_3247(1160, 1200), 1);
    add_background_object(create_thtorchmid_3248(1160, 1224), 1);
    add_background_object(create_thtorchmid_3248(1160, 1288), 1);
    add_background_object(create_thtorchmid_3248(1160, 1352), 1);
    add_background_object(create_thtorchmid_3248(1160, 1416), 1);
    add_background_object(create_thtorchtop_3247(1296, 1136), 1);
    add_background_object(create_thtorchmid_3248(1296, 1160), 1);
    add_background_object(create_thtorchmid_3248(1296, 1224), 1);
    add_background_object(create_thtorchmid_3248(1296, 1288), 1);
    add_background_object(create_thtorchmid_3248(1296, 1352), 1);
    add_background_object(create_thtorchmid_3248(1296, 1416), 1);
    add_background_object(create_thtorchtop_3247(1440, 1008), 1);
    add_background_object(create_thtorchmid_3248(1440, 1032), 1);
    add_background_object(create_thtorchmid_3248(1440, 1096), 1);
    add_background_object(create_thtorchmid_3248(1440, 1416), 1);
    add_background_object(create_thtorchtop_3247(1584, 1136), 1);
    add_background_object(create_thtorchmid_3248(1584, 1160), 1);
    add_background_object(create_thtorchmid_3248(1584, 1224), 1);
    add_background_object(create_thtorchmid_3248(1584, 1288), 1);
    add_background_object(create_thtorchmid_3248(1584, 1352), 1);
    add_background_object(create_thtorchmid_3248(1584, 1416), 1);
    add_background_object(create_thtorchtop_3247(1720, 1200), 1);
    add_background_object(create_thtorchmid_3248(1720, 1224), 1);
    add_background_object(create_thtorchmid_3248(1720, 1288), 1);
    add_background_object(create_thtorchmid_3248(1720, 1352), 1);
    add_background_object(create_thtorchmid_3248(1720, 1416), 1);
    add_background_object(create_thtorchtop_3247(1856, 1136), 1);
    add_background_object(create_thtorchmid_3248(1856, 1160), 1);
    add_background_object(create_thtorchmid_3248(1856, 1224), 1);
    add_background_object(create_thtorchmid_3248(1856, 1288), 1);
    add_background_object(create_thtorchmid_3248(1856, 1352), 1);
    add_background_object(create_thtorchmid_3248(1856, 1416), 1);
    add_background_object(create_thtorchmid_3248(1440, 1160), 1);
    add_background_object(create_thtorchmid_3248(1440, 1224), 1);
    add_background_object(create_thtorchmid_3248(1440, 1288), 1);
    add_background_object(create_thtorchmid_3248(1440, 1352), 1);
    add_background_object(create_thtorchtop_3247(2056, 496), 1);
    add_background_object(create_thtorchmid_3248(2056, 520), 1);
    add_background_object(create_thtorchmid_3248(2056, 584), 1);
    add_background_object(create_thtorchmid_3248(2056, 712), 1);
    add_background_object(create_thtorchmid_3248(2056, 904), 1);
    add_background_object(create_thtorchmid_3248(2056, 968), 1);
    add_background_object(create_thtorchtop_3247(2192, 432), 1);
    add_background_object(create_thtorchmid_3248(2192, 456), 1);
    add_background_object(create_thtorchmid_3248(2192, 712), 1);
    add_background_object(create_thtorchmid_3248(2192, 904), 1);
    add_background_object(create_thtorchmid_3248(2192, 968), 1);
    add_background_object(create_thtorchtop_3247(2328, 496), 1);
    add_background_object(create_thtorchmid_3248(2328, 520), 1);
    add_background_object(create_thtorchmid_3248(2328, 584), 1);
    add_background_object(create_thtorchmid_3248(2328, 712), 1);
    add_background_object(create_thtorchmid_3248(2328, 904), 1);
    add_background_object(create_thtorchmid_3248(2328, 968), 1);
    add_background_object(create_thtorchmid_3248(2056, 1160), 1);
    add_background_object(create_thtorchmid_3248(2056, 1224), 1);
    add_background_object(create_thtorchmid_3248(2056, 1288), 1);
    add_background_object(create_thtorchmid_3248(2056, 1352), 1);
    add_background_object(create_thtorchmid_3248(2192, 1160), 1);
    add_background_object(create_thtorchmid_3248(2192, 1224), 1);
    add_background_object(create_thtorchmid_3248(2192, 1288), 1);
    add_background_object(create_thtorchmid_3248(2192, 1352), 1);
    add_background_object(create_thtorchmid_3248(2328, 1160), 1);
    add_background_object(create_thtorchmid_3248(2328, 1224), 1);
    add_background_object(create_thtorchmid_3248(2328, 1288), 1);
    add_background_object(create_thtorchmid_3248(2328, 1352), 1);
    add_background_object(create_thtorchmid_3248(2056, 1416), 1);
    add_background_object(create_thtorchmid_3248(2192, 1416), 1);
    add_background_object(create_thtorchmid_3248(2328, 1416), 1);
    add_background_object(create_thtorchmid_3248(2056, 1032), 1);
    add_background_object(create_thtorchmid_3248(2056, 1096), 1);
    add_background_object(create_thtorchmid_3248(2192, 1032), 1);
    add_background_object(create_thtorchmid_3248(2192, 1096), 1);
    add_background_object(create_thtorchmid_3248(2328, 1032), 1);
    add_background_object(create_thtorchmid_3248(2328, 1096), 1);
    add_background_object(create_thtorchmid_3248(2056, 776), 1);
    add_background_object(create_thtorchmid_3248(2192, 776), 1);
    add_background_object(create_thtorchmid_3248(2328, 776), 1);
    add_background_object(create_thtorchmid_3248(2056, 840), 1);
    add_background_object(create_thtorchmid_3248(2192, 840), 1);
    add_background_object(create_thtorchmid_3248(2328, 840), 1);
    add_background_object(create_thtorchmid_3248(2056, 648), 1);
    add_background_object(create_thtorchmid_3248(2192, 520), 1);
    add_background_object(create_thtorchmid_3248(2328, 648), 1);
    add_background_object(create_thtorchmid_3248(2192, 584), 1);
    add_background_object(create_thtorchmid_3248(2192, 648), 1);
    add_background_object(create_thtorchtop_3247(3136, 752), 1);
    add_background_object(create_thtorchmid_3248(3136, 776), 1);
    add_background_object(create_thtorchmid_3248(3136, 904), 1);
    add_background_object(create_thtorchmid_3248(3136, 1096), 1);
    add_background_object(create_thtorchmid_3248(3136, 1160), 1);
    add_background_object(create_thtorchtop_3247(3272, 688), 1);
    add_background_object(create_thtorchmid_3248(3272, 712), 1);
    add_background_object(create_thtorchmid_3248(3272, 904), 1);
    add_background_object(create_thtorchmid_3248(3272, 1096), 1);
    add_background_object(create_thtorchmid_3248(3272, 1160), 1);
    add_background_object(create_thtorchmid_3248(3136, 1352), 1);
    add_background_object(create_thtorchmid_3248(3136, 1416), 1);
    add_background_object(create_thtorchmid_3248(3272, 1352), 1);
    add_background_object(create_thtorchmid_3248(3272, 1416), 1);
    add_background_object(create_thtorchmid_3248(3136, 1224), 1);
    add_background_object(create_thtorchmid_3248(3136, 1288), 1);
    add_background_object(create_thtorchmid_3248(3272, 1224), 1);
    add_background_object(create_thtorchmid_3248(3272, 1288), 1);
    add_background_object(create_thtorchmid_3248(3136, 968), 1);
    add_background_object(create_thtorchmid_3248(3272, 968), 1);
    add_background_object(create_thtorchmid_3248(3136, 1032), 1);
    add_background_object(create_thtorchmid_3248(3272, 1032), 1);
    add_background_object(create_thtorchmid_3248(3136, 840), 1);
    add_background_object(create_thtorchmid_3248(3272, 776), 1);
    add_background_object(create_thtorchmid_3248(3272, 840), 1);
    add_background_object(create_thtorchtop_3247(3416, 944), 1);
    add_background_object(create_thtorchmid_3248(3416, 968), 1);
    add_background_object(create_thtorchmid_3248(3416, 1096), 1);
    add_background_object(create_thtorchmid_3248(3416, 1288), 1);
    add_background_object(create_thtorchmid_3248(3416, 1352), 1);
    add_background_object(create_thtorchmid_3248(3416, 1416), 1);
    add_background_object(create_thtorchmid_3248(3416, 1160), 1);
    add_background_object(create_thtorchmid_3248(3416, 1224), 1);
    add_background_object(create_thtorchmid_3248(3416, 1032), 1);
    add_background_object(create_thtorchtop_3247(3568, 1072), 1);
    add_background_object(create_thtorchmid_3248(3568, 1096), 1);
    add_background_object(create_thtorchmid_3248(3568, 1224), 1);
    add_background_object(create_thtorchmid_3248(3568, 1416), 1);
    add_background_object(create_thtorchmid_3248(3568, 1288), 1);
    add_background_object(create_thtorchmid_3248(3568, 1352), 1);
    add_background_object(create_thtorchmid_3248(3568, 1160), 1);
    add_background_object(create_thtorchtop_3247(3720, 1136), 1);
    add_background_object(create_thtorchmid_3248(3720, 1160), 1);
    add_background_object(create_thtorchmid_3248(3720, 1288), 1);
    add_background_object(create_thtorchmid_3248(3720, 1352), 1);
    add_background_object(create_thtorchmid_3248(3720, 1416), 1);
    add_background_object(create_thtorchmid_3248(3720, 1224), 1);
    add_background_object(create_thtorchtop_3247(3904, 1008), 1);
    add_background_object(create_thtorchmid_3248(3904, 1032), 1);
    add_background_object(create_thtorchmid_3248(3904, 1096), 1);
    add_background_object(create_thtorchmid_3248(3904, 1160), 1);
    add_background_object(create_thtorchmid_3248(3904, 1224), 1);
    add_background_object(create_thtorchtop_3247(4032, 1072), 1);
    add_background_object(create_thtorchmid_3248(4032, 1096), 1);
    add_background_object(create_thtorchmid_3248(4032, 1160), 1);
    add_background_object(create_thtorchmid_3248(4032, 1224), 1);
    add_background_object(create_thtorchmid_3248(3904, 1288), 1);
    add_background_object(create_thtorchmid_3248(4032, 1288), 1);
    add_background_object(create_thtorchmid_3248(3904, 1352), 1);
    add_background_object(create_thtorchmid_3248(4032, 1352), 1);
    add_background_object(create_thtorchmid_3248(3904, 1416), 1);
    add_background_object(create_thtorchmid_3248(4032, 1416), 1);
    add_background_object(create_thtorchtop_3247(4160, 1136), 1);
    add_background_object(create_thtorchmid_3248(4160, 1160), 1);
    add_background_object(create_thtorchmid_3248(4160, 1224), 1);
    add_background_object(create_thtorchmid_3248(4160, 1288), 1);
    add_background_object(create_thtorchmid_3248(4160, 1352), 1);
    add_background_object(create_thtorchmid_3248(4160, 1416), 1);
    add_background_object(create_thtorchtop_3247(4296, 1200), 1);
    add_background_object(create_thtorchmid_3248(4296, 1224), 1);
    add_background_object(create_thtorchmid_3248(4296, 1288), 1);
    add_background_object(create_thtorchmid_3248(4296, 1352), 1);
    add_background_object(create_thtorchmid_3248(4296, 1416), 1);
    add_background_object(create_thtorchtop_3247(4432, 1136), 1);
    add_background_object(create_thtorchmid_3248(4432, 1160), 1);
    add_background_object(create_thtorchmid_3248(4432, 1224), 1);
    add_background_object(create_thtorchmid_3248(4432, 1288), 1);
    add_background_object(create_thtorchmid_3248(4432, 1352), 1);
    add_background_object(create_thtorchmid_3248(4432, 1416), 1);
    add_background_object(create_thtorchtop_3247(4576, 1008), 1);
    add_background_object(create_thtorchmid_3248(4576, 1032), 1);
    add_background_object(create_thtorchmid_3248(4576, 1096), 1);
    add_background_object(create_thtorchmid_3248(4576, 1416), 1);
    add_background_object(create_thtorchtop_3247(4720, 1136), 1);
    add_background_object(create_thtorchmid_3248(4720, 1160), 1);
    add_background_object(create_thtorchmid_3248(4720, 1224), 1);
    add_background_object(create_thtorchmid_3248(4720, 1288), 1);
    add_background_object(create_thtorchmid_3248(4720, 1352), 1);
    add_background_object(create_thtorchmid_3248(4720, 1416), 1);
    add_background_object(create_thtorchtop_3247(4856, 1200), 1);
    add_background_object(create_thtorchmid_3248(4856, 1224), 1);
    add_background_object(create_thtorchmid_3248(4856, 1288), 1);
    add_background_object(create_thtorchmid_3248(4856, 1352), 1);
    add_background_object(create_thtorchmid_3248(4856, 1416), 1);
    add_background_object(create_thtorchtop_3247(4992, 1136), 1);
    add_background_object(create_thtorchmid_3248(4992, 1160), 1);
    add_background_object(create_thtorchmid_3248(4992, 1224), 1);
    add_background_object(create_thtorchmid_3248(4992, 1288), 1);
    add_background_object(create_thtorchmid_3248(4992, 1352), 1);
    add_background_object(create_thtorchmid_3248(4992, 1416), 1);
    add_background_object(create_thtorchmid_3248(4576, 1160), 1);
    add_background_object(create_thtorchmid_3248(4576, 1224), 1);
    add_background_object(create_thtorchmid_3248(4576, 1288), 1);
    add_background_object(create_thtorchmid_3248(4576, 1352), 1);
    add_background_object(create_thtorchtop_3247(5136, 1136), 1);
    add_background_object(create_thtorchmid_3248(5136, 1160), 1);
    add_background_object(create_thtorchmid_3248(5136, 1224), 1);
    add_background_object(create_thtorchmid_3248(5136, 1288), 1);
    add_background_object(create_thtorchmid_3248(5136, 1352), 1);
    add_background_object(create_thtorchmid_3248(5136, 1416), 1);
    add_background_object(create_thtorchtop_3247(5272, 1200), 1);
    add_background_object(create_thtorchmid_3248(5272, 1224), 1);
    add_background_object(create_thtorchmid_3248(5272, 1288), 1);
    add_background_object(create_thtorchmid_3248(5272, 1352), 1);
    add_background_object(create_thtorchmid_3248(5272, 1416), 1);
    add_background_object(create_thtorchtop_3247(5408, 1136), 1);
    add_background_object(create_thtorchmid_3248(5408, 1160), 1);
    add_background_object(create_thtorchmid_3248(5408, 1224), 1);
    add_background_object(create_thtorchmid_3248(5408, 1288), 1);
    add_background_object(create_thtorchmid_3248(5408, 1352), 1);
    add_background_object(create_thtorchmid_3248(5408, 1416), 1);
    add_background_object(create_thtorchtop_3247(5552, 752), 1);
    add_background_object(create_thtorchmid_3248(5552, 776), 1);
    add_background_object(create_thtorchmid_3248(5552, 904), 1);
    add_background_object(create_thtorchmid_3248(5552, 1096), 1);
    add_background_object(create_thtorchmid_3248(5552, 1160), 1);
    add_background_object(create_thtorchtop_3247(5688, 688), 1);
    add_background_object(create_thtorchmid_3248(5688, 712), 1);
    add_background_object(create_thtorchmid_3248(5688, 904), 1);
    add_background_object(create_thtorchmid_3248(5688, 1096), 1);
    add_background_object(create_thtorchmid_3248(5688, 1160), 1);
    add_background_object(create_thtorchmid_3248(5552, 1352), 1);
    add_background_object(create_thtorchmid_3248(5552, 1416), 1);
    add_background_object(create_thtorchmid_3248(5688, 1352), 1);
    add_background_object(create_thtorchmid_3248(5688, 1416), 1);
    add_background_object(create_thtorchmid_3248(5552, 1224), 1);
    add_background_object(create_thtorchmid_3248(5552, 1288), 1);
    add_background_object(create_thtorchmid_3248(5688, 1224), 1);
    add_background_object(create_thtorchmid_3248(5688, 1288), 1);
    add_background_object(create_thtorchmid_3248(5552, 968), 1);
    add_background_object(create_thtorchmid_3248(5688, 968), 1);
    add_background_object(create_thtorchmid_3248(5552, 1032), 1);
    add_background_object(create_thtorchmid_3248(5688, 1032), 1);
    add_background_object(create_thtorchmid_3248(5552, 840), 1);
    add_background_object(create_thtorchmid_3248(5688, 776), 1);
    add_background_object(create_thtorchmid_3248(5688, 840), 1);
    add_background_object(create_thtorchtop_3247(5832, 944), 1);
    add_background_object(create_thtorchmid_3248(5832, 968), 1);
    add_background_object(create_thtorchmid_3248(5832, 1096), 1);
    add_background_object(create_thtorchmid_3248(5832, 1288), 1);
    add_background_object(create_thtorchmid_3248(5832, 1352), 1);
    add_background_object(create_thtorchmid_3248(5832, 1416), 1);
    add_background_object(create_thtorchmid_3248(5832, 1160), 1);
    add_background_object(create_thtorchmid_3248(5832, 1224), 1);
    add_background_object(create_thtorchmid_3248(5832, 1032), 1);
    add_background_object(create_thtorchtop_3247(5984, 1072), 1);
    add_background_object(create_thtorchmid_3248(5984, 1096), 1);
    add_background_object(create_thtorchmid_3248(5984, 1224), 1);
    add_background_object(create_thtorchmid_3248(5984, 1416), 1);
    add_background_object(create_thtorchmid_3248(5984, 1288), 1);
    add_background_object(create_thtorchmid_3248(5984, 1352), 1);
    add_background_object(create_thtorchmid_3248(5984, 1160), 1);
    add_background_object(create_thtorchtop_3247(6136, 1136), 1);
    add_background_object(create_thtorchmid_3248(6136, 1160), 1);
    add_background_object(create_thtorchmid_3248(6136, 1288), 1);
    add_background_object(create_thtorchmid_3248(6136, 1352), 1);
    add_background_object(create_thtorchmid_3248(6136, 1416), 1);
    add_background_object(create_thtorchmid_3248(6136, 1224), 1);
    add_background_object(create_thtorchtop_3247(6320, 1008), 1);
    add_background_object(create_thtorchmid_3248(6320, 1032), 1);
    add_background_object(create_thtorchmid_3248(6320, 1096), 1);
    add_background_object(create_thtorchmid_3248(6320, 1160), 1);
    add_background_object(create_thtorchmid_3248(6320, 1224), 1);
    add_background_object(create_thtorchtop_3247(6448, 1072), 1);
    add_background_object(create_thtorchmid_3248(6448, 1096), 1);
    add_background_object(create_thtorchmid_3248(6448, 1160), 1);
    add_background_object(create_thtorchmid_3248(6448, 1224), 1);
    add_background_object(create_thtorchmid_3248(6320, 1288), 1);
    add_background_object(create_thtorchmid_3248(6448, 1288), 1);
    add_background_object(create_thtorchmid_3248(6320, 1352), 1);
    add_background_object(create_thtorchmid_3248(6448, 1352), 1);
    add_background_object(create_thtorchmid_3248(6320, 1416), 1);
    add_background_object(create_thtorchmid_3248(6448, 1416), 1);
    add_background_object(create_thtorchtop_3247(6576, 1136), 1);
    add_background_object(create_thtorchmid_3248(6576, 1160), 1);
    add_background_object(create_thtorchmid_3248(6576, 1224), 1);
    add_background_object(create_thtorchmid_3248(6576, 1288), 1);
    add_background_object(create_thtorchmid_3248(6576, 1352), 1);
    add_background_object(create_thtorchmid_3248(6576, 1416), 1);
    add_background_object(create_thtorchtop_3247(6712, 1200), 1);
    add_background_object(create_thtorchmid_3248(6712, 1224), 1);
    add_background_object(create_thtorchmid_3248(6712, 1288), 1);
    add_background_object(create_thtorchmid_3248(6712, 1352), 1);
    add_background_object(create_thtorchmid_3248(6712, 1416), 1);
    add_background_object(create_thtorchtop_3247(6848, 1136), 1);
    add_background_object(create_thtorchmid_3248(6848, 1160), 1);
    add_background_object(create_thtorchmid_3248(6848, 1224), 1);
    add_background_object(create_thtorchmid_3248(6848, 1288), 1);
    add_background_object(create_thtorchmid_3248(6848, 1352), 1);
    add_background_object(create_thtorchmid_3248(6848, 1416), 1);
    add_background_object(create_thtorchtop_3247(6992, 1008), 1);
    add_background_object(create_thtorchmid_3248(6992, 1032), 1);
    add_background_object(create_thtorchmid_3248(6992, 1096), 1);
    add_background_object(create_thtorchmid_3248(6992, 1416), 1);
    add_background_object(create_thtorchtop_3247(7136, 1136), 1);
    add_background_object(create_thtorchmid_3248(7136, 1160), 1);
    add_background_object(create_thtorchmid_3248(7136, 1224), 1);
    add_background_object(create_thtorchmid_3248(7136, 1288), 1);
    add_background_object(create_thtorchmid_3248(7136, 1352), 1);
    add_background_object(create_thtorchmid_3248(7136, 1416), 1);
    add_background_object(create_thtorchtop_3247(7272, 1200), 1);
    add_background_object(create_thtorchmid_3248(7272, 1224), 1);
    add_background_object(create_thtorchmid_3248(7272, 1288), 1);
    add_background_object(create_thtorchmid_3248(7272, 1352), 1);
    add_background_object(create_thtorchmid_3248(7272, 1416), 1);
    add_background_object(create_thtorchtop_3247(7408, 1136), 1);
    add_background_object(create_thtorchmid_3248(7408, 1160), 1);
    add_background_object(create_thtorchmid_3248(7408, 1224), 1);
    add_background_object(create_thtorchmid_3248(7408, 1288), 1);
    add_background_object(create_thtorchmid_3248(7408, 1352), 1);
    add_background_object(create_thtorchmid_3248(7408, 1416), 1);
    add_background_object(create_thtorchmid_3248(6992, 1160), 1);
    add_background_object(create_thtorchmid_3248(6992, 1224), 1);
    add_background_object(create_thtorchmid_3248(6992, 1288), 1);
    add_background_object(create_thtorchmid_3248(6992, 1352), 1);
    add_background_object(create_thtorchtop_3247(7552, 1136), 1);
    add_background_object(create_thtorchmid_3248(7552, 1160), 1);
    add_background_object(create_thtorchmid_3248(7552, 1224), 1);
    add_background_object(create_thtorchmid_3248(7552, 1288), 1);
    add_background_object(create_thtorchmid_3248(7552, 1352), 1);
    add_background_object(create_thtorchmid_3248(7552, 1416), 1);
    add_background_object(create_thtorchtop_3247(7688, 1200), 1);
    add_background_object(create_thtorchmid_3248(7688, 1224), 1);
    add_background_object(create_thtorchmid_3248(7688, 1288), 1);
    add_background_object(create_thtorchmid_3248(7688, 1352), 1);
    add_background_object(create_thtorchmid_3248(7688, 1416), 1);
    add_background_object(create_thtorchtop_3247(7824, 1136), 1);
    add_background_object(create_thtorchmid_3248(7824, 1160), 1);
    add_background_object(create_thtorchmid_3248(7824, 1224), 1);
    add_background_object(create_thtorchmid_3248(7824, 1288), 1);
    add_background_object(create_thtorchmid_3248(7824, 1352), 1);
    add_background_object(create_thtorchmid_3248(7824, 1416), 1);
    add_background_object(create_thtorchtop_3247(7968, 1008), 1);
    add_background_object(create_thtorchmid_3248(7968, 1032), 1);
    add_background_object(create_thtorchmid_3248(7968, 1096), 1);
    add_background_object(create_thtorchmid_3248(7968, 1160), 1);
    add_background_object(create_thtorchmid_3248(7968, 1224), 1);
    add_background_object(create_thtorchtop_3247(8096, 1072), 1);
    add_background_object(create_thtorchmid_3248(8096, 1096), 1);
    add_background_object(create_thtorchmid_3248(8096, 1160), 1);
    add_background_object(create_thtorchmid_3248(8096, 1224), 1);
    add_background_object(create_thtorchmid_3248(7968, 1288), 1);
    add_background_object(create_thtorchmid_3248(8096, 1288), 1);
    add_background_object(create_thtorchmid_3248(7968, 1352), 1);
    add_background_object(create_thtorchmid_3248(8096, 1352), 1);
    add_background_object(create_thtorchmid_3248(7968, 1416), 1);
    add_background_object(create_thtorchmid_3248(8096, 1416), 1);
    add_background_object(create_thtorchtop_3247(8224, 1136), 1);
    add_background_object(create_thtorchmid_3248(8224, 1160), 1);
    add_background_object(create_thtorchmid_3248(8224, 1224), 1);
    add_background_object(create_thtorchmid_3248(8224, 1288), 1);
    add_background_object(create_thtorchmid_3248(8224, 1352), 1);
    add_background_object(create_thtorchmid_3248(8224, 1416), 1);
    add_background_object(create_thtorchtop_3247(8360, 1200), 1);
    add_background_object(create_thtorchmid_3248(8360, 1224), 1);
    add_background_object(create_thtorchmid_3248(8360, 1288), 1);
    add_background_object(create_thtorchmid_3248(8360, 1352), 1);
    add_background_object(create_thtorchmid_3248(8360, 1416), 1);
    add_background_object(create_thtorchtop_3247(8496, 1136), 1);
    add_background_object(create_thtorchmid_3248(8496, 1160), 1);
    add_background_object(create_thtorchmid_3248(8496, 1224), 1);
    add_background_object(create_thtorchmid_3248(8496, 1288), 1);
    add_background_object(create_thtorchmid_3248(8496, 1352), 1);
    add_background_object(create_thtorchmid_3248(8496, 1416), 1);
    add_background_object(create_thtorchtop_3247(8640, 1008), 1);
    add_background_object(create_thtorchmid_3248(8640, 1032), 1);
    add_background_object(create_thtorchmid_3248(8640, 1096), 1);
    add_background_object(create_thtorchmid_3248(8640, 1416), 1);
    add_background_object(create_thtorchtop_3247(8784, 1136), 1);
    add_background_object(create_thtorchmid_3248(8784, 1160), 1);
    add_background_object(create_thtorchmid_3248(8784, 1224), 1);
    add_background_object(create_thtorchmid_3248(8784, 1288), 1);
    add_background_object(create_thtorchmid_3248(8784, 1352), 1);
    add_background_object(create_thtorchmid_3248(8784, 1416), 1);
    add_background_object(create_thtorchtop_3247(8920, 1200), 1);
    add_background_object(create_thtorchmid_3248(8920, 1224), 1);
    add_background_object(create_thtorchmid_3248(8920, 1288), 1);
    add_background_object(create_thtorchmid_3248(8920, 1352), 1);
    add_background_object(create_thtorchmid_3248(8920, 1416), 1);
    add_background_object(create_thtorchtop_3247(9056, 1136), 1);
    add_background_object(create_thtorchmid_3248(9056, 1160), 1);
    add_background_object(create_thtorchmid_3248(9056, 1224), 1);
    add_background_object(create_thtorchmid_3248(9056, 1288), 1);
    add_background_object(create_thtorchmid_3248(9056, 1352), 1);
    add_background_object(create_thtorchmid_3248(9056, 1416), 1);
    add_background_object(create_thtorchmid_3248(8640, 1160), 1);
    add_background_object(create_thtorchmid_3248(8640, 1224), 1);
    add_background_object(create_thtorchmid_3248(8640, 1288), 1);
    add_background_object(create_thtorchmid_3248(8640, 1352), 1);
    add_background_object(create_thtorchtop_3247(9200, 1136), 1);
    add_background_object(create_thtorchmid_3248(9200, 1160), 1);
    add_background_object(create_thtorchmid_3248(9200, 1224), 1);
    add_background_object(create_thtorchmid_3248(9200, 1288), 1);
    add_background_object(create_thtorchmid_3248(9200, 1352), 1);
    add_background_object(create_thtorchmid_3248(9200, 1416), 1);
    add_background_object(create_thtorchtop_3247(9336, 1200), 1);
    add_background_object(create_thtorchmid_3248(9336, 1224), 1);
    add_background_object(create_thtorchmid_3248(9336, 1288), 1);
    add_background_object(create_thtorchmid_3248(9336, 1352), 1);
    add_background_object(create_thtorchmid_3248(9336, 1416), 1);
    add_background_object(create_thtorchtop_3247(9472, 1136), 1);
    add_background_object(create_thtorchmid_3248(9472, 1160), 1);
    add_background_object(create_thtorchmid_3248(9472, 1224), 1);
    add_background_object(create_thtorchmid_3248(9472, 1288), 1);
    add_background_object(create_thtorchmid_3248(9472, 1352), 1);
    add_background_object(create_thtorchmid_3248(9472, 1416), 1);
    add_object(create_thflame_3249(784, 944), 1);
    add_object(create_thflame_3249(912, 1008), 1);
    add_object(create_thflame_3249(1040, 1072), 1);
    add_object(create_thflame_3249(1176, 1136), 1);
    add_object(create_thflame_3249(1312, 1072), 1);
    add_object(create_thflame_3249(1456, 944), 1);
    add_object(create_thflame_3249(1600, 1072), 1);
    add_object(create_thflame_3249(1736, 1136), 1);
    add_object(create_thflame_3249(1872, 1072), 1);
    add_object(create_thflame_3249(2072, 432), 1);
    add_object(create_thflame_3249(2208, 368), 1);
    add_object(create_thflame_3249(2344, 432), 1);
    add_object(create_thflame_3249(3152, 688), 1);
    add_object(create_thflame_3249(3288, 624), 1);
    add_object(create_thflame_3249(3432, 880), 1);
    add_object(create_thflame_3249(3584, 1008), 1);
    add_object(create_thflame_3249(3736, 1072), 1);
    add_object(create_thflame_3249(3920, 944), 1);
    add_object(create_thflame_3249(4048, 1008), 1);
    add_object(create_thflame_3249(4176, 1072), 1);
    add_object(create_thflame_3249(4312, 1136), 1);
    add_object(create_thflame_3249(4448, 1072), 1);
    add_object(create_thflame_3249(4592, 944), 1);
    add_object(create_thflame_3249(4736, 1072), 1);
    add_object(create_thflame_3249(4872, 1136), 1);
    add_object(create_thflame_3249(5008, 1072), 1);
    add_object(create_thflame_3249(5152, 1072), 1);
    add_object(create_thflame_3249(5288, 1136), 1);
    add_object(create_thflame_3249(5424, 1072), 1);
    add_object(create_thflame_3249(5568, 688), 1);
    add_object(create_thflame_3249(5704, 624), 1);
    add_object(create_thflame_3249(5848, 880), 1);
    add_object(create_thflame_3249(6000, 1008), 1);
    add_object(create_thflame_3249(6152, 1072), 1);
    add_object(create_thflame_3249(6336, 944), 1);
    add_object(create_thflame_3249(6464, 1008), 1);
    add_object(create_thflame_3249(6592, 1072), 1);
    add_object(create_thflame_3249(6728, 1136), 1);
    add_object(create_thflame_3249(6864, 1072), 1);
    add_object(create_thflame_3249(7008, 944), 1);
    add_object(create_thflame_3249(7152, 1072), 1);
    add_object(create_thflame_3249(7288, 1136), 1);
    add_object(create_thflame_3249(7424, 1072), 1);
    add_object(create_thflame_3249(7568, 1072), 1);
    add_object(create_thflame_3249(7704, 1136), 1);
    add_object(create_thflame_3249(7840, 1072), 1);
    add_object(create_thflame_3249(7984, 944), 1);
    add_object(create_thflame_3249(8112, 1008), 1);
    add_object(create_thflame_3249(8240, 1072), 1);
    add_object(create_thflame_3249(8376, 1136), 1);
    add_object(create_thflame_3249(8512, 1072), 1);
    add_object(create_thflame_3249(8656, 944), 1);
    add_object(create_thflame_3249(8800, 1072), 1);
    add_object(create_thflame_3249(8936, 1136), 1);
    add_object(create_thflame_3249(9072, 1072), 1);
    add_object(create_thflame_3249(9216, 1072), 1);
    add_object(create_thflame_3249(9352, 1136), 1);
    add_object(create_thflame_3249(9488, 1072), 1);
    add_background_object(create_thback2_3250(9856, 416), 2);
    add_background_object(create_thback2_3250(9856, 544), 2);
    add_background_object(create_thback2_3250(9920, 544), 2);
    add_background_object(create_thback2_3250(6176, 1168), 2);
    add_background_object(create_thback5_3206(3136, 920), 2);
    add_background_object(create_thback5_3206(3136, 1048), 2);
    add_background_object(create_thback5_3206(3104, 888), 2);
    add_background_object(create_thback5_3206(3104, 1016), 2);
    add_background_object(create_thback5_3206(768, 1464), 2);
    add_background_object(create_thback5_3206(768, 1592), 2);
    add_background_object(create_thback5_3206(0, 1528), 2);
    add_background_object(create_thback5_3206(128, 1528), 2);
    add_background_object(create_thback5_3206(256, 1528), 2);
    add_background_object(create_thback5_3206(384, 1528), 2);
    add_background_object(create_thback1_3251(512, 1528), 2);
    add_background_object(create_thback1_3251(640, 1528), 2);
    add_background_object(create_thback2_3250(768, 1528), 2);
    add_background_object(create_thback1_3251(896, 1464), 2);
    add_background_object(create_thback3_3252(1192, 1240), 2);
    add_background_object(create_thback4_3253(1192, 1368), 2);
    add_background_object(create_thback2_3250(1664, 1168), 2);
    add_background_object(create_thback2_3250(1792, 1168), 2);
    add_background_object(create_thback2_3250(1728, 1168), 2);
    add_background_object(create_thback3_3252(1384, 1176), 2);
    add_background_object(create_thback4_3253(1384, 1304), 2);
    add_background_object(create_thback3_3252(896, 1016), 2);
    add_background_object(create_thback4_3253(896, 1272), 2);
    add_background_object(create_thback3_3252(896, 1144), 2);
    add_background_object(create_thback3_3252(1664, 1328), 2);
    add_background_object(create_thback4_3253(1664, 1456), 2);
    add_background_object(create_thback3_3252(1888, 1328), 2);
    add_background_object(create_thback4_3253(1888, 1456), 2);
    add_background_object(create_thback3_3252(2072, 504), 2);
    add_background_object(create_thback4_3253(2072, 760), 2);
    add_background_object(create_thback3_3252(2072, 632), 2);
    add_background_object(create_thback3_3252(2192, 376), 2);
    add_background_object(create_thback4_3253(2192, 632), 2);
    add_background_object(create_thback3_3252(2192, 504), 2);
    add_background_object(create_thback4_3253(2312, 760), 2);
    add_background_object(create_thback2_3250(2592, 984), 2);
    add_background_object(create_thback2_3250(2656, 984), 2);
    add_background_object(create_thback1_3251(2464, 936), 2);
    add_background_object(create_thback2_3250(2720, 984), 2);
    add_background_object(create_thback2_3250(2784, 984), 2);
    add_background_object(create_thback2_3250(2848, 984), 2);
    add_background_object(create_thback2_3250(2912, 984), 2);
    add_background_object(create_thback2_3250(2592, 856), 2);
    add_background_object(create_thback2_3250(2656, 856), 2);
    add_background_object(create_thback2_3250(2720, 856), 2);
    add_background_object(create_thback2_3250(2784, 856), 2);
    add_background_object(create_thback2_3250(2848, 856), 2);
    add_background_object(create_thback2_3250(2912, 856), 2);
    add_background_object(create_thback3_3252(4256, 952), 2);
    add_background_object(create_thback4_3253(4256, 1080), 2);
    add_background_object(create_thback3_3252(4056, 1400), 2);
    add_background_object(create_thback4_3253(4056, 1528), 2);
    add_background_object(create_thback3_3252(3520, 872), 2);
    add_background_object(create_thback4_3253(3520, 1000), 2);
    add_background_object(create_thback2_3250(2976, 984), 2);
    add_background_object(create_thback2_3250(3040, 984), 2);
    add_background_object(create_thback2_3250(2976, 856), 2);
    add_background_object(create_thback2_3250(3040, 856), 2);
    add_background_object(create_thback5_3206(3488, 1192), 2);
    add_background_object(create_thback5_3206(3488, 1320), 2);
    add_background_object(create_thback5_3206(3616, 1192), 2);
    add_background_object(create_thback5_3206(3616, 1320), 2);
    add_background_object(create_thback5_3206(3744, 1192), 2);
    add_background_object(create_thback5_3206(3744, 1320), 2);
    add_background_object(create_thback5_3206(3872, 1192), 2);
    add_background_object(create_thback5_3206(3872, 1320), 2);
    add_background_object(create_thback5_3206(3488, 1448), 2);
    add_background_object(create_thback5_3206(3616, 1448), 2);
    add_background_object(create_thback5_3206(3744, 1448), 2);
    add_background_object(create_thback5_3206(3872, 1448), 2);
    add_background_object(create_thback5_3206(3360, 1192), 2);
    add_background_object(create_thback5_3206(3232, 1192), 2);
    add_background_object(create_thback2_3250(5120, 224), 2);
    add_background_object(create_thback2_3250(5120, 96), 2);
    add_background_object(create_thback2_3250(5056, 96), 2);
    add_background_object(create_thback2_3250(5056, 224), 2);
    add_background_object(create_thback3_3252(5312, 1408), 2);
    add_background_object(create_thback4_3253(5312, 1536), 2);
    add_background_object(create_thback5_3206(4640, 1512), 2);
    add_background_object(create_thback5_3206(4640, 1384), 2);
    add_background_object(create_thback5_3206(4768, 1512), 2);
    add_background_object(create_thback5_3206(4768, 1384), 2);
    add_background_object(create_thback5_3206(4896, 1544), 2);
    add_background_object(create_thback5_3206(4896, 1416), 2);
    add_background_object(create_thback2_3250(5344, 768), 2);
    add_background_object(create_thback2_3250(5344, 896), 2);
    add_background_object(create_thback2_3250(5344, 1024), 2);
    add_background_object(create_thback2_3250(5280, 768), 2);
    add_background_object(create_thback2_3250(5280, 896), 2);
    add_background_object(create_thback2_3250(5280, 1024), 2);
    add_background_object(create_thback2_3250(5216, 768), 2);
    add_background_object(create_thback2_3250(5216, 896), 2);
    add_background_object(create_thback2_3250(5216, 1024), 2);
    add_background_object(create_thback2_3250(5152, 768), 2);
    add_background_object(create_thback2_3250(5152, 896), 2);
    add_background_object(create_thback2_3250(5152, 1024), 2);
    add_background_object(create_thback3_3252(5472, 1216), 2);
    add_background_object(create_thback4_3253(5472, 1472), 2);
    add_background_object(create_thback3_3252(5472, 1344), 2);
    add_background_object(create_thback5_3206(5024, 960), 2);
    add_background_object(create_thback5_3206(5024, 1088), 2);
    add_background_object(create_thback5_3206(5408, 1024), 2);
    add_background_object(create_thback5_3206(5408, 896), 2);
    add_background_object(create_thback5_3206(5408, 768), 2);
    add_background_object(create_thback1_3251(4896, 1320), 2);
    add_background_object(create_thback1_3251(6048, 1168), 2);
    add_background_object(create_thback1_3251(6240, 1168), 2);
    add_background_object(create_thback1_3251(6200, 1464), 2);
    add_background_object(create_thbackbarrel_3254(2872, 616), 2);
    add_background_object(create_thbackbarrel_3254(2768, 568), 2);
    add_background_object(create_thbackbarrel_3254(2712, 1032), 2);
    add_background_object(create_thbackbarrel_3254(2904, 1032), 2);
    add_background_object(create_thbackbarrel_3254(3000, 1032), 2);
    add_background_object(create_thbackbarrel_3254(2952, 1032), 2);
    add_background_object(create_thback2_3250(5184, 224), 2);
    add_background_object(create_thback5_3206(5248, 224), 2);
    add_background_object(create_thback5_3206(5376, 224), 2);
    add_background_object(create_thback5_3206(5408, 352), 2);
    add_background_object(create_thback5_3206(5536, 320), 2);
    add_background_object(create_thback5_3206(5280, 352), 2);
    add_background_object(create_thback5_3206(5408, 480), 2);
    add_background_object(create_thback5_3206(5536, 448), 2);
    add_background_object(create_thback5_3206(5536, 576), 2);
    add_background_object(create_thback5_3206(5536, 704), 2);
    add_background_object(create_thback5_3206(5664, 640), 2);
    add_background_object(create_thback5_3206(5664, 768), 2);
    add_background_object(create_thback5_3206(5792, 640), 2);
    add_background_object(create_thback5_3206(5792, 768), 2);
    add_background_object(create_thback5_3206(5920, 640), 2);
    add_background_object(create_thback5_3206(5920, 768), 2);
    add_background_object(create_thbackbarrel_3254(9792, 592), 2);
    add_background_object(create_thbackbarrel_3254(9792, 512), 2);
    add_background_object(create_thbackbarrel_3254(9888, 592), 2);
    add_background_object(create_thbackbarrel_3254(9840, 592), 2);
    add_background_object(create_thback2_3250(10048, 544), 2);
    add_background_object(create_thback2_3250(9984, 544), 2);
    add_background_object(create_thback2_3250(9920, 416), 2);
    add_background_object(create_thback2_3250(9984, 416), 2);
    add_background_object(create_thback2_3250(10048, 416), 2);
    add_background_object(create_thback1_3251(8080, 1000), 2);
    add_background_object(create_thback1_3251(11360, 1048), 2);
    add_background_object(create_thback1_3251(11552, 1048), 2);
    add_background_object(create_thback1_3251(11744, 1016), 2);
    add_background_object(create_thback2_3250(11488, 1048), 2);
    add_background_object(create_thback2_3250(11680, 1048), 2);
    add_background_object(create_thback2_3250(11680, 920), 2);
    add_background_object(create_thback2_3250(11872, 1016), 2);
    add_background_object(create_thback1_3251(11936, 1016), 2);
    add_background_object(create_thback2_3250(11616, 920), 2);
    add_background_object(create_thback2_3250(11552, 920), 2);
    add_background_object(create_thback2_3250(11488, 920), 2);
    add_background_object(create_thback2_3250(11424, 920), 2);
    add_background_object(create_thback2_3250(11360, 920), 2);
    add_background_object(create_thback3_3252(12464, 504), 2);
    add_background_object(create_thback4_3253(12464, 760), 2);
    add_background_object(create_thback3_3252(12336, 504), 2);
    add_background_object(create_thback3_3252(12208, 504), 2);
    add_background_object(create_thback3_3252(12336, 760), 2);
    add_background_object(create_thback3_3252(12208, 760), 2);
    add_background_object(create_thback3_3252(12208, 888), 2);
    add_background_object(create_thback4_3253(12336, 888), 2);
    add_background_object(create_thback4_3253(12208, 1016), 2);
    add_background_object(create_thback3_3252(7608, 512), 2);
    add_background_object(create_thback4_3253(7608, 640), 2);
    add_background_object(create_thback3_3252(7760, 632), 2);
    add_background_object(create_thback4_3253(7760, 760), 2);
    add_background_object(create_thback3_3252(7760, 504), 2);
    add_background_object(create_thback3_3252(7952, 768), 2);
    add_background_object(create_thback4_3253(7952, 896), 2);
    add_background_object(create_thback3_3252(7952, 640), 2);
    add_background_object(create_thback3_3252(7952, 512), 2);
    add_background_object(create_thback3_3252(8480, 768), 2);
    add_background_object(create_thback4_3253(8480, 896), 2);
    add_background_object(create_thback3_3252(8480, 640), 2);
    add_background_object(create_thback3_3252(8480, 512), 2);
    add_background_object(create_thback3_3252(8944, 712), 2);
    add_background_object(create_thback4_3253(8944, 840), 2);
    add_background_object(create_thback3_3252(9328, 416), 2);
    add_background_object(create_thback3_3252(9328, 288), 2);
    add_background_object(create_thback4_3253(9328, 544), 2);
    add_background_object(create_thback3_3252(9680, 264), 2);
    add_background_object(create_thback4_3253(9680, 392), 2);
    add_background_object(create_thback3_3252(10928, 952), 2);
    add_background_object(create_thback3_3252(11056, 952), 2);
    add_background_object(create_thback4_3253(10928, 1080), 2);
    add_background_object(create_thback4_3253(11056, 1080), 2);
    add_background_object(create_thback3_3252(12464, 632), 2);
    add_background_object(create_thback3_3252(12336, 632), 2);
    add_background_object(create_thback3_3252(12208, 632), 2);
    add_background_object(create_thback5_3206(12640, 568), 2);
    add_background_object(create_thback5_3206(12640, 440), 2);
    add_background_object(create_thback5_3206(12768, 568), 2);
    add_background_object(create_thback5_3206(12768, 440), 2);
    add_background_object(create_ryblossomtreehuge1_3255(4264, 1400), 2);
    add_background_object(create_ryblossomtreehuge2_3256(5584, 1304), 2);
    add_background_object(create_ryblossomtree3_3257(4352, 1456), 2);
    add_background_object(create_ryblossomtree3_3257(4288, 1368), 2);
    add_background_object(create_ryblossomtree3_3257(4184, 1512), 2);
    add_background_object(create_ryblossomtree3_3257(5584, 1312), 2);
    add_background_object(create_ryblossomtree3_3257(5504, 1432), 2);
    add_background_object(create_ryblossomtree3_3257(5664, 1448), 2);
    add_background_object(create_ryblossomtree3_3257(5696, 1352), 2);
    add_background_object(create_ryblossomtree4_3258(4272, 1536), 2);
    add_background_object(create_ryblossomtree4_3258(4224, 1432), 2);
    add_background_object(create_ryblossomtree4_3258(4432, 1528), 2);
    add_background_object(create_ryblossomtree4_3258(5760, 1408), 2);
    add_background_object(create_ryblossomtree4_3258(5552, 1368), 2);
    add_background_object(create_ryblossomtree4_3258(5680, 1280), 2);
    add_background_object(create_ryblossomtreehuge2_3256(2064, 1512), 2);
    add_background_object(create_ryblossomtree3_3257(2064, 1520), 2);
    add_background_object(create_ryblossomtree3_3257(1984, 1640), 2);
    add_background_object(create_ryblossomtree3_3257(2144, 1656), 2);
    add_background_object(create_ryblossomtree3_3257(2176, 1560), 2);
    add_background_object(create_ryblossomtree4_3258(2240, 1616), 2);
    add_background_object(create_ryblossomtree4_3258(2032, 1576), 2);
    add_background_object(create_ryblossomtree4_3258(2160, 1488), 2);
    add_background_object(create_ryblossomtreehuge1_3255(2408, 456), 2);
    add_background_object(create_ryblossomtree3_3257(2496, 512), 2);
    add_background_object(create_ryblossomtree3_3257(2432, 424), 2);
    add_background_object(create_ryblossomtree3_3257(2328, 568), 2);
    add_background_object(create_ryblossomtree4_3258(2416, 592), 2);
    add_background_object(create_ryblossomtree4_3258(2368, 488), 2);
    add_background_object(create_ryblossomtree4_3258(2576, 584), 2);
    add_background_object(create_thbackbarrel_3254(2600, 616), 2);
    add_background_object(create_thbackbarrel_3254(2704, 552), 2);
    add_background_object(create_thback3_3252(2312, 632), 2);
    add_background_object(create_thback3_3252(2312, 504), 2);
    add_background_object(create_thback3_3252(2312, 376), 2);
    add_background_object(create_ryblossomtreehuge2_3256(4824, 696), 2);
    add_background_object(create_ryblossomtree3_3257(4824, 704), 2);
    add_background_object(create_ryblossomtree3_3257(4744, 824), 2);
    add_background_object(create_ryblossomtree3_3257(4904, 840), 2);
    add_background_object(create_ryblossomtree3_3257(4936, 744), 2);
    add_background_object(create_ryblossomtree4_3258(5000, 800), 2);
    add_background_object(create_ryblossomtree4_3258(4792, 760), 2);
    add_background_object(create_ryblossomtree4_3258(4920, 672), 2);
    add_background_object(create_thback1_3251(5024, 832), 2);
    add_background_object(create_ryblossomtreehuge1_3255(9352, 888), 2);
    add_background_object(create_ryblossomtree3_3257(9440, 944), 2);
    add_background_object(create_ryblossomtree3_3257(9376, 856), 2);
    add_background_object(create_ryblossomtree3_3257(9272, 1000), 2);
    add_background_object(create_ryblossomtree4_3258(9360, 1024), 2);
    add_background_object(create_ryblossomtree4_3258(9312, 920), 2);
    add_background_object(create_ryblossomtree4_3258(9520, 1016), 2);
    add_background_object(create_ryblossomtreehuge2_3256(10592, 984), 2);
    add_background_object(create_ryblossomtree3_3257(10592, 992), 2);
    add_background_object(create_ryblossomtree3_3257(10512, 1112), 2);
    add_background_object(create_ryblossomtree3_3257(10672, 1128), 2);
    add_background_object(create_ryblossomtree3_3257(10704, 1032), 2);
    add_background_object(create_ryblossomtree4_3258(10768, 1088), 2);
    add_background_object(create_ryblossomtree4_3258(10560, 1048), 2);
    add_background_object(create_ryblossomtree4_3258(10688, 960), 2);
    add_background_object(create_ryblossomtreehuge1_3255(9888, 792), 2);
    add_background_object(create_ryblossomtree3_3257(9976, 848), 2);
    add_background_object(create_ryblossomtree3_3257(9912, 760), 2);
    add_background_object(create_ryblossomtree3_3257(9808, 904), 2);
    add_background_object(create_ryblossomtree4_3258(9896, 928), 2);
    add_background_object(create_ryblossomtree4_3258(9848, 824), 2);
    add_background_object(create_ryblossomtree4_3258(10056, 920), 2);
    add_background_object(create_thback4_3253(10040, 864), 2);
    add_background_object(create_thback3_3252(10040, 736), 2);
    add_background_object(create_thback4_3253(9840, 864), 2);
    add_background_object(create_thback3_3252(9840, 736), 2);
    add_background_object(create_ryblossomtreehuge2_3256(8856, 448), 2);
    add_background_object(create_ryblossomtree3_3257(8856, 456), 2);
    add_background_object(create_ryblossomtree3_3257(8776, 576), 2);
    add_background_object(create_ryblossomtree3_3257(8936, 592), 2);
    add_background_object(create_ryblossomtree3_3257(8968, 496), 2);
    add_background_object(create_ryblossomtree4_3258(9032, 552), 2);
    add_background_object(create_ryblossomtree4_3258(8824, 512), 2);
    add_background_object(create_ryblossomtree4_3258(8952, 424), 2);
    add_background_object(create_ryblossomtreehuge1_3255(12288, 936), 2);
    add_background_object(create_ryblossomtree3_3257(12376, 992), 2);
    add_background_object(create_ryblossomtree3_3257(12312, 904), 2);
    add_background_object(create_ryblossomtree3_3257(12208, 1048), 2);
    add_background_object(create_ryblossomtree4_3258(12296, 1072), 2);
    add_background_object(create_ryblossomtree4_3258(12248, 968), 2);
    add_background_object(create_ryblossomtree4_3258(12456, 1064), 2);
    add_background_object(create_thback1_3251(10864, 504), 2);
    add_background_object(create_thback1_3251(11056, 504), 2);
    add_background_object(create_thback2_3250(10992, 504), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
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
    add_object(create_thbacklight1_3208(0, 1528), 2);
    add_object(create_thbacklight1_3208(96, 1528), 2);
    add_object(create_thbacklight1_3208(192, 1528), 2);
    add_object(create_thbacklight1_3208(288, 1528), 2);
    add_object(create_thbacklight1_3208(384, 1528), 2);
    add_object(create_thbacklight1_3208(3136, 984), 2);
    add_object(create_thbacklight1_3208(3200, 984), 2);
    add_object(create_thbacklight1_3208(3936, 1352), 2);
    add_object(create_thbacklight1_3208(3552, 1352), 2);
    add_object(create_thbacklight1_3208(3808, 1352), 2);
    add_object(create_thbacklight1_3208(3680, 1352), 2);
    add_object(create_thbacklight1_3208(4672, 1480), 2);
    add_object(create_thbacklight1_3208(4960, 1480), 2);
    add_object(create_thbacklight1_3208(4864, 1480), 2);
    add_object(create_thbacklight1_3208(4768, 1480), 2);
    add_object(create_thbacklight1_3208(5248, 224), 2);
    add_object(create_thbacklight1_3208(5312, 224), 2);
    add_object(create_thbacklight1_3208(5504, 416), 2);
    add_object(create_thbacklight1_3208(5600, 416), 2);
    add_object(create_thbacklight1_3208(5600, 608), 2);
    add_object(create_thbacklight1_3208(5728, 704), 2);
    add_object(create_thbacklight1_3208(5920, 704), 2);
    add_object(create_thbacklight1_3208(5824, 704), 2);
    add_object(create_thbacklight1_3208(12672, 536), 2);
    add_object(create_thbacklight1_3208(12768, 536), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_thwood2_3259(11744, 1144), 3);
    add_background_object(create_thwood2_3259(11872, 1144), 3);
    add_background_object(create_thwood2_3259(12000, 1144), 3);
    add_background_object(create_thwood2_3259(12128, 1144), 3);
    add_background_object(create_rydiagonalpipe1_3213(12576, 984), 3);
    add_background_object(create_rydiagonalpipe1_3213(12512, 1048), 3);
    add_background_object(create_rydiagonalpipe1_3213(12448, 1112), 3);
    add_background_object(create_thstone11_3210(9792, 0), 3);
    add_background_object(create_thstone11_3210(9792, 128), 3);
    add_background_object(create_thtire2_3260(10256, 1080), 3);
    add_background_object(create_thtire1_3261(10288, 1112), 3);
    add_background_object(create_thtire2_3260(10328, 1192), 3);
    add_background_object(create_thwood3_3262(8848, 720), 3);
    add_background_object(create_thwood3_3262(8976, 720), 3);
    add_background_object(create_thtire4_3263(8704, 904), 3);
    add_background_object(create_thtire5_3264(8576, 1096), 3);
    add_background_object(create_thtire4_3263(8384, 1096), 3);
    add_background_object(create_thtire3_3265(8288, 744), 3);
    add_background_object(create_thstone11_3210(8288, 968), 3);
    add_background_object(create_thstone11_3210(8288, 840), 3);
    add_background_object(create_thtire4_3263(7984, 1096), 3);
    add_background_object(create_thtire5_3264(8256, 1096), 3);
    add_background_object(create_thtire4_3263(7888, 1000), 3);
    add_background_object(create_thtire4_3263(7696, 808), 3);
    add_background_object(create_thtire3_3265(7600, 744), 3);
    add_background_object(create_thtire4_3263(5440, 512), 3);
    add_background_object(create_thtire4_3263(5312, 416), 3);
    add_background_object(create_thtire3_3265(5440, 544), 3);
    add_background_object(create_thtire3_3265(5344, 448), 3);
    add_background_object(create_thtire3_3265(5216, 352), 3);
    add_background_object(create_thrope2_3266(5136, 960), 3);
    add_background_object(create_thstone1_3216(4896, 1288), 3);
    add_background_object(create_thstone11_3210(3104, 1288), 3);
    add_background_object(create_thstone11_3210(3360, 1288), 3);
    add_background_object(create_thstone11_3210(3232, 1288), 3);
    add_background_object(create_thwood3_3262(3360, 1320), 3);
    add_background_object(create_thwood3_3262(3232, 1320), 3);
    add_background_object(create_thwood3_3262(4000, 1768), 3);
    add_background_object(create_thstone11_3210(3872, 1544), 3);
    add_background_object(create_thstone11_3210(3744, 1544), 3);
    add_background_object(create_thstone11_3210(3616, 1544), 3);
    add_background_object(create_thstone11_3210(3488, 1544), 3);
    add_background_object(create_thwood3_3262(3488, 1544), 3);
    add_background_object(create_thwood2_3259(3488, 1512), 3);
    add_background_object(create_thwood3_3262(4896, 1432), 3);
    add_background_object(create_thwood3_3262(4640, 1432), 3);
    add_background_object(create_thwood3_3262(3872, 1192), 3);
    add_background_object(create_thwood3_3262(4000, 1144), 3);
    add_background_object(create_thrope3_3267(4504, 1112), 3);
    add_background_object(create_thrope3_3267(3680, 1048), 3);
    add_background_object(create_thstone3_3215(4096, 952), 3);
    add_background_object(create_thstone4_3211(4064, 952), 3);
    add_background_object(create_thtire2_3260(2496, 1608), 3);
    add_background_object(create_thtire2_3260(2336, 1712), 3);
    add_background_object(create_thwood2_3259(2432, 696), 3);
    add_background_object(create_thwood2_3259(2560, 696), 3);
    add_background_object(create_thstone3_3215(1032, 1192), 3);
    add_background_object(create_thstone4_3211(1000, 1192), 3);
    add_background_object(create_thtire2_3260(1416, 1488), 3);
    add_background_object(create_thrope2_3266(1152, 1704), 3);
    add_background_object(create_thrope2_3266(1024, 1640), 3);
    add_background_object(create_rydiagonalpipe2_3214(-376, 936), 3);
    add_background_object(create_rydiagonalpipe1_3213(-200, 896), 3);
    add_background_object(create_thtotemback_3212(5008, 1576), 3);
    add_background_object(create_thtotemback_3212(5008, 1608), 3);
    add_background_object(create_thstone1_3216(0, 1496), 3);
    add_background_object(create_thstone2_3217(-224, 1072), 3);
    add_background_object(create_thstone9_3218(-224, 1104), 3);
    add_background_object(create_thwood1_3219(-144, 848), 3);
    add_background_object(create_thstone1_3216(64, 1496), 3);
    add_background_object(create_thstone1_3216(128, 1496), 3);
    add_background_object(create_thstone1_3216(192, 1496), 3);
    add_background_object(create_thstone1_3216(256, 1496), 3);
    add_background_object(create_thstone1_3216(320, 1496), 3);
    add_background_object(create_thstone1_3216(384, 1496), 3);
    add_background_object(create_thstone1_3216(448, 1496), 3);
    add_background_object(create_thstone1_3216(512, 1496), 3);
    add_background_object(create_thstone1_3216(576, 1496), 3);
    add_background_object(create_thstone1_3216(640, 1496), 3);
    add_background_object(create_thstone1_3216(704, 1496), 3);
    add_background_object(create_thstone1_3216(768, 1496), 3);
    add_background_object(create_thstone3_3215(832, 1432), 3);
    add_background_object(create_thstone5_3221(832, 1496), 3);
    add_background_object(create_thstone6_3220(-256, 1168), 3);
    add_background_object(create_thstone4_3211(-256, 1104), 3);
    add_background_object(create_thwood2_3259(0, 1656), 3);
    add_background_object(create_thwood2_3259(128, 1656), 3);
    add_background_object(create_thwood2_3259(384, 1656), 3);
    add_background_object(create_thwood2_3259(256, 1656), 3);
    add_background_object(create_thwood2_3259(512, 1656), 3);
    add_background_object(create_thwood2_3259(640, 1656), 3);
    add_background_object(create_thwood2_3259(768, 1656), 3);
    add_background_object(create_thwood2_3259(896, 1656), 3);
    add_background_object(create_thwood6_3268(832, 1624), 3);
    add_background_object(create_thwood5_3269(1024, 1592), 3);
    add_background_object(create_thwood4_3270(880, 1592), 3);
    add_background_object(create_thwood5_3269(1024, 1656), 3);
    add_background_object(create_thwood5_3269(1024, 1688), 3);
    add_background_object(create_thwood2_3259(896, 1704), 3);
    add_background_object(create_thwood2_3259(768, 1704), 3);
    add_background_object(create_thwood5_3269(1024, 1720), 3);
    add_background_object(create_thwood2_3259(0, 1704), 3);
    add_background_object(create_thwood2_3259(128, 1704), 3);
    add_background_object(create_thwood2_3259(384, 1704), 3);
    add_background_object(create_thwood2_3259(256, 1704), 3);
    add_background_object(create_thwood2_3259(512, 1704), 3);
    add_background_object(create_thwood2_3259(640, 1704), 3);
    add_background_object(create_thwood3_3262(896, 1592), 3);
    add_background_object(create_thwood2_3259(896, 1752), 3);
    add_background_object(create_thwood2_3259(1024, 1752), 3);
    add_background_object(create_thwood2_3259(768, 1752), 3);
    add_background_object(create_thwood2_3259(1152, 1752), 3);
    add_background_object(create_ladder_511(1208, 1528), 3);
    add_background_object(create_thwood5_3269(1024, 1624), 3);
    add_background_object(create_thwood4_3270(816, 1624), 3);
    add_background_object(create_thwood3_3262(896, 1624), 3);
    add_background_object(create_thstone3_3215(-160, 1104), 3);
    add_background_object(create_thstone5_3221(-160, 1168), 3);
    add_background_object(create_thstone7_3222(-160, 1072), 3);
    add_background_object(create_thstone8_3223(-256, 1072), 3);
    add_background_object(create_thwood2_3259(384, 1752), 3);
    add_background_object(create_thwood2_3259(512, 1752), 3);
    add_background_object(create_thwood2_3259(256, 1752), 3);
    add_background_object(create_thwood2_3259(640, 1752), 3);
    add_background_object(create_thwood2_3259(128, 1752), 3);
    add_background_object(create_thwood2_3259(0, 1752), 3);
    add_background_object(create_thstone1_3216(-224, 1168), 3);
    add_background_object(create_thstone9_3218(768, 1432), 3);
    add_background_object(create_thwood5_3269(1520, 1528), 3);
    add_background_object(create_thwood4_3270(1248, 1528), 3);
    add_background_object(create_thwood3_3262(1264, 1528), 3);
    add_background_object(create_ladder_511(1208, 1560), 3);
    add_background_object(create_ladder_511(1208, 1592), 3);
    add_background_object(create_thwood2_3259(1280, 1752), 3);
    add_background_object(create_thwood2_3259(1408, 1752), 3);
    add_background_object(create_thstone3_3215(1392, 1656), 3);
    add_background_object(create_thstone4_3211(1360, 1656), 3);
    add_background_object(create_thstone10_3271(1360, 1560), 3);
    add_background_object(create_thstone3_3215(1392, 1592), 3);
    add_background_object(create_thstone4_3211(1360, 1592), 3);
    add_background_object(create_thstone10_3271(1360, 1720), 3);
    add_background_object(create_ladder_511(1208, 1624), 3);
    add_background_object(create_thwood3_3262(1392, 1528), 3);
    add_background_object(create_ladder_511(1536, 1528), 3);
    add_background_object(create_ladder_511(1536, 1560), 3);
    add_background_object(create_ladder_511(1536, 1592), 3);
    add_background_object(create_ladder_511(1536, 1624), 3);
    add_background_object(create_thrope1_3272(1064, 1208), 3);
    add_background_object(create_thrope3_3267(1256, 1144), 3);
    add_background_object(create_thwood2_3259(1536, 1752), 3);
    add_background_object(create_thtire1_3261(1304, 1496), 3);
    add_background_object(create_thtire1_3261(1368, 1496), 3);
    add_background_object(create_thtire1_3261(1368, 1464), 3);
    add_background_object(create_thwood3_3262(864, 1432), 3);
    add_background_object(create_thwood5_3269(1024, 1432), 3);
    add_background_object(create_thwood6_3268(960, 1432), 3);
    add_background_object(create_thstone3_3215(832, 1368), 3);
    add_background_object(create_thstone9_3218(768, 1368), 3);
    add_background_object(create_thstone3_3215(832, 1304), 3);
    add_background_object(create_thstone11_3210(0, 1368), 3);
    add_background_object(create_thstone11_3210(128, 1368), 3);
    add_background_object(create_thstone11_3210(256, 1368), 3);
    add_background_object(create_thstone11_3210(384, 1368), 3);
    add_background_object(create_thstone11_3210(512, 1368), 3);
    add_background_object(create_thstone11_3210(640, 1368), 3);
    add_background_object(create_thwood5_3269(2416, 1504), 3);
    add_background_object(create_thwood4_3270(2208, 1504), 3);
    add_background_object(create_thwood3_3262(2224, 1504), 3);
    add_background_object(create_thwood2_3259(1664, 1752), 3);
    add_background_object(create_thwood2_3259(1792, 1752), 3);
    add_background_object(create_thtire1_3261(1872, 1720), 3);
    add_background_object(create_thtire1_3261(1808, 1720), 3);
    add_background_object(create_thtire1_3261(1744, 1720), 3);
    add_background_object(create_thtire1_3261(1680, 1720), 3);
    add_background_object(create_thtire1_3261(1744, 1688), 3);
    add_background_object(create_thtire1_3261(1808, 1688), 3);
    add_background_object(create_thtire1_3261(1808, 1656), 3);
    add_background_object(create_thwood2_3259(1920, 1752), 3);
    add_background_object(create_thwood2_3259(2048, 1752), 3);
    add_background_object(create_thwood5_3269(2096, 1600), 3);
    add_background_object(create_thwood4_3270(1952, 1600), 3);
    add_background_object(create_thwood3_3262(1968, 1600), 3);
    add_background_object(create_thstone1_3216(1776, 1552), 3);
    add_background_object(create_thstone3_3215(1840, 1488), 3);
    add_background_object(create_thstone5_3221(1840, 1552), 3);
    add_background_object(create_thstone9_3218(1776, 1488), 3);
    add_background_object(create_thstone6_3220(1744, 1552), 3);
    add_background_object(create_thstone4_3211(1744, 1488), 3);
    add_background_object(create_thstone3_3215(1840, 1360), 3);
    add_background_object(create_thstone9_3218(1776, 1360), 3);
    add_background_object(create_thstone4_3211(1744, 1360), 3);
    add_background_object(create_thstone8_3223(1744, 1328), 3);
    add_background_object(create_thstone2_3217(1776, 1328), 3);
    add_background_object(create_thstone7_3222(1840, 1328), 3);
    add_background_object(create_thstone3_3215(1840, 1424), 3);
    add_background_object(create_thstone9_3218(1776, 1424), 3);
    add_background_object(create_thstone4_3211(1744, 1424), 3);
    add_background_object(create_thwood5_3269(1984, 1296), 3);
    add_background_object(create_thwood4_3270(1648, 1296), 3);
    add_background_object(create_thwood3_3262(1728, 1296), 3);
    add_background_object(create_thwood6_3268(1664, 1296), 3);
    add_background_object(create_thwood5_3269(1856, 1136), 3);
    add_background_object(create_thwood4_3270(1648, 1136), 3);
    add_background_object(create_thwood3_3262(1728, 1136), 3);
    add_background_object(create_thwood6_3268(1664, 1136), 3);
    add_background_object(create_thstone11_3210(704, 1240), 3);
    add_background_object(create_thstone3_3215(832, 1240), 3);
    add_background_object(create_thstone3_3215(832, 1176), 3);
    add_background_object(create_thstone11_3210(704, 1112), 3);
    add_background_object(create_thstone3_3215(832, 1112), 3);
    add_background_object(create_thstone3_3215(832, 1048), 3);
    add_background_object(create_thstone11_3210(704, 984), 3);
    add_background_object(create_thstone3_3215(832, 984), 3);
    add_background_object(create_thstone10_3271(1000, 1176), 3);
    add_background_object(create_thstone10_3271(1000, 1240), 3);
    add_background_object(create_thstone10_3271(1192, 1208), 3);
    add_background_object(create_thstone10_3271(1384, 1144), 3);
    add_background_object(create_thstone11_3210(704, 856), 3);
    add_background_object(create_thstone11_3210(832, 856), 3);
    add_background_object(create_thwood3_3262(864, 984), 3);
    add_background_object(create_thstone11_3210(960, 856), 3);
    add_background_object(create_thwood3_3262(992, 984), 3);
    add_background_object(create_thstone11_3210(1088, 856), 3);
    add_background_object(create_thwood3_3262(1120, 984), 3);
    add_background_object(create_thstone11_3210(1216, 856), 3);
    add_background_object(create_thwood3_3262(1248, 984), 3);
    add_background_object(create_thstone11_3210(1344, 856), 3);
    add_background_object(create_thwood3_3262(1376, 984), 3);
    add_background_object(create_thwood2_3259(2176, 1752), 3);
    add_background_object(create_thwood2_3259(2304, 1752), 3);
    add_background_object(create_thwood2_3259(2432, 1752), 3);
    add_background_object(create_thstone11_3210(1472, 856), 3);
    add_background_object(create_thwood3_3262(1504, 984), 3);
    add_background_object(create_thstone11_3210(1600, 856), 3);
    add_background_object(create_thwood3_3262(1632, 984), 3);
    add_background_object(create_thstone11_3210(1728, 856), 3);
    add_background_object(create_thwood3_3262(1760, 984), 3);
    add_background_object(create_thstone11_3210(1856, 856), 3);
    add_background_object(create_thwood3_3262(1888, 984), 3);
    add_background_object(create_thhandlebar_3273(1008, 1016), 3);
    add_background_object(create_thhandlebar_3273(1112, 1016), 3);
    add_background_object(create_thhandlebar_3273(1216, 1016), 3);
    add_background_object(create_thhandlebar_3273(1320, 1016), 3);
    add_background_object(create_thstone11_3210(576, 1240), 3);
    add_background_object(create_thstone11_3210(576, 1112), 3);
    add_background_object(create_thstone11_3210(576, 984), 3);
    add_background_object(create_thstone11_3210(576, 856), 3);
    add_background_object(create_thwood3_3262(1856, 1296), 3);
    add_background_object(create_thhandlebar_3273(1936, 1328), 3);
    add_background_object(create_thwood6_3268(2048, 1440), 3);
    add_background_object(create_thwood5_3269(2112, 1440), 3);
    add_background_object(create_thwood4_3270(2032, 1440), 3);
    add_background_object(create_thstone3_3215(1968, 1200), 3);
    add_background_object(create_thstone4_3211(1936, 1200), 3);
    add_background_object(create_thstone10_3271(1936, 1264), 3);
    add_background_object(create_thstone10_3271(1936, 1168), 3);
    add_background_object(create_thstone3_3215(1984, 888), 3);
    add_background_object(create_thwood5_3269(2016, 984), 3);
    add_background_object(create_thstone11_3210(1728, 728), 3);
    add_background_object(create_thstone11_3210(1856, 728), 3);
    add_background_object(create_thstone3_3215(1984, 824), 3);
    add_background_object(create_thstone3_3215(1984, 760), 3);
    add_background_object(create_thstone11_3210(1728, 600), 3);
    add_background_object(create_thstone11_3210(1856, 600), 3);
    add_background_object(create_thstone3_3215(1984, 696), 3);
    add_background_object(create_thstone3_3215(1984, 632), 3);
    add_background_object(create_thstone11_3210(1728, 344), 3);
    add_background_object(create_thstone11_3210(1984, 344), 3);
    add_background_object(create_thstone3_3215(2112, 376), 3);
    add_background_object(create_thstone4_3211(2560, 1736), 3);
    add_background_object(create_thstone4_3211(2560, 1672), 3);
    add_background_object(create_thstone11_3210(2592, 1672), 3);
    add_background_object(create_thstone4_3211(2560, 1608), 3);
    add_background_object(create_thstone4_3211(2560, 1544), 3);
    add_background_object(create_thstone11_3210(2592, 1544), 3);
    add_background_object(create_thstone4_3211(2560, 1480), 3);
    add_background_object(create_thstone4_3211(2560, 1416), 3);
    add_background_object(create_thstone11_3210(2592, 1416), 3);
    add_background_object(create_thstone4_3211(2560, 1352), 3);
    add_background_object(create_thstone11_3210(2592, 1288), 3);
    add_background_object(create_thwood3_3262(2432, 1352), 3);
    add_background_object(create_thwood4_3270(2416, 1352), 3);
    add_background_object(create_thwood6_3268(2352, 1504), 3);
    add_background_object(create_thstone11_3210(2464, 1224), 3);
    add_background_object(create_thstone11_3210(2592, 1160), 3);
    add_background_object(create_thstone11_3210(2464, 1096), 3);
    add_background_object(create_thstone4_3211(2432, 1256), 3);
    add_background_object(create_thstone4_3211(2432, 1192), 3);
    add_background_object(create_thstone4_3211(2432, 1096), 3);
    add_background_object(create_thstone11_3210(2464, 776), 3);
    add_background_object(create_thstone4_3211(2432, 776), 3);
    add_background_object(create_thstone11_3210(2592, 776), 3);
    add_background_object(create_thstone2_3217(2528, 744), 3);
    add_background_object(create_thstone2_3217(2592, 744), 3);
    add_background_object(create_thstone2_3217(2656, 744), 3);
    add_background_object(create_thwood2_3259(2688, 696), 3);
    add_background_object(create_thstone11_3210(2720, 776), 3);
    add_background_object(create_thstone2_3217(2720, 744), 3);
    add_background_object(create_thstone2_3217(2784, 744), 3);
    add_background_object(create_thwood2_3259(2816, 696), 3);
    add_background_object(create_thstone11_3210(2848, 776), 3);
    add_background_object(create_thstone2_3217(2848, 744), 3);
    add_background_object(create_thstone2_3217(2912, 744), 3);
    add_background_object(create_thstone2_3217(2464, 744), 3);
    add_background_object(create_thstone8_3223(2432, 744), 3);
    add_background_object(create_thwood4_3270(2632, 664), 3);
    add_background_object(create_thwood3_3262(2648, 664), 3);
    add_background_object(create_thwood5_3269(2904, 664), 3);
    add_background_object(create_thwood3_3262(2776, 664), 3);
    add_background_object(create_thwood3_3262(2712, 632), 3);
    add_background_object(create_thwood5_3269(2840, 632), 3);
    add_background_object(create_thwood4_3270(2696, 632), 3);
    add_background_object(create_thstone11_3210(2976, 776), 3);
    add_background_object(create_thstone2_3217(2976, 744), 3);
    add_background_object(create_thstone2_3217(3040, 744), 3);
    add_background_object(create_thstone11_3210(3104, 776), 3);
    add_background_object(create_thstone2_3217(3104, 744), 3);
    add_background_object(create_thstone2_3217(3168, 744), 3);
    add_background_object(create_thwood2_3259(2944, 696), 3);
    add_background_object(create_thwood2_3259(3072, 696), 3);
    add_background_object(create_thstone6_3220(2432, 904), 3);
    add_background_object(create_thstone4_3211(2432, 840), 3);
    add_background_object(create_thstone1_3216(2464, 904), 3);
    add_background_object(create_thstone1_3216(2528, 904), 3);
    add_background_object(create_thstone1_3216(2592, 904), 3);
    add_background_object(create_thstone1_3216(2656, 904), 3);
    add_background_object(create_thstone1_3216(2720, 904), 3);
    add_background_object(create_thstone1_3216(2784, 904), 3);
    add_background_object(create_thstone2_3217(2464, 1064), 3);
    add_background_object(create_thstone8_3223(2432, 1064), 3);
    add_background_object(create_thwood2_3259(2592, 1112), 3);
    add_background_object(create_thwood2_3259(2720, 1112), 3);
    add_background_object(create_thwood2_3259(2848, 1112), 3);
    add_background_object(create_thstone11_3210(2720, 1288), 3);
    add_background_object(create_thstone11_3210(2720, 1160), 3);
    add_background_object(create_thstone11_3210(2720, 1672), 3);
    add_background_object(create_thstone11_3210(2720, 1544), 3);
    add_background_object(create_thstone11_3210(2720, 1416), 3);
    add_background_object(create_thstone11_3210(2848, 1160), 3);
    add_background_object(create_thstone1_3216(2848, 904), 3);
    add_background_object(create_thstone1_3216(2912, 904), 3);
    add_background_object(create_thtire1_3261(2496, 1720), 3);
    add_background_object(create_thtire1_3261(2496, 1688), 3);
    add_background_object(create_thtire1_3261(2496, 1656), 3);
    add_background_object(create_thtire1_3261(2432, 1720), 3);
    add_background_object(create_thtire1_3261(2432, 1688), 3);
    add_background_object(create_thtire1_3261(2368, 1720), 3);
    add_background_object(create_thstone11_3210(1728, 216), 3);
    add_background_object(create_thstone11_3210(1856, 216), 3);
    add_background_object(create_thstone11_3210(1728, 88), 3);
    add_background_object(create_thstone11_3210(1856, 88), 3);
    add_background_object(create_thstone11_3210(1984, 216), 3);
    add_background_object(create_thstone11_3210(1984, 88), 3);
    add_background_object(create_thstone11_3210(2112, 216), 3);
    add_background_object(create_thstone11_3210(2112, 88), 3);
    add_background_object(create_thstone11_3210(2240, 216), 3);
    add_background_object(create_thstone11_3210(2240, 88), 3);
    add_background_object(create_thstone11_3210(2368, 216), 3);
    add_background_object(create_thstone11_3210(2368, 88), 3);
    add_background_object(create_thstone11_3210(2496, 216), 3);
    add_background_object(create_thstone11_3210(2496, 88), 3);
    add_background_object(create_thwood3_3262(2272, 344), 3);
    add_background_object(create_thwood3_3262(2400, 344), 3);
    add_background_object(create_thwood3_3262(2528, 344), 3);
    add_background_object(create_thstone11_3210(1728, 472), 3);
    add_background_object(create_thstone3_3215(1984, 568), 3);
    add_background_object(create_thstone3_3215(1984, 504), 3);
    add_background_object(create_thwood3_3262(2144, 344), 3);
    add_background_object(create_thstone11_3210(1856, 344), 3);
    add_background_object(create_thstone11_3210(1856, 472), 3);
    add_background_object(create_thwood3_3262(2016, 472), 3);
    add_background_object(create_thwood5_3269(2144, 472), 3);
    add_background_object(create_thstone11_3210(2848, 1288), 3);
    add_background_object(create_thstone1_3216(2976, 904), 3);
    add_background_object(create_thstone1_3216(3040, 904), 3);
    add_background_object(create_thstone1_3216(3104, 904), 3);
    add_background_object(create_thstone1_3216(3168, 904), 3);
    add_background_object(create_thstone5_3221(3232, 904), 3);
    add_background_object(create_thstone7_3222(3232, 744), 3);
    add_background_object(create_thstone3_3215(3232, 776), 3);
    add_background_object(create_thstone3_3215(3232, 840), 3);
    add_background_object(create_thstone11_3210(2976, 1160), 3);
    add_background_object(create_thwood2_3259(2976, 1112), 3);
    add_background_object(create_thwood2_3259(3104, 1112), 3);
    add_background_object(create_thwood2_3259(3232, 1112), 3);
    add_background_object(create_thstone11_3210(3104, 1160), 3);
    add_background_object(create_thwood2_3259(3360, 1112), 3);
    add_background_object(create_thwood2_3259(3488, 1112), 3);
    add_background_object(create_thwood2_3259(3616, 1112), 3);
    add_background_object(create_thwood2_3259(3744, 1112), 3);
    add_background_object(create_thwood2_3259(3872, 1112), 3);
    add_background_object(create_thwood2_3259(4000, 1112), 3);
    add_background_object(create_thwood5_3269(3200, 696), 3);
    add_background_object(create_thwood5_3269(3200, 712), 3);
    add_background_object(create_thrope2_3266(3264, 744), 3);
    add_background_object(create_thrope2_3266(3392, 808), 3);
    add_background_object(create_thstone10_3271(4064, 1080), 3);
    add_background_object(create_thstone10_3271(4064, 920), 3);
    add_background_object(create_thrope3_3267(3808, 984), 3);
    add_background_object(create_thrope3_3267(3936, 920), 3);
    add_background_object(create_thstone3_3215(4096, 1016), 3);
    add_background_object(create_thstone4_3211(4064, 1016), 3);
    add_background_object(create_thstone10_3271(4256, 920), 3);
    add_background_object(create_thwood3_3262(4128, 920), 3);
    add_background_object(create_thwood2_3259(4768, 1112), 3);
    add_background_object(create_thstone11_3210(4896, 1160), 3);
    add_background_object(create_thstone11_3210(4896, 1032), 3);
    add_background_object(create_thwood2_3259(4640, 1112), 3);
    add_background_object(create_thstone4_3211(4864, 1096), 3);
    add_background_object(create_thstone4_3211(4864, 1032), 3);
    add_background_object(create_thwood4_3270(4624, 1112), 3);
    add_background_object(create_thwood4_3270(4624, 1144), 3);
    add_background_object(create_thwood4_3270(4624, 1176), 3);
    add_background_object(create_thwood4_3270(4624, 1208), 3);
    add_background_object(create_thwood4_3270(4624, 1240), 3);
    add_background_object(create_thwood5_3269(4128, 1112), 3);
    add_background_object(create_thwood5_3269(4128, 1144), 3);
    add_background_object(create_thrope3_3267(4376, 1176), 3);
    add_background_object(create_thrope3_3267(4248, 1240), 3);
    add_background_object(create_thwood2_3259(3872, 1160), 3);
    add_background_object(create_thwood5_3269(4000, 1176), 3);
    add_background_object(create_thwood5_3269(4000, 1192), 3);
    add_background_object(create_thrope3_3267(4120, 1304), 3);
    add_background_object(create_thwood3_3262(3744, 1192), 3);
    add_background_object(create_thwood2_3259(3744, 1160), 3);
    add_background_object(create_thwood2_3259(4640, 1160), 3);
    add_background_object(create_thwood2_3259(4768, 1160), 3);
    add_background_object(create_thwood2_3259(4640, 1208), 3);
    add_background_object(create_thwood2_3259(4768, 1208), 3);
    add_background_object(create_thwood2_3259(4640, 1400), 3);
    add_background_object(create_thwood2_3259(4896, 1400), 3);
    add_background_object(create_thwood5_3269(4896, 1160), 3);
    add_background_object(create_thwood5_3269(4896, 1192), 3);
    add_background_object(create_thwood5_3269(4896, 1224), 3);
    add_background_object(create_thwood5_3269(4896, 1368), 3);
    add_background_object(create_thwood5_3269(5024, 1432), 3);
    add_background_object(create_thwood4_3270(4624, 1432), 3);
    add_background_object(create_thstone10_3271(4056, 1368), 3);
    add_background_object(create_thwood3_3262(3616, 1192), 3);
    add_background_object(create_thwood2_3259(3616, 1160), 3);
    add_background_object(create_thwood3_3262(3488, 1192), 3);
    add_background_object(create_thwood2_3259(3488, 1160), 3);
    add_background_object(create_thwood5_3269(3488, 1288), 3);
    add_background_object(create_thwood5_3269(3488, 1320), 3);
    add_background_object(create_thwood5_3269(3488, 1352), 3);
    add_background_object(create_thwood5_3269(3488, 1384), 3);
    add_background_object(create_thstone11_3210(3360, 1416), 3);
    add_background_object(create_thwood5_3269(3488, 1416), 3);
    add_background_object(create_thwood5_3269(3488, 1448), 3);
    add_background_object(create_thwood5_3269(3488, 1480), 3);
    add_background_object(create_thstone11_3210(3360, 1544), 3);
    add_background_object(create_thwood3_3262(3616, 1544), 3);
    add_background_object(create_thwood2_3259(3616, 1512), 3);
    add_background_object(create_thwood3_3262(3744, 1544), 3);
    add_background_object(create_thwood2_3259(3744, 1512), 3);
    add_background_object(create_thwood3_3262(3872, 1544), 3);
    add_background_object(create_thwood2_3259(3872, 1512), 3);
    add_background_object(create_thwood5_3269(4000, 1512), 3);
    add_background_object(create_thwood5_3269(4000, 1544), 3);
    add_background_object(create_thstone11_3210(3232, 1416), 3);
    add_background_object(create_thstone11_3210(3232, 1544), 3);
    add_background_object(create_thstone11_3210(3360, 1672), 3);
    add_background_object(create_thstone11_3210(3232, 1672), 3);
    add_background_object(create_thstone11_3210(3616, 1672), 3);
    add_background_object(create_thstone11_3210(3488, 1672), 3);
    add_background_object(create_thstone11_3210(3872, 1672), 3);
    add_background_object(create_thstone11_3210(3744, 1672), 3);
    add_background_object(create_thwood5_3269(4000, 1576), 3);
    add_background_object(create_thwood2_3259(4000, 1640), 3);
    add_background_object(create_thwood5_3269(4000, 1608), 3);
    add_background_object(create_thwood2_3259(4000, 1688), 3);
    add_background_object(create_thwood2_3259(4000, 1736), 3);
    add_background_object(create_thwood3_3262(4512, 1768), 3);
    add_background_object(create_thwood2_3259(4512, 1640), 3);
    add_background_object(create_thwood2_3259(4512, 1688), 3);
    add_background_object(create_thwood2_3259(4512, 1736), 3);
    add_background_object(create_thwood3_3262(4640, 1768), 3);
    add_background_object(create_thwood2_3259(4640, 1640), 3);
    add_background_object(create_thwood2_3259(4640, 1688), 3);
    add_background_object(create_thwood2_3259(4640, 1736), 3);
    add_background_object(create_thwood3_3262(4768, 1768), 3);
    add_background_object(create_thwood2_3259(4768, 1640), 3);
    add_background_object(create_thwood2_3259(4768, 1688), 3);
    add_background_object(create_thwood2_3259(4768, 1736), 3);
    add_background_object(create_thwood3_3262(5536, 1768), 3);
    add_background_object(create_thwood2_3259(5536, 1640), 3);
    add_background_object(create_thwood2_3259(5536, 1688), 3);
    add_background_object(create_thwood2_3259(5536, 1736), 3);
    add_background_object(create_thwood3_3262(5664, 1768), 3);
    add_background_object(create_thwood2_3259(5664, 1640), 3);
    add_background_object(create_thwood2_3259(5664, 1688), 3);
    add_background_object(create_thwood2_3259(5664, 1736), 3);
    add_background_object(create_thwood2_3259(5664, 1592), 3);
    add_background_object(create_thwood2_3259(5664, 1544), 3);
    add_background_object(create_thwood4_3270(5648, 1544), 3);
    add_background_object(create_thwood4_3270(5648, 1576), 3);
    add_background_object(create_thwood4_3270(5648, 1608), 3);
    add_background_object(create_thstone10_3271(3520, 872), 3);
    add_background_object(create_thwood3_3262(3360, 1192), 3);
    add_background_object(create_thwood2_3259(3360, 1160), 3);
    add_background_object(create_thwood3_3262(3232, 1192), 3);
    add_background_object(create_thwood2_3259(3232, 1160), 3);
    add_background_object(create_thwood4_3270(3216, 1192), 3);
    add_background_object(create_thwood2_3259(3360, 1288), 3);
    add_background_object(create_thwood2_3259(3232, 1288), 3);
    add_background_object(create_thwood4_3270(3216, 1288), 3);
    add_background_object(create_thstone3_3215(3232, 1224), 3);
    add_background_object(create_thstone11_3210(3104, 1416), 3);
    add_background_object(create_thstone11_3210(3104, 1544), 3);
    add_background_object(create_thstone11_3210(3104, 1672), 3);
    add_background_object(create_thstone11_3210(2976, 1288), 3);
    add_background_object(create_thstone11_3210(2976, 1416), 3);
    add_background_object(create_thstone11_3210(2976, 1544), 3);
    add_background_object(create_thstone11_3210(2976, 1672), 3);
    add_background_object(create_thstone11_3210(2848, 1416), 3);
    add_background_object(create_thstone11_3210(2848, 1544), 3);
    add_background_object(create_thstone11_3210(2848, 1672), 3);
    add_background_object(create_thwood5_3269(5792, 1544), 3);
    add_background_object(create_thwood5_3269(5792, 1576), 3);
    add_background_object(create_thwood3_3262(5792, 1768), 3);
    add_background_object(create_thwood2_3259(5792, 1640), 3);
    add_background_object(create_thwood2_3259(5792, 1688), 3);
    add_background_object(create_thwood2_3259(5792, 1736), 3);
    add_background_object(create_thwood2_3259(5792, 1592), 3);
    add_background_object(create_thwood3_3262(5920, 1768), 3);
    add_background_object(create_thwood2_3259(5920, 1640), 3);
    add_background_object(create_thwood2_3259(5920, 1688), 3);
    add_background_object(create_thwood2_3259(5920, 1736), 3);
    add_background_object(create_thwood2_3259(5920, 1592), 3);
    add_background_object(create_thwood3_3262(6048, 1768), 3);
    add_background_object(create_thwood2_3259(6048, 1640), 3);
    add_background_object(create_thwood2_3259(6048, 1688), 3);
    add_background_object(create_thwood2_3259(6048, 1736), 3);
    add_background_object(create_thwood2_3259(6048, 1592), 3);
    add_background_object(create_thstone8_3223(4864, 1000), 3);
    add_background_object(create_thstone2_3217(4896, 1000), 3);
    add_background_object(create_thstone2_3217(4960, 1000), 3);
    add_background_object(create_thstone7_3222(5024, 1000), 3);
    add_background_object(create_thstone3_3215(5024, 1032), 3);
    add_background_object(create_thstone3_3215(5024, 1096), 3);
    add_background_object(create_thstone3_3215(5024, 1160), 3);
    add_background_object(create_thstone3_3215(5024, 1224), 3);
    add_background_object(create_thstone5_3221(5024, 1288), 3);
    add_background_object(create_thstone1_3216(4960, 1288), 3);
    add_background_object(create_thwood4_3270(4864, 968), 3);
    add_background_object(create_thwood3_3262(4880, 968), 3);
    add_background_object(create_thwood3_3262(5008, 968), 3);
    add_background_object(create_thwood5_3269(5136, 968), 3);
    add_background_object(create_thwood2_3259(4880, 936), 3);
    add_background_object(create_thwood2_3259(5008, 936), 3);
    add_background_object(create_thwood4_3270(4864, 936), 3);
    add_background_object(create_thwood5_3269(5136, 936), 3);
    add_background_object(create_thwood4_3270(5136, 1184), 3);
    add_background_object(create_thwood3_3262(5152, 1184), 3);
    add_background_object(create_thwood3_3262(5328, 1184), 3);
    add_background_object(create_thwood5_3269(5456, 1184), 3);
    add_background_object(create_thwood2_3259(5152, 1152), 3);
    add_background_object(create_thwood2_3259(5328, 1152), 3);
    add_background_object(create_thwood4_3270(5136, 1152), 3);
    add_background_object(create_thwood5_3269(5456, 1152), 3);
    add_background_object(create_thstone4_3211(5472, 1056), 3);
    add_background_object(create_thstone3_3215(5504, 1056), 3);
    add_background_object(create_thstone4_3211(5472, 1120), 3);
    add_background_object(create_thstone3_3215(5504, 1120), 3);
    add_background_object(create_thstone10_3271(5472, 1184), 3);
    add_background_object(create_thstone4_3211(5472, 992), 3);
    add_background_object(create_thstone3_3215(5504, 992), 3);
    add_background_object(create_thstone4_3211(5472, 928), 3);
    add_background_object(create_thstone3_3215(5504, 928), 3);
    add_background_object(create_thstone4_3211(5472, 864), 3);
    add_background_object(create_thstone3_3215(5504, 864), 3);
    add_background_object(create_thstone10_3271(5472, 832), 3);
    add_background_object(create_thstone10_3271(5264, 1024), 3);
    add_background_object(create_thtotemback_3212(4952, 1576), 3);
    add_background_object(create_thtotemback_3212(4952, 1608), 3);
    add_background_object(create_thtotemback_3212(4896, 1576), 3);
    add_background_object(create_thtotemback_3212(4896, 1608), 3);
    add_background_object(create_thtotemback_3212(4840, 1576), 3);
    add_background_object(create_thtotemback_3212(4840, 1608), 3);
    add_background_object(create_thtotemback_3212(4776, 1576), 3);
    add_background_object(create_thtotemback_3212(4776, 1608), 3);
    add_background_object(create_thtotemback_3212(4720, 1576), 3);
    add_background_object(create_thtotemback_3212(4720, 1608), 3);
    add_background_object(create_thtotemback_3212(4664, 1576), 3);
    add_background_object(create_thtotemback_3212(4664, 1608), 3);
    add_background_object(create_thtotemback_3212(5928, 1496), 3);
    add_background_object(create_thtotemback_3212(5928, 1528), 3);
    add_background_object(create_thtotemback_3212(5928, 1560), 3);
    add_background_object(create_thtotemback_3212(5872, 1496), 3);
    add_background_object(create_thtotemback_3212(5872, 1528), 3);
    add_background_object(create_thtotemback_3212(5872, 1560), 3);
    add_background_object(create_thtotemback_3212(5872, 1400), 3);
    add_background_object(create_thtotemback_3212(5872, 1432), 3);
    add_background_object(create_thtotemback_3212(5872, 1464), 3);
    add_background_object(create_thtotemback_3212(5928, 1432), 3);
    add_background_object(create_thtotemback_3212(5928, 1464), 3);
    add_background_object(create_thtotemback_3212(5984, 1496), 3);
    add_background_object(create_thtotemback_3212(5984, 1528), 3);
    add_background_object(create_thtotemback_3212(5984, 1560), 3);
    add_background_object(create_thtotemback_3212(5984, 1464), 3);
    add_background_object(create_thtotemback_3212(6096, 1496), 3);
    add_background_object(create_thtotemback_3212(6096, 1528), 3);
    add_background_object(create_thtotemback_3212(6096, 1560), 3);
    add_background_object(create_thtotemback_3212(6040, 1496), 3);
    add_background_object(create_thtotemback_3212(6040, 1528), 3);
    add_background_object(create_thtotemback_3212(6040, 1560), 3);
    add_background_object(create_thtotemback_3212(6040, 1400), 3);
    add_background_object(create_thtotemback_3212(6040, 1432), 3);
    add_background_object(create_thtotemback_3212(6040, 1464), 3);
    add_background_object(create_thtotemback_3212(6096, 1432), 3);
    add_background_object(create_thtotemback_3212(6096, 1464), 3);
    add_background_object(create_thtotemback_3212(6152, 1496), 3);
    add_background_object(create_thtotemback_3212(6152, 1528), 3);
    add_background_object(create_thtotemback_3212(6152, 1560), 3);
    add_background_object(create_thtotemback_3212(6152, 1464), 3);
    add_background_object(create_thwood3_3262(6176, 1768), 3);
    add_background_object(create_thwood2_3259(6176, 1640), 3);
    add_background_object(create_thwood2_3259(6176, 1688), 3);
    add_background_object(create_thwood2_3259(6176, 1736), 3);
    add_background_object(create_thwood2_3259(6176, 1592), 3);
    add_background_object(create_thwood3_3262(6304, 1768), 3);
    add_background_object(create_thwood2_3259(6304, 1640), 3);
    add_background_object(create_thwood2_3259(6304, 1688), 3);
    add_background_object(create_thwood2_3259(6304, 1736), 3);
    add_background_object(create_thwood2_3259(6304, 1592), 3);
    add_background_object(create_thwood3_3262(6432, 1768), 3);
    add_background_object(create_thwood2_3259(6432, 1640), 3);
    add_background_object(create_thwood2_3259(6432, 1688), 3);
    add_background_object(create_thwood2_3259(6432, 1736), 3);
    add_background_object(create_thwood2_3259(6432, 1592), 3);
    add_background_object(create_thwood3_3262(6560, 1768), 3);
    add_background_object(create_thwood2_3259(6560, 1640), 3);
    add_background_object(create_thwood2_3259(6560, 1688), 3);
    add_background_object(create_thwood2_3259(6560, 1736), 3);
    add_background_object(create_thwood2_3259(6560, 1592), 3);
    add_background_object(create_thwood3_3262(6688, 1768), 3);
    add_background_object(create_thwood2_3259(6688, 1640), 3);
    add_background_object(create_thwood2_3259(6688, 1688), 3);
    add_background_object(create_thwood2_3259(6688, 1736), 3);
    add_background_object(create_thwood2_3259(6688, 1592), 3);
    add_background_object(create_thtotemback_3212(4816, 1048), 3);
    add_background_object(create_thtotemback_3212(4816, 1080), 3);
    add_background_object(create_thtotemback_3212(4760, 1048), 3);
    add_background_object(create_thtotemback_3212(4760, 1080), 3);
    add_background_object(create_thtotemback_3212(4704, 1048), 3);
    add_background_object(create_thtotemback_3212(4704, 1080), 3);
    add_background_object(create_thtotemback_3212(3816, 1448), 3);
    add_background_object(create_thtotemback_3212(3816, 1480), 3);
    add_background_object(create_thtotemback_3212(3760, 1448), 3);
    add_background_object(create_thtotemback_3212(3760, 1480), 3);
    add_background_object(create_thtotemback_3212(3704, 1448), 3);
    add_background_object(create_thtotemback_3212(3704, 1480), 3);
    add_background_object(create_thtotemback_3212(3648, 1448), 3);
    add_background_object(create_thtotemback_3212(3648, 1480), 3);
    add_background_object(create_thwood4_3270(5024, 800), 3);
    add_background_object(create_thwood3_3262(5040, 800), 3);
    add_background_object(create_thwood3_3262(5424, 800), 3);
    add_background_object(create_thwood5_3269(5680, 800), 3);
    add_background_object(create_thwood2_3259(5040, 768), 3);
    add_background_object(create_thwood2_3259(5424, 768), 3);
    add_background_object(create_thwood4_3270(5024, 768), 3);
    add_background_object(create_thwood5_3269(5552, 768), 3);
    add_background_object(create_thwood3_3262(5168, 800), 3);
    add_background_object(create_thwood2_3259(5168, 768), 3);
    add_background_object(create_thwood3_3262(5296, 800), 3);
    add_background_object(create_thwood2_3259(5296, 768), 3);
    add_background_object(create_thstone1_3216(5056, 736), 3);
    add_background_object(create_thstone1_3216(5120, 736), 3);
    add_background_object(create_thstone6_3220(5024, 736), 3);
    add_background_object(create_thstone1_3216(5184, 736), 3);
    add_background_object(create_thstone1_3216(5248, 736), 3);
    add_background_object(create_thstone1_3216(5312, 736), 3);
    add_background_object(create_thstone11_3210(5056, 608), 3);
    add_background_object(create_thstone11_3210(5184, 608), 3);
    add_background_object(create_thstone11_3210(5312, 608), 3);
    add_background_object(create_thstone4_3211(5024, 672), 3);
    add_background_object(create_thstone4_3211(5024, 608), 3);
    add_background_object(create_thstone11_3210(5056, 480), 3);
    add_background_object(create_thstone11_3210(5184, 480), 3);
    add_background_object(create_thstone11_3210(5280, 480), 3);
    add_background_object(create_thstone4_3211(5024, 544), 3);
    add_background_object(create_thstone4_3211(5024, 480), 3);
    add_background_object(create_thstone11_3210(5056, 352), 3);
    add_background_object(create_thstone11_3210(5120, 352), 3);
    add_background_object(create_thstone4_3211(5024, 384), 3);
    add_background_object(create_thstone11_3210(5440, 224), 3);
    add_background_object(create_thstone11_3210(5184, 96), 3);
    add_background_object(create_thstone11_3210(5312, 96), 3);
    add_background_object(create_thstone11_3210(5440, 96), 3);
    add_background_object(create_thstone4_3211(5184, 96), 3);
    add_background_object(create_thstone11_3210(5056, -32), 3);
    add_background_object(create_thstone11_3210(5312, -32), 3);
    add_background_object(create_thstone11_3210(5440, -32), 3);
    add_background_object(create_thstone4_3211(5024, 0), 3);
    add_background_object(create_thstone11_3210(5184, -32), 3);
    add_background_object(create_thstone6_3220(5024, 64), 3);
    add_background_object(create_thstone1_3216(5056, 64), 3);
    add_background_object(create_thstone1_3216(5120, 64), 3);
    add_background_object(create_thstone8_3223(5024, 352), 3);
    add_background_object(create_thstone2_3217(5056, 352), 3);
    add_background_object(create_thstone2_3217(5120, 352), 3);
    add_background_object(create_thwood3_3262(4256, 1768), 3);
    add_background_object(create_thwood2_3259(4256, 1640), 3);
    add_background_object(create_thwood2_3259(4256, 1688), 3);
    add_background_object(create_thwood2_3259(4256, 1736), 3);
    add_background_object(create_thwood3_3262(4384, 1768), 3);
    add_background_object(create_thwood2_3259(4384, 1640), 3);
    add_background_object(create_thwood2_3259(4384, 1688), 3);
    add_background_object(create_thwood2_3259(4384, 1736), 3);
    add_background_object(create_thwood3_3262(4128, 1768), 3);
    add_background_object(create_thwood2_3259(4128, 1640), 3);
    add_background_object(create_thwood2_3259(4128, 1688), 3);
    add_background_object(create_thwood2_3259(4128, 1736), 3);
    add_background_object(create_thwood3_3262(4896, 1768), 3);
    add_background_object(create_thwood2_3259(4896, 1640), 3);
    add_background_object(create_thwood2_3259(4896, 1688), 3);
    add_background_object(create_thwood2_3259(4896, 1736), 3);
    add_background_object(create_thwood3_3262(5024, 1768), 3);
    add_background_object(create_thwood2_3259(5024, 1640), 3);
    add_background_object(create_thwood2_3259(5024, 1688), 3);
    add_background_object(create_thwood2_3259(5024, 1736), 3);
    add_background_object(create_thwood3_3262(5152, 1768), 3);
    add_background_object(create_thwood2_3259(5152, 1640), 3);
    add_background_object(create_thwood2_3259(5152, 1688), 3);
    add_background_object(create_thwood2_3259(5152, 1736), 3);
    add_background_object(create_thwood3_3262(5280, 1768), 3);
    add_background_object(create_thwood2_3259(5280, 1640), 3);
    add_background_object(create_thwood2_3259(5280, 1688), 3);
    add_background_object(create_thwood2_3259(5280, 1736), 3);
    add_background_object(create_thwood3_3262(5408, 1768), 3);
    add_background_object(create_thwood2_3259(5408, 1640), 3);
    add_background_object(create_thwood2_3259(5408, 1688), 3);
    add_background_object(create_thwood2_3259(5408, 1736), 3);
    add_background_object(create_thtotemback_3212(4608, 1576), 3);
    add_background_object(create_thtotemback_3212(4608, 1608), 3);
    add_background_object(create_thrope2_3266(5056, 1280), 3);
    add_background_object(create_thrope2_3266(5184, 1344), 3);
    add_background_object(create_thstone10_3271(5312, 1408), 3);
    add_background_object(create_thwood2_3259(4640, 1352), 3);
    add_background_object(create_thwood2_3259(4768, 1352), 3);
    add_background_object(create_thwood2_3259(4640, 1304), 3);
    add_background_object(create_thwood2_3259(4768, 1304), 3);
    add_background_object(create_thwood2_3259(4640, 1256), 3);
    add_background_object(create_thwood2_3259(4768, 1256), 3);
    add_background_object(create_thwood4_3270(4624, 1272), 3);
    add_background_object(create_thwood4_3270(4624, 1304), 3);
    add_background_object(create_thwood4_3270(4624, 1336), 3);
    add_background_object(create_thwood4_3270(4624, 1368), 3);
    add_background_object(create_thwood4_3270(4624, 1400), 3);
    add_background_object(create_thwood5_3269(4896, 1320), 3);
    add_background_object(create_thwood5_3269(4896, 1352), 3);
    add_background_object(create_thwood5_3269(4896, 1256), 3);
    add_background_object(create_thwood5_3269(4896, 1288), 3);
    add_background_object(create_thwood5_3269(5024, 1400), 3);
    add_background_object(create_thwood3_3262(4768, 1432), 3);
    add_background_object(create_thwood2_3259(4768, 1400), 3);
    add_background_object(create_thwood3_3262(5280, 1184), 3);
    add_background_object(create_thwood2_3259(5280, 1152), 3);
    add_background_object(create_thwood4_3270(6040, 1328), 3);
    add_background_object(create_thwood3_3262(6056, 1328), 3);
    add_background_object(create_thwood3_3262(6232, 1328), 3);
    add_background_object(create_thwood5_3269(6360, 1328), 3);
    add_background_object(create_thwood2_3259(6056, 1296), 3);
    add_background_object(create_thwood2_3259(6232, 1296), 3);
    add_background_object(create_thwood4_3270(6040, 1296), 3);
    add_background_object(create_thwood5_3269(6360, 1296), 3);
    add_background_object(create_thwood3_3262(6184, 1328), 3);
    add_background_object(create_thwood2_3259(6184, 1296), 3);
    add_background_object(create_thwood4_3270(6040, 1136), 3);
    add_background_object(create_thwood3_3262(6056, 1136), 3);
    add_background_object(create_thwood3_3262(6232, 1136), 3);
    add_background_object(create_thwood5_3269(6360, 1136), 3);
    add_background_object(create_thwood2_3259(6056, 1104), 3);
    add_background_object(create_thwood2_3259(6232, 1104), 3);
    add_background_object(create_thwood4_3270(6040, 1104), 3);
    add_background_object(create_thwood5_3269(6360, 1104), 3);
    add_background_object(create_thwood3_3262(6184, 1136), 3);
    add_background_object(create_thwood2_3259(6184, 1104), 3);
    add_background_object(create_thstone4_3211(6504, 1208), 3);
    add_background_object(create_thstone3_3215(6536, 1208), 3);
    add_background_object(create_thstone10_3271(6504, 1272), 3);
    add_background_object(create_thstone10_3271(6504, 1176), 3);
    add_background_object(create_thwood3_3262(6200, 1432), 3);
    add_background_object(create_thwood4_3270(6184, 1432), 3);
    add_background_object(create_thwood5_3269(6520, 1432), 3);
    add_background_object(create_thwood3_3262(6328, 1432), 3);
    add_background_object(create_thback2_3250(6328, 1464), 3);
    add_background_object(create_thback1_3251(6392, 1464), 3);
    add_background_object(create_thwood6_3268(6456, 1432), 3);
    add_background_object(create_thwood2_3259(6544, 1544), 3);
    add_background_object(create_thwood4_3270(6528, 1544), 3);
    add_background_object(create_thwood4_3270(6528, 1560), 3);
    add_background_object(create_thwood3_3262(6816, 1768), 3);
    add_background_object(create_thwood2_3259(6816, 1736), 3);
    add_background_object(create_thwood2_3259(6816, 1640), 3);
    add_background_object(create_thwood2_3259(6816, 1688), 3);
    add_background_object(create_thwood2_3259(6816, 1592), 3);
    add_background_object(create_thwood3_3262(6944, 1768), 3);
    add_background_object(create_thwood2_3259(6944, 1736), 3);
    add_background_object(create_thwood2_3259(6944, 1640), 3);
    add_background_object(create_thwood2_3259(6944, 1688), 3);
    add_background_object(create_thwood2_3259(6944, 1592), 3);
    add_background_object(create_thwood3_3262(7072, 1768), 3);
    add_background_object(create_thwood2_3259(7072, 1736), 3);
    add_background_object(create_thwood2_3259(7072, 1640), 3);
    add_background_object(create_thwood2_3259(7072, 1688), 3);
    add_background_object(create_thwood2_3259(7072, 1592), 3);
    add_background_object(create_thstone7_3222(7168, 1528), 3);
    add_background_object(create_thstone8_3223(6944, 1528), 3);
    add_background_object(create_thstone6_3220(6944, 1560), 3);
    add_background_object(create_thstone5_3221(7168, 1560), 3);
    add_background_object(create_thstone2_3217(6976, 1528), 3);
    add_background_object(create_thstone2_3217(7040, 1528), 3);
    add_background_object(create_thstone2_3217(7104, 1528), 3);
    add_background_object(create_thstone1_3216(6976, 1560), 3);
    add_background_object(create_thstone1_3216(7040, 1560), 3);
    add_background_object(create_thstone1_3216(7104, 1560), 3);
    add_background_object(create_thwood5_3269(6672, 1560), 3);
    add_background_object(create_thwood5_3269(6672, 1544), 3);
    add_background_object(create_thstone4_3211(7200, 1736), 3);
    add_background_object(create_thstone4_3211(7200, 1672), 3);
    add_background_object(create_thstone11_3210(7232, 1672), 3);
    add_background_object(create_thstone11_3210(7360, 1672), 3);
    add_background_object(create_thstone4_3211(7200, 1608), 3);
    add_background_object(create_thstone4_3211(7200, 1544), 3);
    add_background_object(create_thstone11_3210(7232, 1544), 3);
    add_background_object(create_thstone11_3210(7360, 1544), 3);
    add_background_object(create_thstone4_3211(7200, 1480), 3);
    add_background_object(create_thstone4_3211(7200, 1416), 3);
    add_background_object(create_thstone11_3210(7232, 1416), 3);
    add_background_object(create_thstone11_3210(7360, 1416), 3);
    add_background_object(create_thstone4_3211(7200, 1352), 3);
    add_background_object(create_thstone4_3211(7200, 1288), 3);
    add_background_object(create_thstone11_3210(7232, 1288), 3);
    add_background_object(create_thstone11_3210(7360, 1288), 3);
    add_background_object(create_thstone4_3211(7200, 1224), 3);
    add_background_object(create_thstone4_3211(7200, 1160), 3);
    add_background_object(create_thstone11_3210(7232, 1160), 3);
    add_background_object(create_thstone11_3210(7360, 1160), 3);
    add_background_object(create_thstone4_3211(7200, 1096), 3);
    add_background_object(create_thstone4_3211(7200, 1032), 3);
    add_background_object(create_thstone11_3210(7232, 1032), 3);
    add_background_object(create_thstone11_3210(7360, 1032), 3);
    add_background_object(create_thstone4_3211(7200, 968), 3);
    add_background_object(create_thstone4_3211(7200, 904), 3);
    add_background_object(create_thstone11_3210(7232, 904), 3);
    add_background_object(create_thstone11_3210(7360, 904), 3);
    add_background_object(create_thstone4_3211(7200, 840), 3);
    add_background_object(create_thstone4_3211(7200, 776), 3);
    add_background_object(create_thstone11_3210(7232, 776), 3);
    add_background_object(create_thstone11_3210(7360, 776), 3);
    add_background_object(create_thstone8_3223(7200, 744), 3);
    add_background_object(create_thstone2_3217(7232, 744), 3);
    add_background_object(create_thstone2_3217(7296, 744), 3);
    add_background_object(create_thstone2_3217(7360, 744), 3);
    add_background_object(create_thstone2_3217(7424, 744), 3);
    add_background_object(create_thstone11_3210(5696, 480), 3);
    add_background_object(create_thstone1_3216(5952, 608), 3);
    add_background_object(create_thstone1_3216(6016, 608), 3);
    add_background_object(create_thstone11_3210(5824, 480), 3);
    add_background_object(create_thstone11_3210(5952, 480), 3);
    add_background_object(create_thstone1_3216(6080, 608), 3);
    add_background_object(create_thstone1_3216(6144, 608), 3);
    add_background_object(create_thstone1_3216(6208, 736), 3);
    add_background_object(create_thstone1_3216(6272, 736), 3);
    add_background_object(create_thstone11_3210(6080, 480), 3);
    add_background_object(create_thstone11_3210(6208, 608), 3);
    add_background_object(create_thstone1_3216(6336, 736), 3);
    add_background_object(create_thstone1_3216(6400, 736), 3);
    add_background_object(create_thstone1_3216(6464, 736), 3);
    add_background_object(create_thstone1_3216(6528, 736), 3);
    add_background_object(create_thstone11_3210(6336, 608), 3);
    add_background_object(create_thstone11_3210(6464, 608), 3);
    add_background_object(create_thstone1_3216(6592, 736), 3);
    add_background_object(create_thstone1_3216(6656, 736), 3);
    add_background_object(create_thstone11_3210(6592, 608), 3);
    add_background_object(create_thstone11_3210(6592, 480), 3);
    add_background_object(create_thstone1_3216(6720, 736), 3);
    add_background_object(create_thstone1_3216(6784, 736), 3);
    add_background_object(create_thstone11_3210(6720, 608), 3);
    add_background_object(create_thstone11_3210(6720, 480), 3);
    add_background_object(create_thstone5_3221(6848, 736), 3);
    add_background_object(create_thstone3_3215(6848, 672), 3);
    add_background_object(create_thstone3_3215(6848, 608), 3);
    add_background_object(create_thstone3_3215(6848, 544), 3);
    add_background_object(create_thstone3_3215(6848, 480), 3);
    add_background_object(create_thstone11_3210(6464, 352), 3);
    add_background_object(create_thstone11_3210(6464, 224), 3);
    add_background_object(create_thstone11_3210(6592, 352), 3);
    add_background_object(create_thstone11_3210(6592, 224), 3);
    add_background_object(create_thstone11_3210(6720, 352), 3);
    add_background_object(create_thstone11_3210(6720, 224), 3);
    add_background_object(create_thstone3_3215(6848, 416), 3);
    add_background_object(create_thstone3_3215(6848, 352), 3);
    add_background_object(create_thstone3_3215(6848, 288), 3);
    add_background_object(create_thstone3_3215(6848, 224), 3);
    add_background_object(create_thstone11_3210(6464, 96), 3);
    add_background_object(create_thstone11_3210(6464, -32), 3);
    add_background_object(create_thstone11_3210(6592, 96), 3);
    add_background_object(create_thstone11_3210(6592, -32), 3);
    add_background_object(create_thstone11_3210(6720, 96), 3);
    add_background_object(create_thstone11_3210(6720, -32), 3);
    add_background_object(create_thstone3_3215(6848, 160), 3);
    add_background_object(create_thstone3_3215(6848, 96), 3);
    add_background_object(create_thstone3_3215(6848, 32), 3);
    add_background_object(create_thstone3_3215(6848, -32), 3);
    add_background_object(create_thback1_3251(7232, 616), 3);
    add_background_object(create_thwood3_3262(7232, 584), 3);
    add_background_object(create_thwood4_3270(7216, 584), 3);
    add_background_object(create_thwood5_3269(7552, 584), 3);
    add_background_object(create_thwood3_3262(7360, 584), 3);
    add_background_object(create_thback2_3250(7360, 616), 3);
    add_background_object(create_thback1_3251(7424, 616), 3);
    add_background_object(create_thwood6_3268(7488, 584), 3);
    add_background_object(create_thstone11_3210(5696, 352), 3);
    add_background_object(create_thstone11_3210(5824, 352), 3);
    add_background_object(create_thstone11_3210(5952, 352), 3);
    add_background_object(create_thstone11_3210(5696, 224), 3);
    add_background_object(create_thstone11_3210(5824, 224), 3);
    add_background_object(create_thstone11_3210(5952, 224), 3);
    add_background_object(create_thstone11_3210(5568, 224), 3);
    add_background_object(create_thstone11_3210(5696, 96), 3);
    add_background_object(create_thstone11_3210(5824, 96), 3);
    add_background_object(create_thstone11_3210(5952, 96), 3);
    add_background_object(create_thstone11_3210(5568, 96), 3);
    add_background_object(create_thstone11_3210(5696, -32), 3);
    add_background_object(create_thstone11_3210(5824, -32), 3);
    add_background_object(create_thstone11_3210(5952, -32), 3);
    add_background_object(create_thstone11_3210(5568, -32), 3);
    add_background_object(create_thstone2_3217(5184, 352), 3);
    add_background_object(create_thwood4_3270(5168, 192), 3);
    add_background_object(create_thwood3_3262(5184, 192), 3);
    add_background_object(create_thwood3_3262(5312, 192), 3);
    add_background_object(create_thstone4_3211(5440, 192), 3);
    add_background_object(create_thstone4_3211(5440, 256), 3);
    add_background_object(create_thstone7_3222(5248, 352), 3);
    add_background_object(create_thstone3_3215(5248, 384), 3);
    add_background_object(create_thstone6_3220(5440, 320), 3);
    add_background_object(create_thstone1_3216(5472, 320), 3);
    add_background_object(create_thstone1_3216(5536, 320), 3);
    add_background_object(create_thstone1_3216(5600, 320), 3);
    add_background_object(create_thstone4_3211(5664, 480), 3);
    add_background_object(create_thstone4_3211(5664, 416), 3);
    add_background_object(create_thstone4_3211(5664, 544), 3);
    add_background_object(create_thstone6_3220(5664, 608), 3);
    add_background_object(create_thstone1_3216(5696, 608), 3);
    add_background_object(create_thstone1_3216(5760, 608), 3);
    add_background_object(create_thstone1_3216(5824, 608), 3);
    add_background_object(create_thstone1_3216(5888, 608), 3);
    add_background_object(create_thwood4_3270(5408, 608), 3);
    add_background_object(create_thwood3_3262(5424, 608), 3);
    add_background_object(create_thwood5_3269(5552, 608), 3);
    add_background_object(create_thwood5_3269(5552, 640), 3);
    add_background_object(create_thwood5_3269(5552, 672), 3);
    add_background_object(create_thwood5_3269(5552, 704), 3);
    add_background_object(create_thwood5_3269(5552, 736), 3);
    add_background_object(create_thwood2_3259(5424, 720), 3);
    add_background_object(create_thwood2_3259(5424, 672), 3);
    add_background_object(create_thwood2_3259(5424, 624), 3);
    add_background_object(create_thwood4_3270(5408, 640), 3);
    add_background_object(create_thwood4_3270(5408, 672), 3);
    add_background_object(create_thwood4_3270(5408, 704), 3);
    add_background_object(create_thwood4_3270(5408, 736), 3);
    add_background_object(create_thstone4_3211(5664, 352), 3);
    add_background_object(create_thwood3_3262(5552, 800), 3);
    add_background_object(create_thstone10_3271(5992, 736), 3);
    add_background_object(create_thstone4_3211(5992, 768), 3);
    add_background_object(create_thstone3_3215(6024, 768), 3);
    add_background_object(create_thstone4_3211(5992, 832), 3);
    add_background_object(create_thstone3_3215(6024, 832), 3);
    add_background_object(create_thstone10_3271(5992, 896), 3);
    add_background_object(create_thwood3_3262(5592, 896), 3);
    add_background_object(create_thwood5_3269(5976, 896), 3);
    add_background_object(create_thwood4_3270(5536, 896), 3);
    add_background_object(create_thstone10_3271(6144, 640), 3);
    add_background_object(create_thstone4_3211(6144, 672), 3);
    add_background_object(create_thstone3_3215(6176, 672), 3);
    add_background_object(create_thstone4_3211(6144, 928), 3);
    add_background_object(create_thstone3_3215(6176, 928), 3);
    add_background_object(create_thstone10_3271(6144, 992), 3);
    add_background_object(create_thstone4_3211(6144, 736), 3);
    add_background_object(create_thstone3_3215(6176, 736), 3);
    add_background_object(create_thstone4_3211(6144, 800), 3);
    add_background_object(create_thstone3_3215(6176, 800), 3);
    add_background_object(create_thstone4_3211(6144, 864), 3);
    add_background_object(create_thstone3_3215(6176, 864), 3);
    add_background_object(create_thstone11_3210(6336, 480), 3);
    add_background_object(create_thstone11_3210(6464, 480), 3);
    add_background_object(create_thstone6_3220(6208, 736), 3);
    add_background_object(create_thstone4_3211(6208, 672), 3);
    add_background_object(create_thstone4_3211(6208, 608), 3);
    add_background_object(create_thstone5_3221(6176, 608), 3);
    add_background_object(create_thstone3_3215(6176, 544), 3);
    add_background_object(create_thstone4_3211(6208, 544), 3);
    add_background_object(create_thstone3_3215(6176, 480), 3);
    add_background_object(create_thstone4_3211(6208, 480), 3);
    add_background_object(create_thstone4_3211(5664, 288), 3);
    add_background_object(create_thstone4_3211(5664, 224), 3);
    add_background_object(create_thstone4_3211(5664, 160), 3);
    add_background_object(create_thstone4_3211(5664, 96), 3);
    add_background_object(create_thstone5_3221(5632, 320), 3);
    add_background_object(create_thstone3_3215(5632, 256), 3);
    add_background_object(create_thstone3_3215(5632, 192), 3);
    add_background_object(create_thstone3_3215(5632, 128), 3);
    add_background_object(create_thstone4_3211(5664, 32), 3);
    add_background_object(create_thstone4_3211(5664, -32), 3);
    add_background_object(create_thstone3_3215(5632, 64), 3);
    add_background_object(create_thstone3_3215(5632, 0), 3);
    add_background_object(create_thstone4_3211(5440, 64), 3);
    add_background_object(create_thstone4_3211(5440, 128), 3);
    add_background_object(create_thstone4_3211(5440, -64), 3);
    add_background_object(create_thstone4_3211(5440, 0), 3);
    add_background_object(create_thstone3_3215(5632, -64), 3);
    add_background_object(create_thstone6_3220(5184, 160), 3);
    add_background_object(create_thstone1_3216(5216, 160), 3);
    add_background_object(create_thstone1_3216(5280, 160), 3);
    add_background_object(create_thstone1_3216(5344, 160), 3);
    add_background_object(create_thstone5_3221(5408, 160), 3);
    add_background_object(create_thstone3_3215(5408, 96), 3);
    add_background_object(create_thstone3_3215(5408, 32), 3);
    add_background_object(create_thstone3_3215(5408, -32), 3);
    add_background_object(create_thstone4_3211(5184, 32), 3);
    add_background_object(create_thstone4_3211(5184, -32), 3);
    add_background_object(create_thstone5_3221(5152, 64), 3);
    add_background_object(create_thstone3_3215(5152, 0), 3);
    add_background_object(create_thstone2_3217(2528, 1064), 3);
    add_background_object(create_thstone7_3222(2560, 1064), 3);
    add_background_object(create_thstone3_3215(2560, 1096), 3);
    add_background_object(create_thstone6_3220(2432, 1128), 3);
    add_background_object(create_thstone1_3216(2464, 1128), 3);
    add_background_object(create_thstone1_3216(2528, 1128), 3);
    add_background_object(create_thstone5_3221(2560, 1128), 3);
    add_background_object(create_thstone2_3217(2464, 1160), 3);
    add_background_object(create_thstone8_3223(2432, 1160), 3);
    add_background_object(create_thstone2_3217(2528, 1160), 3);
    add_background_object(create_thstone6_3220(2432, 1320), 3);
    add_background_object(create_thstone1_3216(2464, 1320), 3);
    add_background_object(create_thstone1_3216(2528, 1320), 3);
    add_background_object(create_thstone2_3217(2592, 1352), 3);
    add_background_object(create_thstone8_3223(2560, 1352), 3);
    add_background_object(create_thstone1_3216(2592, 1320), 3);
    add_background_object(create_thstone2_3217(2592, 1160), 3);
    add_background_object(create_thstone2_3217(2656, 1352), 3);
    add_background_object(create_thstone1_3216(2656, 1320), 3);
    add_background_object(create_thstone2_3217(2656, 1160), 3);
    add_background_object(create_thstone2_3217(2720, 1352), 3);
    add_background_object(create_thstone1_3216(2720, 1320), 3);
    add_background_object(create_thstone2_3217(2720, 1160), 3);
    add_background_object(create_thstone2_3217(2784, 1352), 3);
    add_background_object(create_thstone1_3216(2784, 1320), 3);
    add_background_object(create_thstone2_3217(2784, 1160), 3);
    add_background_object(create_thstone2_3217(2848, 1352), 3);
    add_background_object(create_thstone1_3216(2848, 1320), 3);
    add_background_object(create_thstone2_3217(2848, 1160), 3);
    add_background_object(create_thstone2_3217(2912, 1352), 3);
    add_background_object(create_thstone1_3216(2912, 1320), 3);
    add_background_object(create_thstone2_3217(2912, 1160), 3);
    add_background_object(create_thstone2_3217(2976, 1352), 3);
    add_background_object(create_thstone1_3216(2976, 1320), 3);
    add_background_object(create_thstone2_3217(2976, 1160), 3);
    add_background_object(create_thstone2_3217(3040, 1352), 3);
    add_background_object(create_thstone1_3216(3040, 1320), 3);
    add_background_object(create_thstone2_3217(3040, 1160), 3);
    add_background_object(create_thstone2_3217(3104, 1160), 3);
    add_background_object(create_thstone2_3217(3168, 1160), 3);
    add_background_object(create_thwood4_3270(3216, 1160), 3);
    add_background_object(create_thstone2_3217(3104, 1352), 3);
    add_background_object(create_thstone1_3216(3104, 1320), 3);
    add_background_object(create_thstone2_3217(3168, 1352), 3);
    add_background_object(create_thstone1_3216(3168, 1320), 3);
    add_background_object(create_thwood4_3270(3216, 1320), 3);
    add_background_object(create_thstone2_3217(3232, 1352), 3);
    add_background_object(create_thstone2_3217(3296, 1352), 3);
    add_background_object(create_thstone2_3217(3360, 1352), 3);
    add_background_object(create_thstone2_3217(3424, 1352), 3);
    add_background_object(create_thstone7_3222(3456, 1352), 3);
    add_background_object(create_thstone3_3215(3456, 1384), 3);
    add_background_object(create_thstone3_3215(3456, 1448), 3);
    add_background_object(create_thstone3_3215(3456, 1512), 3);
    add_background_object(create_thstone3_3215(3456, 1576), 3);
    add_background_object(create_thstone3_3215(3456, 1640), 3);
    add_background_object(create_thstone3_3215(3456, 1704), 3);
    add_background_object(create_thstone3_3215(3456, 1768), 3);
    add_background_object(create_thstone8_3223(3488, 1576), 3);
    add_background_object(create_thstone4_3211(3488, 1608), 3);
    add_background_object(create_thstone4_3211(3488, 1672), 3);
    add_background_object(create_thstone4_3211(3488, 1736), 3);
    add_background_object(create_thstone2_3217(3520, 1576), 3);
    add_background_object(create_thstone2_3217(3584, 1576), 3);
    add_background_object(create_thstone2_3217(3648, 1576), 3);
    add_background_object(create_thstone2_3217(3712, 1576), 3);
    add_background_object(create_thstone2_3217(3776, 1576), 3);
    add_background_object(create_thstone2_3217(3840, 1576), 3);
    add_background_object(create_thstone2_3217(3904, 1576), 3);
    add_background_object(create_thstone7_3222(3968, 1576), 3);
    add_background_object(create_thstone3_3215(3968, 1608), 3);
    add_background_object(create_thstone3_3215(3968, 1672), 3);
    add_background_object(create_thstone3_3215(3968, 1736), 3);
    add_background_object(create_thstone7_3222(832, 984), 3);
    add_background_object(create_thstone2_3217(768, 984), 3);
    add_background_object(create_thstone2_3217(704, 984), 3);
    add_background_object(create_thstone2_3217(640, 984), 3);
    add_background_object(create_thstone1_3216(640, 952), 3);
    add_background_object(create_thstone1_3216(704, 952), 3);
    add_background_object(create_thstone1_3216(768, 952), 3);
    add_background_object(create_thstone1_3216(832, 952), 3);
    add_background_object(create_thstone1_3216(896, 952), 3);
    add_background_object(create_thstone1_3216(960, 952), 3);
    add_background_object(create_thstone1_3216(1024, 952), 3);
    add_background_object(create_thstone1_3216(1088, 952), 3);
    add_background_object(create_thstone1_3216(1152, 952), 3);
    add_background_object(create_thstone1_3216(1216, 952), 3);
    add_background_object(create_thstone1_3216(1280, 952), 3);
    add_background_object(create_thstone1_3216(1344, 952), 3);
    add_background_object(create_thstone1_3216(1408, 952), 3);
    add_background_object(create_thstone1_3216(1472, 952), 3);
    add_background_object(create_thstone1_3216(1536, 952), 3);
    add_background_object(create_thstone1_3216(1600, 952), 3);
    add_background_object(create_thstone1_3216(1664, 952), 3);
    add_background_object(create_thstone1_3216(1728, 952), 3);
    add_background_object(create_thstone1_3216(1792, 952), 3);
    add_background_object(create_thstone1_3216(1856, 952), 3);
    add_background_object(create_thstone1_3216(1920, 952), 3);
    add_background_object(create_thstone5_3221(1984, 952), 3);
    add_background_object(create_thstone2_3217(576, 984), 3);
    add_background_object(create_thstone2_3217(512, 984), 3);
    add_background_object(create_thstone1_3216(512, 952), 3);
    add_background_object(create_thstone1_3216(576, 952), 3);
    add_background_object(create_thwood3_3262(5720, 896), 3);
    add_background_object(create_thwood3_3262(5848, 896), 3);
    add_background_object(create_thwood6_3268(5552, 896), 3);
    add_background_object(create_thwood2_3259(5552, 816), 3);
    add_background_object(create_thwood4_3270(5536, 832), 3);
    add_background_object(create_thwood2_3259(5552, 864), 3);
    add_background_object(create_thwood4_3270(5536, 864), 3);
    add_background_object(create_thwood5_3269(5680, 832), 3);
    add_background_object(create_thwood5_3269(5680, 864), 3);
    add_background_object(create_thwood6_3268(6280, 880), 3);
    add_background_object(create_thwood4_3270(6264, 880), 3);
    add_background_object(create_thwood5_3269(6344, 880), 3);
    add_background_object(create_thwood4_3270(6264, 848), 3);
    add_background_object(create_thwood5_3269(6280, 848), 3);
    add_background_object(create_thwood5_3269(6664, 928), 3);
    add_background_object(create_thwood4_3270(6456, 928), 3);
    add_background_object(create_thwood3_3262(6472, 928), 3);
    add_background_object(create_thwood6_3268(6600, 928), 3);
    add_background_object(create_thstone1_3216(5184, 416), 3);
    add_background_object(create_thstone5_3221(5248, 416), 3);
    add_background_object(create_thstone1_3216(5056, 416), 3);
    add_background_object(create_thstone1_3216(5120, 416), 3);
    add_background_object(create_thstone6_3220(5024, 416), 3);
    add_background_object(create_thstone8_3223(5024, 448), 3);
    add_background_object(create_thstone2_3217(5056, 448), 3);
    add_background_object(create_thstone2_3217(5120, 448), 3);
    add_background_object(create_thstone2_3217(5184, 448), 3);
    add_background_object(create_thstone2_3217(5248, 448), 3);
    add_background_object(create_thstone2_3217(5312, 448), 3);
    add_background_object(create_thstone3_3215(5376, 672), 3);
    add_background_object(create_thstone5_3221(5376, 736), 3);
    add_background_object(create_thstone3_3215(5376, 608), 3);
    add_background_object(create_thstone3_3215(5376, 544), 3);
    add_background_object(create_thstone3_3215(5376, 480), 3);
    add_background_object(create_thstone7_3222(5376, 448), 3);
    add_background_object(create_thstone7_3222(7488, 744), 3);
    add_background_object(create_thstone3_3215(7488, 776), 3);
    add_background_object(create_thstone3_3215(7488, 840), 3);
    add_background_object(create_thtire4_3263(7792, 904), 3);
    add_background_object(create_thtire3_3265(7792, 936), 3);
    add_background_object(create_thtire3_3265(7696, 840), 3);
    add_background_object(create_thwood2_3259(7520, 744), 3);
    add_background_object(create_thwood2_3259(7520, 792), 3);
    add_background_object(create_thwood5_3269(7648, 744), 3);
    add_background_object(create_thwood5_3269(7648, 776), 3);
    add_background_object(create_thwood5_3269(7648, 808), 3);
    add_background_object(create_thwood2_3259(7616, 840), 3);
    add_background_object(create_thwood2_3259(7616, 888), 3);
    add_background_object(create_thwood5_3269(7744, 840), 3);
    add_background_object(create_thwood5_3269(7744, 872), 3);
    add_background_object(create_thwood5_3269(7744, 904), 3);
    add_background_object(create_thwood2_3259(7520, 840), 3);
    add_background_object(create_thwood2_3259(7520, 888), 3);
    add_background_object(create_thwood2_3259(7520, 936), 3);
    add_background_object(create_thwood2_3259(7520, 984), 3);
    add_background_object(create_thstone3_3215(7488, 904), 3);
    add_background_object(create_thstone3_3215(7488, 968), 3);
    add_background_object(create_thstone3_3215(7488, 1032), 3);
    add_background_object(create_thstone3_3215(7488, 1096), 3);
    add_background_object(create_thstone3_3215(7488, 1160), 3);
    add_background_object(create_thstone3_3215(7488, 1224), 3);
    add_background_object(create_thwood2_3259(7648, 936), 3);
    add_background_object(create_thwood2_3259(7648, 984), 3);
    add_background_object(create_thwood5_3269(7840, 936), 3);
    add_background_object(create_thwood5_3269(7840, 968), 3);
    add_background_object(create_thwood5_3269(7840, 1000), 3);
    add_background_object(create_thwood2_3259(7712, 936), 3);
    add_background_object(create_thwood2_3259(7712, 984), 3);
    add_background_object(create_thtire3_3265(7888, 1032), 3);
    add_background_object(create_thwood2_3259(7520, 1032), 3);
    add_background_object(create_thwood2_3259(7648, 1032), 3);
    add_background_object(create_thwood2_3259(7776, 1032), 3);
    add_background_object(create_thwood5_3269(7936, 1032), 3);
    add_background_object(create_thwood5_3269(7936, 1064), 3);
    add_background_object(create_thwood5_3269(7936, 1096), 3);
    add_background_object(create_thwood2_3259(7520, 1080), 3);
    add_background_object(create_thwood2_3259(7648, 1080), 3);
    add_background_object(create_thwood2_3259(7776, 1080), 3);
    add_background_object(create_thwood2_3259(7808, 1032), 3);
    add_background_object(create_thwood2_3259(7808, 1080), 3);
    add_background_object(create_thwood2_3259(7520, 1128), 3);
    add_background_object(create_thwood2_3259(7648, 1128), 3);
    add_background_object(create_thwood2_3259(7776, 1128), 3);
    add_background_object(create_thwood2_3259(7520, 1176), 3);
    add_background_object(create_thwood2_3259(7648, 1176), 3);
    add_background_object(create_thwood2_3259(7776, 1176), 3);
    add_background_object(create_thwood2_3259(7904, 1128), 3);
    add_background_object(create_thwood2_3259(7904, 1176), 3);
    add_background_object(create_thwood2_3259(8032, 1128), 3);
    add_background_object(create_thwood2_3259(8032, 1176), 3);
    add_background_object(create_thwood2_3259(7520, 1224), 3);
    add_background_object(create_thwood2_3259(7648, 1224), 3);
    add_background_object(create_thwood2_3259(7776, 1224), 3);
    add_background_object(create_thwood2_3259(7904, 1224), 3);
    add_background_object(create_thwood2_3259(8032, 1224), 3);
    add_background_object(create_thstone3_3215(7488, 1288), 3);
    add_background_object(create_thstone3_3215(7488, 1352), 3);
    add_background_object(create_thstone3_3215(7488, 1416), 3);
    add_background_object(create_thstone3_3215(7488, 1480), 3);
    add_background_object(create_thstone3_3215(7488, 1544), 3);
    add_background_object(create_thstone3_3215(7488, 1608), 3);
    add_background_object(create_thstone3_3215(7488, 1672), 3);
    add_background_object(create_thstone3_3215(7488, 1736), 3);
    add_background_object(create_thwood2_3259(7520, 1272), 3);
    add_background_object(create_thwood2_3259(7648, 1272), 3);
    add_background_object(create_thwood2_3259(7776, 1272), 3);
    add_background_object(create_thwood2_3259(7520, 1320), 3);
    add_background_object(create_thwood2_3259(7648, 1320), 3);
    add_background_object(create_thwood2_3259(7776, 1320), 3);
    add_background_object(create_thwood2_3259(7904, 1272), 3);
    add_background_object(create_thwood2_3259(7904, 1320), 3);
    add_background_object(create_thwood2_3259(8032, 1272), 3);
    add_background_object(create_thwood2_3259(8032, 1320), 3);
    add_background_object(create_thwood2_3259(8160, 1128), 3);
    add_background_object(create_thwood2_3259(8160, 1176), 3);
    add_background_object(create_thwood2_3259(8160, 1224), 3);
    add_background_object(create_thwood2_3259(8160, 1272), 3);
    add_background_object(create_thwood2_3259(8160, 1320), 3);
    add_background_object(create_thwood2_3259(8288, 1128), 3);
    add_background_object(create_thwood2_3259(8288, 1176), 3);
    add_background_object(create_thwood2_3259(8288, 1224), 3);
    add_background_object(create_thwood2_3259(8288, 1272), 3);
    add_background_object(create_thwood2_3259(8288, 1320), 3);
    add_background_object(create_thstone10_3271(8288, 1096), 3);
    add_background_object(create_thstone4_3211(8288, 1032), 3);
    add_background_object(create_thstone4_3211(8288, 968), 3);
    add_background_object(create_thstone4_3211(8288, 904), 3);
    add_background_object(create_thstone4_3211(8288, 840), 3);
    add_background_object(create_thstone10_3271(8288, 808), 3);
    add_background_object(create_thstone10_3271(8352, 1096), 3);
    add_background_object(create_thstone3_3215(8384, 1032), 3);
    add_background_object(create_thstone3_3215(8384, 968), 3);
    add_background_object(create_thstone3_3215(8384, 904), 3);
    add_background_object(create_thstone3_3215(8384, 840), 3);
    add_background_object(create_thstone10_3271(8352, 808), 3);
    add_background_object(create_thwood2_3259(8416, 1128), 3);
    add_background_object(create_thwood2_3259(8416, 1176), 3);
    add_background_object(create_thwood2_3259(8416, 1224), 3);
    add_background_object(create_thwood2_3259(8416, 1272), 3);
    add_background_object(create_thwood2_3259(8416, 1320), 3);
    add_background_object(create_thwood2_3259(8544, 1128), 3);
    add_background_object(create_thwood2_3259(8544, 1176), 3);
    add_background_object(create_thwood2_3259(8544, 1224), 3);
    add_background_object(create_thwood2_3259(8544, 1272), 3);
    add_background_object(create_thwood2_3259(8544, 1320), 3);
    add_background_object(create_thwood2_3259(8672, 1128), 3);
    add_background_object(create_thwood2_3259(8672, 1176), 3);
    add_background_object(create_thwood2_3259(8672, 1224), 3);
    add_background_object(create_thwood2_3259(8672, 1272), 3);
    add_background_object(create_thwood2_3259(8672, 1320), 3);
    add_background_object(create_thwood2_3259(8800, 1128), 3);
    add_background_object(create_thwood2_3259(8800, 1176), 3);
    add_background_object(create_thwood2_3259(8800, 1224), 3);
    add_background_object(create_thwood2_3259(8800, 1272), 3);
    add_background_object(create_thwood2_3259(8800, 1320), 3);
    add_background_object(create_thtire3_3265(8608, 744), 3);
    add_background_object(create_thstone11_3210(8608, 968), 3);
    add_background_object(create_thstone11_3210(8608, 840), 3);
    add_background_object(create_thstone10_3271(8608, 1096), 3);
    add_background_object(create_thstone4_3211(8608, 1032), 3);
    add_background_object(create_thstone4_3211(8608, 968), 3);
    add_background_object(create_thstone4_3211(8608, 904), 3);
    add_background_object(create_thstone4_3211(8608, 840), 3);
    add_background_object(create_thstone10_3271(8608, 808), 3);
    add_background_object(create_thstone10_3271(8672, 1096), 3);
    add_background_object(create_thstone3_3215(8704, 1032), 3);
    add_background_object(create_thstone3_3215(8704, 968), 3);
    add_background_object(create_thstone3_3215(8704, 904), 3);
    add_background_object(create_thstone3_3215(8704, 840), 3);
    add_background_object(create_thstone10_3271(8672, 808), 3);
    add_background_object(create_thwood2_3259(8752, 1080), 3);
    add_background_object(create_thwood4_3270(8736, 1096), 3);
    add_background_object(create_thwood2_3259(8752, 1032), 3);
    add_background_object(create_thwood2_3259(8752, 984), 3);
    add_background_object(create_thwood2_3259(8752, 936), 3);
    add_background_object(create_thwood4_3270(8736, 1064), 3);
    add_background_object(create_thwood4_3270(8736, 1032), 3);
    add_background_object(create_thwood4_3270(8736, 1000), 3);
    add_background_object(create_thwood4_3270(8736, 968), 3);
    add_background_object(create_thwood4_3270(8736, 936), 3);
    add_background_object(create_thwood2_3259(8880, 1080), 3);
    add_background_object(create_thwood2_3259(8880, 1032), 3);
    add_background_object(create_thwood2_3259(8880, 984), 3);
    add_background_object(create_thwood2_3259(8880, 936), 3);
    add_background_object(create_thwood2_3259(8848, 688), 3);
    add_background_object(create_thwood4_3270(8832, 720), 3);
    add_background_object(create_thwood4_3270(8832, 688), 3);
    add_background_object(create_thwood2_3259(8976, 688), 3);
    add_background_object(create_thwood5_3269(9104, 688), 3);
    add_background_object(create_thwood5_3269(9104, 720), 3);
    add_background_object(create_thwood2_3259(9008, 1080), 3);
    add_background_object(create_thwood2_3259(9008, 1032), 3);
    add_background_object(create_thwood2_3259(9008, 984), 3);
    add_background_object(create_thwood2_3259(9008, 936), 3);
    add_background_object(create_thwood5_3269(9136, 936), 3);
    add_background_object(create_thwood5_3269(9136, 968), 3);
    add_background_object(create_thwood5_3269(9136, 1000), 3);
    add_background_object(create_thwood5_3269(9136, 1032), 3);
    add_background_object(create_thwood5_3269(9136, 1064), 3);
    add_background_object(create_thwood5_3269(9136, 1096), 3);
    add_background_object(create_thwood2_3259(8928, 1224), 3);
    add_background_object(create_thwood2_3259(8928, 1272), 3);
    add_background_object(create_thwood2_3259(8928, 1320), 3);
    add_background_object(create_thwood2_3259(9056, 1128), 3);
    add_background_object(create_thwood2_3259(9056, 1176), 3);
    add_background_object(create_thwood2_3259(9056, 1224), 3);
    add_background_object(create_thwood2_3259(9056, 1272), 3);
    add_background_object(create_thwood2_3259(9056, 1320), 3);
    add_background_object(create_thwood2_3259(9184, 1128), 3);
    add_background_object(create_thwood2_3259(9184, 1176), 3);
    add_background_object(create_thwood2_3259(9184, 1224), 3);
    add_background_object(create_thwood2_3259(9184, 1272), 3);
    add_background_object(create_thwood2_3259(9184, 1320), 3);
    add_background_object(create_rydiagonalpipe1_3213(9216, 808), 3);
    add_background_object(create_rydiagonalpipe1_3213(9152, 872), 3);
    add_background_object(create_rydiagonalpipe1_3213(9088, 936), 3);
    add_background_object(create_rydiagonalpipe1_3213(9024, 1000), 3);
    add_background_object(create_rydiagonalpipe1_3213(8960, 1064), 3);
    add_background_object(create_rydiagonalpipe1_3213(9408, 616), 3);
    add_background_object(create_rydiagonalpipe1_3213(9344, 680), 3);
    add_background_object(create_rydiagonalpipe1_3213(9280, 744), 3);
    add_background_object(create_rydiagonalpipe1_3213(9472, 552), 3);
    add_background_object(create_thwood2_3259(8928, 1176), 3);
    add_background_object(create_thwood2_3259(8928, 1128), 3);
    add_background_object(create_thstone4_3211(9536, 488), 3);
    add_background_object(create_thstone4_3211(9536, 552), 3);
    add_background_object(create_thstone10_3271(9536, 456), 3);
    add_background_object(create_thstone3_3215(9568, 488), 3);
    add_background_object(create_thstone3_3215(9568, 552), 3);
    add_background_object(create_thwood2_3259(9312, 1128), 3);
    add_background_object(create_thwood2_3259(9312, 1176), 3);
    add_background_object(create_thwood2_3259(9312, 1224), 3);
    add_background_object(create_thwood2_3259(9312, 1272), 3);
    add_background_object(create_thwood2_3259(9312, 1320), 3);
    add_background_object(create_thwood2_3259(9440, 1128), 3);
    add_background_object(create_thwood2_3259(9440, 1176), 3);
    add_background_object(create_thwood2_3259(9440, 1224), 3);
    add_background_object(create_thwood2_3259(9440, 1272), 3);
    add_background_object(create_thwood2_3259(9440, 1320), 3);
    add_background_object(create_thwood2_3259(9568, 1176), 3);
    add_background_object(create_thwood2_3259(9568, 1224), 3);
    add_background_object(create_thwood2_3259(9568, 1272), 3);
    add_background_object(create_thwood2_3259(9568, 1320), 3);
    add_background_object(create_thstone4_3211(10112, 512), 3);
    add_background_object(create_thstone4_3211(10112, 576), 3);
    add_background_object(create_thstone10_3271(10112, 640), 3);
    add_background_object(create_thstone10_3271(10112, 480), 3);
    add_background_object(create_thstone3_3215(10144, 512), 3);
    add_background_object(create_thstone3_3215(10144, 576), 3);
    add_background_object(create_thwood3_3262(9776, 704), 3);
    add_background_object(create_thwood3_3262(10032, 704), 3);
    add_background_object(create_thwood2_3259(9776, 672), 3);
    add_background_object(create_thwood4_3270(9760, 704), 3);
    add_background_object(create_thwood4_3270(9760, 672), 3);
    add_background_object(create_thwood2_3259(10032, 672), 3);
    add_background_object(create_thwood5_3269(10160, 672), 3);
    add_background_object(create_thwood5_3269(10160, 704), 3);
    add_background_object(create_thstone4_3211(10112, 352), 3);
    add_background_object(create_thstone4_3211(10112, 416), 3);
    add_background_object(create_thstone10_3271(10112, 320), 3);
    add_background_object(create_thstone3_3215(10144, 352), 3);
    add_background_object(create_thstone3_3215(10144, 416), 3);
    add_background_object(create_thstone4_3211(10112, 192), 3);
    add_background_object(create_thstone4_3211(10112, 256), 3);
    add_background_object(create_thstone10_3271(10112, 160), 3);
    add_background_object(create_thstone3_3215(10144, 192), 3);
    add_background_object(create_thstone3_3215(10144, 256), 3);
    add_background_object(create_thstone4_3211(10112, 32), 3);
    add_background_object(create_thstone4_3211(10112, 96), 3);
    add_background_object(create_thstone10_3271(10112, 0), 3);
    add_background_object(create_thstone3_3215(10144, 32), 3);
    add_background_object(create_thstone3_3215(10144, 96), 3);
    add_background_object(create_thwood2_3259(9696, 1176), 3);
    add_background_object(create_thwood2_3259(9696, 1224), 3);
    add_background_object(create_thwood2_3259(9696, 1272), 3);
    add_background_object(create_thwood2_3259(9696, 1320), 3);
    add_background_object(create_thwood2_3259(9824, 1128), 3);
    add_background_object(create_thwood2_3259(9824, 1176), 3);
    add_background_object(create_thwood2_3259(9824, 1224), 3);
    add_background_object(create_thwood2_3259(9824, 1272), 3);
    add_background_object(create_thwood2_3259(9824, 1320), 3);
    add_background_object(create_thwood2_3259(9824, 1032), 3);
    add_background_object(create_thwood2_3259(9824, 1080), 3);
    add_background_object(create_thwood4_3270(9808, 1096), 3);
    add_background_object(create_thwood4_3270(9808, 1064), 3);
    add_background_object(create_thwood4_3270(9808, 1032), 3);
    add_background_object(create_thtotemback_3212(10072, 968), 3);
    add_background_object(create_thtotemback_3212(10072, 1000), 3);
    add_background_object(create_thtotemback_3212(10016, 968), 3);
    add_background_object(create_thtotemback_3212(10016, 1000), 3);
    add_background_object(create_thtotemback_3212(9960, 968), 3);
    add_background_object(create_thtotemback_3212(9960, 1000), 3);
    add_background_object(create_thtotemback_3212(9904, 968), 3);
    add_background_object(create_thtotemback_3212(9904, 1000), 3);
    add_background_object(create_thtotemback_3212(9320, 1064), 3);
    add_background_object(create_thtotemback_3212(9320, 1096), 3);
    add_background_object(create_thtotemback_3212(9264, 1064), 3);
    add_background_object(create_thtotemback_3212(9264, 1096), 3);
    add_background_object(create_thtotemback_3212(9208, 1064), 3);
    add_background_object(create_thtotemback_3212(9208, 1096), 3);
    add_background_object(create_thtotemback_3212(9152, 1064), 3);
    add_background_object(create_thtotemback_3212(9152, 1096), 3);
    add_background_object(create_thwood2_3259(9952, 1128), 3);
    add_background_object(create_thwood2_3259(9952, 1176), 3);
    add_background_object(create_thwood2_3259(9952, 1224), 3);
    add_background_object(create_thwood2_3259(9952, 1272), 3);
    add_background_object(create_thwood2_3259(9952, 1320), 3);
    add_background_object(create_thwood2_3259(9952, 1032), 3);
    add_background_object(create_thwood2_3259(9952, 1080), 3);
    add_background_object(create_thwood2_3259(10080, 1128), 3);
    add_background_object(create_thwood2_3259(10080, 1176), 3);
    add_background_object(create_thwood2_3259(10080, 1224), 3);
    add_background_object(create_thwood2_3259(10080, 1272), 3);
    add_background_object(create_thwood2_3259(10080, 1320), 3);
    add_background_object(create_thwood2_3259(10080, 1032), 3);
    add_background_object(create_thwood2_3259(10080, 1080), 3);
    add_background_object(create_thwood3_3262(9904, 704), 3);
    add_background_object(create_thwood2_3259(9904, 672), 3);
    add_background_object(create_thstone6_3220(9856, 448), 3);
    add_background_object(create_thstone5_3221(10080, 448), 3);
    add_background_object(create_thstone1_3216(9888, 448), 3);
    add_background_object(create_thstone1_3216(9952, 448), 3);
    add_background_object(create_thstone1_3216(10016, 448), 3);
    add_background_object(create_thstone11_3210(9856, 320), 3);
    add_background_object(create_thstone11_3210(9984, 320), 3);
    add_background_object(create_thstone11_3210(9856, 192), 3);
    add_background_object(create_thstone11_3210(9984, 192), 3);
    add_background_object(create_thstone11_3210(9856, 64), 3);
    add_background_object(create_thstone11_3210(9984, 64), 3);
    add_background_object(create_thstone3_3215(10080, 384), 3);
    add_background_object(create_thstone4_3211(9856, 384), 3);
    add_background_object(create_thstone3_3215(10080, 320), 3);
    add_background_object(create_thstone4_3211(9856, 320), 3);
    add_background_object(create_thstone3_3215(10080, 256), 3);
    add_background_object(create_thstone4_3211(9856, 256), 3);
    add_background_object(create_thstone3_3215(10080, 192), 3);
    add_background_object(create_thstone4_3211(9856, 192), 3);
    add_background_object(create_thstone3_3215(10080, 128), 3);
    add_background_object(create_thstone4_3211(9856, 128), 3);
    add_background_object(create_thstone3_3215(10080, 64), 3);
    add_background_object(create_thstone4_3211(9856, 64), 3);
    add_background_object(create_thwood6_3268(9760, 1128), 3);
    add_background_object(create_thwood4_3270(9744, 1128), 3);
    add_background_object(create_thwood5_3269(9568, 1128), 3);
    add_background_object(create_thwood3_3262(9568, 1144), 3);
    add_background_object(create_thwood3_3262(9696, 1144), 3);
    add_background_object(create_thwood5_3269(10208, 1032), 3);
    add_background_object(create_thwood5_3269(10208, 1064), 3);
    add_background_object(create_thwood5_3269(10208, 1096), 3);
    add_background_object(create_thwood5_3269(10336, 1128), 3);
    add_background_object(create_thwood2_3259(10208, 1224), 3);
    add_background_object(create_thwood2_3259(10208, 1272), 3);
    add_background_object(create_thwood2_3259(10208, 1320), 3);
    add_background_object(create_thwood5_3269(10336, 1160), 3);
    add_background_object(create_thwood5_3269(10336, 1192), 3);
    add_background_object(create_thwood2_3259(9952, 1368), 3);
    add_background_object(create_thwood2_3259(9952, 1416), 3);
    add_background_object(create_thwood2_3259(9952, 1464), 3);
    add_background_object(create_thwood2_3259(10080, 1368), 3);
    add_background_object(create_thwood2_3259(10080, 1416), 3);
    add_background_object(create_thwood2_3259(10080, 1464), 3);
    add_background_object(create_thwood2_3259(10208, 1368), 3);
    add_background_object(create_thwood2_3259(10208, 1416), 3);
    add_background_object(create_thwood2_3259(10208, 1464), 3);
    add_background_object(create_thwood2_3259(10336, 1224), 3);
    add_background_object(create_thwood2_3259(10336, 1272), 3);
    add_background_object(create_thwood2_3259(10336, 1320), 3);
    add_background_object(create_thwood2_3259(10464, 1224), 3);
    add_background_object(create_thwood2_3259(10464, 1272), 3);
    add_background_object(create_thwood2_3259(10464, 1320), 3);
    add_background_object(create_thwood2_3259(10592, 1224), 3);
    add_background_object(create_thwood2_3259(10592, 1272), 3);
    add_background_object(create_thwood2_3259(10592, 1320), 3);
    add_background_object(create_thwood2_3259(10336, 1368), 3);
    add_background_object(create_thwood2_3259(10336, 1416), 3);
    add_background_object(create_thwood2_3259(10336, 1464), 3);
    add_background_object(create_thwood2_3259(10464, 1368), 3);
    add_background_object(create_thwood2_3259(10464, 1416), 3);
    add_background_object(create_thwood2_3259(10464, 1464), 3);
    add_background_object(create_thwood2_3259(10592, 1368), 3);
    add_background_object(create_thwood2_3259(10592, 1416), 3);
    add_background_object(create_thwood2_3259(10592, 1464), 3);
    add_background_object(create_thhandlebar_3273(9792, 736), 3);
    add_background_object(create_thhandlebar_3273(9896, 736), 3);
    add_background_object(create_thhandlebar_3273(10000, 736), 3);
    add_background_object(create_thhandlebar_3273(10104, 736), 3);
    add_background_object(create_thwood2_3259(10208, 1128), 3);
    add_background_object(create_thwood2_3259(10208, 1176), 3);
    add_background_object(create_thtire1_3261(10224, 1096), 3);
    add_background_object(create_thtire1_3261(10224, 1064), 3);
    add_background_object(create_thtire1_3261(9744, 1096), 3);
    add_background_object(create_thtire1_3261(9744, 1064), 3);
    add_background_object(create_thtire1_3261(9744, 1032), 3);
    add_background_object(create_thstone11_3210(8080, 840), 3);
    add_background_object(create_thstone11_3210(8080, 584), 3);
    add_background_object(create_thstone10_3271(8080, 968), 3);
    add_background_object(create_thstone4_3211(8080, 904), 3);
    add_background_object(create_thstone4_3211(8080, 840), 3);
    add_background_object(create_thstone4_3211(8080, 648), 3);
    add_background_object(create_thstone4_3211(8080, 584), 3);
    add_background_object(create_thstone10_3271(8080, 552), 3);
    add_background_object(create_thstone10_3271(8144, 968), 3);
    add_background_object(create_thstone3_3215(8176, 904), 3);
    add_background_object(create_thstone3_3215(8176, 840), 3);
    add_background_object(create_thstone3_3215(8176, 648), 3);
    add_background_object(create_thstone3_3215(8176, 584), 3);
    add_background_object(create_thstone10_3271(8144, 552), 3);
    add_background_object(create_thstone11_3210(8080, 712), 3);
    add_background_object(create_thstone4_3211(8080, 776), 3);
    add_background_object(create_thstone4_3211(8080, 712), 3);
    add_background_object(create_thstone3_3215(8176, 776), 3);
    add_background_object(create_thstone3_3215(8176, 712), 3);
    add_background_object(create_thstone6_3220(6880, 480), 3);
    add_background_object(create_thstone4_3211(6880, 416), 3);
    add_background_object(create_thstone4_3211(6880, 352), 3);
    add_background_object(create_thstone11_3210(6912, 352), 3);
    add_background_object(create_thstone4_3211(6880, 288), 3);
    add_background_object(create_thstone4_3211(6880, 224), 3);
    add_background_object(create_thstone11_3210(6912, 224), 3);
    add_background_object(create_thstone4_3211(6880, 160), 3);
    add_background_object(create_thstone4_3211(6880, 96), 3);
    add_background_object(create_thstone11_3210(6912, 96), 3);
    add_background_object(create_thstone4_3211(6880, 32), 3);
    add_background_object(create_thstone4_3211(6880, -32), 3);
    add_background_object(create_thstone11_3210(6912, -32), 3);
    add_background_object(create_thstone1_3216(6912, 480), 3);
    add_background_object(create_thstone1_3216(6976, 480), 3);
    add_background_object(create_thstone11_3210(7040, 352), 3);
    add_background_object(create_thstone11_3210(7040, 224), 3);
    add_background_object(create_thstone11_3210(7040, 96), 3);
    add_background_object(create_thstone11_3210(7040, -32), 3);
    add_background_object(create_thstone1_3216(7040, 480), 3);
    add_background_object(create_thstone1_3216(7104, 480), 3);
    add_background_object(create_thstone11_3210(7168, 352), 3);
    add_background_object(create_thstone11_3210(7168, 224), 3);
    add_background_object(create_thstone11_3210(7168, 96), 3);
    add_background_object(create_thstone11_3210(7168, -32), 3);
    add_background_object(create_thstone1_3216(7168, 480), 3);
    add_background_object(create_thstone1_3216(7232, 480), 3);
    add_background_object(create_thstone11_3210(7296, 352), 3);
    add_background_object(create_thstone11_3210(7296, 224), 3);
    add_background_object(create_thstone11_3210(7296, 96), 3);
    add_background_object(create_thstone11_3210(7296, -32), 3);
    add_background_object(create_thstone1_3216(7296, 480), 3);
    add_background_object(create_thstone1_3216(7360, 480), 3);
    add_background_object(create_thstone11_3210(7424, 352), 3);
    add_background_object(create_thstone11_3210(7424, 224), 3);
    add_background_object(create_thstone11_3210(7424, 96), 3);
    add_background_object(create_thstone11_3210(7424, -32), 3);
    add_background_object(create_thstone1_3216(7424, 480), 3);
    add_background_object(create_thstone1_3216(7488, 480), 3);
    add_background_object(create_thstone11_3210(7552, 352), 3);
    add_background_object(create_thstone11_3210(7552, 224), 3);
    add_background_object(create_thstone11_3210(7552, 96), 3);
    add_background_object(create_thstone11_3210(7552, -32), 3);
    add_background_object(create_thstone1_3216(7552, 480), 3);
    add_background_object(create_thstone1_3216(7616, 480), 3);
    add_background_object(create_thstone11_3210(7680, 352), 3);
    add_background_object(create_thstone11_3210(7680, 224), 3);
    add_background_object(create_thstone11_3210(7680, 96), 3);
    add_background_object(create_thstone11_3210(7680, -32), 3);
    add_background_object(create_thstone1_3216(7680, 480), 3);
    add_background_object(create_thstone1_3216(7744, 480), 3);
    add_background_object(create_thstone11_3210(7808, 352), 3);
    add_background_object(create_thstone11_3210(7808, 224), 3);
    add_background_object(create_thstone11_3210(7808, 96), 3);
    add_background_object(create_thstone11_3210(7808, -32), 3);
    add_background_object(create_thstone1_3216(7808, 480), 3);
    add_background_object(create_thstone1_3216(7872, 480), 3);
    add_background_object(create_thstone11_3210(7936, 352), 3);
    add_background_object(create_thstone11_3210(7936, 224), 3);
    add_background_object(create_thstone11_3210(7936, 96), 3);
    add_background_object(create_thstone11_3210(7936, -32), 3);
    add_background_object(create_thstone1_3216(7936, 480), 3);
    add_background_object(create_thstone1_3216(8000, 480), 3);
    add_background_object(create_thstone11_3210(8064, 352), 3);
    add_background_object(create_thstone11_3210(8064, 224), 3);
    add_background_object(create_thstone11_3210(8064, 96), 3);
    add_background_object(create_thstone11_3210(8064, -32), 3);
    add_background_object(create_thstone1_3216(8064, 480), 3);
    add_background_object(create_thstone1_3216(8128, 480), 3);
    add_background_object(create_thstone11_3210(8192, 352), 3);
    add_background_object(create_thstone11_3210(8192, 224), 3);
    add_background_object(create_thstone11_3210(8192, 96), 3);
    add_background_object(create_thstone11_3210(8192, -32), 3);
    add_background_object(create_thstone1_3216(8192, 480), 3);
    add_background_object(create_thstone1_3216(8256, 480), 3);
    add_background_object(create_thstone11_3210(8320, 352), 3);
    add_background_object(create_thstone11_3210(8320, 224), 3);
    add_background_object(create_thstone11_3210(8320, 96), 3);
    add_background_object(create_thstone11_3210(8320, -32), 3);
    add_background_object(create_thstone1_3216(8320, 480), 3);
    add_background_object(create_thstone1_3216(8384, 480), 3);
    add_background_object(create_thstone11_3210(8448, 352), 3);
    add_background_object(create_thstone11_3210(8448, 224), 3);
    add_background_object(create_thstone11_3210(8448, 96), 3);
    add_background_object(create_thstone11_3210(8448, -32), 3);
    add_background_object(create_thstone1_3216(8448, 480), 3);
    add_background_object(create_thstone1_3216(8512, 480), 3);
    add_background_object(create_thstone11_3210(8576, 352), 3);
    add_background_object(create_thstone11_3210(8576, 224), 3);
    add_background_object(create_thstone11_3210(8576, 96), 3);
    add_background_object(create_thstone11_3210(8576, -32), 3);
    add_background_object(create_thstone1_3216(8576, 480), 3);
    add_background_object(create_thstone1_3216(8640, 480), 3);
    add_background_object(create_thstone11_3210(8704, 352), 3);
    add_background_object(create_thstone11_3210(8704, 224), 3);
    add_background_object(create_thstone11_3210(8704, 96), 3);
    add_background_object(create_thstone11_3210(8704, -32), 3);
    add_background_object(create_thstone1_3216(8704, 480), 3);
    add_background_object(create_thstone1_3216(8768, 480), 3);
    add_background_object(create_thstone11_3210(8832, 352), 3);
    add_background_object(create_thstone11_3210(8832, 224), 3);
    add_background_object(create_thstone11_3210(8832, 96), 3);
    add_background_object(create_thstone11_3210(8832, -32), 3);
    add_background_object(create_thstone1_3216(8832, 480), 3);
    add_background_object(create_thstone1_3216(8896, 480), 3);
    add_background_object(create_thstone11_3210(8960, 352), 3);
    add_background_object(create_thstone11_3210(8960, 224), 3);
    add_background_object(create_thstone11_3210(8960, 96), 3);
    add_background_object(create_thstone11_3210(8960, -32), 3);
    add_background_object(create_thstone1_3216(8960, 480), 3);
    add_background_object(create_thstone1_3216(9024, 480), 3);
    add_background_object(create_thstone11_3210(9088, 352), 3);
    add_background_object(create_thstone11_3210(9088, 224), 3);
    add_background_object(create_thstone11_3210(9088, 96), 3);
    add_background_object(create_thstone11_3210(9088, -32), 3);
    add_background_object(create_thstone1_3216(9088, 480), 3);
    add_background_object(create_thstone1_3216(9152, 480), 3);
    add_background_object(create_thstone5_3221(9216, 480), 3);
    add_background_object(create_thstone3_3215(9216, 416), 3);
    add_background_object(create_thstone3_3215(9216, 352), 3);
    add_background_object(create_thstone3_3215(9216, 288), 3);
    add_background_object(create_thstone3_3215(9216, 224), 3);
    add_background_object(create_thstone3_3215(9216, 160), 3);
    add_background_object(create_thstone3_3215(9216, 96), 3);
    add_background_object(create_thstone3_3215(9216, 32), 3);
    add_background_object(create_thstone3_3215(9216, -32), 3);
    add_background_object(create_thstone11_3210(9280, 128), 3);
    add_background_object(create_thstone4_3211(9248, 192), 3);
    add_background_object(create_thstone4_3211(9248, 128), 3);
    add_background_object(create_thstone6_3220(9248, 256), 3);
    add_background_object(create_thstone1_3216(9280, 256), 3);
    add_background_object(create_thstone1_3216(9344, 256), 3);
    add_background_object(create_thstone11_3210(9280, 0), 3);
    add_background_object(create_thstone4_3211(9248, 64), 3);
    add_background_object(create_thstone4_3211(9248, 0), 3);
    add_background_object(create_thstone11_3210(9408, 128), 3);
    add_background_object(create_thstone1_3216(9408, 256), 3);
    add_background_object(create_thstone1_3216(9472, 256), 3);
    add_background_object(create_thstone11_3210(9408, 0), 3);
    add_background_object(create_thstone11_3210(9536, 128), 3);
    add_background_object(create_thstone1_3216(9536, 256), 3);
    add_background_object(create_thstone1_3216(9600, 256), 3);
    add_background_object(create_thstone11_3210(9536, 0), 3);
    add_background_object(create_thstone11_3210(9664, 128), 3);
    add_background_object(create_thstone1_3216(9664, 256), 3);
    add_background_object(create_thstone1_3216(9728, 256), 3);
    add_background_object(create_thstone11_3210(9664, 0), 3);
    add_background_object(create_thstone1_3216(9792, 256), 3);
    add_background_object(create_thstone10_3271(9536, 584), 3);
    add_background_object(create_thstone5_3221(9824, 256), 3);
    add_background_object(create_thstone3_3215(9824, 192), 3);
    add_background_object(create_thstone3_3215(9824, 128), 3);
    add_background_object(create_thstone3_3215(9824, 64), 3);
    add_background_object(create_thstone3_3215(9824, 0), 3);
    add_background_object(create_thwood2_3259(10720, 1224), 3);
    add_background_object(create_thwood2_3259(10720, 1272), 3);
    add_background_object(create_thwood2_3259(10720, 1320), 3);
    add_background_object(create_thwood2_3259(10848, 1224), 3);
    add_background_object(create_thwood2_3259(10848, 1272), 3);
    add_background_object(create_thwood2_3259(10848, 1320), 3);
    add_background_object(create_thwood2_3259(10720, 1368), 3);
    add_background_object(create_thwood2_3259(10720, 1416), 3);
    add_background_object(create_thwood2_3259(10720, 1464), 3);
    add_background_object(create_thwood2_3259(10848, 1368), 3);
    add_background_object(create_thwood2_3259(10848, 1416), 3);
    add_background_object(create_thwood2_3259(10848, 1464), 3);
    add_background_object(create_thwood2_3259(10976, 1224), 3);
    add_background_object(create_thwood2_3259(10976, 1272), 3);
    add_background_object(create_thwood2_3259(10976, 1320), 3);
    add_background_object(create_thwood2_3259(10976, 1368), 3);
    add_background_object(create_thwood2_3259(10976, 1416), 3);
    add_background_object(create_thwood2_3259(10976, 1464), 3);
    add_background_object(create_thwood2_3259(11104, 1224), 3);
    add_background_object(create_thwood2_3259(11104, 1272), 3);
    add_background_object(create_thwood2_3259(11104, 1320), 3);
    add_background_object(create_thwood2_3259(11232, 1224), 3);
    add_background_object(create_thwood2_3259(11232, 1272), 3);
    add_background_object(create_thwood2_3259(11232, 1320), 3);
    add_background_object(create_thwood2_3259(11104, 1368), 3);
    add_background_object(create_thwood2_3259(11104, 1416), 3);
    add_background_object(create_thwood2_3259(11104, 1464), 3);
    add_background_object(create_thwood2_3259(11232, 1368), 3);
    add_background_object(create_thwood2_3259(11232, 1416), 3);
    add_background_object(create_thwood2_3259(11232, 1464), 3);
    add_background_object(create_thwood2_3259(11360, 1224), 3);
    add_background_object(create_thwood2_3259(11360, 1272), 3);
    add_background_object(create_thwood2_3259(11360, 1320), 3);
    add_background_object(create_thwood2_3259(11360, 1368), 3);
    add_background_object(create_thwood2_3259(11360, 1416), 3);
    add_background_object(create_thwood2_3259(11360, 1464), 3);
    add_background_object(create_thwood2_3259(11360, 1176), 3);
    add_background_object(create_thwood2_3259(11488, 1224), 3);
    add_background_object(create_thwood2_3259(11488, 1272), 3);
    add_background_object(create_thwood2_3259(11488, 1320), 3);
    add_background_object(create_thwood2_3259(11488, 1368), 3);
    add_background_object(create_thwood2_3259(11488, 1176), 3);
    add_background_object(create_thwood2_3259(11744, 1176), 3);
    add_background_object(create_thwood2_3259(11744, 1224), 3);
    add_background_object(create_thwood2_3259(11744, 1272), 3);
    add_background_object(create_thwood2_3259(11744, 1320), 3);
    add_background_object(create_thwood2_3259(11872, 1176), 3);
    add_background_object(create_thwood2_3259(11872, 1224), 3);
    add_background_object(create_thwood2_3259(11872, 1272), 3);
    add_background_object(create_thwood2_3259(11872, 1320), 3);
    add_background_object(create_thtotemback_3212(6096, 1400), 3);
    add_background_object(create_thtotemback_3212(6040, 1368), 3);
    add_background_object(create_thtotemback_3212(6096, 1368), 3);
    add_background_object(create_thwood4_3270(11344, 1176), 3);
    add_background_object(create_thwood4_3270(11344, 1192), 3);
    add_background_object(create_thwood4_3270(11728, 1144), 3);
    add_background_object(create_thwood2_3259(11616, 1224), 3);
    add_background_object(create_thwood2_3259(11616, 1272), 3);
    add_background_object(create_thwood2_3259(11616, 1320), 3);
    add_background_object(create_thwood2_3259(11616, 1176), 3);
    add_background_object(create_thwood2_3259(12000, 1176), 3);
    add_background_object(create_thwood2_3259(12000, 1224), 3);
    add_background_object(create_thwood2_3259(12000, 1272), 3);
    add_background_object(create_thwood2_3259(12000, 1320), 3);
    add_background_object(create_thstone1_3216(11728, 984), 3);
    add_background_object(create_thstone1_3216(11792, 984), 3);
    add_background_object(create_thstone11_3210(11728, 856), 3);
    add_background_object(create_thstone1_3216(11856, 984), 3);
    add_background_object(create_thstone1_3216(11920, 984), 3);
    add_background_object(create_thstone11_3210(11856, 856), 3);
    add_background_object(create_thstone1_3216(11472, 984), 3);
    add_background_object(create_thstone1_3216(11536, 984), 3);
    add_background_object(create_thstone11_3210(11472, 856), 3);
    add_background_object(create_thstone1_3216(11600, 984), 3);
    add_background_object(create_thstone1_3216(11664, 984), 3);
    add_background_object(create_thstone11_3210(11600, 856), 3);
    add_background_object(create_thstone1_3216(11216, 984), 3);
    add_background_object(create_thstone1_3216(11280, 984), 3);
    add_background_object(create_thstone11_3210(11216, 856), 3);
    add_background_object(create_thstone1_3216(11344, 984), 3);
    add_background_object(create_thstone1_3216(11408, 984), 3);
    add_background_object(create_thstone11_3210(11344, 856), 3);
    add_background_object(create_thstone6_3220(11184, 984), 3);
    add_background_object(create_thstone4_3211(11184, 920), 3);
    add_background_object(create_thstone4_3211(11184, 856), 3);
    add_background_object(create_thstone1_3216(11984, 984), 3);
    add_background_object(create_thstone1_3216(12048, 984), 3);
    add_background_object(create_thstone11_3210(11984, 856), 3);
    add_background_object(create_thstone11_3210(11728, 728), 3);
    add_background_object(create_thstone11_3210(11856, 728), 3);
    add_background_object(create_thstone11_3210(11472, 728), 3);
    add_background_object(create_thstone11_3210(11600, 728), 3);
    add_background_object(create_thstone11_3210(11216, 728), 3);
    add_background_object(create_thstone11_3210(11344, 728), 3);
    add_background_object(create_thstone4_3211(11184, 792), 3);
    add_background_object(create_thstone4_3211(11184, 728), 3);
    add_background_object(create_thstone11_3210(11984, 728), 3);
    add_background_object(create_thwood2_3259(12128, 1176), 3);
    add_background_object(create_thwood2_3259(12128, 1224), 3);
    add_background_object(create_thwood2_3259(12128, 1272), 3);
    add_background_object(create_thwood2_3259(12128, 1320), 3);
    add_background_object(create_thwood2_3259(12256, 1176), 3);
    add_background_object(create_thwood2_3259(12256, 1224), 3);
    add_background_object(create_thwood2_3259(12256, 1272), 3);
    add_background_object(create_thwood2_3259(12256, 1320), 3);
    add_background_object(create_thwood5_3269(12256, 1144), 3);
    add_background_object(create_thwood2_3259(12384, 1176), 3);
    add_background_object(create_thwood2_3259(12384, 1224), 3);
    add_background_object(create_thwood2_3259(12384, 1272), 3);
    add_background_object(create_thwood2_3259(12384, 1320), 3);
    add_background_object(create_thwood2_3259(12512, 1176), 3);
    add_background_object(create_thwood2_3259(12512, 1224), 3);
    add_background_object(create_thwood2_3259(12512, 1272), 3);
    add_background_object(create_thwood2_3259(12512, 1320), 3);
    add_background_object(create_thwood2_3259(12640, 1176), 3);
    add_background_object(create_thwood2_3259(12640, 1224), 3);
    add_background_object(create_thwood2_3259(12640, 1272), 3);
    add_background_object(create_thwood2_3259(12640, 1320), 3);
    add_background_object(create_thwood2_3259(12768, 1176), 3);
    add_background_object(create_thwood2_3259(12768, 1224), 3);
    add_background_object(create_thwood2_3259(12768, 1272), 3);
    add_background_object(create_thwood2_3259(12768, 1320), 3);
    add_background_object(create_thwood2_3259(12640, 984), 3);
    add_background_object(create_thwood2_3259(12640, 1032), 3);
    add_background_object(create_thwood2_3259(12640, 1080), 3);
    add_background_object(create_thwood2_3259(12640, 1128), 3);
    add_background_object(create_thwood2_3259(12768, 984), 3);
    add_background_object(create_thwood2_3259(12768, 1032), 3);
    add_background_object(create_thwood2_3259(12768, 1080), 3);
    add_background_object(create_thwood2_3259(12768, 1128), 3);
    add_background_object(create_thwood2_3259(12640, 792), 3);
    add_background_object(create_thwood2_3259(12640, 840), 3);
    add_background_object(create_thwood2_3259(12640, 888), 3);
    add_background_object(create_thwood2_3259(12640, 936), 3);
    add_background_object(create_thwood2_3259(12768, 792), 3);
    add_background_object(create_thwood2_3259(12768, 840), 3);
    add_background_object(create_thwood2_3259(12768, 888), 3);
    add_background_object(create_thwood2_3259(12768, 936), 3);
    add_background_object(create_thstone5_3221(12112, 984), 3);
    add_background_object(create_thstone3_3215(12112, 920), 3);
    add_background_object(create_thstone3_3215(12112, 856), 3);
    add_background_object(create_thstone3_3215(12112, 792), 3);
    add_background_object(create_thstone3_3215(12112, 728), 3);
    add_background_object(create_thwood4_3270(12624, 792), 3);
    add_background_object(create_thwood4_3270(12624, 824), 3);
    add_background_object(create_thwood4_3270(12624, 856), 3);
    add_background_object(create_thwood4_3270(12624, 888), 3);
    add_background_object(create_thwood4_3270(12624, 920), 3);
    add_background_object(create_thwood4_3270(12624, 952), 3);
    add_background_object(create_thwood4_3270(12624, 984), 3);
    add_background_object(create_thwood4_3270(12624, 1016), 3);
    add_background_object(create_thwood4_3270(12624, 1048), 3);
    add_background_object(create_thwood4_3270(12624, 1080), 3);
    add_background_object(create_thwood4_3270(12624, 1112), 3);
    add_background_object(create_thwood4_3270(12624, 1144), 3);
    add_background_object(create_thstone11_3210(11856, 600), 3);
    add_background_object(create_thstone11_3210(11984, 600), 3);
    add_background_object(create_thstone11_3210(11856, 472), 3);
    add_background_object(create_thstone11_3210(11984, 472), 3);
    add_background_object(create_thstone3_3215(12112, 664), 3);
    add_background_object(create_thstone3_3215(12112, 600), 3);
    add_background_object(create_thstone3_3215(12112, 536), 3);
    add_background_object(create_thstone3_3215(12112, 472), 3);
    add_background_object(create_thstone11_3210(11856, 344), 3);
    add_background_object(create_thstone11_3210(11984, 344), 3);
    add_background_object(create_thstone11_3210(11856, 216), 3);
    add_background_object(create_thstone11_3210(11984, 216), 3);
    add_background_object(create_thstone3_3215(12112, 408), 3);
    add_background_object(create_thstone3_3215(12112, 344), 3);
    add_background_object(create_thstone3_3215(12112, 280), 3);
    add_background_object(create_thstone3_3215(12112, 216), 3);
    add_background_object(create_thstone4_3211(12144, 88), 3);
    add_background_object(create_thstone4_3211(12144, 152), 3);
    add_background_object(create_thstone11_3210(12176, 88), 3);
    add_background_object(create_thstone4_3211(12144, 216), 3);
    add_background_object(create_thstone4_3211(12144, 280), 3);
    add_background_object(create_thstone11_3210(12176, 216), 3);
    add_background_object(create_thstone4_3211(12144, 344), 3);
    add_background_object(create_thstone4_3211(12144, 408), 3);
    add_background_object(create_thstone11_3210(12176, 344), 3);
    add_background_object(create_thstone6_3220(12144, 472), 3);
    add_background_object(create_thstone1_3216(12176, 472), 3);
    add_background_object(create_thstone1_3216(12240, 472), 3);
    add_background_object(create_thstone11_3210(12304, 88), 3);
    add_background_object(create_thstone11_3210(12304, 216), 3);
    add_background_object(create_thstone11_3210(12304, 344), 3);
    add_background_object(create_thstone1_3216(12304, 472), 3);
    add_background_object(create_thstone1_3216(12368, 472), 3);
    add_background_object(create_thstone11_3210(12432, 88), 3);
    add_background_object(create_thstone11_3210(12432, 216), 3);
    add_background_object(create_thstone11_3210(12432, 344), 3);
    add_background_object(create_thstone1_3216(12432, 472), 3);
    add_background_object(create_thstone1_3216(12496, 472), 3);
    add_background_object(create_thstone11_3210(12560, 88), 3);
    add_background_object(create_thstone11_3210(12560, 216), 3);
    add_background_object(create_thstone11_3210(12560, 344), 3);
    add_background_object(create_thstone1_3216(12560, 472), 3);
    add_background_object(create_thstone1_3216(12624, 472), 3);
    add_background_object(create_thstone11_3210(12688, 88), 3);
    add_background_object(create_thstone11_3210(12688, 216), 3);
    add_background_object(create_thstone11_3210(12688, 344), 3);
    add_background_object(create_thstone1_3216(12688, 472), 3);
    add_background_object(create_thstone1_3216(12752, 472), 3);
    add_background_object(create_thstone1_3216(11024, 920), 3);
    add_background_object(create_thstone1_3216(11088, 920), 3);
    add_background_object(create_thstone11_3210(11024, 792), 3);
    add_background_object(create_thstone5_3221(11152, 920), 3);
    add_background_object(create_thstone3_3215(11152, 856), 3);
    add_background_object(create_thstone3_3215(11152, 792), 3);
    add_background_object(create_thstone1_3216(10896, 920), 3);
    add_background_object(create_thstone1_3216(10960, 920), 3);
    add_background_object(create_thstone11_3210(10896, 792), 3);
    add_background_object(create_thstone6_3220(10864, 920), 3);
    add_background_object(create_thstone4_3211(10864, 856), 3);
    add_background_object(create_thstone4_3211(10864, 792), 3);
    add_background_object(create_thstone11_3210(11024, 664), 3);
    add_background_object(create_thstone3_3215(11152, 728), 3);
    add_background_object(create_thstone3_3215(11152, 664), 3);
    add_background_object(create_thstone11_3210(10896, 664), 3);
    add_background_object(create_thstone4_3211(10864, 728), 3);
    add_background_object(create_thstone4_3211(10864, 664), 3);
    add_background_object(create_thwood2_3259(12640, 696), 3);
    add_background_object(create_thwood2_3259(12640, 744), 3);
    add_background_object(create_thwood2_3259(12768, 696), 3);
    add_background_object(create_thwood2_3259(12768, 744), 3);
    add_background_object(create_thwood4_3270(12624, 696), 3);
    add_background_object(create_thwood4_3270(12624, 728), 3);
    add_background_object(create_thwood4_3270(12624, 760), 3);
    add_background_object(create_thtire1_3261(12560, 1144), 3);
    add_background_object(create_thtire1_3261(12560, 1112), 3);
    add_background_object(create_thtire1_3261(12560, 1080), 3);
    add_background_object(create_thtire1_3261(12496, 1144), 3);
    add_background_object(create_thstone11_3210(9856, -64), 3);
    add_background_object(create_thstone11_3210(9984, -64), 3);
    add_background_object(create_thstone3_3215(10080, 0), 3);
    add_background_object(create_thstone4_3211(9856, 0), 3);
    add_background_object(create_thstone3_3215(10080, -64), 3);
    add_background_object(create_thstone4_3211(9856, -64), 3);
    add_background_object(create_thstone3_3215(1984, 440), 3);
    add_background_object(create_thstone3_3215(1984, 376), 3);
    add_background_object(create_thstone3_3215(1984, 312), 3);
    add_background_object(create_thstone3_3215(1984, 248), 3);
    add_background_object(create_thstone5_3221(2112, 440), 3);
    add_background_object(create_thstone1_3216(2048, 440), 3);
    add_background_object(create_thstone6_3220(2016, 440), 3);
    add_background_object(create_thstone4_3211(2016, 376), 3);
    add_background_object(create_thstone4_3211(2016, 312), 3);
    add_background_object(create_thstone4_3211(2016, 248), 3);
    add_background_object(create_thstone3_3215(2112, 312), 3);
    add_background_object(create_thstone3_3215(2112, 248), 3);
    add_background_object(create_thstone3_3215(1984, 184), 3);
    add_background_object(create_thstone4_3211(2016, 184), 3);
    add_background_object(create_thstone3_3215(2112, 184), 3);
    add_background_object(create_thstone3_3215(1984, 120), 3);
    add_background_object(create_thstone4_3211(2016, 120), 3);
    add_background_object(create_thstone3_3215(2112, 120), 3);
    add_background_object(create_thstone3_3215(1984, 56), 3);
    add_background_object(create_thstone4_3211(2016, 56), 3);
    add_background_object(create_thstone3_3215(2112, 56), 3);
    add_background_object(create_thstone3_3215(1984, -8), 3);
    add_background_object(create_thstone4_3211(2016, -8), 3);
    add_background_object(create_thstone3_3215(2112, -8), 3);
    add_background_object(create_thstone11_3210(11472, 600), 3);
    add_background_object(create_thstone11_3210(11216, 600), 3);
    add_background_object(create_thstone11_3210(11344, 600), 3);
    add_background_object(create_thstone4_3211(11184, 664), 3);
    add_background_object(create_thstone4_3211(11184, 600), 3);
    add_background_object(create_thstone11_3210(11472, 472), 3);
    add_background_object(create_thstone11_3210(11216, 472), 3);
    add_background_object(create_thstone11_3210(11344, 472), 3);
    add_background_object(create_thstone4_3211(11184, 536), 3);
    add_background_object(create_thstone4_3211(11184, 472), 3);
    add_background_object(create_thstone11_3210(11472, 344), 3);
    add_background_object(create_thstone11_3210(11216, 344), 3);
    add_background_object(create_thstone11_3210(11344, 344), 3);
    add_background_object(create_thstone4_3211(11184, 408), 3);
    add_background_object(create_thstone4_3211(11184, 344), 3);
    add_background_object(create_thstone11_3210(11472, 216), 3);
    add_background_object(create_thstone11_3210(11216, 216), 3);
    add_background_object(create_thstone11_3210(11344, 216), 3);
    add_background_object(create_thstone4_3211(11184, 280), 3);
    add_background_object(create_thstone4_3211(11184, 216), 3);
    add_background_object(create_thstone11_3210(11024, 344), 3);
    add_background_object(create_thstone3_3215(11152, 408), 3);
    add_background_object(create_thstone3_3215(11152, 344), 3);
    add_background_object(create_thstone11_3210(10640, 344), 3);
    add_background_object(create_thstone4_3211(10608, 408), 3);
    add_background_object(create_thstone4_3211(10608, 344), 3);
    add_background_object(create_thstone8_3223(10864, 632), 3);
    add_background_object(create_thstone2_3217(11024, 632), 3);
    add_background_object(create_thstone2_3217(11088, 632), 3);
    add_background_object(create_thstone7_3222(11152, 632), 3);
    add_background_object(create_thstone2_3217(10896, 632), 3);
    add_background_object(create_thstone2_3217(10960, 632), 3);
    add_background_object(create_thstone1_3216(11024, 472), 3);
    add_background_object(create_thstone1_3216(11088, 472), 3);
    add_background_object(create_thstone5_3221(11152, 472), 3);
    add_background_object(create_thstone1_3216(10640, 472), 3);
    add_background_object(create_thstone1_3216(10704, 472), 3);
    add_background_object(create_thstone6_3220(10608, 472), 3);
    add_background_object(create_thstone11_3210(10768, 344), 3);
    add_background_object(create_thstone1_3216(10768, 472), 3);
    add_background_object(create_thstone1_3216(10832, 472), 3);
    add_background_object(create_thstone11_3210(10896, 344), 3);
    add_background_object(create_thstone1_3216(10896, 472), 3);
    add_background_object(create_thstone1_3216(10960, 472), 3);
    add_background_object(create_thstone11_3210(11024, 216), 3);
    add_background_object(create_thstone3_3215(11152, 280), 3);
    add_background_object(create_thstone3_3215(11152, 216), 3);
    add_background_object(create_thstone11_3210(10640, 216), 3);
    add_background_object(create_thstone4_3211(10608, 280), 3);
    add_background_object(create_thstone4_3211(10608, 216), 3);
    add_background_object(create_thstone11_3210(10768, 216), 3);
    add_background_object(create_thstone11_3210(10896, 216), 3);
    add_object(create_playerstartingpoint_375(101, 1637), 3);
    add_object(create_enemymetalpup_3274(495, 1644), 3);
    add_object(create_enemytotematic_3228(5032, 1624), 3);
    add_object(create_enemytotematic_3228(5032, 1592), 3);
    add_object(create_enemyshockpuppet_3275(1151, 1136), 3);
    add_object(create_laddertop_374(1228, 1551), 3);
    add_object(create_laddertop_374(1556, 1551), 3);
    add_object(create_enemybladeorbiterleft_3276(684, 1556), 3);
    add_object(create_enemybladeorbiterright_3277(723, 1556), 3);
    add_object(create_enemybladeorbiter_3278(704, 1576), 3);
    add_object(create_enemybladeorbiterleft_3276(940, 1492), 3);
    add_object(create_enemybladeorbiterright_3277(979, 1492), 3);
    add_object(create_enemybladeorbiter_3278(960, 1512), 3);
    add_object(create_enemybladeorbiterleft_3276(1292, 1604), 3);
    add_object(create_enemybladeorbiterright_3277(1331, 1604), 3);
    add_object(create_enemybladeorbiter_3278(1312, 1624), 3);
    add_object(create_enemybladeorbiterleft_3276(1468, 1388), 3);
    add_object(create_enemybladeorbiterright_3277(1507, 1388), 3);
    add_object(create_enemybladeorbiter_3278(1488, 1408), 3);
    add_object(create_hazardshuriken_3279(2384, 1472), 3);
    add_object(create_hazardshurikenbase_3280(2384, 1472), 3);
    add_object(create_hazardshurikenturn_3281(2176, 1472), 3);
    add_object(create_enemymetalpup_3274(943, 1420), 3);
    add_object(create_enemylimiter_367(869, 1418), 3);
    add_object(create_enemylimiter_367(1053, 1418), 3);
    add_object(create_hazardshurikenturn_3281(2176, 1568), 3);
    add_object(create_hazardshurikenturn_3281(2464, 1568), 3);
    add_object(create_hazardshurikenturn_3281(2464, 1472), 3);
    add_object(create_hazardshuriken_3279(1992, 1568), 3);
    add_object(create_hazardshurikenbase_3280(1992, 1568), 3);
    add_object(create_hazardshurikenturn_3281(1920, 1568), 3);
    add_object(create_hazardshurikenturn_3281(1920, 1664), 3);
    add_object(create_hazardshurikenturn_3281(2144, 1664), 3);
    add_object(create_hazardshurikenturn_3281(2144, 1568), 3);
    add_object(create_gimmickhangingidlesensor_757(1033, 1040), 3);
    add_object(create_gimmickhangingidlesensor_757(1137, 1040), 3);
    add_object(create_gimmickhangingidlesensor_757(1241, 1040), 3);
    add_object(create_gimmickhangingidlesensor_757(1345, 1040), 3);
    add_object(create_gimmickhangingidlesensor_757(1961, 1352), 3);
    add_object(create_levelhideoutplatform1_3282(2160, 1232), 3);
    add_object(create_levelhideoutplatformflame_3283(2160, 1296), 3);
    add_object(create_levelhideoutplatform1_3282(2272, 1096), 3);
    add_object(create_levelhideoutplatformflame_3283(2272, 1160), 3);
    add_object(create_hazardspikesright_3245(2016, 952), 3);
    add_object(create_hazardspikesright_3245(2016, 920), 3);
    add_object(create_hazardspikesright_3245(2016, 888), 3);
    add_object(create_hazardspikesright_3245(2016, 856), 3);
    add_object(create_hazardspikesright_3245(2016, 824), 3);
    add_object(create_hazardspikesright_3245(2016, 792), 3);
    add_object(create_hazardspikesright_3245(2016, 760), 3);
    add_object(create_hazardspikesright_3245(2016, 728), 3);
    add_object(create_levelhideoutplatform1_3282(2160, 824), 3);
    add_object(create_levelhideoutplatformflame_3283(2160, 888), 3);
    add_object(create_levelhideoutplatform1_3282(2312, 632), 3);
    add_object(create_levelhideoutplatformflame_3283(2312, 696), 3);
    add_object(create_hazardspikesright_3245(2016, 696), 3);
    add_object(create_hazardspikesright_3245(2016, 664), 3);
    add_object(create_hazardspikesright_3245(2016, 632), 3);
    add_object(create_hazardspikesright_3245(2144, 440), 3);
    add_object(create_hazardspikesright_3245(2144, 408), 3);
    add_object(create_hazardspikesright_3245(2144, 376), 3);
    add_object(create_hazardspikesleft_3244(2400, 1320), 3);
    add_object(create_hazardspikesleft_3244(2400, 1288), 3);
    add_object(create_hazardspikesleft_3244(2400, 1256), 3);
    add_object(create_hazardspikesleft_3244(2400, 1224), 3);
    add_object(create_hazardspikesleft_3244(2400, 1192), 3);
    add_object(create_hazardspikesleft_3244(2400, 1160), 3);
    add_object(create_hazardspikesleft_3244(2400, 824), 3);
    add_object(create_hazardspikesleft_3244(2400, 792), 3);
    add_object(create_hazardspikesleft_3244(2400, 760), 3);
    add_object(create_hazardspikesleft_3244(2400, 728), 3);
    add_object(create_hazardspikesleft_3244(2400, 696), 3);
    add_object(create_hazardspikesright_3245(2016, 568), 3);
    add_object(create_hazardspikesright_3245(2016, 536), 3);
    add_object(create_hazardspikesright_3245(2016, 504), 3);
    add_object(create_hazardspikesright_3245(2016, 600), 3);
    add_object(create_enemylimiter_367(2701, 618), 3);
    add_object(create_enemylimiter_367(2877, 618), 3);
    add_object(create_enemymetalpup_3274(2775, 620), 3);
    add_object(create_yellowspringup_451(2064, 1424), 3);
    add_object(create_objectcrystal_296(2997, 586), 3);
    add_object(create_objectcrystal_296(2965, 570), 3);
    add_object(create_objectcrystal_296(2925, 562), 3);
    add_object(create_objectcrystal_296(2885, 562), 3);
    add_object(create_monitorcrate_426(1272, 1496), 3);
    add_object(create_monitorcrate_426(1424, 1720), 3);
    add_object(create_monitorcrate_426(1456, 1720), 3);
    add_object(create_monitorcrate_426(1488, 1720), 3);
    add_object(create_monitorcrate_426(1760, 1104), 3);
    add_object(create_monitorcrate_426(1728, 1104), 3);
    add_object(create_gimmickbarrel_3284(3016, 656), 3);
    add_object(create_gimmickbarrel_3284(2648, 1072), 3);
    add_object(create_enemymetalpup_3274(3063, 1100), 3);
    add_object(create_enemymetalpup_3274(3407, 1100), 3);
    add_object(create_enemylimiter_367(2893, 1098), 3);
    add_object(create_enemylimiter_367(3181, 1098), 3);
    add_object(create_enemylimiter_367(3229, 1098), 3);
    add_object(create_enemylimiter_367(3581, 1098), 3);
    add_object(create_objectcrystal_296(4237, 1194), 3);
    add_object(create_objectcrystal_296(4269, 1178), 3);
    add_object(create_objectcrystal_296(4301, 1162), 3);
    add_object(create_objectcrystal_296(4333, 1146), 3);
    add_object(create_objectcrystal_296(4365, 1130), 3);
    add_object(create_objectcrystal_296(4397, 1114), 3);
    add_object(create_objectcrystal_296(4429, 1098), 3);
    add_object(create_objectcrystal_296(4461, 1082), 3);
    add_object(create_objectcrystal_296(4173, 1226), 3);
    add_object(create_objectcrystal_296(4205, 1210), 3);
    add_object(create_objectpetal_319(4209, 1449), 3);
    add_object(create_objectpetal_319(4273, 1425), 3);
    add_object(create_objectpetal_319(4345, 1489), 3);
    add_object(create_objectpetal_319(4401, 1449), 3);
    add_object(create_objectpetal_319(4457, 1401), 3);
    add_object(create_objectpetal_319(4497, 1441), 3);
    add_object(create_enemymetalpup_3274(4199, 908), 3);
    add_object(create_enemylimiter_367(4077, 906), 3);
    add_object(create_enemylimiter_367(4325, 906), 3);
    add_object(create_monitorcrate_426(3424, 1256), 3);
    add_object(create_monitorcrate_426(3360, 1256), 3);
    add_object(create_monitorkeystone_579(3392, 1256), 3);
    add_object(create_monitorwoodshield_342(3296, 1256), 3);
    add_object(create_enemytotematic_3228(4976, 1624), 3);
    add_object(create_enemytotematic_3228(4976, 1592), 3);
    add_object(create_enemytotematic_3228(4920, 1624), 3);
    add_object(create_enemytotematic_3228(4920, 1592), 3);
    add_object(create_enemytotematic_3228(4864, 1624), 3);
    add_object(create_enemytotematic_3228(4864, 1592), 3);
    add_object(create_enemytotematic_3228(4800, 1624), 3);
    add_object(create_enemytotematic_3228(4800, 1592), 3);
    add_object(create_enemytotematic_3228(4744, 1624), 3);
    add_object(create_enemytotematic_3228(4744, 1592), 3);
    add_object(create_enemytotematic_3228(4688, 1624), 3);
    add_object(create_enemytotematic_3228(4688, 1592), 3);
    add_object(create_enemytotematic_3228(5952, 1576), 3);
    add_object(create_enemytotematic_3228(5952, 1544), 3);
    add_object(create_enemytotematic_3228(5952, 1512), 3);
    add_object(create_enemytotematic_3228(5896, 1576), 3);
    add_object(create_enemytotematic_3228(5896, 1544), 3);
    add_object(create_enemytotematic_3228(5896, 1512), 3);
    add_object(create_enemytotematic_3228(5896, 1480), 3);
    add_object(create_enemytotematic_3228(5896, 1448), 3);
    add_object(create_enemytotematic_3228(5896, 1416), 3);
    add_object(create_enemytotematic_3228(5952, 1480), 3);
    add_object(create_enemytotematic_3228(5952, 1448), 3);
    add_object(create_enemytotematic_3228(6008, 1576), 3);
    add_object(create_enemytotematic_3228(6008, 1544), 3);
    add_object(create_enemytotematic_3228(6008, 1512), 3);
    add_object(create_enemytotematic_3228(6008, 1480), 3);
    add_object(create_enemytotematic_3228(6120, 1576), 3);
    add_object(create_enemytotematic_3228(6120, 1544), 3);
    add_object(create_enemytotematic_3228(6120, 1512), 3);
    add_object(create_enemytotematic_3228(6064, 1576), 3);
    add_object(create_enemytotematic_3228(6064, 1544), 3);
    add_object(create_enemytotematic_3228(6064, 1512), 3);
    add_object(create_enemytotematic_3228(6064, 1480), 3);
    add_object(create_enemytotematic_3228(6064, 1448), 3);
    add_object(create_enemytotematic_3228(6064, 1416), 3);
    add_object(create_enemytotematic_3228(6120, 1480), 3);
    add_object(create_enemytotematic_3228(6120, 1448), 3);
    add_object(create_enemytotematic_3228(6176, 1576), 3);
    add_object(create_enemytotematic_3228(6176, 1544), 3);
    add_object(create_enemytotematic_3228(6176, 1512), 3);
    add_object(create_enemytotematic_3228(6176, 1480), 3);
    add_object(create_enemytotematic_3228(4840, 1096), 3);
    add_object(create_enemytotematic_3228(4840, 1064), 3);
    add_object(create_enemytotematic_3228(4784, 1096), 3);
    add_object(create_enemytotematic_3228(4784, 1064), 3);
    add_object(create_enemytotematic_3228(4728, 1096), 3);
    add_object(create_enemytotematic_3228(4728, 1064), 3);
    add_object(create_enemytotematic_3228(3840, 1496), 3);
    add_object(create_enemytotematic_3228(3840, 1464), 3);
    add_object(create_enemytotematic_3228(3784, 1496), 3);
    add_object(create_enemytotematic_3228(3784, 1464), 3);
    add_object(create_enemytotematic_3228(3728, 1496), 3);
    add_object(create_enemytotematic_3228(3728, 1464), 3);
    add_object(create_enemytotematic_3228(3672, 1496), 3);
    add_object(create_enemytotematic_3228(3672, 1464), 3);
    add_object(create_objectcrystal_296(3997, 842), 3);
    add_object(create_objectcrystal_296(4029, 826), 3);
    add_object(create_objectcrystal_296(3933, 874), 3);
    add_object(create_objectcrystal_296(3965, 858), 3);
    add_object(create_objectcrystal_296(2525, 978), 3);
    add_object(create_objectcrystal_296(2533, 1002), 3);
    add_object(create_objectcrystal_296(2525, 1026), 3);
    add_object(create_objectcrystal_296(2533, 1050), 3);
    add_object(create_enemyshockpuppet_3275(6255, 1520), 3);
    add_object(create_objectpetal_319(5153, 129), 3);
    add_object(create_objectpetal_319(5089, 129), 3);
    add_object(create_objectpetal_319(5153, 193), 3);
    add_object(create_objectpetal_319(5089, 193), 3);
    add_object(create_objectpetal_319(5153, 257), 3);
    add_object(create_objectpetal_319(5089, 257), 3);
    add_object(create_objectpetal_319(5153, 321), 3);
    add_object(create_objectpetal_319(5089, 321), 3);
    add_object(create_enemytotematic_3228(4632, 1624), 3);
    add_object(create_enemytotematic_3228(4632, 1592), 3);
    add_object(create_monitorkeystone_579(4912, 1368), 3);
    add_object(create_monitorkeystone_579(4944, 1368), 3);
    add_object(create_enemyshockpuppet_3275(5087, 872), 3);
    add_object(create_enemybladeorbiterleft_3276(5388, 1020), 3);
    add_object(create_enemybladeorbiterright_3277(5427, 1020), 3);
    add_object(create_enemybladeorbiter_3278(5408, 1040), 3);
    add_object(create_objectcrystal_296(5109, 1274), 3);
    add_object(create_objectcrystal_296(5157, 1298), 3);
    add_object(create_objectcrystal_296(5205, 1322), 3);
    add_object(create_objectcrystal_296(5253, 1346), 3);
    add_object(create_objectcrystal_296(5301, 1370), 3);
    add_object(create_hazardshuriken_3279(6536, 1144), 3);
    add_object(create_hazardshurikenbase_3280(6536, 1144), 3);
    add_object(create_hazardshurikenturn_3281(6472, 1144), 3);
    add_object(create_hazardshurikenturn_3281(6472, 1336), 3);
    add_object(create_hazardshurikenturn_3281(6600, 1336), 3);
    add_object(create_hazardshurikenturn_3281(6600, 1144), 3);
    add_object(create_monitorbomb_580(1696, 1104), 3);
    add_object(create_monitorbomb_580(1792, 1104), 3);
    add_object(create_monitorbomb_580(1728, 1264), 3);
    add_object(create_monitorbomb_580(1760, 1264), 3);
    add_object(create_monitorbomb_580(5296, 1120), 3);
    add_object(create_monitorbomb_580(5264, 1120), 3);
    add_object(create_monitorbomb_580(5232, 1120), 3);
    add_object(create_monitorbomb_580(5200, 1120), 3);
    add_object(create_monitorbomb_580(5168, 1120), 3);
    add_object(create_monitorbomb_580(5328, 1120), 3);
    add_object(create_monitorbomb_580(5360, 1120), 3);
    add_object(create_monitorbomb_580(5392, 1120), 3);
    add_object(create_monitorearthshield_343(6200, 1264), 3);
    add_object(create_levelhideoutplatform1_3282(6704, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6704, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6768, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6768, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6832, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6832, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6896, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6896, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6736, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6736, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6800, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6800, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6864, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6864, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6928, 1592), 3);
    add_object(create_levelhideoutplatformflame_3283(6928, 1656), 3);
    add_object(create_levelhideoutplatform1_3282(6960, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(6960, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(7024, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(7024, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(7088, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(7088, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(7152, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(7152, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(6992, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(6992, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(7056, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(7056, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(7120, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(7120, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(7184, 1528), 3);
    add_object(create_levelhideoutplatformflame_3283(7184, 1592), 3);
    add_object(create_levelhideoutplatform1_3282(6944, 1224), 3);
    add_object(create_levelhideoutplatformflame_3283(6944, 1288), 3);
    add_object(create_levelhideoutplatform1_3282(7024, 1224), 3);
    add_object(create_levelhideoutplatformflame_3283(7024, 1288), 3);
    add_object(create_levelhideoutplatform1_3282(7104, 1224), 3);
    add_object(create_levelhideoutplatformflame_3283(7104, 1288), 3);
    add_object(create_levelhideoutplatform1_3282(7184, 1224), 3);
    add_object(create_levelhideoutplatformflame_3283(7184, 1288), 3);
    add_object(create_levelhideoutplatform1_3282(6944, 968), 3);
    add_object(create_levelhideoutplatformflame_3283(6944, 1032), 3);
    add_object(create_levelhideoutplatform1_3282(7024, 968), 3);
    add_object(create_levelhideoutplatformflame_3283(7024, 1032), 3);
    add_object(create_levelhideoutplatform1_3282(7104, 968), 3);
    add_object(create_levelhideoutplatformflame_3283(7104, 1032), 3);
    add_object(create_levelhideoutplatform1_3282(7184, 968), 3);
    add_object(create_levelhideoutplatformflame_3283(7184, 1032), 3);
    add_object(create_objectcrystal_296(5005, 818), 3);
    add_object(create_objectcrystal_296(5005, 778), 3);
    add_object(create_objectcrystal_296(5005, 706), 3);
    add_object(create_objectcrystal_296(5005, 666), 3);
    add_object(create_objectcrystal_296(5005, 594), 3);
    add_object(create_objectcrystal_296(5005, 554), 3);
    add_object(create_objectcrystal_296(5005, 482), 3);
    add_object(create_objectcrystal_296(5005, 442), 3);
    add_object(create_yellowspringupright_450(5568, 768), 3);
    add_object(create_yellowspringupright_450(5600, 768), 3);
    add_object(create_yellowspringupright_450(5632, 768), 3);
    add_object(create_objectcrystal_296(6125, 746), 3);
    add_object(create_objectcrystal_296(6125, 794), 3);
    add_object(create_objectcrystal_296(6125, 842), 3);
    add_object(create_objectcrystal_296(6125, 890), 3);
    add_object(create_enemyshockpuppet_3275(5567, 472), 3);
    add_object(create_hazardspikesup_3243(5696, 864), 3);
    add_object(create_hazardspikesup_3243(5728, 864), 3);
    add_object(create_hazardspikesup_3243(5760, 864), 3);
    add_object(create_hazardspikesup_3243(5792, 864), 3);
    add_object(create_hazardspikesup_3243(5824, 864), 3);
    add_object(create_hazardspikesup_3243(5856, 864), 3);
    add_object(create_redspringupright_455(6296, 848), 3);
    add_object(create_hazardspikesup_3243(5888, 864), 3);
    add_object(create_hazardspikesup_3243(5920, 864), 3);
    add_object(create_hazardshuriken_3279(6632, 896), 3);
    add_object(create_hazardshurikenbase_3280(6632, 896), 3);
    add_object(create_hazardshurikenturn_3281(6424, 896), 3);
    add_object(create_hazardshurikenturn_3281(6424, 992), 3);
    add_object(create_hazardshurikenturn_3281(6712, 992), 3);
    add_object(create_hazardshurikenturn_3281(6712, 896), 3);
    add_object(create_objectcrystal_296(5549, 418), 3);
    add_object(create_objectcrystal_296(5589, 418), 3);
    add_object(create_objectcrystal_296(5549, 546), 3);
    add_object(create_objectcrystal_296(5589, 546), 3);
    add_object(create_objectcrystal_296(5517, 514), 3);
    add_object(create_objectcrystal_296(5621, 514), 3);
    add_object(create_objectcrystal_296(5517, 450), 3);
    add_object(create_objectcrystal_296(5621, 450), 3);
    add_object(create_objectcrystal_296(6981, 930), 3);
    add_object(create_objectcrystal_296(6981, 1010), 3);
    add_object(create_objectcrystal_296(6981, 970), 3);
    add_object(create_objectcrystal_296(7061, 930), 3);
    add_object(create_objectcrystal_296(7061, 1010), 3);
    add_object(create_objectcrystal_296(7061, 970), 3);
    add_object(create_objectcrystal_296(7141, 930), 3);
    add_object(create_objectcrystal_296(7141, 1010), 3);
    add_object(create_objectcrystal_296(7141, 970), 3);
    add_object(create_objectcrystal_296(6981, 1186), 3);
    add_object(create_objectcrystal_296(6981, 1266), 3);
    add_object(create_objectcrystal_296(6981, 1226), 3);
    add_object(create_objectcrystal_296(7061, 1186), 3);
    add_object(create_objectcrystal_296(7061, 1266), 3);
    add_object(create_objectcrystal_296(7061, 1226), 3);
    add_object(create_objectcrystal_296(7141, 1186), 3);
    add_object(create_objectcrystal_296(7141, 1266), 3);
    add_object(create_objectcrystal_296(7141, 1226), 3);
    add_object(create_levelhideoutplatform1_3282(8512, 728), 3);
    add_object(create_levelhideoutplatformflame_3283(8512, 792), 3);
    add_object(create_gimmickbarrel_3284(10072, 632), 3);
    add_object(create_enemytotematic_3228(10096, 1016), 3);
    add_object(create_enemytotematic_3228(10096, 984), 3);
    add_object(create_enemytotematic_3228(10040, 1016), 3);
    add_object(create_enemytotematic_3228(10040, 984), 3);
    add_object(create_enemytotematic_3228(9984, 1016), 3);
    add_object(create_enemytotematic_3228(9984, 984), 3);
    add_object(create_enemytotematic_3228(9928, 1016), 3);
    add_object(create_enemytotematic_3228(9928, 984), 3);
    add_object(create_enemytotematic_3228(9344, 1112), 3);
    add_object(create_enemytotematic_3228(9344, 1080), 3);
    add_object(create_enemytotematic_3228(9288, 1112), 3);
    add_object(create_enemytotematic_3228(9288, 1080), 3);
    add_object(create_enemytotematic_3228(9232, 1112), 3);
    add_object(create_enemytotematic_3228(9232, 1080), 3);
    add_object(create_enemytotematic_3228(9176, 1112), 3);
    add_object(create_enemytotematic_3228(9176, 1080), 3);
    add_object(create_objectcrystal_296(9517, 658), 3);
    add_object(create_objectcrystal_296(9501, 674), 3);
    add_object(create_objectcrystal_296(9485, 690), 3);
    add_object(create_objectcrystal_296(9469, 706), 3);
    add_object(create_objectcrystal_296(9453, 722), 3);
    add_object(create_yellowspringup_451(9584, 1128), 3);
    add_object(create_yellowspringup_451(9616, 1128), 3);
    add_object(create_yellowspringup_451(9648, 1128), 3);
    add_object(create_yellowspringup_451(9680, 1128), 3);
    add_object(create_yellowspringup_451(9712, 1128), 3);
    add_object(create_enemymetalpup_3274(8975, 676), 3);
    add_object(create_enemylimiter_367(8837, 674), 3);
    add_object(create_enemylimiter_367(9141, 674), 3);
    add_object(create_enemybladeorbiterleft_3276(8884, 804), 3);
    add_object(create_enemybladeorbiterright_3277(8923, 804), 3);
    add_object(create_enemybladeorbiter_3278(8904, 824), 3);
    add_object(create_enemybladeorbiterleft_3276(9028, 804), 3);
    add_object(create_enemybladeorbiterright_3277(9067, 804), 3);
    add_object(create_enemybladeorbiter_3278(9048, 824), 3);
    add_object(create_enemyshockpuppet_3275(10511, 1152), 3);
    add_object(create_enemyshockpuppet_3275(10655, 1152), 3);
    add_object(create_enemyshockpuppet_3275(9879, 616), 3);
    add_object(create_gimmickhangingidlesensor_757(9817, 760), 3);
    add_object(create_gimmickhangingidlesensor_757(9921, 760), 3);
    add_object(create_gimmickhangingidlesensor_757(10025, 760), 3);
    add_object(create_gimmickhangingidlesensor_757(10129, 760), 3);
    add_object(create_objectcrystal_296(9925, 922), 3);
    add_object(create_objectcrystal_296(9981, 922), 3);
    add_object(create_objectcrystal_296(10037, 922), 3);
    add_object(create_objectcrystal_296(10093, 922), 3);
    add_object(create_enemymetalpup_3274(4127, 1628), 3);
    add_object(create_enemylimiter_367(4621, 1626), 3);
    add_object(create_enemylimiter_367(4029, 1626), 3);
    add_object(create_enemymetalpup_3274(4503, 1628), 3);
    add_object(create_enemyrocketpuncher_3285(11160, 1184), 3);
    add_object(create_enemyrocketpuncherhand_3286(11136, 1200), 3);
    add_object(create_enemyrocketpunchershield_3287(11192, 1184), 3);
    add_object(create_enemyrocketpuncher_3285(6224, 1392), 3);
    add_object(create_enemyrocketpuncherhand_3286(6200, 1408), 3);
    add_object(create_enemyrocketpunchershield_3287(6256, 1392), 3);
    add_object(create_enemyrocketpuncher_3285(6560, 1504), 3);
    add_object(create_enemyrocketpuncherhand_3286(6536, 1520), 3);
    add_object(create_enemyrocketpunchershield_3287(6592, 1504), 3);
    add_object(create_enemytotematic_3228(6120, 1416), 3);
    add_object(create_enemytotematic_3228(6064, 1384), 3);
    add_object(create_enemytotematic_3228(6120, 1384), 3);
    add_object(create_enemyrocketpuncher_3285(7488, 704), 3);
    add_object(create_enemyrocketpuncherhand_3286(7464, 720), 3);
    add_object(create_enemyrocketpunchershield_3287(7520, 704), 3);
    add_object(create_effectrocketpuncherwarning_3288(7484, 656), 3);
    add_object(create_effectrocketpuncherwarning_3288(6220, 1344), 3);
    add_object(create_effectrocketpuncherwarning_3288(6556, 1456), 3);
    add_object(create_effectrocketpuncherwarning_3288(11156, 1136), 3);
    add_object(create_monitorcrate_426(11312, 1192), 3);
    add_object(create_monitorbomb_580(11280, 1192), 3);
    add_object(create_monitorbomb_580(11248, 1192), 3);
    add_object(create_monitorbomb_580(11456, 1144), 3);
    add_object(create_monitorbomb_580(11488, 1144), 3);
    add_object(create_monitorbomb_580(11520, 1144), 3);
    add_object(create_enemyrocketpuncher_3285(11672, 1136), 3);
    add_object(create_enemyrocketpuncherhand_3286(11648, 1152), 3);
    add_object(create_enemyrocketpunchershield_3287(11704, 1136), 3);
    add_object(create_effectrocketpuncherwarning_3288(11668, 1088), 3);
    add_object(create_monitorbomb_580(11552, 1144), 3);
    add_object(create_monitorbomb_580(11736, 1112), 3);
    add_object(create_monitorbomb_580(11768, 1112), 3);
    add_object(create_monitorbomb_580(11800, 1112), 3);
    add_object(create_monitorbomb_580(11584, 1144), 3);
    add_object(create_redspringupright_455(12272, 1144), 3);
    add_object(create_redspringupright_455(12304, 1144), 3);
    add_object(create_objectfuel_545(6028, 724), 3);
    add_object(create_enemylimiter_367(613, 1642), 3);
    add_object(create_enemylimiter_367(245, 1642), 3);
    add_object(create_levelthcollapsingplatform_3289(9600, 456), 3);
    add_object(create_levelthcollapsingplatform_3289(9728, 456), 3);
    add_object(create_levelthcollapsingplatform_3289(1616, 1400), 3);
    add_object(create_objectpetal_319(1721, 1385), 3);
    add_object(create_objectpetal_319(1681, 1385), 3);
    add_object(create_objectpetal_319(1641, 1385), 3);
    add_object(create_levelthcollapsingplatform_3289(6208, 992), 3);
    add_object(create_objectcrystal_296(8093, 522), 3);
    add_object(create_objectcrystal_296(8109, 538), 3);
    add_object(create_objectcrystal_296(8125, 522), 3);
    add_object(create_objectcrystal_296(8141, 538), 3);
    add_object(create_objectcrystal_296(8157, 522), 3);
    add_object(create_objectcrystal_296(8173, 538), 3);
    add_object(create_objectcrystal_296(8189, 522), 3);
    add_object(create_levelthcollapsingplatform_3289(12368, 728), 3);
    add_object(create_levelthcollapsingplatform_3289(12144, 648), 3);
    add_object(create_objectpetal_319(12161, 625), 3);
    add_object(create_objectpetal_319(12193, 625), 3);
    add_object(create_objectpetal_319(12225, 625), 3);
    add_object(create_objectpetal_319(12257, 625), 3);
    add_object(create_objectcodec_371(2530, 1629), 3);
    add_object(create_objectcodec_371(1762, 1205), 3);
    add_object(create_objectcodec_371(4994, 1381), 3);
    add_object(create_objectcodec_371(8514, 541), 3);
    add_object(create_monitorkeystone_579(10992, 600), 3);
    add_object(create_monitorkeystone_579(11024, 600), 3);
    add_object(create_objectfuel_545(11124, 620), 3);
    add_background_object(create_thwood2_3259(6688, 1640), 4);
    add_background_object(create_thwood2_3259(6688, 1688), 4);
    add_background_object(create_thwood2_3259(6688, 1592), 4);
    add_background_object(create_thwood2_3259(6816, 1640), 4);
    add_background_object(create_thwood2_3259(6816, 1688), 4);
    add_background_object(create_thwood2_3259(6816, 1592), 4);
    add_background_object(create_thwood2_3259(6944, 1640), 4);
    add_background_object(create_thwood2_3259(6944, 1592), 4);
    add_background_object(create_thwood2_3259(7072, 1640), 4);
    add_background_object(create_thwood2_3259(7072, 1592), 4);
    add_background_object(create_thstone7_3222(7168, 1528), 4);
    add_background_object(create_thstone8_3223(6944, 1528), 4);
    add_background_object(create_thstone6_3220(6944, 1560), 4);
    add_background_object(create_thstone5_3221(7168, 1560), 4);
    add_background_object(create_thstone2_3217(6976, 1528), 4);
    add_background_object(create_thstone2_3217(7040, 1528), 4);
    add_background_object(create_thstone2_3217(7104, 1528), 4);
    add_background_object(create_thstone1_3216(6976, 1560), 4);
    add_background_object(create_thstone1_3216(7040, 1560), 4);
    add_background_object(create_thstone1_3216(7104, 1560), 4);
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
    add_object(create_hazardspikesup_3243(-208, 392), 5);
    add_object(create_hazardspikesdown_3231(-168, 392), 5);
    add_object(create_hazardspikesleft_3244(-128, 392), 5);
    add_object(create_hazardspikesright_3245(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_57, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_57, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_57, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_57, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_57, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_57, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_57, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_57, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_57, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_57, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_57, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_57, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_57, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_57, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_57, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_57, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_57, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_57, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_57, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_57, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_57, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_57, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_57, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_57, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_57, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_57, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_57, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_57, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_57, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_57, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_57, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_57, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_57, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_57, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_57, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_57, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_57, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_57, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_57, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_57, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_57, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_57, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_57, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_57, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_57, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_57, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_57, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_57, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_57, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_57, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_57, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_57, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_57, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_57, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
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
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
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
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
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
void Frames::event_func_12873()
{
    // event 1659_58
    {
        if (!(group_main_engine_1)) goto event_1659_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1659_58_end;
        FrameObject * single_instance_1659_58_0; single_instance_1659_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybikeninjamask_3296_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1659_58_0 == NULL)
                    single_instance_1659_58_0 = new_obj;
            }
        }
        if (single_instance_1659_58_0 == NULL) {
            single_instance_1659_58_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1659_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1659_58_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1659_58_0))->force_frame(45+((Active*)get_single(enemybikeninjamask_3296_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1659_58_end: ;
}
void Frames::loop_spawndebris_58()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_12655();
    event_func_12731();
    event_func_12873();
}
void Frames::event_func_12874()
{
    // event 2169_58
    {
        if (!(group_main_engine_1)) goto event_2169_58_end;
        if (!((global_values->get(4)) < (5))) goto event_2169_58_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_midboss_ogg_45, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2169_58_end: ;
}
