#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6507()
{
    // event 1715_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1715_28_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(spikeceiling_1692_instances))->get_box_index(3)+10))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1715_28_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 100);
            ((Active*)*it)->alterables->values.set(24, 2);
        }
    }
    event_1715_28_end: ;
}
void Frames::event_func_6508()
{
    // event 1716_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1716_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (0))) goto event_1716_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->get_y()) >= (2752))) goto event_1716_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.set(2, ((Active*)get_instance(spikeceiling_1692_instances))->get_y());
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.disable(1);
    }
    event_1716_28_end: ;
}
void Frames::event_func_6509()
{
    // event 1717_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1717_28_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1717_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.is_off(0))) goto event_1717_28_end;
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(lightstonebase_1693_instances))->force_animation(7);
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(lightstonebase_1693_instances))->set_layer(5-1);
        lightstonetop_1695_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(5-1);
        }
    }
    event_1717_28_end: ;
}
void Frames::event_func_6510()
{
    // event 1718_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1718_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->test_animation(7))) goto event_1718_28_end;
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->values.add(0, 0.07);
        ((Active*)get_instance(lightstonebase_1693_instances))->set_direction(((Active*)get_instance(lightstonebase_1693_instances))->alterables->values.get(0));
    }
    event_1718_28_end: ;
}
void Frames::event_func_6511()
{
    // event 1719_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1719_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->test_animation(7))) goto event_1719_28_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_off(0))) goto event_1719_28_end;
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(lightstonebase_1693_instances))->set_direction(0);
        ((Active*)get_instance(lightstonebase_1693_instances))->force_animation(0);
        media.stop_sample(SOUND_COMMON_LIGHTRAY_111);
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(lightstonebase_1693_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase_1693_instances))->move_back();
        lightstonetop_1695_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1719_28_end: ;
}
void Frames::event_func_6512()
{
    // event 1720_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1720_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->test_animation(7))) goto event_1720_28_end;
        if (!((((Active*)get_instance(lightstonebase_1693_instances))->alterables->values.get(0)) >= (8))) goto event_1720_28_end;
        ((Active*)get_instance(lightstonebase_1693_instances))->force_animation(0);
        lightstonetop_1695_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.enable(1);
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        ((Active*)get_instance(lightstonebase_1693_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase_1693_instances))->move_back();
        for (ObjectIterator it(lightstonetop_1695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1720_28_end: ;
}
void Frames::event_func_6513()
{
    // event 1721_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1721_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1608))) goto event_1721_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.is_on(1))) goto event_1721_28_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1721_28_end: ;
}
void Frames::event_func_6514()
{
    // event 1722_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1722_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (1))) goto event_1722_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.is_on(1))) goto event_1722_28_end;
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.add(0, 1);
    }
    event_1722_28_end: ;
}
void Frames::event_func_6515()
{
    // event 1723_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1723_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (2))) goto event_1723_28_end;
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.add(1, 0.1);
        ((Active*)get_instance(spikeceiling_1692_instances))->set_direction(((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(1));
    }
    event_1723_28_end: ;
}
void Frames::event_func_6516()
{
    // event 1724_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1724_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (2))) goto event_1724_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(1)) >= (5))) goto event_1724_28_end;
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.set(3, 0.25);
    }
    event_1724_28_end: ;
}
void Frames::event_func_6517()
{
    // event 1725_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1725_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (3))) goto event_1725_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
        ((Active*)get_instance(spikeceiling_1692_instances))->set_y(((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(2));
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.set(3, get_min(((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(3)+0.004, 1));
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.sub(2, ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(3));
    }
    event_1725_28_end: ;
}
void Frames::event_func_6518()
{
    // event 1726_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1726_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1726_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1726_28_end;
        playersensorbottombig_414_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spikeceiling_1692_instances)) goto event_1726_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) >= (3))) goto event_1726_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2));
    }
    event_1726_28_end: ;
}
void Frames::event_func_6519()
{
    // event 1727_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1727_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (3))) goto event_1727_28_end;
        playersensorbottombig_414_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spikeceiling_1692_instances)) goto event_1727_28_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1727_28_end;
        ((Counter*)get_instance(guirings_130_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
    }
    event_1727_28_end: ;
}
void Frames::event_func_6520()
{
    // event 1728_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1728_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (3))) goto event_1728_28_end;
        player_406_instances.clear_selection();
        levelcrushdeath_1731_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelcrushdeath_1731_instances)) goto event_1728_28_end;
        ((Counter*)get_instance(guirings_130_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
    }
    event_1728_28_end: ;
}
void Frames::event_func_6521()
{
    // event 1729_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1729_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (3))) goto event_1729_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->get_y()) <= (1872))) goto event_1729_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        ((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.add(0, 1);
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1729_28_end: ;
}
void Frames::event_func_6522()
{
    // event 1730_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1730_28_end;
        if (!(((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.is_on(0))) goto event_1730_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.is_off(0))) goto event_1730_28_end;
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(lightstonebase2_1694_instances))->force_animation(7);
        ((Active*)get_instance(lightstonebase2_1694_instances))->set_layer(5-1);
        lightstonetop2_1698_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(5-1);
        }
    }
    event_1730_28_end: ;
}
void Frames::event_func_6523()
{
    // event 1731_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1731_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->test_animation(7))) goto event_1731_28_end;
        ((Active*)get_instance(lightstonebase2_1694_instances))->alterables->values.add(0, 0.07);
        ((Active*)get_instance(lightstonebase2_1694_instances))->set_direction(((Active*)get_instance(lightstonebase2_1694_instances))->alterables->values.get(0));
    }
    event_1731_28_end: ;
}
void Frames::event_func_6524()
{
    // event 1732_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1732_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->test_animation(7))) goto event_1732_28_end;
        if (!(((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.is_off(0))) goto event_1732_28_end;
        media.stop_sample(SOUND_COMMON_LIGHTRAY_111);
        ((Active*)get_instance(lightstonebase2_1694_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(lightstonebase2_1694_instances))->set_direction(0);
        ((Active*)get_instance(lightstonebase2_1694_instances))->force_animation(0);
        ((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(lightstonebase2_1694_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase2_1694_instances))->move_back();
        lightstonetop2_1698_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1732_28_end: ;
}
void Frames::event_func_6525()
{
    // event 1733_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1733_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->test_animation(7))) goto event_1733_28_end;
        if (!((((Active*)get_instance(lightstonebase2_1694_instances))->alterables->values.get(0)) >= (8))) goto event_1733_28_end;
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        ((Active*)get_instance(lightstonebase2_1694_instances))->force_animation(0);
        ((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.enable(1);
        lightstonetop2_1698_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(lightstonebase2_1694_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase2_1694_instances))->move_back();
    }
    event_1733_28_end: ;
}
void Frames::event_func_6526()
{
    // event 1734_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1734_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1096))) goto event_1734_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1608))) goto event_1734_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.is_on(1))) goto event_1734_28_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1734_28_end: ;
}
void Frames::event_func_6527()
{
    // event 1735_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1735_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.is_on(1))) goto event_1735_28_end;
        ((Active*)get_instance(lightstonedoor1_1709_instances))->set_y(680);
    }
    event_1735_28_end: ;
}
void Frames::event_func_6528()
{
    // event 1736_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1736_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.is_on(1))) goto event_1736_28_end;
        ((Active*)get_instance(lightstonedoor2_1710_instances))->set_y(680);
    }
    event_1736_28_end: ;
}
void Frames::event_func_6529()
{
    // event 1737_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1737_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.is_on(1))) goto event_1737_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.is_on(1))) goto event_1737_28_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1737_28_end: ;
}
void Frames::event_func_6530()
{
    // event 1739_28
    bool or_result_1739_28 = false;
    bool or_temp_result_1739_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1739_28_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (1096))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (1608))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (2000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibossbonegolem_1700_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1739_28_0_end;
        if (!((minibossrailing_967_instances.size()) > (0))) goto or_event_1739_28_0_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto or_event_1739_28_0_end;
        or_result_1739_28 = true;
        or_temp_result_1739_28_0 = true;
    }
    or_event_1739_28_0_end: ;
    minibossbonegolem_1700_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1739_28_0) {
        minibossbonegolem_1700_instances.save_selection();
        player_406_instances.save_selection();
    }
    // event 1739_28
    bool or_temp_result_1739_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1739_28_1_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto or_event_1739_28_1_end;
        or_result_1739_28 = true;
        or_temp_result_1739_28_1 = true;
        or_event_1739_28_1_end: ;
        if (or_temp_result_1739_28_1) {
            minibossbonegolem_1700_instances.save_selection();
        }
        if (!or_result_1739_28) goto or_final_or_event_1739_28_1_end;
        player_406_instances.empty_selection();
        minibossbonegolem_1700_instances.empty_selection();
        if (or_temp_result_1739_28_0 || or_temp_result_1739_28_1) {
            minibossbonegolem_1700_instances.restore_selection();
        }
        if (or_temp_result_1739_28_0) {
            player_406_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1 = true;
        }
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, randrange_event(5));
        }
        gimmickmovingpillar1_1531_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-88);
        }
        gimmickmovingpillar3_1533_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-88);
        }
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
    }
    or_final_or_event_1739_28_1_end: ;
}
void Frames::event_func_6531()
{
    // event 1740_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1740_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1740_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1740_28_end: ;
}
void Frames::event_func_6532()
{
    // event 1741_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1741_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1741_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1741_28_end: ;
}
void Frames::event_func_6533()
{
    // event 1742_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1742_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1742_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1+randrange_event(3));
        }
    }
    event_1742_28_end: ;
}
void Frames::event_func_6534()
{
    // event 1743_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1743_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (5))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1743_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(((Active*)*it)->alterables->flags.get(2)*2)-1);
            ((Active*)*it)->alterables->flags.toggle(2);
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1743_28_end: ;
}
void Frames::event_func_6535()
{
    // event 1744_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1744_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1744_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1744_28_end: ;
}
void Frames::event_func_6536()
{
    // event 1745_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1745_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1745_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_instance(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->get_y()-12));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1745_28_end: ;
}
void Frames::event_func_6537()
{
    // event 1746_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1746_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolem_1700_instances, default_active_instance))->get_y()-12))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1746_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1746_28_end: ;
}
void Frames::event_func_6538()
{
    // event 1747_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1747_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (31))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1747_28_end;
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1699_instances.has_selection()) goto event_1747_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-6, ((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_y()+3));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1747_28_end: ;
}
void Frames::event_func_6539()
{
    // event 1748_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1748_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (31))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1748_28_end;
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_y()+3))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1699_instances.has_selection()) goto event_1748_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1748_28_end: ;
}
void Frames::event_func_6540()
{
    // event 1749_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1749_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (32))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1749_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1701_instances.has_selection()) goto event_1749_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-4, ((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1749_28_end: ;
}
void Frames::event_func_6541()
{
    // event 1750_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1750_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (32))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1750_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(minibossbonegolempiece3_1699_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolempiece3_1699_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1701_instances.has_selection()) goto event_1750_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20+45+cos_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1750_28_end: ;
}
void Frames::event_func_6542()
{
    // event 1751_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1751_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (33))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1751_28_end;
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1702_instances.has_selection()) goto event_1751_28_end;
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_instance(minibossbonegolempiece_1701_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_instance(minibossbonegolempiece_1701_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1751_28_end: ;
}
void Frames::event_func_6543()
{
    // event 1752_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1752_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (33))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1752_28_end;
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(minibossbonegolempiece_1701_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolempiece_1701_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1702_instances.has_selection()) goto event_1752_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1752_28_end: ;
}
void Frames::event_func_6544()
{
    // event 1753_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1753_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (34))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1753_28_end;
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1699_instances.has_selection()) goto event_1753_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-8, ((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()+24));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-5, ((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_y()+3));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1753_28_end: ;
}
void Frames::event_func_6545()
{
    // event 1754_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1754_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (34))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1754_28_end;
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_x()+24))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_y()+3))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1699_instances.has_selection()) goto event_1754_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1754_28_end: ;
}
void Frames::event_func_6546()
{
    // event 1755_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1755_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (35))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1755_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1701_instances.has_selection()) goto event_1755_28_end;
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1699_instances.has_selection()) goto event_1755_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_single(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-4, ((Active*)get_single(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1755_28_end: ;
}
void Frames::event_func_6547()
{
    // event 1756_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1756_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (35))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1756_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1701_instances.has_selection()) goto event_1756_28_end;
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1699_instances.has_selection()) goto event_1756_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(minibossbonegolempiece3_1699_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece3_1699_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1701_instances.has_selection()) goto event_1756_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20+45+cos_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1756_28_end: ;
}
void Frames::event_func_6548()
{
    // event 1757_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1757_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (36))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1757_28_end;
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1702_instances.has_selection()) goto event_1757_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1701_instances.has_selection()) goto event_1757_28_end;
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_single(minibossbonegolempiece_1701_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_single(minibossbonegolempiece_1701_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1757_28_end: ;
}
void Frames::event_func_6549()
{
    // event 1758_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1758_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (36))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1758_28_end;
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1702_instances.has_selection()) goto event_1758_28_end;
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1701_instances.has_selection()) goto event_1758_28_end;
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(minibossbonegolempiece_1701_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece_1701_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1702_instances.has_selection()) goto event_1758_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1758_28_end: ;
}
void Frames::event_func_6550()
{
    // event 1759_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1759_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (37))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1759_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-8, ((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-8, ((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1759_28_end: ;
}
void Frames::event_func_6551()
{
    // event 1760_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1760_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (37))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1760_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck1_1704_instances.has_selection()) goto event_1760_28_end;
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1760_28_end: ;
}
void Frames::event_func_6552()
{
    // event 1761_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1761_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (38))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1761_28_end;
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-8, ((Active*)get_instance(minibossbonegolemneck1_1704_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-8, ((Active*)get_instance(minibossbonegolemneck1_1704_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1761_28_end: ;
}
void Frames::event_func_6553()
{
    // event 1762_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1762_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (38))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1762_28_end;
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck1_1704_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck1_1704_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck2_1705_instances.has_selection()) goto event_1762_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-20)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1762_28_end: ;
}
void Frames::event_func_6554()
{
    // event 1763_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1763_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (39))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1763_28_end;
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-9, ((Active*)get_instance(minibossbonegolemneck2_1705_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-9, ((Active*)get_instance(minibossbonegolemneck2_1705_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1763_28_end: ;
}
void Frames::event_func_6555()
{
    // event 1764_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1764_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (39))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1764_28_end;
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck2_1705_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck2_1705_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck3_1706_instances.has_selection()) goto event_1764_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 100-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-40)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1764_28_end: ;
}
void Frames::event_func_6556()
{
    // event 1765_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1765_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1765_28_end;
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_instance(minibossbonegolemneck3_1706_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-10, ((Active*)get_instance(minibossbonegolemneck3_1706_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1765_28_end: ;
}
void Frames::event_func_6557()
{
    // event 1766_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1766_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1766_28_end;
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck3_1706_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck3_1706_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1707_instances.has_selection()) goto event_1766_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 80-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-60)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1766_28_end: ;
}
void Frames::event_func_6558()
{
    // event 1767_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1767_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (41))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1767_28_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_instance(minibossbonegolemneck4_1707_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-10, ((Active*)get_instance(minibossbonegolemneck4_1707_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1767_28_end: ;
}
void Frames::event_func_6559()
{
    // event 1768_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1768_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (41))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1768_28_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck4_1707_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck4_1707_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto event_1768_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1768_28_end: ;
}
void Frames::event_func_6560()
{
    // event 1769_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1769_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (42))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1769_28_end;
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 = true;
        }
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1769_28_end: ;
}
void Frames::event_func_6561()
{
    // event 1770_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1770_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1770_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1770_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1770_28_end: ;
}
void Frames::event_func_6562()
{
    // event 1771_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1771_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1771_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1771_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_1771_28_end: ;
}
void Frames::event_func_6563()
{
    // event 1772_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1772_28_end;
        playersensorbottombig_414_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, minibossbonegolempiece5_1703_instances)) goto event_1772_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1772_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1772_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1772_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_1772_28_end: ;
}
void Frames::event_func_6564()
{
    // event 1773_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1773_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1773_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1773_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -8);
            ((Active*)*it)->alterables->values.set(0, -1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
    }
    event_1773_28_end: ;
}
void Frames::event_func_6565()
{
    // event 1774_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1774_28_end;
        playersensorbottombig_414_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, minibossbonegolempiece5_1703_instances)) goto event_1774_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1774_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1774_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1774_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-3);
    }
    event_1774_28_end: ;
}
void Frames::event_func_6566()
{
    // event 1775_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1775_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1775_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -2);
        }
    }
    event_1775_28_end: ;
}
void Frames::event_func_6567()
{
    // event 1776_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1776_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1776_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 2);
        }
    }
    event_1776_28_end: ;
}
void Frames::event_func_6568()
{
    // event 1777_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1777_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1777_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1777_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, -1));
        }
    }
    event_1777_28_end: ;
}
void Frames::event_func_6569()
{
    // event 1778_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1778_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1778_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1778_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.1, 1));
        }
    }
    event_1778_28_end: ;
}
void Frames::event_func_6570()
{
    // event 1779_28
    bool or_result_1779_28 = false;
    bool or_temp_result_1779_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto or_event_1779_28_0_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1779_28_0_end;
        or_result_1779_28 = true;
        or_temp_result_1779_28_0 = true;
    }
    or_event_1779_28_0_end: ;
    minibossbonegolempiece5_1703_instances.clear_saved_selection();
    if (or_temp_result_1779_28_0) {
        minibossbonegolempiece5_1703_instances.save_selection();
    }
    // event 1779_28
    bool or_temp_result_1779_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto or_event_1779_28_1_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1779_28_1_end;
        or_result_1779_28 = true;
        or_temp_result_1779_28_1 = true;
        or_event_1779_28_1_end: ;
        if (or_temp_result_1779_28_1) {
            minibossbonegolempiece5_1703_instances.save_selection();
        }
        if (!or_result_1779_28) goto or_final_or_event_1779_28_1_end;
        minibossbonegolempiece5_1703_instances.empty_selection();
        if (or_temp_result_1779_28_0 || or_temp_result_1779_28_1) {
            minibossbonegolempiece5_1703_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(0));
        }
    }
    or_final_or_event_1779_28_1_end: ;
}
void Frames::event_func_6571()
{
    // event 1780_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1780_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (2))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1780_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1780_28_end: ;
}
void Frames::event_func_6572()
{
    // event 1781_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1781_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (2))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1781_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->alterables->values.set(7, -60);
        }
    }
    event_1781_28_end: ;
}
void Frames::event_func_6573()
{
    // event 1782_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1782_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbonegolempiece5_1703_instances, it.current_index));
            if (parent == NULL) goto pos_end_1782_28_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1782_28_0: ;
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck1_1704_instances, it.current_index));
            if (parent == NULL) goto pos_end_1782_28_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1782_28_1: ;
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck2_1705_instances, it.current_index));
            if (parent == NULL) goto pos_end_1782_28_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1782_28_2: ;
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck3_1706_instances, it.current_index));
            if (parent == NULL) goto pos_end_1782_28_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1782_28_3: ;
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck4_1707_instances, it.current_index));
            if (parent == NULL) goto pos_end_1782_28_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1782_28_4: ;
        }
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_y()+3);
            ((Active*)*it)->set_x(((Active*)get_instance(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()+(((Active*)*it)->alterables->values.get(1)*24)*((Active*)get_instance(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolempiece3_1699_instances, it.current_index));
            if (parent == NULL) goto pos_end_1782_28_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1782_28_5: ;
        }
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibossbonegolempiece_1701_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(get_min(((Active*)get_single(minibossbonegolempiece_1701_instances, it.current_index, default_active_instance))->get_action_y(), ((Active*)get_instance(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_y()+50));
        }
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbonegolempiece5_1703_instances, it.current_index));
            if (parent == NULL) goto pos_end_1782_28_6;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 12);
            pos_end_1782_28_6: ;
        }
    }
    event_1782_28_end: ;
}
void Frames::event_func_6574()
{
    // event 1783_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1783_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1783_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1);
        }
    }
    event_1783_28_end: ;
}
void Frames::event_func_6575()
{
    // event 1784_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1784_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1784_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1);
        }
    }
    event_1784_28_end: ;
}
void Frames::event_func_6576()
{
    // event 1785_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1785_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1785_28_end;
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 30-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 60-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-20)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 100-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-40)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 80-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-60)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20+45+cos_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->flags.get(1)*16);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1785_28_end: ;
}
void Frames::event_func_6577()
{
    // event 1786_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1786_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1786_28_end;
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 150-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 120-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-20)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 80-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-40)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 100-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1)-60)*10*(((Active*)get_instance(minibossbonegolempiece3_1699_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90-45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -60-20+45-cos_deg(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->flags.get(1)*16);
        }
    }
    event_1786_28_end: ;
}
void Frames::event_func_6578()
{
    // event 1787_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1787_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1787_28_end;
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(get_abs(((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()-16+((Active*)*it)->alterables->values.get(1)*32)*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()-16+((Active*)*it)->alterables->values.get(1)*32)*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->get_x()-16+((Active*)*it)->alterables->values.get(1)*32)*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
    }
    event_1787_28_end: ;
}
void Frames::event_func_6579()
{
    // event 1788_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1788_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1788_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1788_28_end: ;
}
void Frames::event_func_6580()
{
    // event 1789_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1789_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1789_28_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, minibossbonegolempiece5_1703_instances)) goto event_1789_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1789_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1789_28_end: ;
}
void Frames::event_func_6581()
{
    // event 1790_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1790_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1790_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1 = true;
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(7);
        }
    }
    event_1790_28_end: ;
}
void Frames::event_func_6582()
{
    // event 1791_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1791_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1791_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1 = true;
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(7);
        }
    }
    event_1791_28_end: ;
}
void Frames::event_func_6583()
{
    // event 1792_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1792_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1792_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+1)%MathHelper()%80);
        }
    }
    event_1792_28_end: ;
}
void Frames::event_func_6584()
{
    // event 1793_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1793_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1793_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0), 20), -20));
        }
    }
    event_1793_28_end: ;
}
void Frames::event_func_6585()
{
    // event 1794_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1794_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1794_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(170-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -30));
        }
    }
    event_1794_28_end: ;
}
void Frames::event_func_6586()
{
    // event 1795_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1795_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1795_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(-170+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 30));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
    }
    event_1795_28_end: ;
}
void Frames::event_func_6587()
{
    // event 1796_28
    bool or_result_1796_28 = false;
    bool or_temp_result_1796_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1796_28_0_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1796_28_0_end;
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1707_instances.has_selection()) goto or_event_1796_28_0_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1796_28_0_end;
        or_result_1796_28 = true;
        or_temp_result_1796_28_0 = true;
    }
    or_event_1796_28_0_end: ;
    minibossbonegolemhead_1708_instances.clear_saved_selection();
    minibossbonegolemneck4_1707_instances.clear_saved_selection();
    minibossbonegolempiece5_1703_instances.clear_saved_selection();
    if (or_temp_result_1796_28_0) {
        minibossbonegolemhead_1708_instances.save_selection();
        minibossbonegolemneck4_1707_instances.save_selection();
        minibossbonegolempiece5_1703_instances.save_selection();
    }
    // event 1796_28
    bool or_temp_result_1796_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1796_28_1_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1796_28_1_end;
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1707_instances.has_selection()) goto or_event_1796_28_1_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1796_28_1_end;
        or_result_1796_28 = true;
        or_temp_result_1796_28_1 = true;
        or_event_1796_28_1_end: ;
        if (or_temp_result_1796_28_1) {
            minibossbonegolemhead_1708_instances.save_selection();
            minibossbonegolemneck4_1707_instances.save_selection();
            minibossbonegolempiece5_1703_instances.save_selection();
        }
        if (!or_result_1796_28) goto or_final_or_event_1796_28_1_end;
        minibossbonegolemhead_1708_instances.empty_selection();
        minibossbonegolemneck4_1707_instances.empty_selection();
        minibossbonegolempiece5_1703_instances.empty_selection();
        if (or_temp_result_1796_28_0 || or_temp_result_1796_28_1) {
            minibossbonegolemhead_1708_instances.restore_selection();
        }
        if (or_temp_result_1796_28_0 || or_temp_result_1796_28_1) {
            minibossbonegolemneck4_1707_instances.restore_selection();
        }
        if (or_temp_result_1796_28_0 || or_temp_result_1796_28_1) {
            minibossbonegolempiece5_1703_instances.restore_selection();
        }
        FrameObject * single_instance_1796_28_0; single_instance_1796_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1708_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1796_28_0 == NULL)
                    single_instance_1796_28_0 = new_obj;
            }
        }
        if (single_instance_1796_28_0 == NULL) {
            single_instance_1796_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1796_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1796_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1708_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1796_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_y()+56);
    }
    or_final_or_event_1796_28_1_end: ;
}
void Frames::event_func_6588()
{
    // event 1797_28
    bool or_result_1797_28 = false;
    bool or_temp_result_1797_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1797_28_0_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1797_28_0_end;
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1707_instances.has_selection()) goto or_event_1797_28_0_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1797_28_0_end;
        or_result_1797_28 = true;
        or_temp_result_1797_28_0 = true;
    }
    or_event_1797_28_0_end: ;
    minibossbonegolemhead_1708_instances.clear_saved_selection();
    minibossbonegolemneck4_1707_instances.clear_saved_selection();
    minibossbonegolempiece5_1703_instances.clear_saved_selection();
    if (or_temp_result_1797_28_0) {
        minibossbonegolemhead_1708_instances.save_selection();
        minibossbonegolemneck4_1707_instances.save_selection();
        minibossbonegolempiece5_1703_instances.save_selection();
    }
    // event 1797_28
    bool or_temp_result_1797_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1797_28_1_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1797_28_1_end;
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1707_instances.has_selection()) goto or_event_1797_28_1_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1797_28_1_end;
        or_result_1797_28 = true;
        or_temp_result_1797_28_1 = true;
        or_event_1797_28_1_end: ;
        if (or_temp_result_1797_28_1) {
            minibossbonegolemhead_1708_instances.save_selection();
            minibossbonegolemneck4_1707_instances.save_selection();
            minibossbonegolempiece5_1703_instances.save_selection();
        }
        if (!or_result_1797_28) goto or_final_or_event_1797_28_1_end;
        minibossbonegolemhead_1708_instances.empty_selection();
        minibossbonegolemneck4_1707_instances.empty_selection();
        minibossbonegolempiece5_1703_instances.empty_selection();
        if (or_temp_result_1797_28_0 || or_temp_result_1797_28_1) {
            minibossbonegolemhead_1708_instances.restore_selection();
        }
        if (or_temp_result_1797_28_0 || or_temp_result_1797_28_1) {
            minibossbonegolemneck4_1707_instances.restore_selection();
        }
        if (or_temp_result_1797_28_0 || or_temp_result_1797_28_1) {
            minibossbonegolempiece5_1703_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        FrameObject * single_instance_1797_28_0; single_instance_1797_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1708_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1797_28_0 == NULL)
                    single_instance_1797_28_0 = new_obj;
            }
        }
        if (single_instance_1797_28_0 == NULL) {
            single_instance_1797_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1797_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1797_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1708_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1797_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_y()+56);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+6, 6));
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    or_final_or_event_1797_28_1_end: ;
}
void Frames::event_func_6589()
{
    // event 1798_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1798_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1798_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 0));
        }
    }
    event_1798_28_end: ;
}
void Frames::event_func_6590()
{
    // event 1799_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1799_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1799_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-1, 0));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1799_28_end: ;
}
void Frames::event_func_6591()
{
    // event 1800_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1800_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1800_28_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1 = false;
    
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1800_28_end: ;
}
void Frames::event_func_6592()
{
    // event 1801_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1801_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1801_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1, 20), -20));
        }
    }
    event_1801_28_end: ;
}
void Frames::event_func_6593()
{
    // event 1802_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1802_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1802_28_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(170-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -40));
        }
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)-20));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)-45));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)-60));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+390-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*12, ((Active*)*it)->alterables->values.get(0)-120));
        }
    }
    event_1802_28_end: ;
}
void Frames::event_func_6594()
{
    // event 1803_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1803_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1803_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)+20));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(-170+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 40));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)+45));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)+60));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-390+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*12, ((Active*)*it)->alterables->values.get(0)+120));
        }
    }
    event_1803_28_end: ;
}
void Frames::event_func_6595()
{
    // event 1804_28
    bool or_result_1804_28 = false;
    bool or_temp_result_1804_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1804_28_0_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1804_28_0_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1804_28_0_end;
        or_result_1804_28 = true;
        or_temp_result_1804_28_0 = true;
    }
    or_event_1804_28_0_end: ;
    minibossbonegolemhead_1708_instances.clear_saved_selection();
    minibossbonegolempiece5_1703_instances.clear_saved_selection();
    if (or_temp_result_1804_28_0) {
        minibossbonegolemhead_1708_instances.save_selection();
        minibossbonegolempiece5_1703_instances.save_selection();
    }
    // event 1804_28
    bool or_temp_result_1804_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1804_28_1_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1804_28_1_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1804_28_1_end;
        or_result_1804_28 = true;
        or_temp_result_1804_28_1 = true;
        or_event_1804_28_1_end: ;
        if (or_temp_result_1804_28_1) {
            minibossbonegolemhead_1708_instances.save_selection();
            minibossbonegolempiece5_1703_instances.save_selection();
        }
        if (!or_result_1804_28) goto or_final_or_event_1804_28_1_end;
        minibossbonegolemhead_1708_instances.empty_selection();
        minibossbonegolempiece5_1703_instances.empty_selection();
        if (or_temp_result_1804_28_0 || or_temp_result_1804_28_1) {
            minibossbonegolemhead_1708_instances.restore_selection();
        }
        if (or_temp_result_1804_28_0 || or_temp_result_1804_28_1) {
            minibossbonegolempiece5_1703_instances.restore_selection();
        }
        FrameObject * single_instance_1804_28_0; single_instance_1804_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1708_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1804_28_0 == NULL)
                    single_instance_1804_28_0 = new_obj;
            }
        }
        if (single_instance_1804_28_0 == NULL) {
            single_instance_1804_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1804_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1804_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1708_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1804_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_y()-4);
        ((Active*)((Active*)single_instance_1804_28_0))->alterables->values.set(1, 30);
    }
    or_final_or_event_1804_28_1_end: ;
}
void Frames::event_func_6596()
{
    // event 1805_28
    bool or_result_1805_28 = false;
    bool or_temp_result_1805_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1805_28_0_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1805_28_0_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1805_28_0_end;
        or_result_1805_28 = true;
        or_temp_result_1805_28_0 = true;
    }
    or_event_1805_28_0_end: ;
    minibossbonegolemhead_1708_instances.clear_saved_selection();
    minibossbonegolempiece5_1703_instances.clear_saved_selection();
    if (or_temp_result_1805_28_0) {
        minibossbonegolemhead_1708_instances.save_selection();
        minibossbonegolempiece5_1703_instances.save_selection();
    }
    // event 1805_28
    bool or_temp_result_1805_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1805_28_1_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto or_event_1805_28_1_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto or_event_1805_28_1_end;
        or_result_1805_28 = true;
        or_temp_result_1805_28_1 = true;
        or_event_1805_28_1_end: ;
        if (or_temp_result_1805_28_1) {
            minibossbonegolemhead_1708_instances.save_selection();
            minibossbonegolempiece5_1703_instances.save_selection();
        }
        if (!or_result_1805_28) goto or_final_or_event_1805_28_1_end;
        minibossbonegolemhead_1708_instances.empty_selection();
        minibossbonegolempiece5_1703_instances.empty_selection();
        if (or_temp_result_1805_28_0 || or_temp_result_1805_28_1) {
            minibossbonegolemhead_1708_instances.restore_selection();
        }
        if (or_temp_result_1805_28_0 || or_temp_result_1805_28_1) {
            minibossbonegolempiece5_1703_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        FrameObject * single_instance_1805_28_0; single_instance_1805_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1708_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1805_28_0 == NULL)
                    single_instance_1805_28_0 = new_obj;
            }
        }
        if (single_instance_1805_28_0 == NULL) {
            single_instance_1805_28_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1805_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1805_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1708_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1805_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1703_instances, default_active_instance))->get_y()-4);
        ((Active*)((Active*)single_instance_1805_28_0))->alterables->values.set(1, 30);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+6, 6));
        }
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 10);
            ((Active*)*it)->alterables->values.sub(0, 25);
        }
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    or_final_or_event_1805_28_1_end: ;
}
void Frames::event_func_6597()
{
    // event 1806_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1806_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1806_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1806_28_end;
        if (once_condition_1806_28) goto event_1806_28_end;
        once_condition_1806_28 = true;
        media.play_id(SOUND_LILAC_HITMEIFYOUCAN_131, -1, 1);
    }
    event_1806_28_end: ;
}
void Frames::event_func_6598()
{
    // event 1807_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1807_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1807_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)*it)->alterables->values.get(0)-100-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)get_single(minibossbonegolemneck1_1704_instances, it.current_index, default_active_instance))->alterables->values.get(0)-22.5-100-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)get_single(minibossbonegolemneck1_1704_instances, it.current_index, default_active_instance))->alterables->values.get(0)-30-100-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)get_single(minibossbonegolemneck1_1704_instances, it.current_index, default_active_instance))->alterables->values.get(0)-80-100-180+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 0));
        }
    }
    event_1807_28_end: ;
}
void Frames::event_func_6599()
{
    // event 1808_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1808_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1808_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+100+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-1, 0));
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+22.5+100+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+30+100+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+80+100+180-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1808_28_end: ;
}
void Frames::event_func_6600()
{
    // event 1809_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1809_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1703_instances.has_selection()) goto event_1809_28_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1 = false;
    
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1809_28_end: ;
}
void Frames::event_func_6601()
{
    // event 1810_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1810_28_end;
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1699_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+45, 0);
        }
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-45, 0);
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1810_28_end: ;
}
void Frames::event_func_6602()
{
    // event 1811_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1811_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_1811_28_end;
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23)*0.5);
        }
        minibossbonegolemneck1_1704_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*2);
        }
        minibossbonegolemneck2_1705_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*3);
        }
        minibossbonegolemneck3_1706_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*4);
        }
        minibossbonegolemneck4_1707_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*5);
        }
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23));
        }
        for (ObjectIterator it(minibossbonegolemneck1_1704_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -2);
        }
        for (ObjectIterator it(minibossbonegolemneck2_1705_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        for (ObjectIterator it(minibossbonegolemneck3_1706_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -4);
        }
        for (ObjectIterator it(minibossbonegolemneck4_1707_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -5);
        }
        minibossbonegolempiece6_1702_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1702_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23)*0.5);
            ((Active*)*it)->alterables->values.set(24, -2);
        }
        minibossbonegolempiece_1701_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1701_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1700_instances, it.current_index, default_active_instance))->alterables->values.get(23)-((Active*)get_single(minibossbonegolempiece5_1703_instances, it.current_index, default_active_instance))->alterables->values.get(0)*(3+((Active*)*it)->alterables->values.get(1)*2));
            ((Active*)*it)->alterables->values.set(24, -4);
        }
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1 = true;
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        // icache destruction
        minibossbonegolempiece3_1699_instances.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1811_28_end: ;
}
void Frames::event_func_6603()
{
    // event 1812_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1812_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1812_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
        }
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1812_28_end: ;
}
void Frames::event_func_6604()
{
    // event 1813_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1813_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1813_28_end;
        FrameObject * single_instance_1813_28_0; single_instance_1813_28_0 = NULL;
        // select single: true false false
        qualifier_20.clear_selection();
        for (QualifierIterator p_it(qualifier_20); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1813_28_0 == NULL)
                    single_instance_1813_28_0 = new_obj;
            }
        }
        if (single_instance_1813_28_0 == NULL) {
            single_instance_1813_28_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1813_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1813_28_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1813_28_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1813_28_0))->set_direction(8+((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)+1)/MathHelper()/2)*((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)%MathHelper()%2)*2-1));
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, 1);
        }
    }
    event_1813_28_end: ;
}
void Frames::event_func_6605()
{
    // event 1814_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1814_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (1448))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1814_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->alterables->values.get(24)*-0.7);
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_1814_28_end: ;
}
void Frames::event_func_6606()
{
    // event 1815_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1815_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (184))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1815_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)*-1);
        }
    }
    event_1815_28_end: ;
}
