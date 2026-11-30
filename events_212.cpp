#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16741()
{
    // event 1472_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1472_73_end;
        if (!((((Counter*)get_instance(targetsleft_4001_instances))->value) == (0))) goto event_1472_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(0)) == (50))) goto event_1472_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_4003_instances))->get_int())) > (0))) goto event_1472_73_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_4003_instances))->get_int())))) goto event_1472_73_end;
        if (not_always_1472_73 > loop_count) {
            not_always_1472_73 = loop_count + 2;
            goto event_1472_73_end;
        }
        not_always_1472_73 = loop_count + 2;
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        ((Active*)get_instance(newrecord_4004_instances))->alterables->values.set(25, 8);
        ((Active*)get_instance(newrecord_4004_instances))->set_visible(true);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25), ((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_4003_instances))->get_int());
    }
    event_1472_73_end: ;
}
void Frames::event_func_16742()
{
    // event 1473_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1473_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(0)) == (200))) goto event_1473_73_end;
        if (not_always_1473_73 > loop_count) {
            not_always_1473_73 = loop_count + 2;
            goto event_1473_73_end;
        }
        not_always_1473_73 = loop_count + 2;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1473_73_end: ;
}
void Frames::event_func_16743()
{
    // event 1474_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1474_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(0)) == (200))) goto event_1474_73_end;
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
    event_1474_73_end: ;
}
void Frames::event_func_16744()
{
    // event 1475_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1475_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(0)) == (200))) goto event_1475_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1475_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        next_frame = (index+1-0)-1 + 0;    
    
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_1475_73_end: ;
}
void Frames::event_func_16745()
{
    // event 1476_73
    {
        if (!(group_main_engine_1)) goto event_1476_73_end;
        if (!(((Active*)get_instance(levelcardready_3999_instances))->test_directions(2))) goto event_1476_73_end;
        ((Active*)get_instance(levelcardready_3999_instances))->alterables->values.add(0, 1);
    }
    event_1476_73_end: ;
}
void Frames::event_func_16746()
{
    // event 1477_73
    {
        if (!(group_main_engine_1)) goto event_1477_73_end;
        if (!(((Active*)get_instance(levelcardready_3999_instances))->test_directions(2))) goto event_1477_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(0)) > (50))) goto event_1477_73_end;
        ((Active*)get_instance(levelcardready_3999_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(levelcardready_3999_instances))->set_visible(false);
        ((Active*)get_instance(levelcardready_3999_instances))->set_direction(0);
    }
    event_1477_73_end: ;
}
void Frames::event_func_16747()
{
    // event 1478_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1478_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
    }
    event_1478_73_end: ;
}
void Frames::event_func_16748()
{
    // event 1479_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1479_73_end;
        if (not_always_1479_73 > loop_count) {
            not_always_1479_73 = loop_count + 2;
            goto event_1479_73_end;
        }
        not_always_1479_73 = loop_count + 2;
        set_display_center(((Active*)get_instance(hand_309_instances))->get_x(), -1);
        set_display_center(-1, ((Active*)get_instance(hand_309_instances))->get_y());
        ((Active*)get_instance(hand_309_instances))->set_visible(true);
        {
            ((Active*)get_instance(hand_309_instances))->set_global_position(640, 540);
            pos_end_1479_73_0: ;
        }
        inventory_3998_instances.clear_selection();
        spread_value(inventory_3998_instances, 0, 0);
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(0)%MathHelper()%5);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)/MathHelper()/5);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, 0);
        ((Counter*)get_instance(maptoload_4002_instances))->set_visible(true);
    }
    event_1479_73_end: ;
}
void Frames::event_func_16749()
{
    // event 1480_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1480_73_end;
            group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1 = false;
    
            group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1 = false;
    
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
            group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1 = false;
    
            group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1 = false;
    
        yellowspringdown_454_instances.clear_selection();
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 102);
        }
        yellowspringup_451_instances.clear_selection();
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 101);
        }
        yellowspringleft_453_instances.clear_selection();
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 103);
        }
        yellowspringright_452_instances.clear_selection();
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 104);
        }
        yellowspringupright_450_instances.clear_selection();
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 105);
        }
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 106);
        }
        redspringup_457_instances.clear_selection();
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 107);
        }
        redspringdown_460_instances.clear_selection();
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 108);
        }
        redspringleft_459_instances.clear_selection();
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 109);
        }
        redspringright_458_instances.clear_selection();
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 110);
        }
        redspringupleft_456_instances.clear_selection();
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 112);
        }
        redspringupright_455_instances.clear_selection();
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 111);
        }
        hazardspikesup_575_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 113);
        }
        hazardspikesdown_576_instances.clear_selection();
        for (ObjectIterator it(hazardspikesdown_576_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 114);
        }
        hazardspikesleft_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesleft_577_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 115);
        }
        hazardspikesright_578_instances.clear_selection();
        for (ObjectIterator it(hazardspikesright_578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 116);
        }
            group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1 = false;
    
            group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1 = false;
    
    }
    event_1480_73_end: ;
}
void Frames::event_func_16750()
{
    // event 1481_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1481_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1481_73_end;
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 29);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-2)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1481_73_end: ;
}
void Frames::event_func_16751()
{
    // event 1482_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1482_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1482_73_end;
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 22);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-2)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1482_73_end: ;
}
void Frames::event_func_16752()
{
    // event 1483_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1483_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1483_73_end;
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 4);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-2)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1483_73_end: ;
}
void Frames::event_func_16753()
{
    // event 1484_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1484_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto event_1484_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1 = true;
        }
    }
    event_1484_73_end: ;
}
void Frames::event_func_16754()
{
    // event 1485_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1485_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1485_73_end;
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()+3);
    }
    event_1485_73_end: ;
}
void Frames::event_func_16755()
{
    // event 1486_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1486_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1486_73_end;
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()-3);
    }
    event_1486_73_end: ;
}
void Frames::event_func_16756()
{
    // event 1487_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1487_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1487_73_end;
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()+3);
    }
    event_1487_73_end: ;
}
void Frames::event_func_16757()
{
    // event 1488_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1488_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1488_73_end;
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()-3);
    }
    event_1488_73_end: ;
}
void Frames::event_func_16758()
{
    // event 1489_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1489_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->flags & VISIBLE)) goto event_1489_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_display_center(((Active*)get_instance(hand_309_instances))->get_x(), -1);
        set_display_center(-1, ((Active*)get_instance(hand_309_instances))->get_y());
    }
    event_1489_73_end: ;
}
void Frames::event_func_16759()
{
    // event 1490_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1490_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(8);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(objectinfo_3994_instances))->set_direction(0);
        ((Active*)get_instance(highlighter_36_instances))->move_front();
        ((Active*)get_instance(hand_309_instances))->move_front();
        ((Active*)get_instance(objectinfo_3994_instances))->move_front();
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
        levelrmplatform_1630_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        minibossgolem_1376_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
    }
    event_1490_73_end: ;
}
void Frames::event_func_16760()
{
    // event 1491_73
    bool or_result_1491_73 = false;
    bool or_temp_result_1491_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto or_event_1491_73_0_end;
        hand_309_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_7)) goto or_event_1491_73_0_end;
        if (not_always_1491_73 > loop_count) {
            not_always_1491_73 = loop_count + 2;
            goto or_event_1491_73_0_end;
        }
        not_always_1491_73 = loop_count + 2;
        or_result_1491_73 = true;
        or_temp_result_1491_73_0 = true;
    }
    or_event_1491_73_0_end: ;
    qualifier_7.clear_saved_selection();
    hand_309_instances.clear_saved_selection();
    if (or_temp_result_1491_73_0) {
        qualifier_7.save_selection();
        hand_309_instances.save_selection();
    }
    // event 1491_73
    bool or_temp_result_1491_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto or_event_1491_73_1_end;
        hand_309_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_8)) goto or_event_1491_73_1_end;
        if (not_always_1491_73 > loop_count) {
            not_always_1491_73 = loop_count + 2;
            goto or_event_1491_73_1_end;
        }
        not_always_1491_73 = loop_count + 2;
        or_result_1491_73 = true;
        or_temp_result_1491_73_1 = true;
    }
    or_event_1491_73_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1491_73_1) {
        qualifier_8.save_selection();
        hand_309_instances.save_selection();
    }
    // event 1491_73
    bool or_temp_result_1491_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto or_event_1491_73_2_end;
        hand_309_instances.clear_selection();
        qualifier_29.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_29)) goto or_event_1491_73_2_end;
        if (not_always_1491_73 > loop_count) {
            not_always_1491_73 = loop_count + 2;
            goto or_event_1491_73_2_end;
        }
        not_always_1491_73 = loop_count + 2;
        or_result_1491_73 = true;
        or_temp_result_1491_73_2 = true;
        or_event_1491_73_2_end: ;
        qualifier_29.clear_saved_selection();
        if (or_temp_result_1491_73_2) {
            qualifier_29.save_selection();
            hand_309_instances.save_selection();
        }
        if (!or_result_1491_73) goto or_final_or_event_1491_73_2_end;
        qualifier_8.empty_selection();
        hand_309_instances.empty_selection();
        qualifier_29.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1491_73_0 || or_temp_result_1491_73_1 || or_temp_result_1491_73_2) {
            hand_309_instances.restore_selection();
        }
        if (or_temp_result_1491_73_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1491_73_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1491_73_2) {
            qualifier_29.restore_selection();
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    or_final_or_event_1491_73_2_end: ;
}
void Frames::event_func_16761()
{
    // event 1492_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1492_73_end;
        hand_309_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_7)) goto event_1492_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0));
        ((Active*)get_instance(highlighter_36_instances))->set_y(((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1));
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1))/MathHelper()/8);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1492_73_0;
            ((Active*)get_instance(objectinfo_3994_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1492_73_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1492_73_end: ;
}
void Frames::event_func_16762()
{
    // event 1493_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1493_73_end;
        hand_309_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_8)) goto event_1493_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0));
        ((Active*)get_instance(highlighter_36_instances))->set_y(((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1));
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1))/MathHelper()/8);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1493_73_0;
            ((Active*)get_instance(objectinfo_3994_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1493_73_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1493_73_end: ;
}
void Frames::event_func_16763()
{
    // event 1494_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1494_73_end;
        hand_309_instances.clear_selection();
        qualifier_29.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_29)) goto event_1494_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0));
        ((Active*)get_instance(highlighter_36_instances))->set_y(((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1));
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1))/MathHelper()/8);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1494_73_0;
            ((Active*)get_instance(objectinfo_3994_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1494_73_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1494_73_end: ;
}
void Frames::event_func_16764()
{
    // event 1495_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1495_73_end;
        hand_309_instances.clear_selection();
        if (!check_not_overlap(hand_309_instances, qualifier_7)) goto event_1495_73_end;
        if (!check_not_overlap(hand_309_instances, qualifier_8)) goto event_1495_73_end;
        if (!check_not_overlap(hand_309_instances, qualifier_29)) goto event_1495_73_end;
        {
            ((Active*)get_instance(highlighter_36_instances))->set_global_position(-100, 0);
            pos_end_1495_73_0: ;
        }
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale(1);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale(1);
        ((Active*)get_instance(hand_309_instances))->force_frame(0);
        {
            ((Active*)get_instance(objectinfo_3994_instances))->set_global_position(-200, 0);
            pos_end_1495_73_1: ;
        }
    }
    event_1495_73_end: ;
}
void Frames::event_func_16765()
{
    // event 1496_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1496_73_end;
        hand_309_instances.clear_selection();
        startlocationmaker_3970_instances.clear_selection();
        if (!check_overlap(hand_309_instances, startlocationmaker_3970_instances)) goto event_1496_73_end;
        ((Active*)get_instance(objectinfo_3994_instances))->set_direction(31);
    }
    event_1496_73_end: ;
}
void Frames::event_func_16766()
{
    // event 1497_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1497_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(global_values->get(1));
        {
            ((Active*)get_instance(highlighter_36_instances))->blend_color.set_semi_transparency(80+sin_deg(((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0))*5);
        }
        ((Active*)get_instance(highlighter_36_instances))->alterables->values.set(0, (((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0)+8)%MathHelper()%360);
    }
    event_1497_73_end: ;
}
void Frames::event_func_16767()
{
    // event 1498_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1498_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1498_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1498_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1498_73_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1498_73_end: ;
}
void Frames::event_func_16768()
{
    // event 1499_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1499_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1499_73_end;
        if (((Active*)get_instance(objectinfo_3994_instances))->test_directions(2147483648)) goto event_1499_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1499_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1499_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1499_73_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((Active*)get_single(qualifier_7, default_active_instance))->alterables->values.get(0));
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3))*0.5);
    }
    event_1499_73_end: ;
}
void Frames::event_func_16769()
{
    // event 1500_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1500_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1500_73_end;
        if (((Active*)get_instance(objectinfo_3994_instances))->test_directions(2147483648)) goto event_1500_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1500_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1500_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1500_73_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((Active*)get_single(qualifier_8, default_active_instance))->alterables->values.get(0));
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3))*0.5);
    }
    event_1500_73_end: ;
}
void Frames::event_func_16770()
{
    // event 1501_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1501_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1501_73_end;
        if (((Active*)get_instance(objectinfo_3994_instances))->test_directions(2147483648)) goto event_1501_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1501_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1501_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1501_73_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((Active*)get_single(qualifier_29, default_active_instance))->alterables->values.get(0));
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3))*0.5);
    }
    event_1501_73_end: ;
}
void Frames::event_func_16771()
{
    // event 1502_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1502_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (0))) goto event_1502_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, get_max(((Active*)get_instance(hand_309_instances))->alterables->values.get(11)-1, 0));
    }
    event_1502_73_end: ;
}
void Frames::event_func_16772()
{
    // event 1503_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1503_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_1503_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1503_73_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1503_73_end: ;
}
void Frames::event_func_16773()
{
    // event 1504_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1504_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (1))) goto event_1504_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1 = true;
        }
    }
    event_1504_73_end: ;
}
void Frames::event_func_16774()
{
    // event 1505_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1505_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1505_73_end;
        if (not_always_1505_73 > loop_count) {
            not_always_1505_73 = loop_count + 2;
            goto event_1505_73_end;
        }
        not_always_1505_73 = loop_count + 2;
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3))*0.5);
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1505_73_end: ;
}
void Frames::event_func_16775()
{
    // event 1506_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1506_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1506_73_end;
        if (not_always_1506_73 > loop_count) {
            not_always_1506_73 = loop_count + 2;
            goto event_1506_73_end;
        }
        not_always_1506_73 = loop_count + 2;
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3))*0.5);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1506_73_end: ;
}
void Frames::event_func_16776()
{
    // event 1507_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1507_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1507_73_end;
        if (not_always_1507_73 > loop_count) {
            not_always_1507_73 = loop_count + 2;
            goto event_1507_73_end;
        }
        not_always_1507_73 = loop_count + 2;
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3))*0.5);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1507_73_end: ;
}
void Frames::event_func_16777()
{
    // event 1508_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1508_73_end;
        startlocationmaker_3970_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3970_instances.has_selection()) goto event_1508_73_end;
        if (not_always_1508_73 > loop_count) {
            not_always_1508_73 = loop_count + 2;
            goto event_1508_73_end;
        }
        not_always_1508_73 = loop_count + 2;
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_1508_73_end: ;
}
void Frames::event_func_16778()
{
    // event 1509_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1509_73_end;
        {
            ((Active*)get_instance(highlighter_36_instances))->blend_color.set_semi_transparency(80+sin_deg(((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0))*5);
        }
        ((Active*)get_instance(highlighter_36_instances))->alterables->values.set(0, (((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0)+8)%MathHelper()%360);
        ((Active*)get_instance(highlighter_36_instances))->set_direction(0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, get_max(((Active*)get_instance(hand_309_instances))->alterables->values.get(11)-1, 0));
        ((Active*)get_instance(highlighter_36_instances))->move_front();
        ((Active*)get_instance(hand_309_instances))->move_front();
        ((Active*)get_instance(objectinfo_3994_instances))->move_front();
        ((Active*)get_instance(levelcardselect_3997_instances))->set_visible(false);
    }
    event_1509_73_end: ;
}
void Frames::event_func_16779()
{
    // event 1510_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1510_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_1510_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1510_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1510_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1510_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, 1);
    }
    event_1510_73_end: ;
}
void Frames::event_func_16780()
{
    // event 1511_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1511_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1511_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()+((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1511_73_end: ;
}
void Frames::event_func_16781()
{
    // event 1512_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1512_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1512_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()-((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1512_73_end: ;
}
void Frames::event_func_16782()
{
    // event 1513_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1513_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1513_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()+((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1513_73_end: ;
}
void Frames::event_func_16783()
{
    // event 1514_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1514_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1514_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()-((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1514_73_end: ;
}
void Frames::event_func_16784()
{
    // event 1515_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1515_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1515_73_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(hand_309_instances))->get_x()-(((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0))*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(hand_309_instances))->get_y()-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_box_index(1))*0.5);
        }
        ((Active*)get_instance(highlighter_36_instances))->set_x(((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_y(((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1))/MathHelper()/8);
    }
    event_1515_73_end: ;
}
void Frames::event_func_16785()
{
    // event 1516_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1516_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1516_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_y(((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1))/MathHelper()/8);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(hand_309_instances))->get_x()-(((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0))*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(hand_309_instances))->get_y()-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_box_index(1))*0.5);
        }
    }
    event_1516_73_end: ;
}
void Frames::event_func_16786()
{
    // event 1517_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1517_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1517_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_y((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1))/MathHelper()/8);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(hand_309_instances))->get_x()-(((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0))*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(hand_309_instances))->get_y()-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_box_index(1))*0.5);
        }
    }
    event_1517_73_end: ;
}
void Frames::event_func_16787()
{
    // event 1518_73
    bool or_result_1518_73 = false;
    bool or_temp_result_1518_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1518_73_0_end;
        highlighter_36_instances.clear_selection();
        for (ObjectIterator it(highlighter_36_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!highlighter_36_instances.has_selection()) goto or_event_1518_73_0_end;
        or_result_1518_73 = true;
        or_temp_result_1518_73_0 = true;
    }
    or_event_1518_73_0_end: ;
    highlighter_36_instances.clear_saved_selection();
    if (or_temp_result_1518_73_0) {
        highlighter_36_instances.save_selection();
    }
    // event 1518_73
    bool or_temp_result_1518_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1518_73_1_end;
        highlighter_36_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(highlighter_36_instances, qualifier_7)) goto or_event_1518_73_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_1518_73_1_end;
        or_result_1518_73 = true;
        or_temp_result_1518_73_1 = true;
    }
    or_event_1518_73_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1518_73_1) {
        qualifier_7.save_selection();
        highlighter_36_instances.save_selection();
    }
    // event 1518_73
    bool or_temp_result_1518_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1518_73_2_end;
        highlighter_36_instances.clear_selection();
        qualifier_29.clear_selection();
        if (!check_overlap(highlighter_36_instances, qualifier_29)) goto or_event_1518_73_2_end;
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto or_event_1518_73_2_end;
        or_result_1518_73 = true;
        or_temp_result_1518_73_2 = true;
    }
    or_event_1518_73_2_end: ;
    qualifier_29.clear_saved_selection();
    if (or_temp_result_1518_73_2) {
        qualifier_29.save_selection();
        highlighter_36_instances.save_selection();
    }
    // event 1518_73
    bool or_temp_result_1518_73_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1518_73_3_end;
        highlighter_36_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(highlighter_36_instances, qualifier_8)) goto or_event_1518_73_3_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto or_event_1518_73_3_end;
        or_result_1518_73 = true;
        or_temp_result_1518_73_3 = true;
        or_event_1518_73_3_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1518_73_3) {
            highlighter_36_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1518_73) goto or_final_or_event_1518_73_3_end;
        qualifier_8.empty_selection();
        highlighter_36_instances.empty_selection();
        qualifier_29.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1518_73_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1518_73_0 || or_temp_result_1518_73_1 || or_temp_result_1518_73_2 || or_temp_result_1518_73_3) {
            highlighter_36_instances.restore_selection();
        }
        if (or_temp_result_1518_73_3) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1518_73_2) {
            qualifier_29.restore_selection();
        }
        for (ObjectIterator it(highlighter_36_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    or_final_or_event_1518_73_3_end: ;
}
void Frames::event_func_16788()
{
    // event 1519_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1519_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->flags & VISIBLE)) goto event_1519_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_display_center(((Active*)get_instance(hand_309_instances))->get_x(), -1);
        set_display_center(-1, ((Active*)get_instance(hand_309_instances))->get_y());
        ((Active*)get_instance(hand_309_instances))->force_frame(2);
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1519_73_0;
            ((Active*)get_instance(objectinfo_3994_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1519_73_0: ;
        }
        ((Active*)get_instance(objectinfo_3994_instances))->set_direction(1);
    }
    event_1519_73_end: ;
}
void Frames::event_func_16789()
{
    // event 1520_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1520_73_end;
        startlocationmaker_3970_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3970_instances.has_selection()) goto event_1520_73_end;
        ((Active*)get_instance(objectinfo_3994_instances))->set_direction(2);
    }
    event_1520_73_end: ;
}
void Frames::event_func_16790()
{
    // event 1521_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1521_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1521_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1521_73_end;
        if (!(((Active*)get_instance(highlighter_36_instances))->test_directions(1))) goto event_1521_73_end;
        {
            qualifier_7.clear_selection();
            for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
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
            levelrmplatform_1630_instances.clear_selection();
            fdplatform_3682_instances.clear_selection();
            levelmovingplatform2_987_instances.clear_selection();
            levelfloatingplatform3_1536_instances.clear_selection();
            gimmickcrankplatformtop1_2926_instances.clear_selection();
            waterfalllog_1137_instances.clear_selection();
            minibossgolem_1376_instances.clear_selection();
            gimmickleafplatform1_2484_instances.clear_selection();
            minibossbonegolempiece5_1703_instances.clear_selection();
            levelsbplatform3_2322_instances.clear_selection();
            gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
            levelglacierplatform1_3376_instances.clear_selection();
            goldplatform2_1860_instances.clear_selection();
            levelvalleyplatform1_986_instances.clear_selection();
            carouselplatform_2140_instances.clear_selection();
            for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            qualifier_29.clear_selection();
            for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()+4)/MathHelper()/8)*8);
            ((Active*)*it)->set_y(((((Active*)*it)->get_y()+4)/MathHelper()/8)*8);
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()+4)/MathHelper()/8)*8);
            ((Active*)*it)->set_y(((((Active*)*it)->get_y()+4)/MathHelper()/8)*8);
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()+4)/MathHelper()/8)*8);
            ((Active*)*it)->set_y(((((Active*)*it)->get_y()+4)/MathHelper()/8)*8);
        }
    }
    event_1521_73_end: ;
}
void Frames::event_func_16791()
{
    // event 1522_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1522_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1522_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1522_73_end;
        if (!(((Active*)get_instance(highlighter_36_instances))->test_directions(1))) goto event_1522_73_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_EDITOR_PLACEOBJECT_143, -1, 1);
        ((Active*)get_instance(levelcardselect_3997_instances))->set_visible(true);
    }
    event_1522_73_end: ;
}
void Frames::event_func_16792()
{
    // event 1523_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1523_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1523_73_end;
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1523_73_end: ;
}
void Frames::event_func_16793()
{
    // event 1524_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1524_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1524_73_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1524_73_end: ;
}
void Frames::event_func_16794()
{
    // event 1525_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1525_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1525_73_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1525_73_end: ;
}
void Frames::event_func_16795()
{
    // event 1526_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1526_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1526_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1526_73_end;
        startlocationmaker_3970_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3970_instances.has_selection()) goto event_1526_73_end;
        {
            qualifier_7.clear_selection();
            for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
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
            levelrmplatform_1630_instances.clear_selection();
            fdplatform_3682_instances.clear_selection();
            levelmovingplatform2_987_instances.clear_selection();
            levelfloatingplatform3_1536_instances.clear_selection();
            gimmickcrankplatformtop1_2926_instances.clear_selection();
            waterfalllog_1137_instances.clear_selection();
            minibossgolem_1376_instances.clear_selection();
            gimmickleafplatform1_2484_instances.clear_selection();
            minibossbonegolempiece5_1703_instances.clear_selection();
            levelsbplatform3_2322_instances.clear_selection();
            gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
            levelglacierplatform1_3376_instances.clear_selection();
            goldplatform2_1860_instances.clear_selection();
            levelvalleyplatform1_986_instances.clear_selection();
            carouselplatform_2140_instances.clear_selection();
            for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            // icache destruction
            customtile29_3977_instances.clear_selection();
            bossmantalithrightknee_1657_instances.clear_selection();
            bossmantalithleg2_1659_instances.clear_selection();
            bossmantalithdebris_1726_instances.clear_selection();
            customtile8_3946_instances.clear_selection();
            gimmickspikechainmaker_3983_instances.clear_selection();
            bossmantalithneck4_1654_instances.clear_selection();
            bossmantalithneck1_1661_instances.clear_selection();
            objectplatformmaker1_3978_instances.clear_selection();
            bossmantalithbody_1653_instances.clear_selection();
            objectmonitormaker_3971_instances.clear_selection();
            customtile9_3947_instances.clear_selection();
            bossmantalithleftknee_1656_instances.clear_selection();
            bossmantalithhead_1722_instances.clear_selection();
            bossmantalithhead3_1720_instances.clear_selection();
            objectbombmaker_3972_instances.clear_selection();
            bossmantalithleg3_1658_instances.clear_selection();
            objectspiketrapmask_3976_instances.clear_selection();
            laddertopmaker_3982_instances.clear_selection();
            objecttargetmaker_3969_instances.clear_selection();
            bossmantalitharm6_1723_instances.clear_selection();
            bossmantalithhead2_1721_instances.clear_selection();
            bossmantalitharm3_1724_instances.clear_selection();
            bossmantalithleg1_1652_instances.clear_selection();
            gimmickhangingidlebar_3967_instances.clear_selection();
            customtile28_3966_instances.clear_selection();
            bossmantalithneck3_1655_instances.clear_selection();
            bossmantalithneck2_1660_instances.clear_selection();
            objectplatformmaker2_3979_instances.clear_selection();
            laddermaker_3968_instances.clear_selection();
            for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1526_73_end: ;
}
void Frames::event_func_16796()
{
    // event 1527_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1527_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1527_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1527_73_end;
        startlocationmaker_3970_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3970_instances.has_selection()) goto event_1527_73_end;
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1527_73_end: ;
}
void Frames::event_func_16797()
{
    // event 1528_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1528_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1528_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1528_73_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_EDITOR_DELETE_144, -1, 1);
        ((Active*)get_instance(levelcardselect_3997_instances))->set_visible(true);
    }
    event_1528_73_end: ;
}
void Frames::event_func_16798()
{
    // event 1529_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1529_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (2))) goto event_1529_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1 = true;
        }
    }
    event_1529_73_end: ;
}
void Frames::event_func_16799()
{
    // event 1530_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1530_73_end;
        if (not_always_1530_73 > loop_count) {
            not_always_1530_73 = loop_count + 2;
            goto event_1530_73_end;
        }
        not_always_1530_73 = loop_count + 2;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(hand_309_instances))->set_layer(7-1);
        ((Active*)get_instance(levelcardselect_3997_instances))->set_direction(8);
        ((Active*)get_instance(levelcardselect_3997_instances))->set_visible(true);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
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
        levelrmplatform_1630_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        minibossgolem_1376_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
    }
    event_1530_73_end: ;
}
void Frames::event_func_16800()
{
    // event 1531_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1531_73_end;
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(levelcardselect_3997_instances))->get_x());
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(levelcardselect_3997_instances))->get_y()+38+((Active*)get_instance(hand_309_instances))->alterables->values.get(6)*79);
    }
    event_1531_73_end: ;
}
void Frames::event_func_16801()
{
    // event 1532_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1532_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (0))) goto event_1532_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, get_max(((Active*)get_instance(hand_309_instances))->alterables->values.get(11)-1, 0));
    }
    event_1532_73_end: ;
}
void Frames::event_func_16802()
{
    // event 1533_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1533_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_1533_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(6)) > (0))) goto event_1533_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.sub(6, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1533_73_end: ;
}
void Frames::event_func_16803()
{
    // event 1534_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1534_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_1534_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(6)) < (2))) goto event_1534_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.add(6, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1534_73_end: ;
}
void Frames::event_func_16804()
{
    // event 1535_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1535_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_1535_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1535_73_end;
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1535_73_end: ;
}
void Frames::event_func_16805()
{
    // event 1536_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1536_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_1536_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1536_73_end;
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-1)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1536_73_end: ;
}
void Frames::event_func_16806()
{
    // event 1537_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1537_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(8);
    }
    event_1537_73_end: ;
}
void Frames::event_func_16807()
{
    // event 1538_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1538_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1538_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1538_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1538_73_end;
        hand_309_instances.clear_selection();
        if (!check_overlap(hand_309_instances, inventory_3998_instances)) goto event_1538_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 1+((Active*)get_single(inventory_3998_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1538_73_end: ;
}
void Frames::event_func_16808()
{
    // event 1539_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1539_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1539_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1539_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1539_73_end;
        hand_309_instances.clear_selection();
        if (!check_overlap(hand_309_instances, inventory_3998_instances)) goto event_1539_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 101+((Active*)get_single(inventory_3998_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1539_73_end: ;
}
void Frames::event_func_16809()
{
    // event 1540_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1540_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1540_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1540_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!inventory_3998_instances.has_selection()) goto event_1540_73_end;
        hand_309_instances.clear_selection();
        if (!check_overlap(hand_309_instances, inventory_3998_instances)) goto event_1540_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 200+((Active*)get_single(inventory_3998_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1540_73_end: ;
}
void Frames::event_func_16810()
{
    // event 1541_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1541_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1541_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1541_73_end;
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(levelcardselect_3997_instances))->set_direction(24);
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(hand_309_instances))->set_layer(3-1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1541_73_end: ;
}
void Frames::event_func_16811()
{
    // event 1542_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1542_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(global_values->get(1));
    }
    event_1542_73_end: ;
}
void Frames::event_func_16812()
{
    // event 1543_73
    bool or_result_1543_73 = false;
    bool or_temp_result_1543_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto or_event_1543_73_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1543_73_0_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_1543_73_0_end;
        or_result_1543_73 = true;
        or_temp_result_1543_73_0 = true;
    }
    or_event_1543_73_0_end: ;
    hand_309_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_1543_73_0) {
        hand_309_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 1543_73
    bool or_temp_result_1543_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto or_event_1543_73_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1543_73_1_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_1543_73_1_end;
        or_result_1543_73 = true;
        or_temp_result_1543_73_1 = true;
        or_event_1543_73_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_1543_73_1) {
            hand_309_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1543_73) goto or_final_or_event_1543_73_1_end;
        inputsp1_21_instances.empty_selection();
        hand_309_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1543_73_0 || or_temp_result_1543_73_1) {
            hand_309_instances.restore_selection();
        }
        if (or_temp_result_1543_73_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1543_73_1) {
            inputsp1_21_instances.restore_selection();
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        crystal_473_instances.clear_selection();
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        levelcardselect_3997_instances.clear_selection();
        for (ObjectIterator it(levelcardselect_3997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        inventory_3998_instances.clear_selection();
        for (ObjectIterator it(inventory_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 5);
        }
    }
    or_final_or_event_1543_73_1_end: ;
}
void Frames::event_func_16813()
{
    // event 1544_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1544_73_end;
        if (!(is_key_pressed_once(SDLK_1))) goto event_1544_73_end;
        ((Counter*)get_instance(maptoload_4002_instances))->subtract(1);
    }
    event_1544_73_end: ;
}
void Frames::event_func_16814()
{
    // event 1545_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1545_73_end;
        if (!(is_key_pressed_once(SDLK_2))) goto event_1545_73_end;
        ((Counter*)get_instance(maptoload_4002_instances))->add(1);
    }
    event_1545_73_end: ;
}
void Frames::event_func_16815()
{
    // event 1546_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1546_73_end;
        if (!(is_key_pressed_once(SDLK_l))) goto event_1546_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (7))) goto event_1546_73_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 7);
        {
            loop_delete_running = true;
            int times = int(1);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_73();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {}
    }
    event_1546_73_end: ;
}
void Frames::event_func_16816()
{
    // event 1547_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1547_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (7))) goto event_1547_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1 = true;
        }
    }
    event_1547_73_end: ;
}
void Frames::event_func_16817()
{
    // event 1548_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1)) goto event_1548_73_end;
        if (not_always_1548_73 > loop_count) {
            not_always_1548_73 = loop_count + 2;
            goto event_1548_73_end;
        }
        not_always_1548_73 = loop_count + 2;
        ((INI*)get_instance(ini_3995_instances))->load_file(create_temp_file(str_c_maps_map_270+number_to_string(((Counter*)get_instance(maptoload_4002_instances))->value)+str_map_271));
        {
            loop_load_running = true;
            int times = int(((INI*)get_instance(ini_3995_instances))->get_value_int(str_properties_268, str_objects_269));
            loop_load_index = 0;
            while (loop_load_index < times) {
                loop_load_73();
                if (!loop_load_running) break;
                loop_load_index++;
            }
        }
        // {}
        // {}
    }
    event_1548_73_end: ;
}
void Frames::event_func_16818()
{
    // event 1551_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1)) goto event_1551_73_end;
        if (not_always_1551_73 > loop_count) {
            not_always_1551_73 = loop_count + 2;
            goto event_1551_73_end;
        }
        not_always_1551_73 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
    }
    event_1551_73_end: ;
}
void Frames::event_func_16819()
{
    // event 1552_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1552_73_end;
        if (!(is_key_pressed_once(SDLK_s))) goto event_1552_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (8))) goto event_1552_73_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 8);
    }
    event_1552_73_end: ;
}
void Frames::event_func_16820()
{
    // event 1553_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1553_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (8))) goto event_1553_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1 = true;
        }
    }
    event_1553_73_end: ;
}
void Frames::event_func_16821()
{
    // event 1554_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1554_73_end;
        qualifier_7.clear_selection();
        pick_objects_in_zone(qualifier_7, 0, 0, 1280, 640);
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
        levelrmplatform_1630_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        minibossgolem_1376_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        pick_objects_in_zone(qualifier_8, 0, 0, 1280, 640);
        qualifier_29.clear_selection();
        pick_objects_in_zone(qualifier_29, 0, 0, 1280, 640);
        if (not_always_1554_73 > loop_count) {
            not_always_1554_73 = loop_count + 2;
            goto event_1554_73_end;
        }
        not_always_1554_73 = loop_count + 2;
        spread_value(qualifier_29, 8, qualifier_7.size()+qualifier_8.size());
        spread_value(qualifier_7, 8, 0);
        spread_value(qualifier_8, 8, qualifier_7.size());
    }
    event_1554_73_end: ;
}
void Frames::event_func_16822()
{
    // event 1555_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1555_73_end;
        if (not_always_1555_73 > loop_count) {
            not_always_1555_73 = loop_count + 2;
            goto event_1555_73_end;
        }
        not_always_1555_73 = loop_count + 2;
        {
            loop_clear_running = true;
            int times = int(((INI*)get_instance(ini_3995_instances))->get_value_int(str_properties_268, str_objects_269));
            loop_clear_index = 0;
            while (loop_clear_index < times) {
                loop_clear_73();
                if (!loop_clear_running) break;
                loop_clear_index++;
            }
        }
        // {}
        // {}
    }
    event_1555_73_end: ;
}
void Frames::event_func_16823()
{
    // event 1557_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1557_73_end;
        if (not_always_1557_73 > loop_count) {
            not_always_1557_73 = loop_count + 2;
            goto event_1557_73_end;
        }
        not_always_1557_73 = loop_count + 2;
        ((INI*)get_instance(ini_3995_instances))->load_file(create_temp_file(str_c_maps_map_270+number_to_string(((Counter*)get_instance(maptoload_4002_instances))->value)+str_map_271));
        ((INI*)get_instance(ini_3995_instances))->set_group(str_properties_268);
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_objects_269, qualifier_7.size()+qualifier_8.size()+qualifier_29.size());
        {
            loop_save_running = true;
            int times = int(qualifier_7.size()+qualifier_8.size()+qualifier_29.size());
            loop_save_index = 0;
            while (loop_save_index < times) {
                loop_save_73();
                if (!loop_save_running) break;
                loop_save_index++;
            }
        }
        // {}
        // {}
    }
    event_1557_73_end: ;
}
void Frames::event_func_16824()
{
    // event 1561_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1561_73_end;
        if (not_always_1561_73 > loop_count) {
            not_always_1561_73 = loop_count + 2;
            goto event_1561_73_end;
        }
        not_always_1561_73 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
    }
    event_1561_73_end: ;
}
void Frames::event_func_16825()
{
    // event 1562_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1562_73_end;
        if (!(is_key_pressed_once(SDLK_q))) goto event_1562_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (9))) goto event_1562_73_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
    }
    event_1562_73_end: ;
}
void Frames::event_func_16826()
{
    // event 1563_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1563_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (9))) goto event_1563_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1 = true;
        }
    }
    event_1563_73_end: ;
}
void Frames::event_func_16827()
{
    // event 1564_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1)) goto event_1564_73_end;
        if (not_always_1564_73 > loop_count) {
            not_always_1564_73 = loop_count + 2;
            goto event_1564_73_end;
        }
        not_always_1564_73 = loop_count + 2;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1564_73_end: ;
}
void Frames::event_func_16828()
{
    // event 1565_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1)) goto event_1565_73_end;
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
    event_1565_73_end: ;
}
void Frames::event_func_16829()
{
    // event 1566_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1)) goto event_1566_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1566_73_end;
            group_main_engine_level_specific_methods_academy_stages_editor_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_select_a_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = true;
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(hand_309_instances))->set_visible(false);
        objectchair_539_instances.clear_selection();
        for (ObjectIterator it(objectchair_539_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(levelcardselect_3997_instances))->set_direction(0);
        {
            loop_delete_running = true;
            int times = int(1);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_73();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {(57, 2): 'fadeedge_57_instances', (3988, 2): 'objectchair_539_instances', (24, 2): 'levelcardfade2_24_instances'}
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Counter*)get_instance(mapselect_4003_instances))->set_visible(true);
        ((Active*)get_instance(return_118_instances))->set_visible(true);
        ((Counter*)get_instance(maptoload_4002_instances))->set_visible(false);
    }
    event_1566_73_end: ;
}
void Frames::event_func_16830()
{
    // event 1568_73
    {
        if (!(group_main_engine_1)) goto event_1568_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) > (0))) goto event_1568_73_end;
        {
            loop_create_running = true;
            int times = int(1);
            loop_create_index = 0;
            while (loop_create_index < times) {
                loop_create_73();
                if (!loop_create_running) break;
                loop_create_index++;
            }
        }
        // {}
        // {}
    }
    event_1568_73_end: ;
}
void Frames::event_func_16831()
{
    // event 1630_73
    {
        if (!(group_main_engine_1)) goto event_1630_73_end;
        ((Active*)get_instance(objectbasketball_3996_instances))->set_y(((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.get(2)+((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.get(0));
    }
    event_1630_73_end: ;
}
void Frames::event_func_16832()
{
    // event 1631_73
    {
        if (!(group_main_engine_1)) goto event_1631_73_end;
        if (((Active*)get_instance(objectbasketball_3996_instances))->test_animation(7)) goto event_1631_73_end;
        ((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.add(0, ((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.get(1));
        ((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.set(1, get_min(((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.get(1)+0.4, 12));
    }
    event_1631_73_end: ;
}
void Frames::event_func_16833()
{
    // event 1632_73
    {
        if (!(group_main_engine_1)) goto event_1632_73_end;
        if (((Active*)get_instance(objectbasketball_3996_instances))->test_animation(7)) goto event_1632_73_end;
        if (!((((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.get(0)) >= (0))) goto event_1632_73_end;
        ((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(objectbasketball_3996_instances))->force_animation(7);
        ((Active*)get_instance(objectbasketball_3996_instances))->alterables->values.set(1, -5);
    }
    event_1632_73_end: ;
}
void Frames::event_func_16834()
{
    // event 1634_73
    {
        if (!(group_main_engine_1)) goto event_1634_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 7)) == (0))) goto event_1634_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(8, 1)) >= (18))) goto event_1634_73_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 7);
    }
    event_1634_73_end: ;
}
void Frames::event_func_16835()
{
    // event 1635_73
    {
        if (!(group_main_engine_1)) goto event_1635_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 8)) == (0))) goto event_1635_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(10, 1)) >= (18))) goto event_1635_73_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 8);
    }
    event_1635_73_end: ;
}
void Frames::event_func_16836()
{
    // event 1636_73
    {
        if (!(group_main_engine_1)) goto event_1636_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 9)) == (0))) goto event_1636_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(11, 1)) >= (18))) goto event_1636_73_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 9);
    }
    event_1636_73_end: ;
}
void Frames::event_func_16837()
{
    // event 1673_73
    {
        if (!(group_main_engine_1)) goto event_1673_73_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1673_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1673_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (23))) goto event_1673_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_1673_73_end;
        if (not_always_1673_73 > loop_count) {
            not_always_1673_73 = loop_count + 2;
            goto event_1673_73_end;
        }
        not_always_1673_73 = loop_count + 2;
        FrameObject * single_instance_1673_73_0; single_instance_1673_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1673_73_0 == NULL)
                    single_instance_1673_73_0 = new_obj;
            }
        }
        if (single_instance_1673_73_0 == NULL) {
            single_instance_1673_73_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1673_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1673_73_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1673_73_0))->set_direction(pick_random(3, 8, 9, 10));
    }
    event_1673_73_end: ;
}
void Frames::event_func_16838()
{
    // event 1674_73
    {
        if (!(group_main_engine_1)) goto event_1674_73_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1674_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1674_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (23))) goto event_1674_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_1674_73_end;
        if (not_always_1674_73 > loop_count) {
            not_always_1674_73 = loop_count + 2;
            goto event_1674_73_end;
        }
        not_always_1674_73 = loop_count + 2;
        FrameObject * single_instance_1674_73_0; single_instance_1674_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1674_73_0 == NULL)
                    single_instance_1674_73_0 = new_obj;
            }
        }
        if (single_instance_1674_73_0 == NULL) {
            single_instance_1674_73_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1674_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1674_73_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1674_73_0))->set_direction(pick_random(3, 6, 7, 8));
    }
    event_1674_73_end: ;
}
void Frames::event_func_16839()
{
    // event 1789_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1789_73_end;
        if (!((global_values->get(4)) != (0))) goto event_1789_73_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(0, get_min(((Active*)*it)->alterables->values.get(1)*3, 128)));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1789_73_end: ;
}
void Frames::event_func_16840()
{
    // event 1790_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1790_73_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1790_73_end;
        if (!((global_values->get(4)) != (0))) goto event_1790_73_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_select_a_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = true;
        }
        ((Active*)get_instance(levelcardselect_3997_instances))->set_visible(true);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 45);
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(return_118_instances))->set_visible(true);
    }
    event_1790_73_end: ;
}
