#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2714()
{
    // event 1498_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1498_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1498_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1498_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+2, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
    }
    event_1498_13_end: ;
}
void Frames::event_func_2715()
{
    // event 1499_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1499_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1499_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1499_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1499_13_end: ;
}
void Frames::event_func_2716()
{
    // event 1505_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1505_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1505_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1505_13_end: ;
}
void Frames::event_func_2717()
{
    // event 1506_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1506_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1506_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1506_13_end: ;
}
void Frames::event_func_2718()
{
    // event 1507_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1507_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1507_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1507_13_end: ;
}
void Frames::event_func_2719()
{
    // event 1508_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1508_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1508_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1508_13_end: ;
}
void Frames::event_func_2720()
{
    // event 1509_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1509_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1509_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto event_1509_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-4, 0));
    }
    event_1509_13_end: ;
}
void Frames::event_func_2721()
{
    // event 1510_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1510_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1510_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto event_1510_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+4, 0));
    }
    event_1510_13_end: ;
}
void Frames::event_func_2722()
{
    // event 1511_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1511_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1511_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (0))) goto event_1511_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-4, 0));
    }
    event_1511_13_end: ;
}
void Frames::event_func_2723()
{
    // event 1512_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1512_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1512_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) < (0))) goto event_1512_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+4, 0));
    }
    event_1512_13_end: ;
}
void Frames::event_func_2724()
{
    // event 1513_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1513_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_1513_13_end: ;
}
void Frames::event_func_2725()
{
    // event 1514_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1514_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)))) goto event_1514_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 0));
    }
    event_1514_13_end: ;
}
void Frames::event_func_2726()
{
    // event 1515_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1515_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)))) goto event_1515_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 0));
    }
    event_1515_13_end: ;
}
void Frames::event_func_2727()
{
    // event 1516_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1516_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)) > (0))) goto event_1516_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)));
    }
    event_1516_13_end: ;
}
void Frames::event_func_2728()
{
    // event 1517_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1517_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)) < (0))) goto event_1517_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)));
    }
    event_1517_13_end: ;
}
void Frames::event_func_2729()
{
    // event 1518_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1518_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_1518_13_end: ;
}
void Frames::event_func_2730()
{
    // event 1519_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1519_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)))) goto event_1519_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)), 0));
    }
    event_1519_13_end: ;
}
void Frames::event_func_2731()
{
    // event 1520_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1520_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)))) goto event_1520_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)), 0));
    }
    event_1520_13_end: ;
}
void Frames::event_func_2732()
{
    // event 1521_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1521_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)) > (0))) goto event_1521_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
    }
    event_1521_13_end: ;
}
void Frames::event_func_2733()
{
    // event 1522_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1522_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)) < (0))) goto event_1522_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
    }
    event_1522_13_end: ;
}
void Frames::event_func_2734()
{
    // event 1523_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1523_13_end;
        set_display_center(get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18))+(106-global_values->get(19)*53), -1);
        set_display_center(-1, get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)-0.1, 0));
    }
    event_1523_13_end: ;
}
void Frames::event_func_2735()
{
    // event 1524_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1524_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(21, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
    }
    event_1524_13_end: ;
}
void Frames::event_func_2736()
{
    // event 1525_13
    {
        if (!(group_main_engine_1)) goto event_1525_13_end;
        ((Counter*)get_instance(guitimerm_381_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/60000));
        ((Counter*)get_instance(guitimers_379_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(guitimermilli_377_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/10)%MathHelper()%100);
        ((Counter*)get_instance(guilives_471_instances))->set(manager.lives);
        ((Active*)get_instance(guilifebasemeter_133_instances))->set_x_scale(get_min(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(0)*0.02, 1));
        ((Active*)get_instance(guiicon_469_instances))->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(guienergy_132_instances))->set_x_scale(get_max(0, get_min(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)*0.01, 1)));
    }
    event_1525_13_end: ;
}
void Frames::event_func_2737()
{
    // event 1526_13
    {
        if (!(group_main_engine_1)) goto event_1526_13_end;
        if (!(((Active*)get_instance(guiscoretimerings_468_instances))->test_directions(2))) goto event_1526_13_end;
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1526_13_end: ;
}
void Frames::event_func_2738()
{
    // event 1527_13
    {
        if (!(group_main_engine_1)) goto event_1527_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1527_13_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (8))) goto event_1527_13_end;
        ((Counter*)get_instance(guirings_130_instances))->set(8);
    }
    event_1527_13_end: ;
}
void Frames::event_func_2739()
{
    // event 1528_13
    {
        if (!(group_main_engine_1)) goto event_1528_13_end;
        if (!((((Counter*)get_instance(guicrystal_128_instances))->value) == (999))) goto event_1528_13_end;
        ((Counter*)get_instance(guicrystal_128_instances))->set(global_values->get(18));
    }
    event_1528_13_end: ;
}
void Frames::event_func_2740()
{
    // event 1529_13
    {
        if (!(group_main_engine_1)) goto event_1529_13_end;
        if (!((((Counter*)get_instance(guitimermilli_377_instances))->value) < (10))) goto event_1529_13_end;
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
    }
    event_1529_13_end: ;
}
void Frames::event_func_2741()
{
    // event 1530_13
    {
        if (!(group_main_engine_1)) goto event_1530_13_end;
        if (!((((Counter*)get_instance(guitimermilli_377_instances))->value) >= (10))) goto event_1530_13_end;
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
    }
    event_1530_13_end: ;
}
void Frames::event_func_2742()
{
    // event 1531_13
    {
        if (!(group_main_engine_1)) goto event_1531_13_end;
        if (!((((Counter*)get_instance(guitimers_379_instances))->value) < (10))) goto event_1531_13_end;
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
    }
    event_1531_13_end: ;
}
void Frames::event_func_2743()
{
    // event 1532_13
    {
        if (!(group_main_engine_1)) goto event_1532_13_end;
        if (!((((Counter*)get_instance(guitimers_379_instances))->value) >= (10))) goto event_1532_13_end;
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
    }
    event_1532_13_end: ;
}
void Frames::event_func_2744()
{
    // event 1533_13
    {
        if (!(group_main_engine_1)) goto event_1533_13_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) < (10))) goto event_1533_13_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
    }
    event_1533_13_end: ;
}
void Frames::event_func_2745()
{
    // event 1534_13
    {
        if (!(group_main_engine_1)) goto event_1534_13_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (10))) goto event_1534_13_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
    }
    event_1534_13_end: ;
}
void Frames::event_func_2746()
{
    // event 1535_13
    {
        if (!(group_main_engine_1)) goto event_1535_13_end;
        guilinkbonus_297_instances.clear_selection();
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!guilinkbonus_297_instances.has_selection()) goto event_1535_13_end;
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+6);
        }
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 6);
        }
    }
    event_1535_13_end: ;
}
void Frames::event_func_2747()
{
    // event 1536_13
    {
        if (!(group_main_engine_1)) goto event_1536_13_end;
        if (!((((Active*)get_instance(guilinkbonus_297_instances, default_active_instance))->alterables->values.get(0)) >= (128))) goto event_1536_13_end;
        guilinkbonus_297_instances.clear_selection();
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1536_13_end: ;
}
void Frames::event_func_2748()
{
    // event 1537_13
    {
        if (!(group_main_engine_1)) goto event_1537_13_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (0))) goto event_1537_13_end;
        if (not_always_1537_13 > loop_count) {
            not_always_1537_13 = loop_count + 2;
            goto event_1537_13_end;
        }
        not_always_1537_13 = loop_count + 2;
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_animation(0);
    }
    event_1537_13_end: ;
}
void Frames::event_func_2749()
{
    // event 1538_13
    {
        if (!(group_main_engine_1)) goto event_1538_13_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) == (0))) goto event_1538_13_end;
        if (not_always_1538_13 > loop_count) {
            not_always_1538_13 = loop_count + 2;
            goto event_1538_13_end;
        }
        not_always_1538_13 = loop_count + 2;
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_animation(7);
    }
    event_1538_13_end: ;
}
void Frames::event_func_2750()
{
    // event 1541_13
    {
        if (!(group_main_engine_1)) goto event_1541_13_end;
        if (!(manager.player_died)) goto event_1541_13_end;
        if (not_always_1541_13 > loop_count) {
            not_always_1541_13 = loop_count + 2;
            goto event_1541_13_end;
        }
        not_always_1541_13 = loop_count + 2;
        ((Active*)get_instance(levelcardgameover_479_instances))->get_movement()->start();
        ((Active*)get_instance(player_406_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(player_406_instances))->alterables->values.set(4, 0);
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
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(8)+str_1_3_84);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(levelcardgameover_479_instances))->set_visible(true);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1541_13_end: ;
}
void Frames::event_func_2751()
{
    // event 1542_13
    {
        if (!(group_main_engine_1)) goto event_1542_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_on(8))) goto event_1542_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.add(5, 1);
    }
    event_1542_13_end: ;
}
void Frames::event_func_2752()
{
    // event 1543_13
    {
        if (!(group_main_engine_1)) goto event_1543_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) < (200))) goto event_1543_13_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) > (64))) goto event_1543_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-1);
        }
    }
    event_1543_13_end: ;
}
void Frames::event_func_2753()
{
    // event 1544_13
    {
        if (!(group_main_engine_1)) goto event_1544_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) >= (200))) goto event_1544_13_end;
        {
            ((Active*)get_instance(levelcardgameover_479_instances))->blend_color.set_semi_transparency(((Active*)get_instance(levelcardgameover_479_instances))->blend_color.get_semi_transparency()+2);
        }
    }
    event_1544_13_end: ;
}
void Frames::event_func_2754()
{
    // event 1545_13
    {
        if (!(group_main_engine_1)) goto event_1545_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) >= (200))) goto event_1545_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1545_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1545_13_end: ;
}
void Frames::event_func_2755()
{
    // event 1546_13
    {
        if (!(group_main_engine_1)) goto event_1546_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(5)) >= (280))) goto event_1546_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->destroy();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->destroy();
        }
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->destroy();
        }
        next_frame = 75 + 0;    
    
    }
    event_1546_13_end: ;
}
void Frames::event_func_2756()
{
    // event 1549_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1549_13_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1549_13_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0))*-1);
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-160, 0);
        }
        FrameObject * single_instance_1549_13_0; single_instance_1549_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardintro1_481_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1549_13_0 == NULL)
                    single_instance_1549_13_0 = new_obj;
            }
        }
        if (single_instance_1549_13_0 == NULL) {
            single_instance_1549_13_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1549_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1549_13_0))->set_scale(get_max((180-((Active*)get_single(levelcardintro1_481_instances, default_active_instance))->alterables->values.get(0))*0.02, 1));
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1549_13_end: ;
}
void Frames::event_func_2757()
{
    // event 1550_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1550_13_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1550_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (0))) goto event_1550_13_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1550_13_0; single_instance_1550_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1550_13_0 == NULL)
                    single_instance_1550_13_0 = new_obj;
            }
        }
        if (single_instance_1550_13_0 == NULL) {
            single_instance_1550_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1550_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(true);
        levelcardbonus_480_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1550_13_end: ;
}
void Frames::event_func_2758()
{
    // event 1551_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1551_13_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1551_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_1551_13_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1551_13_0; single_instance_1551_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1551_13_0 == NULL)
                    single_instance_1551_13_0 = new_obj;
            }
        }
        if (single_instance_1551_13_0 == NULL) {
            single_instance_1551_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1551_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_480_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1551_13_end: ;
}
void Frames::event_func_2759()
{
    // event 1552_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1552_13_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1552_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1552_13_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1552_13_0; single_instance_1552_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_13_0 == NULL)
                    single_instance_1552_13_0 = new_obj;
            }
        }
        if (single_instance_1552_13_0 == NULL) {
            single_instance_1552_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1552_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_480_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1552_13_end: ;
}
void Frames::event_func_2760()
{
    // event 1553_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1553_13_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1553_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1553_13_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1553_13_0; single_instance_1553_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1553_13_0 == NULL)
                    single_instance_1553_13_0 = new_obj;
            }
        }
        if (single_instance_1553_13_0 == NULL) {
            single_instance_1553_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1553_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_480_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1553_13_end: ;
}
void Frames::event_func_2761()
{
    // event 1554_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1554_13_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1554_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1554_13_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1554_13_0; single_instance_1554_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1554_13_0 == NULL)
                    single_instance_1554_13_0 = new_obj;
            }
        }
        if (single_instance_1554_13_0 == NULL) {
            single_instance_1554_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1554_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_480_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1554_13_end: ;
}
void Frames::event_func_2762()
{
    // event 1555_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1555_13_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1555_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_1555_13_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1555_13_0; single_instance_1555_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1555_13_0 == NULL)
                    single_instance_1555_13_0 = new_obj;
            }
        }
        if (single_instance_1555_13_0 == NULL) {
            single_instance_1555_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1555_13_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
        levelcardbonus_480_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1555_13_end: ;
}
void Frames::event_func_2763()
{
    // event 1556_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1556_13_end;
        if (!((levelcardintro1_481_instances.size()) == (0))) goto event_1556_13_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_13();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1556_13_end: ;
}
void Frames::event_func_2764()
{
    // event 1557_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1557_13_end;
        if (!((levelcardintro1_481_instances.size()) == (0))) goto event_1557_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1557_13_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        manager.ignore_controls = false;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
    }
    event_1557_13_end: ;
}
void Frames::event_func_2765()
{
    // event 1568_13
    {
        if (!(group_main_engine_1)) goto event_1568_13_end;
        if (!((media.get_channel_volume(-1 +32)) < (global_values->get(25)))) goto event_1568_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1568_13_end;
        media.set_channel_volume(32-1, get_min(media.get_channel_volume(-1 +32)+((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(7), global_values->get(25)));
    }
    event_1568_13_end: ;
}
void Frames::event_func_2766()
{
    // event 1569_13
    {
        if (!(group_main_engine_1)) goto event_1569_13_end;
        if (!((media.get_channel_volume(-1 +32)) > (global_values->get(25)))) goto event_1569_13_end;
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_1569_13_end: ;
}
void Frames::event_func_2767()
{
    // event 1570_13
    {
        if (!(group_main_engine_1)) goto event_1570_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1570_13_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-((Active*)*it)->alterables->values.get(8), 0));
        }
        media.set_channel_volume(32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(9)*(global_values->get(25)*0.01));
    }
    event_1570_13_end: ;
}
void Frames::event_func_2768()
{
    // event 1571_13
    {
        if (!(group_main_engine_1)) goto event_1571_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1571_13_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+number_to_string(((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(3))+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1571_13_end: ;
}
void Frames::event_func_2769()
{
    // event 1573_13
    {
        if (!(group_main_engine_1)) goto event_1573_13_end;
        if (!((((ArrayObject*)get_instance(functionmusic_243_instances))->data.x_pos) > (0))) goto event_1573_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->data.x_pos);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_functionmusic_243_instances(functionmusic_243_instances);
        // Problem objs: set([(243, 32)])
        {
            loop_process_call_me_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(5));
            loop_process_call_me_index = 0;
            while (loop_process_call_me_index < times) {
                loop_process_call_me_13();
                if (!loop_process_call_me_running) break;
                loop_process_call_me_index++;
            }
        }
        // {(243, 32): 'extra_functionmusic_243_instances'}
        // {(243, 32): 'extra_functionmusic_243_instances', (220, 2): 'controllermusic_136_instances'}
        for (SavedIterator it(extra_functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_1573_13_end: ;
}
void Frames::event_func_2770()
{
    // event 1579_13
    bool or_result_1579_13 = false;
    bool or_temp_result_1579_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1579_13_0_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_1579_13_0_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos) == (0))) goto or_event_1579_13_0_end;
        if (not_always_1579_13 > loop_count) {
            not_always_1579_13 = loop_count + 2;
            goto or_event_1579_13_0_end;
        }
        not_always_1579_13 = loop_count + 2;
        or_result_1579_13 = true;
        or_temp_result_1579_13_0 = true;
    }
    or_event_1579_13_0_end: ;
    // event 1579_13
    bool or_temp_result_1579_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1579_13_1_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_1579_13_1_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto or_event_1579_13_1_end;
        if (not_always_1579_13 > loop_count) {
            not_always_1579_13 = loop_count + 2;
            goto or_event_1579_13_1_end;
        }
        not_always_1579_13 = loop_count + 2;
        or_result_1579_13 = true;
        or_temp_result_1579_13_1 = true;
    }
    or_event_1579_13_1_end: ;
    controllermusic_136_instances.clear_saved_selection();
    if (or_temp_result_1579_13_1) {
        controllermusic_136_instances.save_selection();
    }
    // event 1579_13
    bool or_temp_result_1579_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1579_13_2_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_1579_13_2_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto or_event_1579_13_2_end;
        if (not_always_1579_13 > loop_count) {
            not_always_1579_13 = loop_count + 2;
            goto or_event_1579_13_2_end;
        }
        not_always_1579_13 = loop_count + 2;
        or_result_1579_13 = true;
        or_temp_result_1579_13_2 = true;
        or_event_1579_13_2_end: ;
        if (or_temp_result_1579_13_2) {
            controllermusic_136_instances.save_selection();
        }
        if (!or_result_1579_13) goto or_final_or_event_1579_13_2_end;
        controllermusic_136_instances.clear_selection();
        if (or_temp_result_1579_13_1 || or_temp_result_1579_13_2) {
            controllermusic_136_instances.restore_selection();
        }
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_1579_13_2_end: ;
}
void Frames::event_func_2771()
{
    // event 1580_13
    {
        if (!(group_main_engine_1)) goto event_1580_13_end;
        if (!(!media.is_channel_playing(32-1))) goto event_1580_13_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos) > (0))) goto event_1580_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1580_13_end;
        if (not_always_1580_13 > loop_count) {
            not_always_1580_13 = loop_count + 2;
            goto event_1580_13_end;
        }
        not_always_1580_13 = loop_count + 2;
        {
            loop_process_call_resume_music_running = true;
            int times = int(1);
            loop_process_call_resume_music_index = 0;
            while (loop_process_call_resume_music_index < times) {
                loop_process_call_resume_music_13();
                if (!loop_process_call_resume_music_running) break;
                loop_process_call_resume_music_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
    }
    event_1580_13_end: ;
}
void Frames::event_func_2772()
{
    // event 1597_13
    {
        if (!(group_main_engine_1)) goto event_1597_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (media.get_channel_position(-1 +32)))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1597_13_end;
        media.set_channel_position(32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1597_13_end: ;
}
void Frames::event_func_2773()
{
    // event 1598_13
    {
        if (!(group_pause_1)) goto event_1598_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1598_13_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1598_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1598_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1598_13_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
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
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
    }
    event_1598_13_end: ;
}
void Frames::event_func_2774()
{
    // event 1599_13
    bool or_result_1599_13 = false;
    bool or_temp_result_1599_13_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1599_13_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1599_13_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1599_13_0_end;
        or_result_1599_13 = true;
        or_temp_result_1599_13_0 = true;
    }
    or_event_1599_13_0_end: ;
    // event 1599_13
    bool or_temp_result_1599_13_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1599_13_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1599_13_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1599_13_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1599_13_1_end;
        or_result_1599_13 = true;
        or_temp_result_1599_13_1 = true;
        or_event_1599_13_1_end: ;
        if (!or_result_1599_13) goto or_final_or_event_1599_13_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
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
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
    }
    or_final_or_event_1599_13_1_end: ;
}
void Frames::event_func_2775()
{
    // event 1600_13
    {
        if (!(group_pause_1)) goto event_1600_13_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) > (0))) goto event_1600_13_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) != (3))) goto event_1600_13_end;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.sub(0, 1);
    }
    event_1600_13_end: ;
}
void Frames::event_func_2776()
{
    // event 1601_13
    {
        if (!(group_pause_1)) goto event_1601_13_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto event_1601_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1601_13_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto event_1601_13_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(crystal_473_instances))->set_y(((Active*)get_instance(guipause_470_instances))->get_action_y()+24);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1601_13_end: ;
}
void Frames::event_func_2777()
{
    // event 1602_13
    {
        if (!(group_pause_1)) goto event_1602_13_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto event_1602_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1602_13_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (1))) goto event_1602_13_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystal_473_instances))->set_y(((Active*)get_instance(guipause_470_instances))->get_action_y());
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1602_13_end: ;
}
void Frames::event_func_2778()
{
    // event 1603_13
    {
        if (!(group_pause_1)) goto event_1603_13_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1603_13_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto event_1603_13_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (1))) goto event_1603_13_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1603_13_end: ;
}
void Frames::event_func_2779()
{
    // event 1604_13
    {
        if (!(group_pause_1)) goto event_1604_13_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (2))) goto event_1604_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1604_13_end: ;
}
void Frames::event_func_2780()
{
    // event 1605_13
    {
        if (!(group_pause_1)) goto event_1605_13_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (2))) goto event_1605_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1605_13_end;
        {
            loop_return_running = true;
            int times = int(1);
            loop_return_index = 0;
            while (loop_return_index < times) {
                loop_return_0();
                if (!loop_return_running) break;
                loop_return_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1605_13_end: ;
}
void Frames::event_func_2781()
{
    // event 1803_13
    {
        if (!(group_debug_mode_1)) goto event_1803_13_end;
        if (!(((Active*)get_instance(guiscoretimerings_468_instances))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) goto event_1803_13_end;
        global_values->set(22, (global_values->get(22)+1)%MathHelper()%4);
    }
    event_1803_13_end: ;
}
void Frames::event_func_2782()
{
    // event 1805_13
    {
        if (!(group_debug_mode_1)) goto event_1805_13_end;
        if (!((global_values->get(22)) == (3))) goto event_1805_13_end;
            group_debug_mode_debugging_1 = false;
    
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        global_values->set(22, 0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
    }
    event_1805_13_end: ;
}
void Frames::event_func_2783()
{
    // event 1806_13
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_1806_13_end;
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
    }
    event_1806_13_end: ;
}
void Frames::event_func_2784()
{
    // event 1823_13
    {
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1823_13_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
    }
    event_1823_13_end: ;
}
void Frames::handle_frame_14_events()
{
    test_collisions_13();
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
    event_func_1491();
    event_func_1492();
    event_func_1493();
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
    event_func_1546();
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
    event_func_1592();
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
    event_func_1849();
    event_func_1850();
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
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1873();
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_1878();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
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
    event_func_1899();
    event_func_1900();
    event_func_1901();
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
    event_func_2033();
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
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2111();
    event_func_2112();
    event_func_2113();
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
    event_func_2121();
    event_func_2122();
    event_func_2123();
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
    event_func_2148();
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
    event_func_2222();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2223();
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
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_2450();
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
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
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
    event_func_2615();
    event_func_2616();
    event_func_2617();
    event_func_2618();
    event_func_2619();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_cutscene_aircraft_down_1) goto group_main_engine_level_specific_methods_cutscenes_cutscene_aircraft_down_1_end;
    group_main_engine_level_specific_methods_cutscenes_cutscene_aircraft_down_1_end: ;
    event_func_2621();
    event_func_2622();
    event_func_2623();
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    event_func_2631();
    event_func_2632();
    event_func_2633();
    event_func_2634();
    event_func_2635();
    event_func_2636();
    event_func_2637();
    event_func_2638();
    event_func_2639();
    event_func_2640();
    event_func_2641();
    event_func_2642();
    event_func_2643();
    event_func_2644();
    event_func_2645();
    event_func_2646();
    event_func_2647();
    event_func_2648();
    event_func_2649();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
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
    event_func_2734();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_2745();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_2756();
    event_func_2757();
    event_func_2758();
    event_func_2759();
    event_func_2760();
    event_func_2761();
    event_func_2762();
    event_func_2763();
    event_func_2764();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_2773();
    event_func_2774();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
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
    event_func_2782();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_2783();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_977();
    event_func_978();
    event_func_979();
    event_func_671();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_14_pre_events()
{
    event_func_2781();
}
void Frames::event_func_2785()
{
    // event 1_13
    {
        global_values->set(4, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1_13_end: ;
}
void Frames::event_func_2786()
{
    // event 2_13
    {
        if (!(group_main_engine_1)) goto event_2_13_end;
        ((Active*)get_instance(guipause_470_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_473_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_479_instances))->set_x(((Active*)get_instance(levelcardgameover_479_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardbonus_480_instances.clear_selection();
        for (ObjectIterator it(levelcardbonus_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        }
        ((Counter*)get_instance(guikeystonecount_476_instances))->set_x(((Counter*)get_instance(guikeystonecount_476_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guikeystones_475_instances))->set_x(((Active*)get_instance(guikeystones_475_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_2_13_end: ;
}
void Frames::event_func_2787()
{
    // event 3_13
    {
        if (!(group_main_engine_1)) goto event_3_13_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
    }
    event_3_13_end: ;
}
void Frames::event_func_2788()
{
    // event 5_13
    {
        if (!(group_main_engine_1)) goto event_5_13_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_5_13_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_5_13_end: ;
}
void Frames::event_func_2789()
{
    // event 6_13
    {
        if (!(group_main_engine_1)) goto event_6_13_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_6_13_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_6_13_end: ;
}
void Frames::event_func_2790()
{
    // event 7_13
    {
        if (!(group_main_engine_1)) goto event_7_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_7_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_7_13_end: ;
}
void Frames::event_func_2791()
{
    // event 8_13
    {
        if (!(group_main_engine_1)) goto event_8_13_end;
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!monitorbroken_347_instances.has_selection()) goto event_8_13_end;
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_8_13_end: ;
}
void Frames::event_func_2792()
{
    // event 9_13
    {
        if (!(group_main_engine_1)) goto event_9_13_end;
        redspringup_457_instances.clear_selection();
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringup_457_instances.has_selection()) goto event_9_13_end;
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_9_13_end: ;
}
void Frames::event_func_2793()
{
    // event 10_13
    {
        if (!(group_main_engine_1)) goto event_10_13_end;
        redspringright_458_instances.clear_selection();
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringright_458_instances.has_selection()) goto event_10_13_end;
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_10_13_end: ;
}
void Frames::event_func_2794()
{
    // event 11_13
    {
        if (!(group_main_engine_1)) goto event_11_13_end;
        redspringleft_459_instances.clear_selection();
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringleft_459_instances.has_selection()) goto event_11_13_end;
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_11_13_end: ;
}
void Frames::event_func_2795()
{
    // event 12_13
    {
        if (!(group_main_engine_1)) goto event_12_13_end;
        redspringdown_460_instances.clear_selection();
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringdown_460_instances.has_selection()) goto event_12_13_end;
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_12_13_end: ;
}
void Frames::event_func_2796()
{
    // event 13_13
    {
        if (!(group_main_engine_1)) goto event_13_13_end;
        redspringupright_455_instances.clear_selection();
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringupright_455_instances.has_selection()) goto event_13_13_end;
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_13_13_end: ;
}
void Frames::event_func_2797()
{
    // event 14_13
    {
        if (!(group_main_engine_1)) goto event_14_13_end;
        redspringupleft_456_instances.clear_selection();
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!redspringupleft_456_instances.has_selection()) goto event_14_13_end;
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_14_13_end: ;
}
void Frames::event_func_2798()
{
    // event 15_13
    {
        if (!(group_main_engine_1)) goto event_15_13_end;
        yellowspringup_451_instances.clear_selection();
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringup_451_instances.has_selection()) goto event_15_13_end;
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_15_13_end: ;
}
void Frames::event_func_2799()
{
    // event 16_13
    {
        if (!(group_main_engine_1)) goto event_16_13_end;
        yellowspringright_452_instances.clear_selection();
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringright_452_instances.has_selection()) goto event_16_13_end;
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_16_13_end: ;
}
void Frames::event_func_2800()
{
    // event 17_13
    {
        if (!(group_main_engine_1)) goto event_17_13_end;
        yellowspringleft_453_instances.clear_selection();
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringleft_453_instances.has_selection()) goto event_17_13_end;
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_17_13_end: ;
}
void Frames::event_func_2801()
{
    // event 18_13
    {
        if (!(group_main_engine_1)) goto event_18_13_end;
        yellowspringdown_454_instances.clear_selection();
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringdown_454_instances.has_selection()) goto event_18_13_end;
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_18_13_end: ;
}
void Frames::event_func_2802()
{
    // event 19_13
    {
        if (!(group_main_engine_1)) goto event_19_13_end;
        yellowspringupright_450_instances.clear_selection();
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringupright_450_instances.has_selection()) goto event_19_13_end;
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_19_13_end: ;
}
void Frames::event_func_2803()
{
    // event 20_13
    {
        if (!(group_main_engine_1)) goto event_20_13_end;
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!yellowspringupleft_449_instances.has_selection()) goto event_20_13_end;
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_20_13_end: ;
}
void Frames::event_func_2804()
{
    // event 29_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_29_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(19, 0.96875);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(0, -12);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(1, -12);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(1, -13);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(1, 13);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(1, 24);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, 0);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->flags.disable(10);
    }
    event_29_13_end: ;
}
void Frames::event_func_2805()
{
    // event 30_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_30_13_end;
        if (!((global_values->get(4)) <= (0))) goto event_30_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, -32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerstartingpoint_375_instances))->get_y()+16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_30_13_end: ;
}
void Frames::event_func_2806()
{
    // event 31_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_31_13_end;
        if (!((global_values->get(4)) == (1))) goto event_31_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerstartingpoint_375_instances))->get_x()+16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerstartingpoint_375_instances))->get_y()+16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_31_13_end: ;
}
void Frames::event_func_2807()
{
    // event 32_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_32_13_end;
        if (!((global_values->get(4)) > (1))) goto event_32_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, global_values->get(5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, global_values->get(6));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_32_13_end: ;
}
void Frames::event_func_2808()
{
    // event 33_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_33_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_33_13_end: ;
}
void Frames::event_func_2809()
{
    // event 34_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_34_13_end;
        {
            ((Active*)get_instance(playerstartingpoint_375_instances))->set_global_position(-32, -32);
            pos_end_34_13_0: ;
        }
    }
    event_34_13_end: ;
}
void Frames::event_func_2810()
{
    // event 1045_13
    {
        if (!(group_main_engine_1)) goto event_1045_13_end;
        link_369_instances.clear_selection();
        spread_value(link_369_instances, 25, 1);
        qualifier_12.clear_selection();
        spread_value(qualifier_12, 14, 0);
    }
    event_1045_13_end: ;
}
void Frames::event_func_2811()
{
    // event 1046_13
    {
        if (!(group_main_engine_1)) goto event_1046_13_end;
        {
            loop_link_objects_1_running = true;
            int times = int(qualifier_12.size());
            loop_link_objects_1_index = 0;
            while (loop_link_objects_1_index < times) {
                loop_link_objects_1_13();
                if (!loop_link_objects_1_running) break;
                loop_link_objects_1_index++;
            }
        }
        // {}
        // {}
    }
    event_1046_13_end: ;
}
