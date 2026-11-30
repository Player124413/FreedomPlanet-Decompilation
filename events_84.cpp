#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6942()
{
    // event 1448_29
    {
        if (!(group_main_engine_1)) goto event_1448_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1448_29_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1864_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1864_instances)) goto event_1448_29_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1865_instances)) goto event_1448_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1448_29_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1448_29_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
    }
    event_1448_29_end: ;
}
void Frames::event_func_6943()
{
    // event 1449_29
    {
        if (!(group_main_engine_1)) goto event_1449_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1449_29_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1864_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1864_instances)) goto event_1449_29_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1865_instances)) goto event_1449_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1449_29_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1449_29_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
    }
    event_1449_29_end: ;
}
void Frames::event_func_6944()
{
    // event 1450_29
    {
        if (!(group_main_engine_1)) goto event_1450_29_end;
        gimmickclothesline2_1864_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline2_1864_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickclothesline2_1864_instances.has_selection()) goto event_1450_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1450_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1450_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1450_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickclothesline2_1864_instances, default_active_instance))->get_y()+32);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        for (ObjectIterator it(gimmickclothesline2_1864_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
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
        // {(1864, 2): 'gimmickclothesline2_1864_instances', (335, 2): 'shieldwater_335_instances'}
    }
    event_1450_29_end: ;
}
void Frames::event_func_6945()
{
    // event 1451_29
    {
        if (!(group_main_engine_1)) goto event_1451_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1451_29_end;
        gimmickclothesline2_1864_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline2_1864_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1451_29_end: ;
}
void Frames::event_func_6946()
{
    // event 1452_29
    {
        if (!(group_main_engine_1)) goto event_1452_29_end;
        breakablewall_1872_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1452_29_end: ;
}
void Frames::event_func_6947()
{
    // event 1453_29
    bool or_result_1453_29 = false;
    bool or_temp_result_1453_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1453_29_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1453_29_0_end;
        or_result_1453_29 = true;
        or_temp_result_1453_29_0 = true;
    }
    or_event_1453_29_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1453_29_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1453_29
    bool or_temp_result_1453_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1453_29_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1453_29_1_end;
        or_result_1453_29 = true;
        or_temp_result_1453_29_1 = true;
    }
    or_event_1453_29_1_end: ;
    if (or_temp_result_1453_29_1) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1453_29
    bool or_temp_result_1453_29_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1453_29_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1453_29_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1453_29_2_end;
        or_result_1453_29 = true;
        or_temp_result_1453_29_2 = true;
        or_event_1453_29_2_end: ;
        if (or_temp_result_1453_29_2) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1453_29) goto or_final_or_event_1453_29_2_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1453_29_0 || or_temp_result_1453_29_1 || or_temp_result_1453_29_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        breakablewall_1872_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1453_29_2_end: ;
}
void Frames::event_func_6948()
{
    // event 1455_29
    bool or_result_1455_29 = false;
    bool or_temp_result_1455_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_29_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1455_29_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1455_29_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablewall_1872_instances)) goto or_event_1455_29_0_end;
        or_result_1455_29 = true;
        or_temp_result_1455_29_0 = true;
    }
    or_event_1455_29_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    breakablewall_1872_instances.clear_saved_selection();
    if (or_temp_result_1455_29_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1455_29
    bool or_temp_result_1455_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_29_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1455_29_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1455_29_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablewall_1872_instances)) goto or_event_1455_29_1_end;
        or_result_1455_29 = true;
        or_temp_result_1455_29_1 = true;
    }
    or_event_1455_29_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1455_29_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakablewall_1872_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1455_29
    bool or_temp_result_1455_29_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_29_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablewall_1872_instances)) goto or_event_1455_29_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1455_29_2_end;
        or_result_1455_29 = true;
        or_temp_result_1455_29_2 = true;
    }
    or_event_1455_29_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1455_29_2) {
        playermovementvalues_257_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1455_29
    bool or_temp_result_1455_29_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_29_3_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1872_instances)) goto or_event_1455_29_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1455_29_3_end;
        or_result_1455_29 = true;
        or_temp_result_1455_29_3 = true;
    }
    or_event_1455_29_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1455_29_3) {
        playerreflect_464_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1455_29
    bool or_temp_result_1455_29_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_29_4_end;
        thunderspark_356_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablewall_1872_instances)) goto or_event_1455_29_4_end;
        or_result_1455_29 = true;
        or_temp_result_1455_29_4 = true;
    }
    or_event_1455_29_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1455_29_4) {
        thunderspark_356_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1455_29
    bool or_temp_result_1455_29_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_29_5_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1872_instances)) goto or_event_1455_29_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1455_29_5_end;
        or_result_1455_29 = true;
        or_temp_result_1455_29_5 = true;
        or_event_1455_29_5_end: ;
        if (or_temp_result_1455_29_5) {
            playerreflect_464_instances.save_selection();
            breakablewall_1872_instances.save_selection();
        }
        if (!or_result_1455_29) goto or_final_or_event_1455_29_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        breakablewall_1872_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1455_29_0 || or_temp_result_1455_29_1 || or_temp_result_1455_29_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1455_29_0 || or_temp_result_1455_29_1 || or_temp_result_1455_29_2 || or_temp_result_1455_29_3 || or_temp_result_1455_29_4 || or_temp_result_1455_29_5) {
            breakablewall_1872_instances.restore_selection();
        }
        if (or_temp_result_1455_29_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1455_29_0 || or_temp_result_1455_29_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1455_29_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1455_29_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1455_29_3 || or_temp_result_1455_29_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1455_29_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1455_29_5_end: ;
}
void Frames::event_func_6949()
{
    // event 1456_29
    bool or_result_1456_29 = false;
    bool or_temp_result_1456_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1456_29_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1456_29_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1456_29_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablewall_1872_instances)) goto or_event_1456_29_0_end;
        or_result_1456_29 = true;
        or_temp_result_1456_29_0 = true;
    }
    or_event_1456_29_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    breakablewall_1872_instances.clear_saved_selection();
    if (or_temp_result_1456_29_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1456_29
    bool or_temp_result_1456_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1456_29_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1456_29_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1456_29_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablewall_1872_instances)) goto or_event_1456_29_1_end;
        or_result_1456_29 = true;
        or_temp_result_1456_29_1 = true;
        or_event_1456_29_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1456_29_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            breakablewall_1872_instances.save_selection();
        }
        if (!or_result_1456_29) goto or_final_or_event_1456_29_1_end;
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        breakablewall_1872_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1456_29_0 || or_temp_result_1456_29_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1456_29_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1456_29_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1456_29_0 || or_temp_result_1456_29_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1456_29_0 || or_temp_result_1456_29_1) {
            breakablewall_1872_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1456_29_1_end: ;
}
void Frames::event_func_6950()
{
    // event 1457_29
    {
        if (!(group_main_engine_1)) goto event_1457_29_end;
        breakablewall_1872_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablewall_1872_instances.has_selection()) goto event_1457_29_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablewallpiece_1745_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablewall_1872_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 10, parent->y + 10), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 30, parent->y + 10), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 10, parent->y + 30), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 30, parent->y + 30), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 10, parent->y + 42), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 30, parent->y + 42), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 10, parent->y + 62), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1745(parent->x + 30, parent->y + 62), parent->layer);
                breakablewallpiece_1745_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablewallpiece_1745_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablewall_1872_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablewall_1872_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1457_29_end: ;
}
void Frames::event_func_6951()
{
    // event 1458_29
    {
        if (!(group_main_engine_1)) goto event_1458_29_end;
        breakablewallpiece_1745_instances.clear_selection();
        for (ObjectIterator it(breakablewallpiece_1745_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1458_29_end: ;
}
void Frames::event_func_6952()
{
    // event 1459_29
    {
        if (!(group_main_engine_1)) goto event_1459_29_end;
        breakablewallpiece_1745_instances.clear_selection();
        for (ObjectIterator it(breakablewallpiece_1745_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablewallpiece_1745_instances.has_selection()) goto event_1459_29_end;
        for (ObjectIterator it(breakablewallpiece_1745_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1459_29_end: ;
}
void Frames::event_func_6953()
{
    // event 1460_29
    {
        if (!(group_main_engine_1)) goto event_1460_29_end;
        monitoricon_348_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakablewall_1872_instances)) goto event_1460_29_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1460_29_end;
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1460_29_end: ;
}
void Frames::event_func_6954()
{
    // event 1461_29
    {
        if (!(group_main_engine_1)) goto event_1461_29_end;
        monitoricon_348_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakablefloor2_1885_instances)) goto event_1461_29_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1461_29_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1461_29_end: ;
}
void Frames::event_func_6955()
{
    // event 1462_29
    {
        if (!(group_main_engine_1)) goto event_1462_29_end;
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1884_instances.has_selection()) goto event_1462_29_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece_1749_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor1_1884_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor1_1884_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor1_1884_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1462_29_end: ;
}
void Frames::event_func_6956()
{
    // event 1463_29
    {
        if (!(group_main_engine_1)) goto event_1463_29_end;
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1885_instances.has_selection()) goto event_1463_29_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece_1749_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor2_1885_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1749(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor2_1885_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor2_1885_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1463_29_end: ;
}
void Frames::event_func_6957()
{
    // event 1464_29
    {
        if (!(group_main_engine_1)) goto event_1464_29_end;
        breakablefloorpiece_1749_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1464_29_end: ;
}
void Frames::event_func_6958()
{
    // event 1465_29
    {
        if (!(group_main_engine_1)) goto event_1465_29_end;
        breakablefloorpiece_1749_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece_1749_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablefloorpiece_1749_instances.has_selection()) goto event_1465_29_end;
        for (ObjectIterator it(breakablefloorpiece_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1465_29_end: ;
}
void Frames::event_func_6959()
{
    // event 1467_29
    {
        if (!(group_main_engine_1)) goto event_1467_29_end;
        gimmickrollingarch_1839_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(0, get_max(0, get_min(((Active*)*it)->alterables->values.get(0), 180)));
        }
        gimmickrollingarch2_1850_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch2_1850_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickrollingarch_1839_instances, it.current_index));
            if (parent == NULL) goto pos_end_1467_29_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1467_29_0: ;
        }
        for (ObjectIterator it(gimmickrollingarch2_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrollingarch_1839_instances, it.current_index, default_active_instance))->alterables->values.get(0)*3, 0);
        }
    }
    event_1467_29_end: ;
}
void Frames::event_func_6960()
{
    // event 1468_29
    {
        if (!(group_main_engine_1)) goto event_1468_29_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1839_instances)) goto event_1468_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarchbase_1849_instances)) goto event_1468_29_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1839_instances)) goto event_1468_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1839_instances)) goto event_1468_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1468_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (175))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto event_1468_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 90);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 90);
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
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
        // {(1849, 2): 'gimmickrollingarchbase_1849_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1839, 2): 'gimmickrollingarch_1839_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
    }
    event_1468_29_end: ;
}
void Frames::event_func_6961()
{
    // event 1469_29
    {
        if (!(group_main_engine_1)) goto event_1469_29_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1839_instances)) goto event_1469_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarchbase_1849_instances)) goto event_1469_29_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1839_instances)) goto event_1469_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1839_instances)) goto event_1469_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1469_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto event_1469_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 270);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 270);
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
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
        // {(1849, 2): 'gimmickrollingarchbase_1849_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1839, 2): 'gimmickrollingarch_1839_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
    }
    event_1469_29_end: ;
}
void Frames::event_func_6962()
{
    // event 1470_29
    {
        if (!(group_main_engine_1)) goto event_1470_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1849_instances.has_selection()) goto event_1470_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1849_instances)) goto event_1470_29_end;
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1849_instances, gimmickrollingarch_1839_instances)) goto event_1470_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180-atan2_deg(((Active*)*it)->get_y()-((Active*)get_instance(playersensorbottombig_414_instances))->get_y(), ((Active*)*it)->get_x()-((Active*)get_instance(playersensorbottombig_414_instances))->get_x()));
            ((Active*)*it)->alterables->values.set(1, 0.001);
        }
    }
    event_1470_29_end: ;
}
void Frames::event_func_6963()
{
    // event 1471_29
    {
        if (!(group_main_engine_1)) goto event_1471_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1849_instances.has_selection()) goto event_1471_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1849_instances)) goto event_1471_29_end;
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1849_instances, gimmickrollingarch_1839_instances)) goto event_1471_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (190))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto event_1471_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 360);
        }
    }
    event_1471_29_end: ;
}
void Frames::event_func_6964()
{
    // event 1472_29
    {
        if (!(group_main_engine_1)) goto event_1472_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1849_instances.has_selection()) goto event_1472_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1849_instances)) goto event_1472_29_end;
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1472_29_end: ;
}
void Frames::event_func_6965()
{
    // event 1473_29
    {
        if (!(group_main_engine_1)) goto event_1473_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1849_instances.has_selection()) goto event_1473_29_end;
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1839_instances, gimmickrollingarchbase_1849_instances)) goto event_1473_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto event_1473_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.2);
        }
    }
    event_1473_29_end: ;
}
void Frames::event_func_6966()
{
    // event 1474_29
    {
        if (!(group_main_engine_1)) goto event_1474_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1849_instances.has_selection()) goto event_1474_29_end;
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1839_instances, gimmickrollingarchbase_1849_instances)) goto event_1474_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto event_1474_29_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(1, 0.2);
        }
    }
    event_1474_29_end: ;
}
void Frames::event_func_6967()
{
    // event 1475_29
    bool or_result_1475_29 = false;
    bool or_temp_result_1475_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1475_29_0_end;
        gimmickrollingarch_1839_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto or_event_1475_29_0_end;
        or_result_1475_29 = true;
        or_temp_result_1475_29_0 = true;
    }
    or_event_1475_29_0_end: ;
    gimmickrollingarch_1839_instances.clear_saved_selection();
    if (or_temp_result_1475_29_0) {
        gimmickrollingarch_1839_instances.save_selection();
    }
    // event 1475_29
    bool or_temp_result_1475_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1475_29_1_end;
        gimmickrollingarch_1839_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto or_event_1475_29_1_end;
        or_result_1475_29 = true;
        or_temp_result_1475_29_1 = true;
        or_event_1475_29_1_end: ;
        if (or_temp_result_1475_29_1) {
            gimmickrollingarch_1839_instances.save_selection();
        }
        if (!or_result_1475_29) goto or_final_or_event_1475_29_1_end;
        gimmickrollingarch_1839_instances.empty_selection();
        if (or_temp_result_1475_29_0 || or_temp_result_1475_29_1) {
            gimmickrollingarch_1839_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_EDITOR_PLACEOBJECT_143, -1, 1);
    }
    or_final_or_event_1475_29_1_end: ;
}
void Frames::event_func_6968()
{
    // event 1476_29
    {
        if (!(group_main_engine_1)) goto event_1476_29_end;
        gimmicklanternbridge2_1852_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge2_1852_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index));
            if (parent == NULL) goto pos_end_1476_29_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1476_29_0: ;
        }
        gimmicklanternbridge3_1853_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge3_1853_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge2_1852_instances, it.current_index));
            if (parent == NULL) goto pos_end_1476_29_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1476_29_1: ;
        }
        gimmicklanternbridge4_1854_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge4_1854_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge3_1853_instances, it.current_index));
            if (parent == NULL) goto pos_end_1476_29_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1476_29_2: ;
        }
        gimmicklanternbridge5_1855_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge5_1855_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge4_1854_instances, it.current_index));
            if (parent == NULL) goto pos_end_1476_29_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1476_29_3: ;
        }
        gimmicklanternbridge6_1856_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge6_1856_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge5_1855_instances, it.current_index));
            if (parent == NULL) goto pos_end_1476_29_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1476_29_4: ;
        }
        gimmicklanternbridge7_1857_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge7_1857_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge6_1856_instances, it.current_index));
            if (parent == NULL) goto pos_end_1476_29_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1476_29_5: ;
        }
        gimmicklanternbridge8_1858_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge8_1858_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge7_1857_instances, it.current_index));
            if (parent == NULL) goto pos_end_1476_29_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1476_29_6: ;
        }
        for (ObjectIterator it(gimmicklanternbridge2_1852_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(gimmicklanternbridge3_1853_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->alterables->values.get(0)*2, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge4_1854_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->alterables->values.get(0)*3, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge5_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->alterables->values.get(0)*4, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge6_1856_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->alterables->values.get(0)*5, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge7_1857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge8_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->alterables->values.get(0)*7, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge3_1853_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge4_1854_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge5_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge6_1856_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge7_1857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge8_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge2_1852_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1476_29_end: ;
}
void Frames::event_func_6969()
{
    // event 1477_29
    {
        if (!(group_main_engine_1)) goto event_1477_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1477_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(((Active*)*it)->alterables->values.get(1)+180)*6.5*((Active*)*it)->alterables->values.get(2)+6.5*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1477_29_end: ;
}
void Frames::event_func_6970()
{
    // event 1478_29
    {
        if (!(group_main_engine_1)) goto event_1478_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (30))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1478_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1478_29_end: ;
}
void Frames::event_func_6971()
{
    // event 1479_29
    {
        if (!(group_main_engine_1)) goto event_1479_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (30))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1479_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1479_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1479_29_end: ;
}
void Frames::event_func_6972()
{
    // event 1480_29
    {
        if (!(group_main_engine_1)) goto event_1480_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1480_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(((Active*)*it)->alterables->values.get(1)+180)*6.5*((Active*)*it)->alterables->values.get(2)+6.5*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, 4);
        }
    }
    event_1480_29_end: ;
}
void Frames::event_func_6973()
{
    // event 1481_29
    {
        if (!(group_main_engine_1)) goto event_1481_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1481_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_x()))) goto event_1481_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_x()-88))) goto event_1481_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_y()))) goto event_1481_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_y()-200))) goto event_1481_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1481_29_end: ;
}
void Frames::event_func_6974()
{
    // event 1482_29
    {
        if (!(group_main_engine_1)) goto event_1482_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1482_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_x()))) goto event_1482_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_x()+88))) goto event_1482_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_y()))) goto event_1482_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(gimmicklanternbridge1_1851_instances, default_active_instance))->get_y()-200))) goto event_1482_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1482_29_end: ;
}
void Frames::event_func_6975()
{
    // event 1484_29
    {
        if (!(group_main_engine_1)) goto event_1484_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1484_29_end;
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1484_29_end: ;
}
void Frames::event_func_6976()
{
    // event 1485_29
    {
        if (!(group_main_engine_1)) goto event_1485_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1485_29_end;
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1485_29_end: ;
}
void Frames::event_func_6977()
{
    // event 1486_29
    {
        if (!(group_main_engine_1)) goto event_1486_29_end;
        gimmickboostblockflame_1874_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickboostblock_1871_instances, it.current_index));
            if (parent == NULL) goto pos_end_1486_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1486_29_0: ;
        }
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmickboostblock_1871_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickboostblock_1871_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1486_29_end: ;
}
void Frames::event_func_6978()
{
    // event 1487_29
    {
        if (!(group_main_engine_1)) goto event_1487_29_end;
        gimmickboostblockflame_1874_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblockflame_1874_instances.has_selection()) goto event_1487_29_end;
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1487_29_end: ;
}
void Frames::event_func_6979()
{
    // event 1488_29
    {
        if (!(group_main_engine_1)) goto event_1488_29_end;
        gimmickboostblockflame_1874_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!gimmickboostblockflame_1874_instances.has_selection()) goto event_1488_29_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (1))) goto event_1488_29_end;
        FrameObject * single_instance_1488_29_0; single_instance_1488_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickboostblockflame_1874_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1488_29_0 == NULL)
                    single_instance_1488_29_0 = new_obj;
            }
        }
        if (single_instance_1488_29_0 == NULL) {
            single_instance_1488_29_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1488_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1488_29_0))->set_direction(((Active*)get_single(gimmickboostblockflame_1874_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1488_29_0))->force_speed(50);
        ((Active*)((Active*)single_instance_1488_29_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1488_29_end: ;
}
void Frames::event_func_6980()
{
    // event 1490_29
    {
        if (!(group_main_engine_1)) goto event_1490_29_end;
        player_406_instances.clear_selection();
        gimmickboostblock_1871_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickboostblock_1871_instances)) goto event_1490_29_end;
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1490_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(gimmickboostblock_1871_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, ((Active*)get_single(gimmickboostblock_1871_instances, default_active_instance))->alterables->values.get(5));
    }
    event_1490_29_end: ;
}
void Frames::event_func_6981()
{
    // event 1491_29
    {
        if (!(group_main_engine_1)) goto event_1491_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1491_29_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickboostblock_1871_instances)) goto event_1491_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
    }
    event_1491_29_end: ;
}
void Frames::event_func_6982()
{
    // event 1492_29
    {
        if (!(group_main_engine_1)) goto event_1492_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1492_29_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickboostblock_1871_instances)) goto event_1492_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
    }
    event_1492_29_end: ;
}
void Frames::event_func_6983()
{
    // event 1493_29
    {
        if (!(group_main_engine_1)) goto event_1493_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1493_29_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickboostblock_1871_instances)) goto event_1493_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_max(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)));
    }
    event_1493_29_end: ;
}
void Frames::event_func_6984()
{
    // event 1494_29
    {
        if (!(group_main_engine_1)) goto event_1494_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1494_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickboostblock_1871_instances)) goto event_1494_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)));
    }
    event_1494_29_end: ;
}
void Frames::event_func_6985()
{
    // event 1496_29
    {
        if (!(group_main_engine_1)) goto event_1496_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickboostblock_1871_instances, player_406_instances)) goto event_1496_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1496_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1496_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1496_29_end: ;
}
void Frames::event_func_6986()
{
    // event 1497_29
    {
        if (!(group_main_engine_1)) goto event_1497_29_end;
        gimmickboostblockflame_1874_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(gimmickboostblockflame_1874_instances, playercharactersensor_400_instances)) goto event_1497_29_end;
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblockflame_1874_instances.has_selection()) goto event_1497_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1497_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1497_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1497_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1497_29_end: ;
}
void Frames::event_func_6987()
{
    // event 1498_29
    {
        if (!(group_main_engine_1)) goto event_1498_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1498_29_end;
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_BOOSTBLOCK_163, -1, 1);
    }
    event_1498_29_end: ;
}
void Frames::event_func_6988()
{
    // event 1499_29
    {
        if (!(group_main_engine_1)) goto event_1499_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (80))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1499_29_end;
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1499_29_end: ;
}
void Frames::event_func_6989()
{
    // event 1500_29
    {
        if (!(group_main_engine_1)) goto event_1500_29_end;
        gimmickboostblock_1871_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (80))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1871_instances.has_selection()) goto event_1500_29_end;
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1500_29_end: ;
}
void Frames::event_func_6990()
{
    // event 1501_29
    {
        if (!(group_main_engine_1)) goto event_1501_29_end;
        paperlantern_544_instances.clear_selection();
        for (ObjectIterator it(paperlantern_544_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/150)%MathHelper()%4);
        }
    }
    event_1501_29_end: ;
}
void Frames::event_func_6991()
{
    // event 1502_29
    {
        if (!(group_main_engine_1)) goto event_1502_29_end;
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!signyield_1862_instances.has_selection()) goto event_1502_29_end;
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1502_29_end: ;
}
void Frames::event_func_6992()
{
    // event 1503_29
    {
        if (!(group_main_engine_1)) goto event_1503_29_end;
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-30))) { it.deselect(); continue; }
        }
        if (!signyield_1862_instances.has_selection()) goto event_1503_29_end;
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1503_29_end: ;
}
void Frames::event_func_6993()
{
    // event 1504_29
    {
        if (!(group_main_engine_1)) goto event_1504_29_end;
        playercharactersensor_400_instances.clear_selection();
        signyield_1862_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signyield_1862_instances)) goto event_1504_29_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (5))) goto event_1504_29_end;
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*10));
        }
    }
    event_1504_29_end: ;
}
void Frames::event_func_6994()
{
    // event 1505_29
    {
        if (!(group_main_engine_1)) goto event_1505_29_end;
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!signyield_1862_instances.has_selection()) goto event_1505_29_end;
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1505_29_end: ;
}
void Frames::event_func_6995()
{
    // event 1506_29
    {
        if (!(group_main_engine_1)) goto event_1506_29_end;
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!signyield_1862_instances.has_selection()) goto event_1506_29_end;
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1506_29_end: ;
}
void Frames::event_func_6996()
{
    // event 1507_29
    {
        if (!(group_main_engine_1)) goto event_1507_29_end;
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!signstop_1840_instances.has_selection()) goto event_1507_29_end;
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1507_29_end: ;
}
void Frames::event_func_6997()
{
    // event 1508_29
    {
        if (!(group_main_engine_1)) goto event_1508_29_end;
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-30))) { it.deselect(); continue; }
        }
        if (!signstop_1840_instances.has_selection()) goto event_1508_29_end;
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1508_29_end: ;
}
void Frames::event_func_6998()
{
    // event 1509_29
    {
        if (!(group_main_engine_1)) goto event_1509_29_end;
        playercharactersensor_400_instances.clear_selection();
        signstop_1840_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signstop_1840_instances)) goto event_1509_29_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (5))) goto event_1509_29_end;
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*10));
        }
    }
    event_1509_29_end: ;
}
void Frames::event_func_6999()
{
    // event 1510_29
    {
        if (!(group_main_engine_1)) goto event_1510_29_end;
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!signstop_1840_instances.has_selection()) goto event_1510_29_end;
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1510_29_end: ;
}
void Frames::event_func_7000()
{
    // event 1511_29
    {
        if (!(group_main_engine_1)) goto event_1511_29_end;
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!signstop_1840_instances.has_selection()) goto event_1511_29_end;
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1511_29_end: ;
}
void Frames::event_func_7001()
{
    // event 1512_29
    {
        if (!(group_main_engine_1)) goto event_1512_29_end;
        lamppostfront_1902_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1902_instances.has_selection()) goto event_1512_29_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        {
            loop_lamp_running = true;
            int times = int(5);
            loop_lamp_index = 0;
            while (loop_lamp_index < times) {
                loop_lamp_29();
                if (!loop_lamp_running) break;
                loop_lamp_index++;
            }
        }
        // {}
        // {(1902, 2): 'lamppostfront_1902_instances'}
    }
    event_1512_29_end: ;
}
void Frames::event_func_7002()
{
    // event 1513_29
    {
        if (!(group_main_engine_1)) goto event_1513_29_end;
        lamppostfront_1902_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1902_instances.has_selection()) goto event_1513_29_end;
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1513_29_end: ;
}
void Frames::event_func_7003()
{
    // event 1514_29
    bool or_result_1514_29 = false;
    bool or_temp_result_1514_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1514_29_0_end;
        lamppostfront_1902_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!lamppostfront_1902_instances.has_selection()) goto or_event_1514_29_0_end;
        or_result_1514_29 = true;
        or_temp_result_1514_29_0 = true;
    }
    or_event_1514_29_0_end: ;
    lamppostfront_1902_instances.clear_saved_selection();
    if (or_temp_result_1514_29_0) {
        lamppostfront_1902_instances.save_selection();
    }
    // event 1514_29
    bool or_temp_result_1514_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1514_29_1_end;
        lamppostfront_1902_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1902_instances.has_selection()) goto or_event_1514_29_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(lamppostfront_1902_instances, qualifier_7)) goto or_event_1514_29_1_end;
        or_result_1514_29 = true;
        or_temp_result_1514_29_1 = true;
        or_event_1514_29_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1514_29_1) {
            qualifier_7.save_selection();
            lamppostfront_1902_instances.save_selection();
        }
        if (!or_result_1514_29) goto or_final_or_event_1514_29_1_end;
        lamppostfront_1902_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1514_29_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1514_29_0 || or_temp_result_1514_29_1) {
            lamppostfront_1902_instances.restore_selection();
        }
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        {
            loop_lamp_running = true;
            int times = int(2);
            loop_lamp_index = 0;
            while (loop_lamp_index < times) {
                loop_lamp_29();
                if (!loop_lamp_running) break;
                loop_lamp_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (1902, 2): 'lamppostfront_1902_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1514_29_1_end: ;
}
void Frames::event_func_7004()
{
    // event 1517_29
    {
        if (!(group_main_engine_1)) goto event_1517_29_end;
        lamppostfront_1902_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (2))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1902_instances.has_selection()) goto event_1517_29_end;
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1517_29_end: ;
}
void Frames::event_func_7005()
{
    // event 1518_29
    bool or_result_1518_29 = false;
    bool or_temp_result_1518_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1518_29_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1518_29_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1518_29_0_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1518_29_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1518_29_0_end;
        or_result_1518_29 = true;
        or_temp_result_1518_29_0 = true;
    }
    or_event_1518_29_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    objectchair_539_instances.clear_saved_selection();
    if (or_temp_result_1518_29_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
        objectchair_539_instances.save_selection();
    }
    // event 1518_29
    bool or_temp_result_1518_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1518_29_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1518_29_1_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1518_29_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1518_29_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1518_29_1_end;
        or_result_1518_29 = true;
        or_temp_result_1518_29_1 = true;
        or_event_1518_29_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1518_29_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            objectchair_539_instances.save_selection();
        }
        if (!or_result_1518_29) goto or_final_or_event_1518_29_1_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        objectchair_539_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1518_29_0 || or_temp_result_1518_29_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1518_29_0 || or_temp_result_1518_29_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1518_29_0 || or_temp_result_1518_29_1) {
            objectchair_539_instances.restore_selection();
        }
        if (or_temp_result_1518_29_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1518_29_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1518_29_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1518_29_1_end: ;
}
void Frames::event_func_7006()
{
    // event 1524_29
    {
        if (!(group_main_engine_1)) goto event_1524_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (180))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1524_29_end;
        enemycoilflip_1880_instances.clear_selection();
        if (!check_overlap(enemycoil_1879_instances, enemycoilflip_1880_instances)) goto event_1524_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 180);
        }
        for (ObjectIterator it(enemycoilflip_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1524_29_end: ;
}
void Frames::event_func_7007()
{
    // event 1525_29
    {
        if (!(group_main_engine_1)) goto event_1525_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1525_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -4);
        }
    }
    event_1525_29_end: ;
}
void Frames::event_func_7008()
{
    // event 1526_29
    {
        if (!(group_main_engine_1)) goto event_1526_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1526_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 4);
        }
    }
    event_1526_29_end: ;
}
void Frames::event_func_7009()
{
    // event 1527_29
    {
        if (!(group_main_engine_1)) goto event_1527_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1527_29_end;
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
    }
    event_1527_29_end: ;
}
void Frames::event_func_7010()
{
    // event 1528_29
    {
        if (!(group_main_engine_1)) goto event_1528_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1528_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, 120);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%2);
        }
    }
    event_1528_29_end: ;
}
void Frames::event_func_7011()
{
    // event 1529_29
    {
        if (!(group_main_engine_1)) goto event_1529_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1529_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, 20);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%2);
        }
    }
    event_1529_29_end: ;
}
void Frames::event_func_7012()
{
    // event 1530_29
    {
        if (!(group_main_engine_1)) goto event_1530_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1530_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(0, ((Active*)*it)->alterables->values.get(4)-1));
        }
    }
    event_1530_29_end: ;
}
void Frames::event_func_7013()
{
    // event 1531_29
    {
        if (!(group_main_engine_1)) goto event_1531_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1531_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(0, ((Active*)*it)->alterables->values.get(4)-1));
        }
    }
    event_1531_29_end: ;
}
void Frames::event_func_7014()
{
    // event 1532_29
    {
        if (!(group_main_engine_1)) goto event_1532_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1532_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1532_29_end: ;
}
void Frames::event_func_7015()
{
    // event 1533_29
    {
        if (!(group_main_engine_1)) goto event_1533_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 8)) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1533_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
    }
    event_1533_29_end: ;
}
void Frames::event_func_7016()
{
    // event 1534_29
    {
        if (!(group_main_engine_1)) goto event_1534_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1534_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1534_29_end: ;
}
void Frames::event_func_7017()
{
    // event 1535_29
    {
        if (!(group_main_engine_1)) goto event_1535_29_end;
        enemycoilhead_1906_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemycoilhead_1906_instances, playercharactersensor_400_instances)) goto event_1535_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1535_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1535_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1535_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1535_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_373, -1, 1);
    }
    event_1535_29_end: ;
}
void Frames::event_func_7018()
{
    // event 1536_29
    {
        if (!(group_main_engine_1)) goto event_1536_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1536_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1536_29_end: ;
}
void Frames::event_func_7019()
{
    // event 1537_29
    {
        if (!(group_main_engine_1)) goto event_1537_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1537_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1537_29_end: ;
}
void Frames::event_func_7020()
{
    // event 1538_29
    {
        if (!(group_main_engine_1)) goto event_1538_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1538_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1538_29_end: ;
}
void Frames::event_func_7021()
{
    // event 1539_29
    {
        if (!(group_main_engine_1)) goto event_1539_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (60))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1539_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 120);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-cos_deg(((Active*)*it)->alterables->values.get(7))*75);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-sin_deg(((Active*)*it)->alterables->values.get(7))*-75);
        }
    }
    event_1539_29_end: ;
}
void Frames::event_func_7022()
{
    // event 1540_29
    {
        if (!(group_main_engine_1)) goto event_1540_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-60))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1540_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 120);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)*it)->alterables->values.get(7))*75);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(7))*-75);
        }
    }
    event_1540_29_end: ;
}
void Frames::event_func_7023()
{
    // event 1541_29
    {
        if (!(group_main_engine_1)) goto event_1541_29_end;
        enemycoil_1879_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemycoil_1879_instances, enemylimiter_367_instances)) goto event_1541_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1541_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)*-1);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1541_29_end: ;
}
void Frames::event_func_7024()
{
    // event 1542_29
    {
        if (!(group_main_engine_1)) goto event_1542_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1542_29_end;
        if (!check_not_overlap(enemycoil_1879_instances, enemylimiter_367_instances)) goto event_1542_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1542_29_end: ;
}
void Frames::event_func_7025()
{
    // event 1543_29
    {
        if (!(group_main_engine_1)) goto event_1543_29_end;
        enemycoilpiece2_1877_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2);
        }
        enemycoilpiece1_1875_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        enemycoilpiece3_1876_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        enemycoilpiece4_1878_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2);
        }
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
    }
    event_1543_29_end: ;
}
void Frames::event_func_7026()
{
    // event 1544_29
    {
        if (!(group_main_engine_1)) goto event_1544_29_end;
        enemycoilpiece1_1875_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece1_1875_instances.has_selection()) goto event_1544_29_end;
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*0.5);
        }
    }
    event_1544_29_end: ;
}
void Frames::event_func_7027()
{
    // event 1545_29
    {
        if (!(group_main_engine_1)) goto event_1545_29_end;
        enemycoilpiece1_1875_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece1_1875_instances.has_selection()) goto event_1545_29_end;
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*1.5);
        }
    }
    event_1545_29_end: ;
}
void Frames::event_func_7028()
{
    // event 1546_29
    {
        if (!(group_main_engine_1)) goto event_1546_29_end;
        enemycoilpiece3_1876_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece3_1876_instances.has_selection()) goto event_1546_29_end;
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*1.5);
        }
    }
    event_1546_29_end: ;
}
void Frames::event_func_7029()
{
    // event 1547_29
    {
        if (!(group_main_engine_1)) goto event_1547_29_end;
        enemycoilpiece3_1876_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece3_1876_instances.has_selection()) goto event_1547_29_end;
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*0.5);
        }
    }
    event_1547_29_end: ;
}
void Frames::event_func_7030()
{
    // event 1548_29
    {
        if (!(group_main_engine_1)) goto event_1548_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(7), 0);
        }
        enemycoilpiece1_1875_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(get_min(45, ((Active*)*it)->alterables->values.get(0)), -90)+((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilpiece2_1877_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(get_min(0, ((Active*)*it)->alterables->values.get(0)), -120)+((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilpiece3_1876_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(-45, ((Active*)*it)->alterables->values.get(0)), 90)+((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilpiece4_1878_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(0, ((Active*)*it)->alterables->values.get(0)), 120)+((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_1548_29_end: ;
}
void Frames::event_func_7031()
{
    // event 1549_29
    {
        if (!(group_main_engine_1)) goto event_1549_29_end;
        enemycoilpiece1_1875_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances, it.current_index));
            if (parent == NULL) goto pos_end_1549_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1549_29_0: ;
        }
        enemycoilpiece2_1877_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances, it.current_index));
            if (parent == NULL) goto pos_end_1549_29_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1549_29_1: ;
        }
        enemycoilpiece3_1876_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances, it.current_index));
            if (parent == NULL) goto pos_end_1549_29_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1549_29_2: ;
        }
        enemycoilpiece4_1878_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances, it.current_index));
            if (parent == NULL) goto pos_end_1549_29_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1549_29_3: ;
        }
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemycoilhead_1906_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->flags.get(1)+((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(enemycoil_1879_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1549_29_end: ;
}
void Frames::event_func_7032()
{
    // event 1550_29
    {
        if (!(group_main_engine_1)) goto event_1550_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1550_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(6), 0);
        }
    }
    event_1550_29_end: ;
}
void Frames::event_func_7033()
{
    // event 1551_29
    {
        if (!(group_main_engine_1)) goto event_1551_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1551_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1551_29_end: ;
}
void Frames::event_func_7034()
{
    // event 1552_29
    bool or_result_1552_29 = false;
    bool or_temp_result_1552_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1552_29_0_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1552_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1906_instances, qualifier_7)) goto or_event_1552_29_0_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1552_29_0_end;
        or_result_1552_29 = true;
        or_temp_result_1552_29_0 = true;
    }
    or_event_1552_29_0_end: ;
    enemycoilhead_1906_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1552_29_0) {
        qualifier_7.save_selection();
        enemycoilhead_1906_instances.save_selection();
    }
    // event 1552_29
    bool or_temp_result_1552_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1552_29_1_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1552_29_1_end;
        or_result_1552_29 = true;
        or_temp_result_1552_29_1 = true;
        or_event_1552_29_1_end: ;
        if (or_temp_result_1552_29_1) {
            enemycoilhead_1906_instances.save_selection();
        }
        if (!or_result_1552_29) goto or_final_or_event_1552_29_1_end;
        enemycoilhead_1906_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1552_29_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1552_29_0 || or_temp_result_1552_29_1) {
            enemycoilhead_1906_instances.restore_selection();
        }
        FrameObject * single_instance_1552_29_0; single_instance_1552_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_29_0 == NULL)
                    single_instance_1552_29_0 = new_obj;
            }
        }
        if (single_instance_1552_29_0 == NULL) {
            single_instance_1552_29_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1552_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1552_29_0))->set_direction(2);
        FrameObject * single_instance_1552_29_1; single_instance_1552_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_29_1 == NULL)
                    single_instance_1552_29_1 = new_obj;
            }
        }
        if (single_instance_1552_29_1 == NULL) {
            single_instance_1552_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1552_29_1->destroy();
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
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (1906, 2): 'enemycoilhead_1906_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1552_29_1_end: ;
}
void Frames::event_func_7035()
{
    // event 1554_29
    {
        if (!(group_main_engine_1)) goto event_1554_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1554_29_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1554_29_end: ;
}
void Frames::event_func_7036()
{
    // event 1555_29
    {
        if (!(group_main_engine_1)) goto event_1555_29_end;
        enemycoilpiece2_1877_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece2_1877_instances.has_selection()) goto event_1555_29_end;
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1555_29_end: ;
}
void Frames::event_func_7037()
{
    // event 1556_29
    {
        if (!(group_main_engine_1)) goto event_1556_29_end;
        enemycoilpiece4_1878_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece4_1878_instances.has_selection()) goto event_1556_29_end;
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1556_29_end: ;
}
void Frames::event_func_7038()
{
    // event 1557_29
    {
        if (!(group_main_engine_1)) goto event_1557_29_end;
        enemycoilpiece2_1877_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece2_1877_instances.has_selection()) goto event_1557_29_end;
        for (ObjectIterator it(enemycoilpiece2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1557_29_end: ;
}
void Frames::event_func_7039()
{
    // event 1558_29
    {
        if (!(group_main_engine_1)) goto event_1558_29_end;
        enemycoilpiece1_1875_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece1_1875_instances.has_selection()) goto event_1558_29_end;
        for (ObjectIterator it(enemycoilpiece1_1875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1558_29_end: ;
}
void Frames::event_func_7040()
{
    // event 1559_29
    {
        if (!(group_main_engine_1)) goto event_1559_29_end;
        enemycoilpiece3_1876_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece3_1876_instances.has_selection()) goto event_1559_29_end;
        for (ObjectIterator it(enemycoilpiece3_1876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1559_29_end: ;
}
void Frames::event_func_7041()
{
    // event 1560_29
    {
        if (!(group_main_engine_1)) goto event_1560_29_end;
        enemycoilpiece4_1878_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece4_1878_instances.has_selection()) goto event_1560_29_end;
        for (ObjectIterator it(enemycoilpiece4_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1560_29_end: ;
}
