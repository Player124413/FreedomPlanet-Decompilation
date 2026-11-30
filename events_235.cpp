#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18634()
{
    // event 1520_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1520_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (6))) goto event_1520_81_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (512))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1520_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-280);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(30);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_x(712);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_y(1522);
        ((Active*)get_instance(brevon_3823_instances))->set_x(862);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(npclilactorture_4115_instances))->move_front();
    }
    event_1520_81_end: ;
}
void Frames::event_func_18635()
{
    // event 1521_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1521_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1521_81_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        ((Active*)get_instance(npclilactorture_4115_instances))->move_front();
    }
    event_1521_81_end: ;
}
void Frames::event_func_18636()
{
    // event 1522_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1522_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1522_81_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1522_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_28_03_ogg_293, 19-1);
    }
    event_1522_81_end: ;
}
void Frames::event_func_18637()
{
    // event 1523_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1523_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1523_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (30))) goto event_1523_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(1);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_x(712-2+randrange_event(5));
    }
    event_1523_81_end: ;
}
void Frames::event_func_18638()
{
    // event 1524_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1524_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1524_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1524_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(0);
    }
    event_1524_81_end: ;
}
void Frames::event_func_18639()
{
    // event 1525_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1525_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1525_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (65))) goto event_1525_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (120))) goto event_1525_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(1);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_x(712-2+randrange_event(5));
    }
    event_1525_81_end: ;
}
void Frames::event_func_18640()
{
    // event 1526_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1526_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1526_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (120))) goto event_1526_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(0);
    }
    event_1526_81_end: ;
}
void Frames::event_func_18641()
{
    // event 1527_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1527_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1527_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (153))) goto event_1527_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (190))) goto event_1527_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(1);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_x(712-2+randrange_event(5));
    }
    event_1527_81_end: ;
}
void Frames::event_func_18642()
{
    // event 1528_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1528_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1528_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (190))) goto event_1528_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(2);
    }
    event_1528_81_end: ;
}
void Frames::event_func_18643()
{
    // event 1529_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1529_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1529_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (160))) goto event_1529_81_end;
        ((Active*)get_instance(brevon_3823_instances))->set_x(((Active*)get_instance(brevon_3823_instances))->get_x()-2);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(1);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_1529_81_end: ;
}
void Frames::event_func_18644()
{
    // event 1530_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1530_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (8))) goto event_1530_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (160))) goto event_1530_81_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) < (((Active*)get_instance(npclilactorture_4115_instances))->get_x()+20))) goto event_1530_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(11);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(18);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_28_05_ogg_294, 19-1);
    }
    event_1530_81_end: ;
}
void Frames::event_func_18645()
{
    // event 1531_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1531_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_1531_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(29);
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            if (parent == NULL) goto pos_end_1531_81_0;
            ((Active*)get_instance(npclilactorture_4115_instances))->set_global_position(parent->get_action_x() + 3, parent->get_action_y() + 16);
            pos_end_1531_81_0: ;
        }
        ((Active*)get_instance(npclilactorture_4115_instances))->move_back(((Active*)get_instance(brevon_3823_instances)));
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(randrange_event(2));
    }
    event_1531_81_end: ;
}
void Frames::event_func_18646()
{
    // event 1532_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1532_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_1532_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1532_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(4);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1532_81_end: ;
}
void Frames::event_func_18647()
{
    // event 1533_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1533_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1533_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (5))) goto event_1533_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1533_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1533_81_end: ;
}
void Frames::event_func_18648()
{
    // event 1534_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1534_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1534_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1534_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1534_81_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1534_81_end: ;
}
void Frames::event_func_18649()
{
    // event 1535_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1535_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (10))) goto event_1535_81_end;
        if (not_always_1535_81 > loop_count) {
            not_always_1535_81 = loop_count + 2;
            goto event_1535_81_end;
        }
        not_always_1535_81 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
            group_pause_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1535_81_end: ;
}
void Frames::event_func_18650()
{
    // event 1536_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1536_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (10))) goto event_1536_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1536_81_end: ;
}
void Frames::event_func_18651()
{
    // event 1537_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1537_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (10))) goto event_1537_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1537_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(npclilactorture_4115_instances))->set_x(1608);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_y(1481);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1608);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(0);
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(0);
        ((Active*)get_instance(npclilactorture_4115_instances))->restore_frame();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1450);
        ((Active*)get_instance(brevon_3823_instances))->set_x(1802);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(29);
        brevonartifact_4116_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(1836);
        }
    }
    event_1537_81_end: ;
}
void Frames::event_func_18652()
{
    // event 1538_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1538_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (11))) goto event_1538_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_1538_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1538_81_end: ;
}
void Frames::event_func_18653()
{
    // event 1539_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1539_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (11))) goto event_1539_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1539_81_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1539_81_end: ;
}
void Frames::event_func_18654()
{
    // event 1540_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1540_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (12))) goto event_1540_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1540_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(31);
        ((Active*)get_instance(brevon_3823_instances))->set_layer(3-1);
        brevonartifact_4116_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1540_81_end: ;
}
void Frames::event_func_18655()
{
    // event 1541_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1541_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (11))) goto event_1541_81_end;
        brevonartifact_4116_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(global_values->get_int(3)*1.5)*4);
        }
        ((Active*)get_instance(tbtortureterminalscreen_4111_instances))->move_back();
    }
    event_1541_81_end: ;
}
void Frames::event_func_18656()
{
    // event 1542_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1542_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (12))) goto event_1542_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (180))) goto event_1542_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (240))) goto event_1542_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1542_81_end: ;
}
void Frames::event_func_18657()
{
    // event 1543_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1543_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (12))) goto event_1543_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (300))) goto event_1543_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 7);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_1543_81_end: ;
}
void Frames::event_func_18658()
{
    // event 1544_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1544_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1544_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (7))) goto event_1544_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1544_81_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1544_81_end: ;
}
void Frames::event_func_18659()
{
    // event 1545_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1545_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (14))) goto event_1545_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1545_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(0);
    }
    event_1545_81_end: ;
}
void Frames::event_func_18660()
{
    // event 1546_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1546_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (14))) goto event_1546_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (90))) goto event_1546_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1546_81_end: ;
}
void Frames::event_func_18661()
{
    // event 1547_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1547_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (15))) goto event_1547_81_end;
        brevonartifact_4116_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->move_back();
        }
    }
    event_1547_81_end: ;
}
void Frames::event_func_18662()
{
    // event 1548_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1548_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (15))) goto event_1548_81_end;
        if (!(((Active*)get_instance(npclilactorture_4115_instances))->test_directions(1))) goto event_1548_81_end;
        ((Active*)get_instance(npclilactorture_4115_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1548_81_end: ;
}
void Frames::event_func_18663()
{
    // event 1549_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1549_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (15))) goto event_1549_81_end;
        brevonartifact_4116_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevon_3823_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonartifact_4116_instances.has_selection()) goto event_1549_81_end;
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1549_81_end: ;
}
void Frames::event_func_18664()
{
    // event 1550_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1550_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1550_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (8))) goto event_1550_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (17))) goto event_1550_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1550_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1550_81_end: ;
}
void Frames::event_func_18665()
{
    // event 1551_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1551_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (9))) goto event_1551_81_end;
        if (once_condition_1551_81) goto event_1551_81_end;
        once_condition_1551_81 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(0);
        media.stop_channel(20-1);
    }
    event_1551_81_end: ;
}
void Frames::event_func_18666()
{
    // event 1552_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1552_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (9))) goto event_1552_81_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1552_81_end;
        if (once_condition_1552_81) goto event_1552_81_end;
        once_condition_1552_81 = true;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 6);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1552_81_end: ;
}
void Frames::event_func_18667()
{
    // event 1553_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1553_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (10))) goto event_1553_81_end;
        if (once_condition_1553_81) goto event_1553_81_end;
        once_condition_1553_81 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        media.stop_channel(20-1);
    }
    event_1553_81_end: ;
}
void Frames::event_func_18668()
{
    // event 1554_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1554_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (10))) goto event_1554_81_end;
        if (!((media.get_channel_position(-1 +20)) > (1100))) goto event_1554_81_end;
        if (once_condition_1554_81) goto event_1554_81_end;
        once_condition_1554_81 = true;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
    }
    event_1554_81_end: ;
}
void Frames::event_func_18669()
{
    // event 1555_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1555_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (11))) goto event_1555_81_end;
        if (once_condition_1555_81) goto event_1555_81_end;
        once_condition_1555_81 = true;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
    }
    event_1555_81_end: ;
}
void Frames::event_func_18670()
{
    // event 1556_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1556_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (12))) goto event_1556_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_1556_81_end: ;
}
void Frames::event_func_18671()
{
    // event 1557_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1557_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (13))) goto event_1557_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1557_81_end: ;
}
void Frames::event_func_18672()
{
    // event 1558_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1558_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (14))) goto event_1558_81_end;
        if (once_condition_1558_81) goto event_1558_81_end;
        once_condition_1558_81 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1558_81_end: ;
}
void Frames::event_func_18673()
{
    // event 1559_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1559_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (15))) goto event_1559_81_end;
        if (once_condition_1559_81) goto event_1559_81_end;
        once_condition_1559_81 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1559_81_end: ;
}
void Frames::event_func_18674()
{
    // event 1560_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1560_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1560_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_1560_81_end: ;
}
void Frames::event_func_18675()
{
    // event 1561_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1561_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1561_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1561_81_end: ;
}
void Frames::event_func_18676()
{
    // event 1562_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1562_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1562_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1562_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1562_81_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_29_03_ogg_295, 19-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1562_81_end: ;
}
void Frames::event_func_18677()
{
    // event 1563_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1563_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_1563_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (70))) goto event_1563_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1563_81_end: ;
}
void Frames::event_func_18678()
{
    // event 1564_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1564_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1564_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (18))) goto event_1564_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1564_81_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1564_81_end: ;
}
void Frames::event_func_18679()
{
    // event 1565_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1565_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1565_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (20))) goto event_1565_81_end;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
    }
    event_1565_81_end: ;
}
void Frames::event_func_18680()
{
    // event 1566_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1566_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1566_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1566_81_end;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(31);
    }
    event_1566_81_end: ;
}
void Frames::event_func_18681()
{
    // event 1567_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1567_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1567_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1567_81_end;
        media.play_id(SOUND_DOORMETAL_OPEN_281, -1, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(1-1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(36);
            ((Active*)*it)->set_x(1726);
            ((Active*)*it)->set_y(1488);
        }
    }
    event_1567_81_end: ;
}
void Frames::event_func_18682()
{
    // event 1568_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1568_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1568_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_1568_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (110))) goto event_1568_81_end;
        tbbackwindow_4107_instances.clear_selection();
        for (ObjectIterator it(tbbackwindow_4107_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1568_81_end: ;
}
void Frames::event_func_18683()
{
    // event 1569_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1569_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1569_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (100))) goto event_1569_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1569_81_end: ;
}
void Frames::event_func_18684()
{
    // event 1570_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1570_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1570_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (110))) goto event_1570_81_end;
        media.play_id(SOUND_DOORMETAL_CLOSE_282, -1, 1);
    }
    event_1570_81_end: ;
}
void Frames::event_func_18685()
{
    // event 1571_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1571_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1571_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (120))) goto event_1571_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_1571_81_end: ;
}
void Frames::event_func_18686()
{
    // event 1572_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1572_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1572_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (19))) goto event_1572_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (21))) goto event_1572_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1572_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1572_81_end: ;
}
void Frames::event_func_18687()
{
    // event 1573_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1573_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (21))) goto event_1573_81_end;
        if (not_always_1573_81 > loop_count) {
            not_always_1573_81 = loop_count + 2;
            goto event_1573_81_end;
        }
        not_always_1573_81 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_1573_81_end: ;
}
void Frames::event_func_18688()
{
    // event 1574_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1574_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1574_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (21))) goto event_1574_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) != (22))) goto event_1574_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (25))) goto event_1574_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1574_81_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1574_81_end: ;
}
void Frames::event_func_18689()
{
    // event 1575_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1575_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1575_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (50))) goto event_1575_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(45);
        }
    }
    event_1575_81_end: ;
}
void Frames::event_func_18690()
{
    // event 1576_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1576_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1576_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (150))) goto event_1576_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1576_81_end: ;
}
void Frames::event_func_18691()
{
    // event 1577_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1577_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1577_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (22))) goto event_1577_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1577_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1577_81_end: ;
}
void Frames::event_func_18692()
{
    // event 1578_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1578_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (23))) goto event_1578_81_end;
        if (not_always_1578_81 > loop_count) {
            not_always_1578_81 = loop_count + 2;
            goto event_1578_81_end;
        }
        not_always_1578_81 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_1578_81_end: ;
}
void Frames::event_func_18693()
{
    // event 1579_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1579_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (24))) goto event_1579_81_end;
        if (not_always_1579_81 > loop_count) {
            not_always_1579_81 = loop_count + 2;
            goto event_1579_81_end;
        }
        not_always_1579_81 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_1579_81_end: ;
}
void Frames::event_func_18694()
{
    // event 1580_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1580_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1580_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (20))) goto event_1580_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1580_81_end: ;
}
void Frames::event_func_18695()
{
    // event 1581_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1581_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1581_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (50))) goto event_1581_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1581_81_end: ;
}
void Frames::event_func_18696()
{
    // event 1582_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1582_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1582_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (150))) goto event_1582_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1582_81_end: ;
}
void Frames::event_func_18697()
{
    // event 1583_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1583_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1583_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (1))) goto event_1583_81_end;
        media.play_id(SOUND_COMMON_DNDOORLOCK_372, -1, 1);
    }
    event_1583_81_end: ;
}
void Frames::event_func_18698()
{
    // event 1584_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1584_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1584_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (10))) goto event_1584_81_end;
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
    }
    event_1584_81_end: ;
}
void Frames::event_func_18699()
{
    // event 1585_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1585_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1585_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (40))) goto event_1585_81_end;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(12);
    }
    event_1585_81_end: ;
}
void Frames::event_func_18700()
{
    // event 1586_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1586_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1586_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1586_81_end;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
    }
    event_1586_81_end: ;
}
void Frames::event_func_18701()
{
    // event 1587_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1587_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1587_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (120))) goto event_1587_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1587_81_end: ;
}
void Frames::event_func_18702()
{
    // event 1588_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1588_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1588_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (180))) goto event_1588_81_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_272, -1, 1);
        ((Active*)get_instance(torturelightning_4119_instances))->set_visible(true);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(1);
        ((Active*)get_instance(npclilactorture_4115_instances))->restore_frame();
        ((Active*)get_instance(npclilactorture_4115_instances))->restore_speed();
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_29_07_ogg_296, 19-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
    }
    event_1588_81_end: ;
}
void Frames::event_func_18703()
{
    // event 1589_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1589_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1589_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (180))) goto event_1589_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_1589_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
        FrameObject * single_instance_1589_81_0; single_instance_1589_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4115_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1589_81_0 == NULL)
                    single_instance_1589_81_0 = new_obj;
            }
        }
        if (single_instance_1589_81_0 == NULL) {
            single_instance_1589_81_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_1589_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_1589_81_0))->move_back();
        ((Active*)((Active*)single_instance_1589_81_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_1589_81;
        swap_1589_81.clear();
        {
            swap_1589_81.push_back(((Active*)single_instance_1589_81_0));
        }
        ((Active*)((Active*)single_instance_1589_81_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1589_81_0))->set_x(((Active*)single_instance_1589_81_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1589_81_0))->set_y(((Active*)single_instance_1589_81_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1589_81_0))->set_direction(pick_random(16, 0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_1589_81_0))->get_movement()->set_deceleration(0);
        swap_position(swap_1589_81);
    }
    event_1589_81_end: ;
}
void Frames::event_func_18704()
{
    // event 1590_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1590_81_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1590_81_end: ;
}
void Frames::event_func_18705()
{
    // event 1591_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1591_81_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+12))) { it.deselect(); continue; }
        }
        if (!effectsplayersplode_327_instances.has_selection()) goto event_1591_81_end;
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1591_81_end: ;
}
void Frames::event_func_18706()
{
    // event 1592_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1592_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1592_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (180))) goto event_1592_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%30) == (0))) goto event_1592_81_end;
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
    }
    event_1592_81_end: ;
}
void Frames::event_func_18707()
{
    // event 1593_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1593_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1593_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (280))) goto event_1593_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%100) == (80))) goto event_1593_81_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_272, -1, 1);
    }
    event_1593_81_end: ;
}
void Frames::event_func_18708()
{
    // event 1594_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1594_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1594_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (300))) goto event_1594_81_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_29_08_ogg_297, 19-1);
    }
    event_1594_81_end: ;
}
void Frames::event_func_18709()
{
    // event 1595_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1595_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1595_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (420))) goto event_1595_81_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_29_09_ogg_298, 19-1);
    }
    event_1595_81_end: ;
}
void Frames::event_func_18710()
{
    // event 1596_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1596_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1596_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (220))) goto event_1596_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1596_81_end: ;
}
void Frames::event_func_18711()
{
    // event 1597_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1597_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1597_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (460))) goto event_1597_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_1597_81_end: ;
}
void Frames::event_func_18712()
{
    // event 1598_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1598_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1598_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (500))) goto event_1598_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(torturelightning_4119_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(0);
    }
    event_1598_81_end: ;
}
void Frames::event_func_18713()
{
    // event 1599_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1599_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (25))) goto event_1599_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (80))) goto event_1599_81_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1599_81_end;
        FrameObject * single_instance_1599_81_0; single_instance_1599_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4115_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1599_81_0 == NULL)
                    single_instance_1599_81_0 = new_obj;
            }
        }
        if (single_instance_1599_81_0 == NULL) {
            single_instance_1599_81_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1599_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_1599_81_0))->move_back();
        ((Active*)((Active*)single_instance_1599_81_0))->set_direction(pick_random(5, 7, 8, 9, 10, 11));
    }
    event_1599_81_end: ;
}
void Frames::event_func_18714()
{
    // event 1600_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1600_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1600_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (25))) goto event_1600_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (26))) goto event_1600_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1600_81_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->flags.enable(2);
    }
    event_1600_81_end: ;
}
void Frames::event_func_18715()
{
    // event 1601_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1601_81_end;
        if (!(((Active*)get_instance(themagister_2240_instances))->alterables->flags.is_on(2))) goto event_1601_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (25))) goto event_1601_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (80))) goto event_1601_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->flags.disable(2);
    }
    event_1601_81_end: ;
}
void Frames::event_func_18716()
{
    // event 1602_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1602_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1602_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1602_81_end;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
    }
    event_1602_81_end: ;
}
void Frames::event_func_18717()
{
    // event 1603_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1603_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1603_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (40))) goto event_1603_81_end;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(31);
    }
    event_1603_81_end: ;
}
void Frames::event_func_18718()
{
    // event 1604_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1604_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1604_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (51))) goto event_1604_81_end;
        media.play_id(SOUND_COMMON_DNDOORLOCK_372, -1, 1);
    }
    event_1604_81_end: ;
}
void Frames::event_func_18719()
{
    // event 1605_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1605_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1605_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1605_81_end;
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 10);
    }
    event_1605_81_end: ;
}
void Frames::event_func_18720()
{
    // event 1606_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1606_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1606_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (50))) goto event_1606_81_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1606_81_end: ;
}
void Frames::event_func_18721()
{
    // event 1607_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1607_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1607_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (120))) goto event_1607_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1607_81_end: ;
}
void Frames::event_func_18722()
{
    // event 1608_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1608_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1608_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (180))) goto event_1608_81_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_272, -1, 1);
        ((Active*)get_instance(torturelightning_4119_instances))->set_visible(true);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(1);
        ((Active*)get_instance(npclilactorture_4115_instances))->restore_frame();
        ((Active*)get_instance(npclilactorture_4115_instances))->restore_speed();
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_29_07_ogg_296, 19-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
    }
    event_1608_81_end: ;
}
void Frames::event_func_18723()
{
    // event 1609_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1609_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1609_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (180))) goto event_1609_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_1609_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
        FrameObject * single_instance_1609_81_0; single_instance_1609_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4115_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1609_81_0 == NULL)
                    single_instance_1609_81_0 = new_obj;
            }
        }
        if (single_instance_1609_81_0 == NULL) {
            single_instance_1609_81_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_1609_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_1609_81_0))->move_back();
        ((Active*)((Active*)single_instance_1609_81_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_1609_81;
        swap_1609_81.clear();
        {
            swap_1609_81.push_back(((Active*)single_instance_1609_81_0));
        }
        ((Active*)((Active*)single_instance_1609_81_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1609_81_0))->set_x(((Active*)single_instance_1609_81_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1609_81_0))->set_y(((Active*)single_instance_1609_81_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1609_81_0))->set_direction(pick_random(16, 0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_1609_81_0))->get_movement()->set_deceleration(0);
        swap_position(swap_1609_81);
    }
    event_1609_81_end: ;
}
void Frames::event_func_18724()
{
    // event 1610_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1610_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1610_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (180))) goto event_1610_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%30) == (0))) goto event_1610_81_end;
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
    }
    event_1610_81_end: ;
}
void Frames::event_func_18725()
{
    // event 1611_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1611_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1611_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (280))) goto event_1611_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%100) == (80))) goto event_1611_81_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_272, -1, 1);
    }
    event_1611_81_end: ;
}
void Frames::event_func_18726()
{
    // event 1612_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1612_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1612_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (300))) goto event_1612_81_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_29_09_ogg_298, 19-1);
    }
    event_1612_81_end: ;
}
void Frames::event_func_18727()
{
    // event 1613_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1613_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1613_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (440))) goto event_1613_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(npclilactorture_4115_instances))->set_direction(3);
        ((Active*)get_instance(torturelightning_4119_instances))->set_visible(false);
    }
    event_1613_81_end: ;
}
void Frames::event_func_18728()
{
    // event 1614_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1614_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (28))) goto event_1614_81_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1614_81_end;
        FrameObject * single_instance_1614_81_0; single_instance_1614_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4115_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1614_81_0 == NULL)
                    single_instance_1614_81_0 = new_obj;
            }
        }
        if (single_instance_1614_81_0 == NULL) {
            single_instance_1614_81_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1614_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_1614_81_0))->move_back();
        ((Active*)((Active*)single_instance_1614_81_0))->set_direction(pick_random(5, 7, 8, 9, 10, 11));
    }
    event_1614_81_end: ;
}
void Frames::event_func_18729()
{
    // event 1615_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1615_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (28))) goto event_1615_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_1615_81_end;
        if (!(((Active*)get_instance(themagister_2240_instances))->alterables->flags.is_on(2))) goto event_1615_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_1615_81_end: ;
}
void Frames::event_func_18730()
{
    // event 1616_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1616_81_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1616_81_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (27))) goto event_1616_81_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1616_81_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1616_81_end: ;
}
void Frames::event_func_18731()
{
    // event 1617_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1617_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1617_81_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(1);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
        ((Active*)get_instance(brevon_3823_instances))->set_x(((Active*)get_instance(brevon_3823_instances))->get_x()-2);
    }
    event_1617_81_end: ;
}
void Frames::event_func_18732()
{
    // event 1618_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1618_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1618_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1618_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(45);
        }
    }
    event_1618_81_end: ;
}
void Frames::event_func_18733()
{
    // event 1619_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1619_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1619_81_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (80))) goto event_1619_81_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(4);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1619_81_end: ;
}
