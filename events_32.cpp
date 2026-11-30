#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2812()
{
    // event 1049_13
    {
        if (!(group_main_engine_1)) goto event_1049_13_end;
        if (!((global_values->get(12)) < (0))) goto event_1049_13_end;
        FrameObject * single_instance_1049_13_0; single_instance_1049_13_0 = NULL;
        // select single: true false false
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator p_it(objectpetal_319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1049_13_0 == NULL)
                    single_instance_1049_13_0 = new_obj;
            }
        }
        if (single_instance_1049_13_0 == NULL) {
            single_instance_1049_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1049_13_0->destroy();
        }
        FrameObject * single_instance_1049_13_1; single_instance_1049_13_1 = NULL;
        // select single: true false false
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator p_it(monitorrings_424_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorcrystals_341(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1049_13_1 == NULL)
                    single_instance_1049_13_1 = new_obj;
            }
        }
        if (single_instance_1049_13_1 == NULL) {
            single_instance_1049_13_1 = add_object(create_monitorcrystals_341(0, 0), 0);
            single_instance_1049_13_1->destroy();
        }
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1049_13_end: ;
}
void Frames::event_func_2813()
{
    // event 1050_13
    {
        if (!(group_main_engine_1)) goto event_1050_13_end;
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(8, 2);
        guiweaponslot_472_instances.clear_selection();
        spread_value(guiweaponslot_472_instances, 0, 0);
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 8);
        }
    }
    event_1050_13_end: ;
}
void Frames::event_func_2814()
{
    // event 1116_13
    {
        if (!(group_main_engine_1)) goto event_1116_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1116_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1116_13_end: ;
}
void Frames::event_func_2815()
{
    // event 1144_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1144_13_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(9))) goto event_1144_13_end;
            group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = false;
    
    }
    event_1144_13_end: ;
}
void Frames::event_func_2816()
{
    // event 1148_13
    {
        if (!(group_main_engine_1)) goto event_1148_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1148_13_end: ;
}
void Frames::event_func_2817()
{
    // event 1356_13
    {
        if (!(group_main_engine_1)) goto event_1356_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1356_13_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1356_13_end: ;
}
void Frames::event_func_2818()
{
    // event 1362_13
    {
        if (!(group_main_engine_1)) goto event_1362_13_end;
        if (!((global_values->get(4)) >= (0))) goto event_1362_13_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1362_13_end: ;
}
void Frames::event_func_2819()
{
    // event 1366_13
    {
        if (!(group_main_engine_1)) goto event_1366_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        ((Counter*)get_instance(guikeystonecount_476_instances))->set(get_max(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14), 0));
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
    }
    event_1366_13_end: ;
}
void Frames::event_func_2820()
{
    // event 1460_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1460_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(23, (frame_right()-frame_left())/MathHelper()/2-(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(24, (frame_bottom()-frame_top())/MathHelper()/2);
    }
    event_1460_13_end: ;
}
void Frames::event_func_2821()
{
    // event 1461_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1461_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x())/MathHelper()/2);
            ((Active*)*it)->alterables->values.set(1, (((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(cameralimitbossbottom_437_instances, it.current_index, default_active_instance))->get_y())/MathHelper()/2);
        }
    }
    event_1461_13_end: ;
}
void Frames::event_func_2822()
{
    // event 1462_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1462_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
    }
    event_1462_13_end: ;
}
void Frames::event_func_2823()
{
    // event 1547_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1547_13_end;
        manager.ignore_controls = true;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1547_13_end: ;
}
void Frames::event_func_2824()
{
    // event 1548_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1548_13_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_13();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
        }
    }
    event_1548_13_end: ;
}
void Frames::event_func_2825()
{
    // event 1572_13
    {
        if (!(group_main_engine_1)) goto event_1572_13_end;
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->add_delimiter(str__85);
            ((StringParser*)*it)->add_delimiter(str__86);
            ((StringParser*)*it)->add_delimiter(str__76);
        }
        media.set_channel_volume(32-1, global_values->get(25));
        media.lock(32-1);
    }
    event_1572_13_end: ;
}
void Frames::on_frame_14_start_events()
{
    event_func_2785();
    event_func_2786();
    event_func_2787();
    event_func_2788();
    event_func_2789();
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
    event_func_2817();
    event_func_2818();
    event_func_2819();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_2823();
    event_func_2824();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_14_init()
{
    index = 13;
    width = 1280;
    height = 640;
    virtual_width = 1280;
    virtual_height = 640;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_14_images();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, NULL};
    qualifier_9.set(27, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&chancecube_383_instances, &objecttarget_384_instances, NULL};
    qualifier_20.set(2, &qualifier_20_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &levellayer115_365_instances, &levellayer116_366_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, NULL};
    qualifier_7.set(22, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, NULL};
    qualifier_4.set(31, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, NULL};
    qualifier_19.set(10, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&levellayer115_365_instances, &levellayer116_366_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_bonusstagebrick_357(880, 24), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_bonusstagebackdrop_358(880, 216), 2);
    add_background_object(create_bonusstagebackdrop_358(1008, 216), 2);
    add_background_object(create_bonusstagebackdrop_358(1136, 216), 2);
    add_background_object(create_bonusstagebackdrop3_359(1136, -8), 2);
    add_background_object(create_bonusstagebackdrop2_360(1264, 160), 2);
    add_background_object(create_bonusstagebackdrop4_361(848, 24), 2);
    add_background_object(create_bonusstagebackdrop3_359(1008, -8), 2);
    add_background_object(create_bonusstagebackdrop3_359(880, -8), 2);
    add_background_object(create_bonusstagebackdrop_358(1264, 160), 2);
    add_background_object(create_bonusstagebackdrop4_361(848, 88), 2);
    add_background_object(create_bonusstagebackdrop2_360(1480, -64), 2);
    add_background_object(create_bonusstagebackdrop3_359(1392, -96), 2);
    add_background_object(create_bonusstagebrick_357(880, 424), 2);
    add_background_object(create_bonusstagebackdrop_358(880, 616), 2);
    add_background_object(create_bonusstagebackdrop_358(1008, 616), 2);
    add_background_object(create_bonusstagebackdrop_358(1136, 616), 2);
    add_background_object(create_bonusstagebackdrop3_359(1136, 392), 2);
    add_background_object(create_bonusstagebackdrop2_360(1264, 424), 2);
    add_background_object(create_bonusstagebackdrop4_361(464, 424), 2);
    add_background_object(create_bonusstagebackdrop3_359(1008, 392), 2);
    add_background_object(create_bonusstagebackdrop3_359(880, 392), 2);
    add_background_object(create_bonusstagebackdrop4_361(464, 488), 2);
    add_background_object(create_bonusstagebrick_357(496, 424), 2);
    add_background_object(create_bonusstagebackdrop3_359(752, 392), 2);
    add_background_object(create_bonusstagebackdrop3_359(624, 392), 2);
    add_background_object(create_bonusstagebackdrop3_359(496, 392), 2);
    add_background_object(create_bonusstagebackdrop_358(496, 616), 2);
    add_background_object(create_bonusstagebackdrop_358(624, 616), 2);
    add_background_object(create_bonusstagebackdrop_358(752, 616), 2);
    add_background_object(create_bonusstagebackdrop2_360(1264, 488), 2);
    add_background_object(create_bonusstagebackdrop5_362(1136, 480), 2);
    add_background_object(create_bonusstagebackdrop5_362(1136, 552), 2);
    add_background_object(create_bonusstagebackdrop5_362(1008, 480), 2);
    add_background_object(create_bonusstagebackdrop5_362(1008, 552), 2);
    add_background_object(create_bonusstagebackdrop5_362(880, 480), 2);
    add_background_object(create_bonusstagebackdrop5_362(880, 552), 2);
    add_background_object(create_bonusstagebackdrop5_362(752, 480), 2);
    add_background_object(create_bonusstagebackdrop5_362(752, 552), 2);
    add_background_object(create_bonusstagebackdrop5_362(624, 480), 2);
    add_background_object(create_bonusstagebackdrop5_362(624, 552), 2);
    add_background_object(create_bonusstagebackdrop5_362(496, 480), 2);
    add_background_object(create_bonusstagebackdrop5_362(496, 552), 2);
    add_background_object(create_bonusstagebackdrop4_361(864, 424), 2);
    add_background_object(create_bonusstagebackdrop2_360(864, 424), 2);
    add_background_object(create_bonusstagewallshadow_363(880, 24), 2);
    add_background_object(create_bonusstagewallshadow_363(880, 120), 2);
    add_background_object(create_bonusstagewallshadow2_364(880, 24), 2);
    add_background_object(create_bonusstagewallshadow_363(1248, 24), 2);
    add_background_object(create_bonusstagewallshadow_363(1248, 120), 2);
    add_background_object(create_bonusstagewallshadow2_364(1008, 24), 2);
    add_background_object(create_bonusstagewallshadow2_364(1136, 24), 2);
    add_background_object(create_bonusstagebackdrop3_359(1264, 48), 2);
    add_background_object(create_bonusstagebackdrop2_360(1264, -48), 2);
    add_object(create_levellayer115_365(-544, 1872), 2);
    add_object(create_levellayer116_366(-504, 1872), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9912, 87), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_gimmickbridge12logs_370(8480, -216), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-196, 791), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_playerstartingpoint_375(973, 197), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldmagnetic_334(-76, 348), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_guitimermilli_377(121, -24), 2);
    add_object(create_guitimermilli2_378(111, -24), 2);
    add_object(create_guitimers_379(95, -24), 2);
    add_object(create_guitimers2_380(85, -24), 2);
    add_object(create_guitimerm_381(69, -24), 2);
    add_object(create_guitimerm2_382(59, -24), 2);
    add_object(create_chancecube_383(1068, 116), 2);
    add_object(create_bonusstagecrystalfront1_385(880, 216), 2);
    add_object(create_bonusstagecrystalfront2_386(1264, 160), 2);
    add_object(create_bonusstagecrystalfront4_387(848, 24), 2);
    add_object(create_bonusstagecrystalfront1_385(1008, 216), 2);
    add_object(create_bonusstagecrystalfront3_388(880, -8), 2);
    add_object(create_bonusstagecrystalfront1_385(1136, 216), 2);
    add_object(create_bonusstagecrystalfront1_385(1264, 160), 2);
    add_object(create_bonusstagecrystalfront3_388(1008, -8), 2);
    add_object(create_bonusstagecrystalfront3_388(1136, -8), 2);
    add_object(create_bonusstagecrystalfront4_387(848, 88), 2);
    add_object(create_bonusstagecrystalfront3_388(1264, 48), 2);
    add_object(create_bonusstagecrystalfront2_386(1264, -48), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-592, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-75, 273), 5);
    add_object(create_playerskincarolbike_399(-96, 256), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_cameralimitbossbottom_437(1096, -73), 5);
    add_object(create_cameralimitbossleft_438(936, -192), 5);
    add_object(create_cameralimitbossright_439(1255, -192), 5);
    add_object(create_cameralimitbosstop_440(1096, -312), 5);
    add_object(create_cameratriggerboss_441(952, -200), 5);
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
    add_object(create_bigbubble_445(-497, 79), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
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
    add_object(create_playerskincaroltail_461(-96, 273), 5);
    add_object(create_playerskincarol_462(-100, 273), 5);
    add_object(create_objectbike_339(-216, 288), 5);
    add_object(create_playerskinmilla_463(-75, 273), 5);
    add_object(create_playerreflect_464(-64, 224), 5);
    add_object(create_playerdig_465(-48, 234), 5);
    add_object(create_playerskintorquearm_466(-80, 224), 5);
    add_object(create_playerskintorque_467(-52, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_mapdata2_32(-432, 240), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guirings_130(8, 18), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(264, -32), 6);
    add_object(create_guiweaponslot_472(248, -32), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guikeystones_475(-22, 56), 6);
    add_object(create_guikeystonecount_476(24, 67), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardbonus_480(0, 46), 7);
    add_object(create_levelcardintro1_481(-20, -116), 7);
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
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_13, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_13, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_13, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_13, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_13, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_13, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_13, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_13, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_13, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_13, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_13, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_13, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_13, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_13, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_13, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_13, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_13, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_13, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_13, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_13, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_13, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_13, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_13, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_13, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_13, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_13, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_13, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_13, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_13, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_13, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_13, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_13, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_13, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_13, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_13, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_13, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_13, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_13, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_13, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_13, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_13, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_13, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_13, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_13, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_56_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1392_13 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1393_13 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1370_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    once_condition_54_13 = false;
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
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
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
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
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
    not_always_450_13 = loop_count;
    not_always_237_13 = loop_count;
    not_always_39_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_cutscene_aircraft_down_1 = false;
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
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_541_13 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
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
    not_always_1430_13 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_2826()
{
    // event 1733_14
    {
        if (!(group_main_engine_1)) goto event_1733_14_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1733_14_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_y(((Active*)get_instance(guiscoretimerings_468_instances))->get_y()+1);
        ((Active*)get_instance(guienergy_132_instances))->set_y(((Active*)get_instance(guienergy_132_instances))->get_y()+1);
        ((Counter*)get_instance(guirings_130_instances))->set_y(((Counter*)get_instance(guirings_130_instances))->get_y()+1);
        ((Counter*)get_instance(guilives_471_instances))->set_y(((Counter*)get_instance(guilives_471_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_469_instances))->set_y(((Active*)get_instance(guiicon_469_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_469_instances))->alterables->values.sub(0, 1);
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
        ((Counter*)get_instance(guicrystal_128_instances))->set_y(((Counter*)get_instance(guicrystal_128_instances))->get_y()+1);
        ((Active*)get_instance(guitimer_581_instances))->set_y(((Active*)get_instance(guitimer_581_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()+1);
    }
    event_1733_14_end: ;
}
void Frames::loop_gui_shiftdown_14()
{
    event_func_2826();
}
void Frames::event_func_2827()
{
    // event 1394_14
    {
        if (!(group_main_engine_1)) goto event_1394_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1394_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1394_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridgelog_429_instances, gimmickbridge12logs_370_instances)) goto event_1394_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11-loop_gimmik_bridge12_rightside_index))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1394_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_single(gimmickbridge12logs_370_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)get_single(gimmickbridge12logs_370_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1394_14_end: ;
}
void Frames::event_func_2828()
{
    // event 1395_14
    {
        if (!(group_main_engine_1)) goto event_1395_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1395_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1395_14_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1395_14_end: ;
}
void Frames::loop_gimmik_bridge12_rightside_14()
{
    event_func_2827();
    event_func_2828();
}
void Frames::loop_collect_item_14()
{
    event_func_1245();
    event_func_1246();
    event_func_1248();
    event_func_1249();
    event_func_1250();
}
void Frames::event_func_2829()
{
    // event 957_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_957_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4)*0.5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(4)*0.5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(4)*0.5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(4)*0.5);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(4)*0.5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(4)*0.5);
        }
    }
    event_957_14_end: ;
}
void Frames::loop_reposition_skin_14()
{
    event_func_2829();
}
void Frames::event_func_2830()
{
    // event 221_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_221_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_221_14_end;
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_221_14_end: ;
}
void Frames::event_func_2831()
{
    // event 222_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_222_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_222_14_end;
        media.play_id(SOUND_LILAC_SCOMETREBOUND_400, -1, 1);
    }
    event_222_14_end: ;
}
void Frames::loop_bs_14()
{
    event_func_2830();
    event_func_2831();
}
void Frames::event_func_2832()
{
    // event 1810_14
    {
        if (!(group_main_engine_1)) goto event_1810_14_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub1_ogg_87, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1810_14_end: ;
}
void Frames::loop_play_music_5_14()
{
    event_func_2832();
}
void Frames::event_func_2833()
{
    // event 1570_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1570_14_end;
        if (!((global_values->get(26)) == (0))) goto event_1570_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1570_14_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1570_14_end: ;
}
void Frames::event_func_2834()
{
    // event 1571_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1571_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1571_14_end: ;
}
void Frames::event_func_2835()
{
    // event 1572_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1572_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1572_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1572_14_end: ;
}
void Frames::event_func_2836()
{
    // event 1609_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1609_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1609_14_end: ;
}
void Frames::loop_voice_14()
{
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
}
void Frames::event_func_2837()
{
    // event 1381_14
    {
        if (!(group_main_engine_1)) goto event_1381_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_floor(((Active*)*it)->alterables->values.get(12)));
            ((Active*)*it)->set_y(get_floor(((Active*)*it)->alterables->values.get(13)));
        }
    }
    event_1381_14_end: ;
}
void Frames::loop_plaftorms_updateposition_14()
{
    event_func_2837();
}
void Frames::event_func_2838()
{
    // event 30_14
    {
        if (!(group_main_engine_1)) goto event_30_14_end;
            group_main_engine_global_methods_player_1 = false;
    
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_30_14_end: ;
}
void Frames::loop_stop_player_14()
{
    event_func_2838();
}
void Frames::event_func_2839()
{
    // event 1732_14
    {
        if (!(group_main_engine_1)) goto event_1732_14_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (80))) goto event_1732_14_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_y(((Active*)get_instance(guiscoretimerings_468_instances))->get_y()-1);
        ((Active*)get_instance(guienergy_132_instances))->set_y(((Active*)get_instance(guienergy_132_instances))->get_y()-1);
        ((Counter*)get_instance(guirings_130_instances))->set_y(((Counter*)get_instance(guirings_130_instances))->get_y()-1);
        ((Counter*)get_instance(guilives_471_instances))->set_y(((Counter*)get_instance(guilives_471_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_469_instances))->set_y(((Active*)get_instance(guiicon_469_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_469_instances))->alterables->values.add(0, 1);
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        ((Counter*)get_instance(guicrystal_128_instances))->set_y(((Counter*)get_instance(guicrystal_128_instances))->get_y()-1);
        ((Active*)get_instance(guitimer_581_instances))->set_y(((Active*)get_instance(guitimer_581_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()-1);
    }
    event_1732_14_end: ;
}
void Frames::loop_gui_shiftup_14()
{
    event_func_2839();
}
void Frames::event_func_2840()
{
    // event 1392_14
    {
        if (!(group_main_engine_1)) goto event_1392_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1392_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1392_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridgelog_429_instances, gimmickbridge12logs_370_instances)) goto event_1392_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_gimmik_bridge12_leftside_index))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1392_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(180-((Active*)get_single(gimmickbridge12logs_370_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)get_single(gimmickbridge12logs_370_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1392_14_end: ;
}
void Frames::event_func_2841()
{
    // event 1393_14
    {
        if (!(group_main_engine_1)) goto event_1393_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1393_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1393_14_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1393_14_end: ;
}
void Frames::loop_gimmik_bridge12_leftside_14()
{
    event_func_2840();
    event_func_2841();
}
void Frames::event_func_2842()
{
    // event 1200_14
    bool or_result_1200_14 = false;
    bool or_temp_result_1200_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1200_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1200_14_0_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto or_event_1200_14_0_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1200_14_0_end;
        or_result_1200_14 = true;
        or_temp_result_1200_14_0 = true;
    }
    or_event_1200_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1200_14_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 1200_14
    bool or_temp_result_1200_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1200_14_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1200_14_1_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_19)) goto or_event_1200_14_1_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1200_14_1_end;
        or_result_1200_14 = true;
        or_temp_result_1200_14_1 = true;
        or_event_1200_14_1_end: ;
        playercharactersensor_400_instances.clear_saved_selection();
        if (or_temp_result_1200_14_1) {
            playercharactersensor_400_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            qualifier_19.save_selection();
        }
        if (!or_result_1200_14) goto or_final_or_event_1200_14_1_end;
        playercharactersensor_400_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        qualifier_19.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1200_14_0 || or_temp_result_1200_14_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1200_14_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        if (or_temp_result_1200_14_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1200_14_0 || or_temp_result_1200_14_1) {
            qualifier_19.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1200_14_1_end: ;
}
void Frames::event_func_2843()
{
    // event 1310_14
    {
        if (!(group_main_engine_1)) goto event_1310_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1310_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1310_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1310_14_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringup_457_instances)) goto event_1310_14_end;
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
        FrameObject * single_instance_1310_14_0; single_instance_1310_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringup_457_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1310_14_0 == NULL)
                    single_instance_1310_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1310_14_0 == NULL) {
            single_instance_1310_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1310_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1310_14_0))->set_layer(((Active*)get_single(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1310_14_end: ;
}
void Frames::event_func_2844()
{
    // event 1311_14
    {
        if (!(group_main_engine_1)) goto event_1311_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1311_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1311_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1311_14_end;
        playersensorleftbig_408_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, redspringright_458_instances)) goto event_1311_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 14);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1311_14_0; single_instance_1311_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringright_458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1311_14_0 == NULL)
                    single_instance_1311_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1311_14_0 == NULL) {
            single_instance_1311_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1311_14_0->destroy();
        }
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
        ((Active*)((Active*)single_instance_1311_14_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        for (SavedIterator it(extra_redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1311_14_end: ;
}
void Frames::event_func_2845()
{
    // event 1312_14
    {
        if (!(group_main_engine_1)) goto event_1312_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1312_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1312_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1312_14_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringleft_459_instances)) goto event_1312_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -14);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1312_14_0; single_instance_1312_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringleft_459_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1312_14_0 == NULL)
                    single_instance_1312_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1312_14_0 == NULL) {
            single_instance_1312_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1312_14_0->destroy();
        }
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
        ((Active*)((Active*)single_instance_1312_14_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        for (SavedIterator it(extra_redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1312_14_end: ;
}
void Frames::event_func_2846()
{
    // event 1313_14
    {
        if (!(group_main_engine_1)) goto event_1313_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_1313_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1313_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1313_14_end;
        playersensortopbig_412_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, redspringdown_460_instances)) goto event_1313_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 18);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1313_14_0; single_instance_1313_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringdown_460_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1313_14_0 == NULL)
                    single_instance_1313_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1313_14_0 == NULL) {
            single_instance_1313_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1313_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1313_14_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1313_14_end: ;
}
void Frames::event_func_2847()
{
    // event 1314_14
    {
        if (!(group_main_engine_1)) goto event_1314_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1314_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1314_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1314_14_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringupright_455_instances)) goto event_1314_14_end;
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
        FrameObject * single_instance_1314_14_0; single_instance_1314_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupright_455_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1314_14_0 == NULL)
                    single_instance_1314_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1314_14_0 == NULL) {
            single_instance_1314_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1314_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1314_14_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1314_14_end: ;
}
void Frames::event_func_2848()
{
    // event 1315_14
    {
        if (!(group_main_engine_1)) goto event_1315_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1315_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1315_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1315_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1315_14_end;
        playersensorleftbig_408_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, redspringupright_455_instances)) goto event_1315_14_end;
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
        FrameObject * single_instance_1315_14_0; single_instance_1315_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupright_455_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1315_14_0 == NULL)
                    single_instance_1315_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1315_14_0 == NULL) {
            single_instance_1315_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1315_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1315_14_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1315_14_end: ;
}
void Frames::event_func_2849()
{
    // event 1316_14
    {
        if (!(group_main_engine_1)) goto event_1316_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1316_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1316_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1316_14_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringupleft_456_instances)) goto event_1316_14_end;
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
        FrameObject * single_instance_1316_14_0; single_instance_1316_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupleft_456_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1316_14_0 == NULL)
                    single_instance_1316_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1316_14_0 == NULL) {
            single_instance_1316_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1316_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1316_14_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1316_14_end: ;
}
void Frames::event_func_2850()
{
    // event 1317_14
    {
        if (!(group_main_engine_1)) goto event_1317_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1317_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1317_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1317_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1317_14_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringupleft_456_instances)) goto event_1317_14_end;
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
        FrameObject * single_instance_1317_14_0; single_instance_1317_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupleft_456_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1317_14_0 == NULL)
                    single_instance_1317_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1317_14_0 == NULL) {
            single_instance_1317_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1317_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1317_14_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1317_14_end: ;
}
void Frames::event_func_2851()
{
    // event 1318_14
    {
        if (!(group_main_engine_1)) goto event_1318_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1318_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1318_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1318_14_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringup_451_instances)) goto event_1318_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1318_14_0; single_instance_1318_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringup_451_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1318_14_0 == NULL)
                    single_instance_1318_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1318_14_0 == NULL) {
            single_instance_1318_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1318_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1318_14_0))->set_layer(((Active*)get_single(yellowspringup_451_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1318_14_end: ;
}
void Frames::event_func_2852()
{
    // event 1319_14
    {
        if (!(group_main_engine_1)) goto event_1319_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1319_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1319_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1319_14_end;
        playersensorleftbig_408_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, yellowspringright_452_instances)) goto event_1319_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1319_14_0; single_instance_1319_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringright_452_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1319_14_0 == NULL)
                    single_instance_1319_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1319_14_0 == NULL) {
            single_instance_1319_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1319_14_0->destroy();
        }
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
        ((Active*)((Active*)single_instance_1319_14_0))->set_layer(((Active*)get_single(extra_yellowspringright_452_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        for (SavedIterator it(extra_yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1319_14_end: ;
}
void Frames::event_func_2853()
{
    // event 1320_14
    {
        if (!(group_main_engine_1)) goto event_1320_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1320_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1320_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1320_14_end;
        playersensorrightbig_410_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, yellowspringleft_453_instances)) goto event_1320_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1320_14_0; single_instance_1320_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringleft_453_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1320_14_0 == NULL)
                    single_instance_1320_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1320_14_0 == NULL) {
            single_instance_1320_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1320_14_0->destroy();
        }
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
        ((Active*)((Active*)single_instance_1320_14_0))->set_layer(((Active*)get_single(extra_yellowspringleft_453_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        for (SavedIterator it(extra_yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1320_14_end: ;
}
void Frames::event_func_2854()
{
    // event 1321_14
    {
        if (!(group_main_engine_1)) goto event_1321_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_1321_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1321_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1321_14_end;
        playersensortopbig_412_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, yellowspringdown_454_instances)) goto event_1321_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1321_14_0; single_instance_1321_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringdown_454_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1321_14_0 == NULL)
                    single_instance_1321_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1321_14_0 == NULL) {
            single_instance_1321_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1321_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1321_14_0))->set_layer(((Active*)get_single(yellowspringdown_454_instances, default_active_instance))->layer->index+1-1);
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1321_14_end: ;
}
void Frames::event_func_2855()
{
    // event 1322_14
    {
        if (!(group_main_engine_1)) goto event_1322_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1322_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1322_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1322_14_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringupright_450_instances)) goto event_1322_14_end;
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
        FrameObject * single_instance_1322_14_0; single_instance_1322_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupright_450_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1322_14_0 == NULL)
                    single_instance_1322_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1322_14_0 == NULL) {
            single_instance_1322_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1322_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1322_14_0))->set_layer(((Active*)get_single(yellowspringupright_450_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1322_14_end: ;
}
void Frames::event_func_2856()
{
    // event 1323_14
    {
        if (!(group_main_engine_1)) goto event_1323_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1323_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1323_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1323_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1323_14_end;
        playersensorleftbig_408_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, yellowspringupright_450_instances)) goto event_1323_14_end;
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
        FrameObject * single_instance_1323_14_0; single_instance_1323_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupright_450_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1323_14_0 == NULL)
                    single_instance_1323_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1323_14_0 == NULL) {
            single_instance_1323_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1323_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1323_14_0))->set_layer(((Active*)get_single(yellowspringupright_450_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1323_14_end: ;
}
void Frames::event_func_2857()
{
    // event 1324_14
    {
        if (!(group_main_engine_1)) goto event_1324_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1324_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1324_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1324_14_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringupleft_449_instances)) goto event_1324_14_end;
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
        FrameObject * single_instance_1324_14_0; single_instance_1324_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupleft_449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1324_14_0 == NULL)
                    single_instance_1324_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1324_14_0 == NULL) {
            single_instance_1324_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1324_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1324_14_0))->set_layer(((Active*)get_single(yellowspringupleft_449_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1324_14_end: ;
}
void Frames::event_func_2858()
{
    // event 1325_14
    {
        if (!(group_main_engine_1)) goto event_1325_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1325_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1325_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1325_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1325_14_end;
        playersensorrightbig_410_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, yellowspringupleft_449_instances)) goto event_1325_14_end;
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
        FrameObject * single_instance_1325_14_0; single_instance_1325_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupleft_449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1325_14_0 == NULL)
                    single_instance_1325_14_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1325_14_0 == NULL) {
            single_instance_1325_14_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1325_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1325_14_0))->set_layer(((Active*)get_single(yellowspringupleft_449_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1325_14_end: ;
}
void Frames::loop_player01_interruption_control_14()
{
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
}
void Frames::event_func_2859()
{
    // event 74_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_74_14_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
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
    event_74_14_end: ;
}
void Frames::loop_player01allsensors_14()
{
    event_func_2859();
    loop_player01detectsensormain_13();
    loop_player01detectsensorleft_13();
    loop_player01detectsensorright_13();
    loop_player01detectsensortop_13();
    loop_player01detectsensorbottom_13();
    loop_player01detectsensorslope_13();
    loop_player01detectsensorangles_13();
    loop_player01detectsensoredges_13();
}
void Frames::loop_wrapper_sound_kick1_14(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_14(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_14(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_14(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_14(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_14(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_14(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_14(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_14(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_14(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_14(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_14(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_14(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_14(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_14(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_14(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_14(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_14(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_14(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_14(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_14(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_14(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_14(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_14(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_14(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_14(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_14(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_14(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_14(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_14(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_14(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_14(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_14(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_14(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_14(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_14(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_14(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_14();
}
