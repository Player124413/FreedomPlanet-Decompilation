#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1387()
{
    // event 1072_13
    {
        if (!(group_main_engine_1)) goto event_1072_13_end;
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, get_min(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(0), 32));
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(6, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(7));
        {
            loop_rings_ringloss_step_running = true;
            int times = int(1+((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(0));
            loop_rings_ringloss_step_index = 0;
            while (loop_rings_ringloss_step_index < times) {
                loop_rings_ringloss_step_13();
                if (!loop_rings_ringloss_step_running) break;
                loop_rings_ringloss_step_index++;
            }
        }
        // {}
        // {}
    }
    event_1072_13_end: ;
}
void Frames::loop_rings_ringloss_13()
{
    event_func_1387();
}
void Frames::event_func_1388()
{
    // event 116_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_116_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(7, str_player01detectsensorangles_55);
    }
    event_116_13_end: ;
}
void Frames::event_func_1389()
{
    // event 117_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_117_13_end;
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*(((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.get(1)+((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.get(24))), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*(((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.get(1)+((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.get(24))-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*(((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.get(1)+((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.get(24))), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*(((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.get(1)+((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.get(24))-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(25, 0);
    }
    event_117_13_end: ;
}
void Frames::event_func_1390()
{
    // event 118_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_118_13_end;
        if (!(((Active*)get_instance(playersensorleftangle_417_instances))->overlaps_background())) goto event_118_13_end;
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(25, 1);
    }
    event_118_13_end: ;
}
void Frames::event_func_1391()
{
    // event 119_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_119_13_end;
        playersensorleftangle_417_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorleftangle_417_instances, qualifier_7)) goto event_119_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_119_13_end;
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(25, 1);
    }
    event_119_13_end: ;
}
void Frames::event_func_1392()
{
    // event 120_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_120_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_120_13_end;
        playersensorleftangle_417_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorleftangle_417_instances, qualifier_8)) goto event_120_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_120_13_end;
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(25, 1);
    }
    event_120_13_end: ;
}
void Frames::event_func_1393()
{
    // event 121_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_121_13_end;
        if (!(((Active*)get_instance(playersensorrightangle_418_instances))->overlaps_background())) goto event_121_13_end;
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(25, 1);
    }
    event_121_13_end: ;
}
void Frames::event_func_1394()
{
    // event 122_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_122_13_end;
        playersensorrightangle_418_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorrightangle_418_instances, qualifier_7)) goto event_122_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_122_13_end;
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(25, 1);
    }
    event_122_13_end: ;
}
void Frames::event_func_1395()
{
    // event 123_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_123_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_123_13_end;
        playersensorrightangle_418_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorrightangle_418_instances, qualifier_8)) goto event_123_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_123_13_end;
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(25, 1);
    }
    event_123_13_end: ;
}
void Frames::loop_player01detectsensorangles_13()
{
    event_func_1388();
    event_func_1389();
    event_func_1390();
    event_func_1391();
    event_func_1392();
    event_func_1393();
    event_func_1394();
    event_func_1395();
}
void Frames::event_func_1396()
{
    // event 184_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_184_13_end;
        if (!((((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.get(25)) == (0))) goto event_184_13_end;
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.add(24, 1);
    }
    event_184_13_end: ;
}
void Frames::event_func_1397()
{
    // event 185_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_185_13_end;
        if (!((((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.get(25)) == (0))) goto event_185_13_end;
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.add(24, 1);
    }
    event_185_13_end: ;
}
void Frames::loop_player01detectangle_13()
{
    loop_player01detectsensorangles_13();
    event_func_1396();
    event_func_1397();
}
void Frames::event_func_1398()
{
    // event 72_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_72_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(0, str_player01detectsensormain_56);
    }
    event_72_13_end: ;
}
void Frames::event_func_1399()
{
    // event 73_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_73_13_end;
        ((Active*)get_instance(player_406_instances))->set_x(get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(player_406_instances))->set_y(get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(player_406_instances))->alterables->values.set(25, 0);
    }
    event_73_13_end: ;
}
void Frames::event_func_1400()
{
    // event 74_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_74_13_end;
        if (!(((Active*)get_instance(player_406_instances))->overlaps_background())) goto event_74_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.set(25, 1);
    }
    event_74_13_end: ;
}
void Frames::event_func_1401()
{
    // event 75_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_75_13_end;
        player_406_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_7)) goto event_75_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_75_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.set(25, 1);
    }
    event_75_13_end: ;
}
void Frames::event_func_1402()
{
    // event 76_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_76_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_76_13_end;
        player_406_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_8)) goto event_76_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_76_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.set(25, 1);
    }
    event_76_13_end: ;
}
void Frames::loop_player01detectsensormain_13()
{
    event_func_1398();
    event_func_1399();
    event_func_1400();
    event_func_1401();
    event_func_1402();
}
void Frames::event_func_1403()
{
    // event 111_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_111_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(5, str_player01detectsensorslope_57);
    }
    event_111_13_end: ;
}
void Frames::event_func_1404()
{
    // event 112_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_112_13_end;
        ((Active*)get_instance(playersensorslopes_415_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorslopes_415_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(25, 0);
    }
    event_112_13_end: ;
}
void Frames::event_func_1405()
{
    // event 113_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_113_13_end;
        if (!(((Active*)get_instance(playersensorslopes_415_instances))->overlaps_background())) goto event_113_13_end;
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(25, 1);
    }
    event_113_13_end: ;
}
void Frames::event_func_1406()
{
    // event 114_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_114_13_end;
        playersensorslopes_415_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorslopes_415_instances, qualifier_7)) goto event_114_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_114_13_end;
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(25, 1);
    }
    event_114_13_end: ;
}
void Frames::event_func_1407()
{
    // event 115_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_115_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_115_13_end;
        playersensorslopes_415_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorslopes_415_instances, qualifier_8)) goto event_115_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_115_13_end;
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(25, 1);
    }
    event_115_13_end: ;
}
void Frames::loop_player01detectsensorslope_13()
{
    event_func_1403();
    event_func_1404();
    event_func_1405();
    event_func_1406();
    event_func_1407();
}
void Frames::event_func_1408()
{
    // event 173_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_173_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(25)) == (0))) goto event_173_13_end;
        if (!((((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.get(25)) == (1))) goto event_173_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
    }
    event_173_13_end: ;
}
void Frames::event_func_1409()
{
    // event 174_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_174_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(25)) == (1))) goto event_174_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
            loop_player01slopesdown_running = false;
    
    }
    event_174_13_end: ;
}
void Frames::loop_player01slopesdown_13()
{
    loop_player01detectsensormain_13();
    loop_player01detectsensorslope_13();
    event_func_1408();
    event_func_1409();
}
void Frames::event_func_1410()
{
    // event 1048_13
    {
        if (!(group_main_engine_1)) goto event_1048_13_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (loop_link_objects_1_index))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1048_13_end;
        link_369_instances.clear_selection();
        if (!check_overlap(qualifier_12, link_369_instances)) goto event_1048_13_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)get_single(link_369_instances, it.current_index, default_active_instance))->alterables->values.get(25));
        }
    }
    event_1048_13_end: ;
}
void Frames::loop_create_links_1_13()
{
    event_func_1410();
}
void Frames::event_func_1411()
{
    // event 1047_13
    {
        if (!(group_main_engine_1)) goto event_1047_13_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (loop_link_objects_1_index))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1047_13_end;
        {
            loop_create_links_1_running = true;
            int times = int(1);
            loop_create_links_1_index = 0;
            while (loop_create_links_1_index < times) {
                loop_create_links_1_13();
                if (!loop_create_links_1_running) break;
                loop_create_links_1_index++;
            }
        }
        // {}
        // {(845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (3508, 2): 'active_3508_instances', (789, 2): 'levelcrusher1_789_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (846, 2): 'levelaxelplatform2_671_instances', (1025, 2): 'mastergroupsa_401_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (401, 2): 'mastergroupsa_401_instances', (540, 2): 'levelfloatingplatform_540_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (986, 2): 'levelvalleyplatform1_986_instances', (32787, 2): 'qualifier_12', (987, 2): 'levelmovingplatform2_987_instances', (455, 2): 'redspringupright_455_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (1126, 2): 'spinninglogmask_1126_instances', (671, 2): 'levelaxelplatform2_671_instances', (2841, 2): 'levelfireplatform1_2771_instances'}
    }
    event_1047_13_end: ;
}
void Frames::loop_link_objects_1_13()
{
    event_func_1411();
}
void Frames::event_func_1412()
{
    // event 1586_13
    {
        if (!(group_main_engine_1)) goto event_1586_13_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) == (12))) goto event_1586_13_end;
        media.stop_channel(32-1);
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1586_13_end: ;
}
void Frames::event_func_1413()
{
    // event 1587_13
    {
        if (!(group_main_engine_1)) goto event_1587_13_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_1587_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1587_13_end;
        media.stop_channel(32-1);
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1587_13_end: ;
}
void Frames::event_func_1414()
{
    // event 1588_13
    {
        if (!(group_main_engine_1)) goto event_1588_13_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_1588_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1588_13_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_13();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1588_13_end: ;
}
void Frames::loop_process_call_stop_music_13()
{
    event_func_1412();
    event_func_1413();
    event_func_1414();
}
void Frames::event_func_1415()
{
    // event 1288_13
    {
        if (!(group_main_engine_1)) goto event_1288_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) >= (21))) goto event_1288_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (25))) goto event_1288_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_1288_13_end: ;
}
void Frames::loop_player01_interruption_action_13()
{
    event_func_1415();
}
void Frames::event_func_1416()
{
    // event 1169_13
    {
        if (!(group_main_engine_1)) goto event_1169_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) >= (5))) goto event_1169_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (6))) goto event_1169_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1169_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_19)) goto event_1169_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1169_13_end: ;
}
void Frames::event_func_1417()
{
    // event 1170_13
    {
        if (!(group_main_engine_1)) goto event_1170_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1170_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) > (5))) goto event_1170_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_19)) goto event_1170_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1170_13_end: ;
}
void Frames::event_func_1418()
{
    // event 1171_13
    {
        if (!(group_main_engine_1)) goto event_1171_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) >= (5))) goto event_1171_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (6))) goto event_1171_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1171_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_19)) goto event_1171_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1171_13_end: ;
}
void Frames::event_func_1419()
{
    // event 1172_13
    {
        if (!(group_main_engine_1)) goto event_1172_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1172_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) > (5))) goto event_1172_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_19)) goto event_1172_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1172_13_end: ;
}
void Frames::event_func_1420()
{
    // event 1173_13
    bool or_result_1173_13 = false;
    bool or_temp_result_1173_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1173_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1173_13_0_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto or_event_1173_13_0_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1173_13_0_end;
        or_result_1173_13 = true;
        or_temp_result_1173_13_0 = true;
    }
    or_event_1173_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1173_13_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 1173_13
    bool or_temp_result_1173_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1173_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1173_13_1_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_19)) goto or_event_1173_13_1_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1173_13_1_end;
        or_result_1173_13 = true;
        or_temp_result_1173_13_1 = true;
        or_event_1173_13_1_end: ;
        playercharactersensor_400_instances.clear_saved_selection();
        if (or_temp_result_1173_13_1) {
            playercharactersensor_400_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            qualifier_19.save_selection();
        }
        if (!or_result_1173_13) goto or_final_or_event_1173_13_1_end;
        playercharactersensor_400_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        qualifier_19.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1173_13_0 || or_temp_result_1173_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1173_13_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1173_13_0 || or_temp_result_1173_13_1) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_1173_13_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1173_13_1_end: ;
}
void Frames::event_func_1421()
{
    // event 1272_13
    {
        if (!(group_main_engine_1)) goto event_1272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1272_13_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringup_457_instances)) goto event_1272_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -18);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1272_13_end: ;
}
void Frames::event_func_1422()
{
    // event 1273_13
    {
        if (!(group_main_engine_1)) goto event_1273_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1273_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1273_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1273_13_end;
        playersensorleftbig_408_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, redspringright_458_instances)) goto event_1273_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 14);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        SavedSelection extra_redspringright_458_instances(redspringright_458_instances);
        // Problem objs: set([(458, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(458, 2): 'extra_redspringright_458_instances'}
        // {(408, 2): 'playersensorleftbig_408_instances', (458, 2): 'extra_redspringright_458_instances'}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        for (SavedIterator it(extra_redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1273_13_end: ;
}
void Frames::event_func_1423()
{
    // event 1274_13
    {
        if (!(group_main_engine_1)) goto event_1274_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1274_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1274_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1274_13_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringleft_459_instances)) goto event_1274_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -14);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        SavedSelection extra_redspringleft_459_instances(redspringleft_459_instances);
        // Problem objs: set([(459, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(459, 2): 'extra_redspringleft_459_instances'}
        // {(459, 2): 'extra_redspringleft_459_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        for (SavedIterator it(extra_redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1274_13_end: ;
}
void Frames::event_func_1424()
{
    // event 1275_13
    {
        if (!(group_main_engine_1)) goto event_1275_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_1275_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1275_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1275_13_end;
        playersensortopbig_412_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, redspringdown_460_instances)) goto event_1275_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 18);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1275_13_end: ;
}
void Frames::event_func_1425()
{
    // event 1276_13
    {
        if (!(group_main_engine_1)) goto event_1276_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1276_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1276_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1276_13_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringupright_455_instances)) goto event_1276_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1276_13_end: ;
}
void Frames::event_func_1426()
{
    // event 1277_13
    {
        if (!(group_main_engine_1)) goto event_1277_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1277_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1277_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1277_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1277_13_end;
        playersensorleftbig_408_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, redspringupright_455_instances)) goto event_1277_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1277_13_end: ;
}
void Frames::event_func_1427()
{
    // event 1278_13
    {
        if (!(group_main_engine_1)) goto event_1278_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1278_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1278_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1278_13_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringupleft_456_instances)) goto event_1278_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1278_13_end: ;
}
void Frames::event_func_1428()
{
    // event 1279_13
    {
        if (!(group_main_engine_1)) goto event_1279_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1279_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1279_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1279_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1279_13_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringupleft_456_instances)) goto event_1279_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1279_13_end: ;
}
void Frames::event_func_1429()
{
    // event 1280_13
    {
        if (!(group_main_engine_1)) goto event_1280_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1280_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1280_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1280_13_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringup_451_instances)) goto event_1280_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1280_13_end: ;
}
void Frames::event_func_1430()
{
    // event 1281_13
    {
        if (!(group_main_engine_1)) goto event_1281_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1281_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1281_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1281_13_end;
        playersensorleftbig_408_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, yellowspringright_452_instances)) goto event_1281_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        SavedSelection extra_yellowspringright_452_instances(yellowspringright_452_instances);
        // Problem objs: set([(452, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(452, 2): 'extra_yellowspringright_452_instances'}
        // {(452, 2): 'extra_yellowspringright_452_instances', (408, 2): 'playersensorleftbig_408_instances'}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        for (SavedIterator it(extra_yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1281_13_end: ;
}
void Frames::event_func_1431()
{
    // event 1282_13
    {
        if (!(group_main_engine_1)) goto event_1282_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1282_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1282_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1282_13_end;
        playersensorrightbig_410_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, yellowspringleft_453_instances)) goto event_1282_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        SavedSelection extra_yellowspringleft_453_instances(yellowspringleft_453_instances);
        // Problem objs: set([(453, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(453, 2): 'extra_yellowspringleft_453_instances'}
        // {(453, 2): 'extra_yellowspringleft_453_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        for (SavedIterator it(extra_yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1282_13_end: ;
}
void Frames::event_func_1432()
{
    // event 1283_13
    {
        if (!(group_main_engine_1)) goto event_1283_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_1283_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1283_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1283_13_end;
        playersensortopbig_412_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, yellowspringdown_454_instances)) goto event_1283_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1283_13_end: ;
}
void Frames::event_func_1433()
{
    // event 1284_13
    {
        if (!(group_main_engine_1)) goto event_1284_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1284_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1284_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1284_13_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringupright_450_instances)) goto event_1284_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1284_13_end: ;
}
void Frames::event_func_1434()
{
    // event 1285_13
    {
        if (!(group_main_engine_1)) goto event_1285_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1285_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1285_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1285_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1285_13_end;
        playersensorleftbig_408_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, yellowspringupright_450_instances)) goto event_1285_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1285_13_end: ;
}
void Frames::event_func_1435()
{
    // event 1286_13
    {
        if (!(group_main_engine_1)) goto event_1286_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1286_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1286_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1286_13_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringupleft_449_instances)) goto event_1286_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1286_13_end: ;
}
void Frames::event_func_1436()
{
    // event 1287_13
    {
        if (!(group_main_engine_1)) goto event_1287_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1287_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1287_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1287_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1287_13_end;
        playersensorrightbig_410_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, yellowspringupleft_449_instances)) goto event_1287_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1287_13_end: ;
}
void Frames::loop_player01_interruption_control_13()
{
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_1420();
    event_func_1421();
    event_func_1422();
    event_func_1423();
    event_func_1424();
    event_func_1425();
    event_func_1426();
    event_func_1427();
    event_func_1428();
    event_func_1429();
    event_func_1430();
    event_func_1431();
    event_func_1432();
    event_func_1433();
    event_func_1434();
    event_func_1435();
    event_func_1436();
}
void Frames::event_func_1437()
{
    // event 175_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_175_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(25)) == (1))) goto event_175_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
    }
    event_175_13_end: ;
}
void Frames::event_func_1438()
{
    // event 176_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_176_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(25)) == (0))) goto event_176_13_end;
            loop_player01slopesup_running = false;
    
    }
    event_176_13_end: ;
}
void Frames::loop_player01slopesup_13()
{
    loop_player01detectsensormain_13();
    event_func_1437();
    event_func_1438();
}
void Frames::event_func_1439()
{
    // event 124_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_124_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(6, str_player01detectsensoredges_58);
    }
    event_124_13_end: ;
}
void Frames::event_func_1440()
{
    // event 125_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_125_13_end;
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)/MathHelper()/11.25);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)/MathHelper()/11.25);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(25, 0);
    }
    event_125_13_end: ;
}
void Frames::event_func_1441()
{
    // event 126_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_126_13_end;
        if (!(((Active*)get_instance(playersensorleftedge_419_instances))->overlaps_background())) goto event_126_13_end;
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(25, 1);
    }
    event_126_13_end: ;
}
void Frames::event_func_1442()
{
    // event 127_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_127_13_end;
        playersensorleftedge_419_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorleftedge_419_instances, qualifier_7)) goto event_127_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_127_13_end;
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(25, 1);
    }
    event_127_13_end: ;
}
void Frames::event_func_1443()
{
    // event 128_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_128_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_128_13_end;
        playersensorleftedge_419_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorleftedge_419_instances, qualifier_8)) goto event_128_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_128_13_end;
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(25, 1);
    }
    event_128_13_end: ;
}
void Frames::event_func_1444()
{
    // event 129_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_129_13_end;
        playersensorleftedge_419_instances.clear_selection();
        qualifier_9.clear_selection();
        if (!check_overlap(playersensorleftedge_419_instances, qualifier_9)) goto event_129_13_end;
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(25, 0);
    }
    event_129_13_end: ;
}
void Frames::event_func_1445()
{
    // event 130_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_130_13_end;
        if (!(((Active*)get_instance(playersensorrightedge_420_instances))->overlaps_background())) goto event_130_13_end;
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(25, 1);
    }
    event_130_13_end: ;
}
void Frames::event_func_1446()
{
    // event 131_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_131_13_end;
        playersensorrightedge_420_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorrightedge_420_instances, qualifier_7)) goto event_131_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_131_13_end;
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(25, 1);
    }
    event_131_13_end: ;
}
void Frames::event_func_1447()
{
    // event 132_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_132_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_132_13_end;
        playersensorrightedge_420_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorrightedge_420_instances, qualifier_8)) goto event_132_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_132_13_end;
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(25, 1);
    }
    event_132_13_end: ;
}
void Frames::event_func_1448()
{
    // event 133_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_133_13_end;
        playersensorrightedge_420_instances.clear_selection();
        qualifier_9.clear_selection();
        if (!check_overlap(playersensorrightedge_420_instances, qualifier_9)) goto event_133_13_end;
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(25, 0);
    }
    event_133_13_end: ;
}
void Frames::loop_player01detectsensoredges_13()
{
    event_func_1439();
    event_func_1440();
    event_func_1441();
    event_func_1442();
    event_func_1443();
    event_func_1444();
    event_func_1445();
    event_func_1446();
    event_func_1447();
    event_func_1448();
}
void Frames::event_func_1449()
{
    // event 71_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_71_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(0, str_player01allsensors_59);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(1, str_player01allsensors_59);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(2, str_player01allsensors_59);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(3, str_player01allsensors_59);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(4, str_player01allsensors_59);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(5, str_player01allsensors_59);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(6, str_player01allsensors_59);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(7, str_player01allsensors_59);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(playercharactersensor_400_instances))->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        ((Active*)get_instance(playercharactersensor_400_instances))->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)/MathHelper()/11.25);
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
    }
    event_71_13_end: ;
}
void Frames::loop_player01allsensors_13()
{
    event_func_1449();
    loop_player01detectsensormain_13();
    loop_player01detectsensorleft_13();
    loop_player01detectsensorright_13();
    loop_player01detectsensortop_13();
    loop_player01detectsensorbottom_13();
    loop_player01detectsensorslope_13();
    loop_player01detectsensorangles_13();
    loop_player01detectsensoredges_13();
}
void Frames::event_func_1450()
{
    // event 1584_13
    {
        if (!(group_main_engine_1)) goto event_1584_13_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_1584_13_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(0, ((ArrayObject*)*it)->data.x_pos, 1);
        }
            loop_iterate_query_me_reset_running = false;
    
    }
    event_1584_13_end: ;
}
void Frames::loop_iterate_query_me_reset_13()
{
    event_func_1450();
    event_func_1339();
}
void Frames::event_func_1451()
{
    // event 1582_13
    {
        if (!(group_main_engine_1)) goto event_1582_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1582_13_end;
        if (!((global_values->get(4)) >= (0))) goto event_1582_13_end;
        media.set_channel_position(32-1, 0);
    }
    event_1582_13_end: ;
}
void Frames::event_func_1452()
{
    // event 1583_13
    {
        if (!(group_main_engine_1)) goto event_1583_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1583_13_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_reset_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_reset_index = 0;
            while (loop_iterate_query_me_reset_index < times) {
                loop_iterate_query_me_reset_13();
                if (!loop_iterate_query_me_reset_running) break;
                loop_iterate_query_me_reset_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1583_13_end: ;
}
void Frames::loop_process_call_reset_music_13()
{
    event_func_1451();
    event_func_1452();
}
void Frames::loop_wrapper_sound_kick1_13(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_13(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_13(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_13(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_13(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_13(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_13(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_13(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_13(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_13(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_13(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_13(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_13(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_13(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
