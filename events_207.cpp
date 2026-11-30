#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16309()
{
    // event 2231_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2231_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, playercharactersensor_400_instances)) goto event_2231_72_end;
        if (!check_not_overlap(brevonsuitlaser_3881_instances, playerreflect_464_instances)) goto event_2231_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2231_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_BLAST1_55, -1, 1);
        FrameObject * single_instance_2231_72_0; single_instance_2231_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitlaser_3881_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2231_72_0 == NULL)
                    single_instance_2231_72_0 = new_obj;
            }
        }
        if (single_instance_2231_72_0 == NULL) {
            single_instance_2231_72_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2231_72_0->destroy();
        }
    }
    event_2231_72_end: ;
}
void Frames::event_func_16310()
{
    // event 2232_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2232_72_end;
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y_scale(get_min(1, 2-((Active*)*it)->alterables->values.get(0)*0.05));
            ((Active*)*it)->set_y(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7));
        }
    }
    event_2232_72_end: ;
}
void Frames::event_func_16311()
{
    // event 2233_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2233_72_end;
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuitflametrail_3882_instances.has_selection()) goto event_2233_72_end;
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2233_72_end: ;
}
void Frames::event_func_16312()
{
    // event 2234_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2234_72_end;
        brevonsuitflametrail_3882_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitflametrail_3882_instances, playercharactersensor_400_instances)) goto event_2234_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2234_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2234_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2234_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_2234_72_end: ;
}
void Frames::event_func_16313()
{
    // event 2236_72
    {
        if (!(group_main_engine_1)) goto event_2236_72_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2236_72_end;
        if (once_condition_2236_72) goto event_2236_72_end;
        once_condition_2236_72 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 56)) == (0))) goto event_2236_72_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (480000))) goto event_2236_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 56);
    }
    event_2236_72_end: ;
}
void Frames::event_func_16314()
{
    // event 2237_72
    {
        if (!(group_main_engine_1)) goto event_2237_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (60))) goto event_2237_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2237_72_end;
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_2237_72_end: ;
}
void Frames::event_func_16315()
{
    // event 2238_72
    {
        if (!(group_main_engine_1)) goto event_2238_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2238_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2238_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2238_72_end: ;
}
void Frames::event_func_16316()
{
    // event 2239_72
    {
        if (!(group_main_engine_1)) goto event_2239_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2239_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2239_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2239_72_end: ;
}
void Frames::event_func_16317()
{
    // event 2240_72
    {
        if (!(group_main_engine_1)) goto event_2240_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2240_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2240_72_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2240_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2240_72_end: ;
}
void Frames::event_func_16318()
{
    // event 2241_72
    {
        if (!(group_main_engine_1)) goto event_2241_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2241_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2241_72_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2241_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2241_72_end: ;
}
void Frames::event_func_16319()
{
    // event 2242_72
    {
        if (!(group_main_engine_1)) goto event_2242_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2242_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2242_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_2242_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2242_72_end: ;
}
void Frames::event_func_16320()
{
    // event 2243_72
    {
        if (!(group_main_engine_1)) goto event_2243_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2243_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2243_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_2243_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2243_72_end: ;
}
void Frames::event_func_16321()
{
    // event 2244_72
    {
        if (!(group_main_engine_1)) goto event_2244_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2244_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_2244_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2244_72_end: ;
}
void Frames::event_func_16322()
{
    // event 2245_72
    {
        if (!(group_main_engine_1)) goto event_2245_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2245_72_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevonhitbox_3921_instances)) goto event_2245_72_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2245_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2245_72_end: ;
}
void Frames::event_func_16323()
{
    // event 2246_72
    {
        if (!(group_main_engine_1)) goto event_2246_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2246_72_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevonhitbox_3921_instances)) goto event_2246_72_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2246_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2246_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2246_72_end: ;
}
void Frames::event_func_16324()
{
    // event 2247_72
    {
        if (!(group_main_engine_1)) goto event_2247_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2247_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2247_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 4)) == (0))) goto event_2247_72_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)) == (0))) goto event_2247_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 4);
    }
    event_2247_72_end: ;
}
void Frames::event_func_16325()
{
    // event 2248_72
    {
        if (!(group_main_engine_1)) goto event_2248_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2248_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2248_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 5)) == (0))) goto event_2248_72_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)) < (5400000))) goto event_2248_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 5);
    }
    event_2248_72_end: ;
}
void Frames::event_func_16326()
{
    // event 2249_72
    {
        if (!(group_main_engine_1)) goto event_2249_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2249_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2249_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 6)) == (0))) goto event_2249_72_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 4)+((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9)) >= (7000))) goto event_2249_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 6);
    }
    event_2249_72_end: ;
}
void Frames::event_func_16327()
{
    // event 2250_72
    {
        if (!(group_main_engine_1)) goto event_2250_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2250_72_end;
        if (!((global_values->get(0)) <= (2))) goto event_2250_72_end;
        if (!((global_values->get(1)) == (0))) goto event_2250_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2250_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 1)) == (0))) goto event_2250_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 1);
    }
    event_2250_72_end: ;
}
void Frames::event_func_16328()
{
    // event 2251_72
    {
        if (!(group_main_engine_1)) goto event_2251_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2251_72_end;
        if (!((global_values->get(0)) <= (2))) goto event_2251_72_end;
        if (!((global_values->get(1)) >= (2))) goto event_2251_72_end;
        if (!((global_values->get(1)) <= (3))) goto event_2251_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2251_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 2)) == (0))) goto event_2251_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 2);
    }
    event_2251_72_end: ;
}
void Frames::event_func_16329()
{
    // event 2252_72
    {
        if (!(group_main_engine_1)) goto event_2252_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2252_72_end;
        if (!((global_values->get(0)) <= (2))) goto event_2252_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2252_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2252_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 3)) == (0))) goto event_2252_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 3);
    }
    event_2252_72_end: ;
}
void Frames::event_func_16330()
{
    // event 2410_72
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2410_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (96))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_2410_72_end;
        if (!((global_values->get(4)) != (0))) goto event_2410_72_end;
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+3, 100));
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+3, 100));
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(777, 2): 'levelcardintro3_777_instances', (478, 2): 'levelcardfade_478_instances', (778, 2): 'levelcardintro2_778_instances'}
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2410_72_end: ;
}
void Frames::event_func_16331()
{
    // event 2411_72
    bool or_result_2411_72 = false;
    bool or_temp_result_2411_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto or_event_2411_72_0_end;
        guiicon_469_instances.clear_selection();
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guiicon_469_instances.has_selection()) goto or_event_2411_72_0_end;
        if (!((global_values->get(4)) != (0))) goto or_event_2411_72_0_end;
        or_result_2411_72 = true;
        or_temp_result_2411_72_0 = true;
    }
    or_event_2411_72_0_end: ;
    guiicon_469_instances.clear_saved_selection();
    if (or_temp_result_2411_72_0) {
        guiicon_469_instances.save_selection();
    }
    // event 2411_72
    bool or_temp_result_2411_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto or_event_2411_72_1_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_2411_72_1_end;
        if (!((global_values->get(4)) != (0))) goto or_event_2411_72_1_end;
        or_result_2411_72 = true;
        or_temp_result_2411_72_1 = true;
        or_event_2411_72_1_end: ;
        brevonmechbackground_2638_instances.clear_saved_selection();
        if (or_temp_result_2411_72_1) {
            brevonmechbackground_2638_instances.save_selection();
        }
        if (!or_result_2411_72) goto or_final_or_event_2411_72_1_end;
        guiicon_469_instances.empty_selection();
        brevonmechbackground_2638_instances.empty_selection();
        if (or_temp_result_2411_72_1) {
            brevonmechbackground_2638_instances.restore_selection();
        }
        if (or_temp_result_2411_72_0) {
            guiicon_469_instances.restore_selection();
        }
        guiscoretimerings_468_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_468_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        manager.ignore_controls = false;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        guilives_471_instances.clear_selection();
        for (ObjectIterator it(guilives_471_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_visible(true);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12), 2));
            ((Active*)*it)->alterables->values.set(20, 0);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_2411_72_1_end: ;
}
void Frames::event_func_16332()
{
    // event 2455_72
    {
        if (!(group_pause_1)) goto event_2455_72_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2455_72_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2455_72_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2455_72_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2455_72_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3552_instances))->stop_animation();
        ((Active*)get_instance(objecttransporter_3484_instances))->stop_animation();
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(effectterreonwarning_3111_instances))->stop_animation();
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechcharge_3450_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->stop_animation();
        ((Active*)get_instance(brevon_3823_instances))->stop_animation();
        computerterminal_3806_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3806_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal2_3808_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3808_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssparkyplasmashot_3413_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonsuitwarning_3885_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3885_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectstinyexplosion_3886_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3886_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2455_72_end: ;
}
void Frames::event_func_16333()
{
    // event 2456_72
    bool or_result_2456_72 = false;
    bool or_temp_result_2456_72_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2456_72_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2456_72_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2456_72_0_end;
        or_result_2456_72 = true;
        or_temp_result_2456_72_0 = true;
    }
    or_event_2456_72_0_end: ;
    // event 2456_72
    bool or_temp_result_2456_72_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2456_72_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2456_72_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2456_72_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2456_72_1_end;
        or_result_2456_72 = true;
        or_temp_result_2456_72_1 = true;
        or_event_2456_72_1_end: ;
        if (!or_result_2456_72) goto or_final_or_event_2456_72_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3552_instances))->start_animation();
        ((Active*)get_instance(objecttransporter_3484_instances))->start_animation();
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(effectterreonwarning_3111_instances))->start_animation();
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechcharge_3450_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->start_animation();
        ((Active*)get_instance(brevon_3823_instances))->start_animation();
        computerterminal_3806_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3806_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        computerterminal2_3808_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3808_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssparkyplasmashot_3413_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonsuitwarning_3885_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3885_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectstinyexplosion_3886_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3886_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2456_72_1_end: ;
}
void Frames::event_func_16334()
{
    // event 2471_72
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2471_72_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2471_72_end;
        if (not_always_2471_72 > loop_count) {
            not_always_2471_72 = loop_count + 2;
            goto event_2471_72_end;
        }
        not_always_2471_72 = loop_count + 2;
            group_main_engine_1 = false;
    
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3552_instances))->stop_animation();
        ((Active*)get_instance(objecttransporter_3484_instances))->stop_animation();
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(effectterreonwarning_3111_instances))->stop_animation();
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechcharge_3450_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->stop_animation();
        ((Active*)get_instance(brevon_3823_instances))->stop_animation();
        computerterminal_3806_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3806_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal2_3808_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3808_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2471_72_end: ;
}
void Frames::event_func_16335()
{
    // event 2472_72
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2472_72_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2472_72_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2472_72_end;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3552_instances))->start_animation();
        ((Active*)get_instance(objecttransporter_3484_instances))->start_animation();
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(effectterreonwarning_3111_instances))->start_animation();
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechcharge_3450_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->start_animation();
        ((Active*)get_instance(brevon_3823_instances))->start_animation();
        computerterminal_3806_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3806_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        computerterminal2_3808_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3808_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2472_72_end: ;
}
void Frames::handle_frame_73_events()
{
    test_collisions_72();
    event_func_2892();
    event_func_2896();
    event_func_2900();
    event_func_2911();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2947();
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2081();
    event_func_2254();
    event_func_2994();
    event_func_2395();
    event_func_2399();
    event_func_4341();
    event_func_4343();
    event_func_15963();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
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
    event_func_2867();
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
    event_func_2868();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_6318();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_5670();
    event_func_5671();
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
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_2874();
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
    event_func_2876();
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
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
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
    event_func_2881();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_2882();
    event_func_2883();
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
    event_func_2884();
    event_func_2885();
    event_func_2886();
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
    event_func_2887();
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
    event_func_2888();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_2893();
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
    event_func_2894();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_2895();
    event_func_1801();
    event_func_2897();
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
    event_func_2898();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_2899();
    event_func_2901();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_2902();
    event_func_2903();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_2904();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_2909();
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
    event_func_2910();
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
    event_func_6319();
    event_func_6320();
    event_func_2914();
    event_func_6321();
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
    event_func_6322();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_15641();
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
    event_func_15642();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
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
    event_func_2922();
    event_func_1916();
    event_func_2923();
    event_func_2924();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_1930();
    event_func_1931();
    event_func_2930();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2931();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_2937();
    event_func_2941();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    event_func_2946();
    event_func_2948();
    event_func_2949();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_2953();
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
    event_func_2957();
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
    event_func_15643();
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
    event_func_2958();
    event_func_2097();
    event_func_2959();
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
    event_func_2970();
    event_func_2168();
    event_func_2971();
    event_func_2972();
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
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_2829();
    event_func_2274();
    event_func_2275();
    event_func_2978();
    event_func_2979();
    event_func_2278();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2283();
    event_func_2984();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_3007();
    event_func_3008();
    event_func_3009();
    event_func_3010();
    event_func_3011();
    event_func_3012();
    event_func_3013();
    event_func_3014();
    event_func_3015();
    event_func_3016();
    event_func_3017();
    event_func_3018();
    event_func_3019();
    event_func_3020();
    event_func_3021();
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
    event_func_3022();
    event_func_3023();
    event_func_3024();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_2348();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_2364();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_3041();
    event_func_3042();
    event_func_3043();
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
    event_func_3047();
    event_func_2443();
    event_func_3048();
    event_func_3049();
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
    event_func_3074();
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
    event_func_3075();
    event_func_3076();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_3077();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_3078();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_3079();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_3080();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_3867();
    event_func_6323();
    event_func_2554();
    event_func_3869();
    event_func_3870();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_3086();
    event_func_3087();
    event_func_2562();
    event_func_3088();
    event_func_2564();
    event_func_3089();
    event_func_3090();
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
    event_func_6324();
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
    event_func_3113();
    event_func_3114();
    event_func_6332();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_6333();
    event_func_6334();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_14738();
    event_func_14739();
    event_func_14740();
    event_func_14741();
    event_func_15644();
    event_func_14256();
    event_func_15043();
    event_func_14258();
    event_func_14630();
    event_func_14260();
    event_func_14261();
    event_func_15645();
    event_func_14263();
    event_func_14264();
    event_func_14265();
    event_func_13485();
    event_func_13486();
    event_func_13487();
    event_func_13488();
    event_func_13489();
    event_func_13490();
    event_func_13491();
    event_func_13492();
    event_func_13493();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1_end;
    event_func_15646();
    event_func_15647();
    event_func_15648();
    event_func_15649();
    event_func_15650();
    event_func_15651();
    event_func_15652();
    event_func_15653();
    event_func_15654();
    event_func_15655();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1_end: ;
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_14672();
    event_func_13755();
    event_func_13756();
    event_func_13757();
    event_func_13758();
    event_func_14308();
    event_func_13760();
    event_func_15656();
    event_func_15060();
    event_func_15061();
    event_func_15062();
    event_func_15063();
    event_func_15064();
    event_func_15065();
    event_func_15066();
    event_func_15067();
    event_func_15068();
    event_func_15069();
    event_func_15070();
    event_func_15071();
    event_func_15072();
    event_func_15073();
    event_func_15074();
    event_func_15657();
    event_func_15658();
    event_func_15659();
    event_func_15660();
    event_func_15661();
    event_func_15662();
    event_func_15081();
    event_func_15082();
    event_func_15083();
    event_func_15663();
    event_func_15664();
    event_func_15665();
    event_func_15666();
    event_func_15088();
    event_func_15667();
    event_func_15090();
    event_func_15668();
    event_func_15669();
    event_func_15670();
    event_func_15671();
    event_func_15568();
    event_func_15569();
    event_func_15570();
    event_func_15571();
    event_func_15572();
    event_func_15573();
    event_func_15672();
    event_func_15575();
    event_func_11056();
    event_func_11057();
    event_func_15673();
    event_func_15674();
    event_func_15675();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_15676();
    event_func_15677();
    event_func_15678();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_15224();
    event_func_4338();
    event_func_4340();
    event_func_4342();
    event_func_4344();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_4352();
    event_func_4353();
    event_func_15679();
    event_func_4355();
    event_func_4356();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_5203();
    event_func_15680();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_15681();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_15682();
    event_func_15683();
    event_func_15684();
    event_func_15685();
    event_func_15686();
    event_func_15687();
    event_func_15688();
    event_func_15689();
    event_func_15690();
    event_func_15691();
    event_func_15692();
    event_func_15693();
    event_func_15694();
    event_func_15695();
    event_func_15696();
    if (!group_main_engine_level_specific_methods_cutscenes_approach_brevon_1) goto group_main_engine_level_specific_methods_cutscenes_approach_brevon_1_end;
    event_func_15697();
    event_func_15698();
    event_func_15699();
    event_func_15700();
    event_func_15701();
    event_func_15702();
    event_func_15703();
    event_func_15704();
    event_func_15705();
    event_func_15706();
    event_func_15707();
    event_func_15708();
    event_func_15709();
    event_func_15710();
    event_func_15711();
    event_func_15712();
    group_main_engine_level_specific_methods_cutscenes_approach_brevon_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1_end;
    event_func_15713();
    event_func_15714();
    event_func_15715();
    event_func_15716();
    event_func_15717();
    event_func_15718();
    event_func_15719();
    event_func_15720();
    event_func_15721();
    event_func_15722();
    event_func_15723();
    event_func_15724();
    event_func_15725();
    event_func_15726();
    event_func_15727();
    event_func_15728();
    event_func_15729();
    group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1) goto group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1_end;
    event_func_15730();
    event_func_15731();
    event_func_15732();
    event_func_15733();
    event_func_15734();
    event_func_15735();
    event_func_15736();
    group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_mech_defeated_1) goto group_main_engine_level_specific_methods_cutscenes_mech_defeated_1_end;
    event_func_15737();
    event_func_15738();
    event_func_15739();
    event_func_15740();
    event_func_15741();
    event_func_15742();
    event_func_15743();
    event_func_15744();
    event_func_15745();
    event_func_15746();
    event_func_15747();
    event_func_15748();
    event_func_15749();
    event_func_15750();
    event_func_15751();
    event_func_15752();
    event_func_15753();
    event_func_15754();
    event_func_15755();
    event_func_15756();
    event_func_15757();
    event_func_15758();
    event_func_15759();
    event_func_15760();
    event_func_15761();
    event_func_15762();
    event_func_15763();
    event_func_15764();
    event_func_15765();
    event_func_15766();
    group_main_engine_level_specific_methods_cutscenes_mech_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1) goto group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1_end;
    event_func_15767();
    event_func_15768();
    event_func_15769();
    event_func_15770();
    event_func_15771();
    event_func_15772();
    event_func_15773();
    event_func_15774();
    event_func_15775();
    event_func_15776();
    event_func_15777();
    event_func_15778();
    group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) goto group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1_end;
    event_func_15779();
    group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_1) goto group_main_engine_level_specific_methods_cutscenes_ending_1_end;
    event_func_15780();
    event_func_15781();
    event_func_15782();
    event_func_15783();
    event_func_15784();
    event_func_15785();
    event_func_15786();
    event_func_15787();
    event_func_15788();
    group_main_engine_level_specific_methods_cutscenes_ending_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end;
    event_func_15789();
    event_func_15790();
    event_func_15791();
    event_func_15792();
    event_func_15793();
    event_func_15794();
    event_func_15795();
    event_func_15796();
    event_func_15797();
    event_func_15798();
    event_func_15799();
    event_func_15800();
    event_func_15801();
    event_func_15802();
    event_func_15803();
    event_func_15804();
    event_func_15805();
    event_func_15806();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_15807();
    event_func_15808();
    event_func_15809();
    event_func_15810();
    event_func_15811();
    event_func_15812();
    event_func_15813();
    event_func_15814();
    event_func_15815();
    event_func_15816();
    event_func_15817();
    event_func_15818();
    event_func_15819();
    event_func_15820();
    event_func_15821();
    event_func_15822();
    event_func_15823();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_15824();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_15825();
    event_func_15826();
    event_func_15827();
    event_func_15828();
    event_func_15829();
    event_func_15830();
    event_func_15831();
    event_func_15832();
    event_func_15833();
    event_func_15834();
    event_func_15835();
    event_func_15836();
    event_func_15837();
    event_func_15838();
    event_func_15839();
    event_func_15840();
    event_func_15841();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_15842();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end: ;
    event_func_15843();
    event_func_15844();
    event_func_15845();
    event_func_15846();
    if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1) goto group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) goto group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1_end;
    event_func_15847();
    event_func_15848();
    event_func_15849();
    event_func_15850();
    event_func_15851();
    event_func_15852();
    event_func_15853();
    event_func_15854();
    event_func_15855();
    event_func_15856();
    event_func_15857();
    event_func_15858();
    event_func_15859();
    event_func_15860();
    event_func_15861();
    event_func_15862();
    event_func_15863();
    event_func_15864();
    event_func_15865();
    event_func_15866();
    event_func_15867();
    event_func_15868();
    event_func_15869();
    event_func_15870();
    event_func_15871();
    event_func_15872();
    event_func_15873();
    event_func_15874();
    event_func_15875();
    event_func_15876();
    event_func_15877();
    event_func_15878();
    event_func_15879();
    event_func_15880();
    event_func_15881();
    event_func_15882();
    event_func_15883();
    event_func_15884();
    event_func_15885();
    event_func_15886();
    event_func_15887();
    event_func_15888();
    event_func_15889();
    event_func_15890();
    event_func_15891();
    event_func_15892();
    event_func_15893();
    event_func_15894();
    event_func_15895();
    event_func_15896();
    event_func_15897();
    event_func_15898();
    event_func_15899();
    event_func_15900();
    event_func_15901();
    event_func_15902();
    event_func_15903();
    event_func_15904();
    event_func_15905();
    event_func_15906();
    event_func_15907();
    event_func_15908();
    event_func_15909();
    event_func_15910();
    event_func_15911();
    event_func_15912();
    event_func_15913();
    event_func_15914();
    event_func_15915();
    event_func_15916();
    event_func_15917();
    event_func_15918();
    event_func_15919();
    event_func_15920();
    event_func_15921();
    event_func_15922();
    event_func_15923();
    event_func_15924();
    event_func_15925();
    event_func_15926();
    event_func_15927();
    event_func_15928();
    event_func_15929();
    event_func_15930();
    event_func_15931();
    event_func_15932();
    event_func_15933();
    event_func_15934();
    event_func_15935();
    event_func_15936();
    event_func_15937();
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1_end: ;
    event_func_15938();
    event_func_15939();
    event_func_15940();
    event_func_15941();
    event_func_15942();
    event_func_15943();
    event_func_15944();
    event_func_15945();
    event_func_15946();
    event_func_15947();
    event_func_15948();
    event_func_15949();
    event_func_15950();
    event_func_15951();
    event_func_15952();
    event_func_15953();
    event_func_15954();
    event_func_15955();
    event_func_15956();
    event_func_15957();
    event_func_15958();
    event_func_15958();
    event_func_15959();
    event_func_15960();
    event_func_15961();
    event_func_15962();
    event_func_15964();
    event_func_15965();
    event_func_15966();
    event_func_15967();
    event_func_15968();
    event_func_15969();
    event_func_15969();
    event_func_15970();
    event_func_15971();
    event_func_15972();
    event_func_15973();
    event_func_15974();
    event_func_15975();
    event_func_15976();
    event_func_15977();
    event_func_15978();
    event_func_15979();
    event_func_15980();
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1) goto group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1_end;
    event_func_15981();
    event_func_15982();
    event_func_15983();
    event_func_15984();
    event_func_15985();
    event_func_15986();
    event_func_15987();
    event_func_15988();
    event_func_15989();
    event_func_15990();
    event_func_15991();
    event_func_15992();
    event_func_15993();
    event_func_15994();
    event_func_15995();
    event_func_15996();
    event_func_15997();
    event_func_15998();
    event_func_15999();
    event_func_16000();
    event_func_16001();
    event_func_16002();
    event_func_16003();
    event_func_16004();
    event_func_16005();
    event_func_16006();
    event_func_16007();
    event_func_16008();
    event_func_16009();
    event_func_16010();
    event_func_16011();
    event_func_16012();
    event_func_16013();
    event_func_16014();
    event_func_16015();
    event_func_16016();
    event_func_16017();
    event_func_16018();
    event_func_16019();
    event_func_16020();
    event_func_16021();
    event_func_16022();
    event_func_16023();
    event_func_16024();
    event_func_16025();
    event_func_16026();
    event_func_16027();
    event_func_16028();
    event_func_16029();
    event_func_16030();
    event_func_16031();
    event_func_16032();
    event_func_16033();
    event_func_16034();
    event_func_16035();
    event_func_16036();
    event_func_16037();
    event_func_16038();
    event_func_16039();
    event_func_16040();
    event_func_16041();
    event_func_16042();
    event_func_16043();
    event_func_16044();
    event_func_16045();
    event_func_16046();
    event_func_16047();
    event_func_16048();
    event_func_16049();
    event_func_16050();
    event_func_16051();
    event_func_16052();
    event_func_16053();
    event_func_16054();
    event_func_16055();
    event_func_16056();
    event_func_16057();
    event_func_16058();
    event_func_16059();
    event_func_16060();
    event_func_16061();
    event_func_16062();
    event_func_16063();
    event_func_16064();
    event_func_16065();
    event_func_16066();
    event_func_16067();
    event_func_16068();
    event_func_16069();
    event_func_16070();
    event_func_16071();
    event_func_16072();
    event_func_16073();
    event_func_16074();
    event_func_16075();
    event_func_16076();
    event_func_16077();
    event_func_16078();
    event_func_16079();
    event_func_16079();
    event_func_16080();
    event_func_16081();
    event_func_16082();
    event_func_16083();
    event_func_16084();
    event_func_16085();
    event_func_16086();
    event_func_16087();
    event_func_16088();
    event_func_16089();
    event_func_16089();
    event_func_16090();
    event_func_16091();
    event_func_16092();
    event_func_16093();
    event_func_16094();
    event_func_16095();
    event_func_16096();
    event_func_16097();
    event_func_16098();
    event_func_16099();
    event_func_16100();
    event_func_16101();
    event_func_16102();
    event_func_16103();
    event_func_16104();
    event_func_16105();
    event_func_16106();
    event_func_16107();
    event_func_16108();
    event_func_16109();
    event_func_16110();
    event_func_16111();
    event_func_16112();
    event_func_16113();
    event_func_16114();
    event_func_16115();
    event_func_16116();
    event_func_16117();
    event_func_16118();
    event_func_16119();
    event_func_16120();
    event_func_16121();
    event_func_16122();
    event_func_16123();
    event_func_16124();
    event_func_16125();
    event_func_16126();
    event_func_16127();
    event_func_16128();
    event_func_16129();
    event_func_16130();
    event_func_16131();
    event_func_16132();
    event_func_16133();
    event_func_16134();
    event_func_16135();
    event_func_16136();
    event_func_16137();
    event_func_16138();
    event_func_16139();
    event_func_16140();
    event_func_16141();
    event_func_16142();
    event_func_16143();
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1) goto group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1_end;
    event_func_16144();
    event_func_16145();
    event_func_16146();
    event_func_16147();
    event_func_16148();
    event_func_16149();
    event_func_16150();
    event_func_16151();
    event_func_16152();
    event_func_16153();
    event_func_16154();
    event_func_16155();
    event_func_16156();
    event_func_16157();
    event_func_16158();
    event_func_16159();
    event_func_16160();
    event_func_16161();
    event_func_16162();
    event_func_16163();
    event_func_16164();
    event_func_16165();
    event_func_16166();
    event_func_16167();
    event_func_16168();
    event_func_16169();
    event_func_16170();
    event_func_16171();
    event_func_16172();
    event_func_16173();
    event_func_16174();
    event_func_16175();
    event_func_16176();
    event_func_16177();
    event_func_16178();
    event_func_16179();
    event_func_16180();
    event_func_16181();
    event_func_16182();
    event_func_16183();
    event_func_16184();
    event_func_16185();
    event_func_16186();
    event_func_16187();
    event_func_16188();
    event_func_16189();
    event_func_16190();
    event_func_16191();
    event_func_16192();
    event_func_16193();
    event_func_16194();
    event_func_16195();
    event_func_16196();
    event_func_16197();
    event_func_16198();
    event_func_16199();
    event_func_16200();
    event_func_16201();
    event_func_16202();
    event_func_16203();
    event_func_16204();
    event_func_16205();
    event_func_16206();
    event_func_16207();
    event_func_16208();
    event_func_16209();
    event_func_16210();
    event_func_16211();
    event_func_16212();
    event_func_16213();
    event_func_16214();
    event_func_16215();
    event_func_16216();
    event_func_16217();
    event_func_16218();
    event_func_16219();
    event_func_16220();
    event_func_16221();
    event_func_16222();
    event_func_16223();
    event_func_16224();
    event_func_16225();
    event_func_16226();
    event_func_16227();
    event_func_16228();
    event_func_16229();
    event_func_16230();
    event_func_16231();
    event_func_16232();
    event_func_16233();
    event_func_16234();
    event_func_16235();
    event_func_16236();
    event_func_16237();
    event_func_16238();
    event_func_16239();
    event_func_16240();
    event_func_16241();
    event_func_16242();
    event_func_16243();
    event_func_16244();
    if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1) goto group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1_end;
    event_func_16245();
    event_func_16246();
    event_func_16247();
    event_func_16248();
    event_func_16249();
    event_func_16250();
    event_func_16251();
    event_func_16252();
    event_func_16253();
    event_func_16254();
    event_func_16255();
    event_func_16256();
    event_func_16257();
    event_func_16258();
    event_func_16259();
    event_func_16260();
    event_func_16261();
    event_func_16262();
    event_func_16263();
    event_func_16264();
    event_func_16265();
    event_func_16266();
    event_func_16267();
    event_func_16268();
    event_func_16269();
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1_end: ;
    event_func_16270();
    if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1) goto group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1_end;
    event_func_16271();
    event_func_16272();
    event_func_16273();
    event_func_16274();
    event_func_16275();
    event_func_16276();
    event_func_16277();
    event_func_16278();
    event_func_16279();
    event_func_16280();
    event_func_16281();
    event_func_16282();
    event_func_16283();
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1_end: ;
    event_func_16284();
    event_func_16285();
    event_func_16286();
    event_func_16287();
    event_func_16288();
    event_func_16289();
    event_func_16290();
    event_func_16291();
    event_func_16292();
    event_func_16293();
    event_func_16294();
    event_func_16295();
    event_func_16296();
    event_func_16297();
    event_func_16298();
    event_func_16299();
    event_func_16300();
    event_func_16301();
    event_func_16302();
    event_func_16303();
    event_func_16304();
    event_func_16305();
    event_func_16306();
    event_func_16307();
    event_func_16308();
    event_func_16309();
    event_func_16310();
    event_func_16311();
    event_func_16312();
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1_end: ;
    event_func_16313();
    event_func_16314();
    event_func_16315();
    event_func_16316();
    event_func_16317();
    event_func_16318();
    event_func_16319();
    event_func_16320();
    event_func_16321();
    event_func_16322();
    event_func_16323();
    event_func_16324();
    event_func_16325();
    event_func_16326();
    event_func_16327();
    event_func_16328();
    event_func_16329();
    event_func_2650();
    event_func_3369();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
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
    event_func_16330();
    event_func_16331();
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
    event_func_16332();
    event_func_16333();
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
    event_func_4452();
    event_func_16334();
    event_func_16335();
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
void Frames::handle_frame_73_pre_events()
{
    event_func_2781();
}
void Frames::event_func_16336()
{
    // event 1_72
    {
        if (!((global_values->get(0)) < (2))) goto event_1_72_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(3);
    }
    event_1_72_end: ;
}
void Frames::event_func_16337()
{
    // event 2_72
    {
        if (!((global_values->get(4)) == (99))) goto event_2_72_end;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        if (!group_main_engine_level_specific_methods_cutscenes_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_1 = true;
        }
    }
    event_2_72_end: ;
}
void Frames::event_func_16338()
{
    // event 3_72
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 13);
    }
    event_3_72_end: ;
}
void Frames::event_func_16339()
{
    // event 10_72
    {
        if (!(group_main_engine_1)) goto event_10_72_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 55);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_10_72_end: ;
}
void Frames::event_func_16340()
{
    // event 27_72
    {
        if (!(group_main_engine_1)) goto event_27_72_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.98);
        ((SystemBox*)get_instance(parallaxspaceback_3895_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(parallaxspaceback_3895_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(parallaxspaceback_3895_instances))->set_visible(false);
        ((SystemBox*)get_instance(parallaxspaceback2_3896_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(parallaxspaceback2_3896_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(parallaxspaceback2_3896_instances))->alterables->values.set(6, -0.5);
        ((SystemBox*)get_instance(parallaxspaceback2_3896_instances))->set_visible(false);
        ((SystemBox*)get_instance(parallaxspaceback3_3897_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(parallaxspaceback3_3897_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(parallaxspaceback3_3897_instances))->alterables->values.set(6, -1);
        ((SystemBox*)get_instance(parallaxspaceback3_3897_instances))->set_visible(false);
    }
    event_27_72_end: ;
}
void Frames::event_func_16341()
{
    // event 1446_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1446_72_end;
        brevoncrosshair2_3932_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair2_3932_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(50);
        }
        brevoncrosshair3_3933_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair3_3933_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(50);
        }
        brevoncrosshair4_3934_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair4_3934_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(40);
        }
        brevoncrosshair5_3935_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair5_3935_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(40);
        }
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->set_x_scale(0);
    }
    event_1446_72_end: ;
}
void Frames::event_func_16342()
{
    // event 1471_72
    {
        if (!(group_main_engine_1)) goto event_1471_72_end;
        enemygatlinggun_3790_instances.clear_selection();
        spread_value(enemygatlinggun_3790_instances, 3, 0);
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 90);
            ((Active*)*it)->alterables->values.set(3, -90);
            ((Active*)*it)->alterables->values.set(15, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1471_72_end: ;
}
void Frames::event_func_16343()
{
    // event 1560_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1560_72_end;
        if (!((global_values->get(4)) < (3))) goto event_1560_72_end;
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(redflash_3877_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3877_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3877_instances))->set_visible(true);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(32-1);
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1560_72_end: ;
}
void Frames::event_func_16344()
{
    // event 1561_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1561_72_end;
        if (!((global_values->get(4)) <= (1))) goto event_1561_72_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.set_channel_volume(32-1, 0);
    }
    event_1561_72_end: ;
}
void Frames::event_func_16345()
{
    // event 1567_72
    {
        if (!(group_main_engine_1)) goto event_1567_72_end;
        if (!((global_values->get(4)) < (2))) goto event_1567_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(52);
        {
            FrameObject * parent = ((Active*)get_instance(brevondummycape_3898_instances));
            if (parent == NULL) goto pos_end_1567_72_0;
            ((Active*)get_instance(brevon_3823_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1567_72_0: ;
        }
    }
    event_1567_72_end: ;
}
void Frames::event_func_16346()
{
    // event 1576_72
    {
        if (!(group_main_engine_1)) goto event_1576_72_end;
        bosshealthbar1_3900_instances.clear_selection();
        spread_value(bosshealthbar1_3900_instances, 0, 0);
        bosshealthbar2_3901_instances.clear_selection();
        spread_value(bosshealthbar2_3901_instances, 0, 0);
    }
    event_1576_72_end: ;
}
void Frames::event_func_16347()
{
    // event 1624_72
    {
        if (!(group_main_engine_1)) goto event_1624_72_end;
        if (!((global_values->get(4)) == (2))) goto event_1624_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 40);
            ((Active*)*it)->set_visible(false);
        }
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = true;
        }
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -1);
        }
        ((Active*)get_instance(brevon_3823_instances))->set_x(0);
        brevondummycape_3898_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3898_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(kingdomstone_1711_instances))->get_x());
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 99);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        bosshealthbar1_3900_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3900_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1624_72_end: ;
}
void Frames::event_func_16348()
{
    // event 1655_72
    {
        if (!(group_main_engine_1)) goto event_1655_72_end;
        if (!((global_values->get(4)) == (3))) goto event_1655_72_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = true;
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 11);
            ((Active*)*it)->alterables->values.set(12, 100);
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(brevon_3823_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3823_instances))->set_x(0);
        brevondummycape_3898_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3898_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
        ((Active*)get_instance(redflash_3877_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3877_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3877_instances))->set_layer(1-1);
        {
            ((Active*)get_instance(redflash_3877_instances))->set_shader(Render::ADDITIVE);
        }
        ((Active*)get_instance(redflash_3877_instances))->set_direction(1);
        if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) {
            group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = true;
        }
        ((Active*)get_instance(redflash_3877_instances))->alterables->flags.enable(1);
    }
    event_1655_72_end: ;
}
void Frames::event_func_16349()
{
    // event 1740_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1740_72_end;
        brevonmechfrontwing_2671_instances.clear_selection();
        spread_value(brevonmechfrontwing_2671_instances, 1, 3);
        brevonmechbackwing_2663_instances.clear_selection();
        spread_value(brevonmechbackwing_2663_instances, 1, 3);
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->flags.enable(4);
        }
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 10);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+20);
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-20);
        }
        media.lock(27-1);
    }
    event_1740_72_end: ;
}
void Frames::event_func_16350()
{
    // event 1741_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1741_72_end;
        if (!((global_values->get(4)) < (2))) goto event_1741_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1741_72_end: ;
}
void Frames::event_func_16351()
{
    // event 1891_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1891_72_end;
        if (!((global_values->get(4)) >= (3))) goto event_1891_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1891_72_end: ;
}
void Frames::event_func_16352()
{
    // event 1893_72
    {
        if (!(group_main_engine_1)) goto event_1893_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->get_y()+80);
        }
    }
    event_1893_72_end: ;
}
void Frames::event_func_16353()
{
    // event 2402_72
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2402_72_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(14);
        }
    }
    event_2402_72_end: ;
}
void Frames::on_frame_73_start_events()
{
    event_func_16336();
    event_func_16337();
    event_func_16338();
    event_func_4271();
    event_func_3400();
    event_func_14372();
    event_func_4456();
    event_func_16339();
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
    event_func_16340();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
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
    event_func_16341();
    event_func_13819();
    event_func_16342();
    event_func_15607();
    event_func_2817();
    event_func_16343();
    event_func_16344();
    event_func_16345();
    event_func_16346();
    event_func_16347();
    event_func_16348();
    event_func_16349();
    event_func_16350();
    event_func_16351();
    event_func_16352();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_14230();
    event_func_16353();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_73_init()
{
    index = 72;
    width = 3296;
    height = 664;
    virtual_width = 3296;
    virtual_height = 664;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_73_images();
    flush_image_cache();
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
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2639_instances, &brevonmechbackclaw_2640_instances, &brevonmechbackarm_2641_instances, &brevonmechbackwing_2663_instances, &brevonmechfrontleg_2664_instances, &brevonmechabdomen_2665_instances, &brevonmechfrontleg2_2666_instances, &brevonmechfrontknee_2667_instances, &brevonmechtorso_2668_instances, &brevonmechhead_2669_instances, &brevonmechfrontfoot_2670_instances, &brevonmechfrontwing_2671_instances, &brevonmechfrontshoulder_2672_instances, &brevonmechfrontarm_2673_instances, &brevonmechfrontclaw_2674_instances, &brevonmechaxle_2675_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &fdlasertunnelplatform_3868_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesright_578_instances, &fdlasertunnelplatform_3868_instances, &hazardspikesleft_577_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_34_instances[] = {&brevonsuitbackgun_3905_instances, &brevonsuitbackarm_3906_instances, &brevonsuitbackleg_3907_instances, &brevonsuitbackknee_3908_instances, &brevonsuitbackfoot_3909_instances, &brevonsuitfrontleg_3912_instances, &brevonsuitfrontknee_3913_instances, &brevonsuitfrontfoot_3914_instances, &brevonsuitfrontarm_3916_instances, &brevonsuitfrontgun_3917_instances, NULL};
    qualifier_34.set(10, &qualifier_34_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyrotorbladedeath_2251_instances, &enemyelitemask_2636_instances, &brevonmechweakspot_3441_instances, &enemygatlinggun_3790_instances, &enemyspiderbeamer_3869_instances, &brevonsuithead_3910_instances, &brevonhitbox_3921_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &parallaxspaceback_3895_instances, &parallaxspaceback2_3896_instances, &parallaxspaceback3_3897_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &objecttransporter_3484_instances, &hazardspikesright_578_instances, &lockedlabdoorbarrier_3681_instances, &hazardspikesleft_577_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &effectstinyexplosion_3886_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3827(0, -56), 0);
    add_object(create_brevonmechbackground_2638(2052, 205), 1);
    add_background_object(create_fdbackpipe_3837(2496, 512), 2);
    add_background_object(create_fdbackpipe_3837(2560, 512), 2);
    add_background_object(create_fdpowercore5_3890(2536, 608), 2);
    add_background_object(create_fdpowercore5_3890(2536, 576), 2);
    add_background_object(create_fdbackpipe_3837(2496, 384), 2);
    add_background_object(create_fdbackpipe_3837(2560, 384), 2);
    add_background_object(create_fdpowercore5_3890(2536, 448), 2);
    add_background_object(create_fdpowercore5_3890(2536, 416), 2);
    add_background_object(create_fdpowercore5_3890(2536, 384), 2);
    add_background_object(create_fdpowercore5_3890(2536, 544), 2);
    add_background_object(create_fdpowercore5_3890(2536, 512), 2);
    add_background_object(create_fdpowercore5_3890(2536, 480), 2);
    add_background_object(create_backdrop3_3891(1856, 0), 2);
    add_background_object(create_backdrop2_3892(1856, 160), 2);
    add_background_object(create_backdrop_3893(2112, 288), 2);
    add_background_object(create_backdrop2_3892(1856, 32), 2);
    add_background_object(create_backdrop_3893(1856, 288), 2);
    add_background_object(create_backdrop4_3894(2176, 32), 2);
    add_background_object(create_backdrop3_3891(2112, 0), 2);
    add_background_object(create_backdrop4_3894(2176, 160), 2);
    add_background_object(create_backdrop_3893(1984, 288), 2);
    add_background_object(create_backdrop3_3891(1984, 0), 2);
    add_background_object(create_backdrop3_3891(2880, 0), 2);
    add_background_object(create_backdrop2_3892(2912, 160), 2);
    add_background_object(create_backdrop_3893(3136, 288), 2);
    add_background_object(create_backdrop2_3892(2912, 32), 2);
    add_background_object(create_backdrop_3893(2880, 288), 2);
    add_background_object(create_backdrop4_3894(3232, 32), 2);
    add_background_object(create_backdrop3_3891(3136, 0), 2);
    add_background_object(create_backdrop4_3894(3232, 160), 2);
    add_background_object(create_backdrop_3893(3008, 288), 2);
    add_background_object(create_backdrop3_3891(3008, 0), 2);
    add_background_object(create_backdrop2_3892(2208, 160), 2);
    add_background_object(create_backdrop2_3892(2208, 32), 2);
    add_background_object(create_backdrop4_3894(2880, 32), 2);
    add_background_object(create_backdrop4_3894(2880, 160), 2);
    add_background_object(create_backdrop3_3891(2240, 0), 2);
    add_background_object(create_backdrop_3893(2240, 288), 2);
    add_background_object(create_backdrop_3893(2624, 288), 2);
    add_background_object(create_backdrop3_3891(2624, 0), 2);
    add_background_object(create_backdrop_3893(2496, 288), 2);
    add_background_object(create_backdrop3_3891(2496, 0), 2);
    add_background_object(create_backdrop_3893(2368, 288), 2);
    add_background_object(create_backdrop3_3891(2368, 0), 2);
    add_background_object(create_backdrop3_3891(2752, 0), 2);
    add_background_object(create_backdrop_3893(2752, 288), 2);
    add_background_object(create_backdrop2_3892(2560, 160), 2);
    add_background_object(create_backdrop2_3892(2560, 32), 2);
    add_background_object(create_backdrop4_3894(2528, 32), 2);
    add_background_object(create_backdrop4_3894(2528, 160), 2);
    add_background_object(create_fdpowercore1_3803(2392, 32), 2);
    add_background_object(create_fdcoreterminal_3804(2032, 560), 2);
    add_background_object(create_fdcoreterminal_3804(2288, 560), 2);
    add_background_object(create_fdcoreterminal_3804(2160, 560), 2);
    add_background_object(create_fdcoreterminal_3804(1776, 560), 2);
    add_background_object(create_fdcoreterminal_3804(1904, 560), 2);
    add_background_object(create_fdpowercore2_3801(2528, 448), 2);
    add_background_object(create_fdpowercore2_3801(2528, 384), 2);
    add_background_object(create_fdpowercore2_3801(2528, 576), 2);
    add_background_object(create_fdpowercore2_3801(2528, 512), 2);
    add_background_object(create_parallaxspaceback_3895(0, 0), 2);
    add_background_object(create_parallaxspaceback2_3896(0, 0), 2);
    add_background_object(create_parallaxspaceback3_3897(0, 0), 2);
    add_background_object(create_fdbackpipe_3837(320, 512), 2);
    add_background_object(create_fdbackpipe_3837(704, 512), 2);
    add_background_object(create_fdbackpipe_3837(0, 512), 2);
    add_background_object(create_fdbackpipe_3837(1088, 512), 2);
    add_background_object(create_fdbackpipe_3837(1472, 512), 2);
    add_background_object(create_fdbackpipe_3837(1664, 512), 2);
    add_background_object(create_fdbackpipe_3837(2432, 512), 2);
    add_background_object(create_fdpowercore5_3890(2664, 288), 2);
    add_background_object(create_fdpowercore5_3890(2408, 288), 2);
    add_background_object(create_fdpowercore5_3890(2664, 240), 2);
    add_background_object(create_fdpowercore5_3890(2408, 256), 2);
    add_background_object(create_fdpowercore5_3890(2664, 216), 2);
    add_background_object(create_fdpowercore5_3890(2408, 224), 2);
    add_background_object(create_fdpowercore5_3890(2664, 208), 2);
    add_background_object(create_fdpowercore5_3890(2408, 208), 2);
    add_background_object(create_fdpowercore5_3890(2536, 288), 2);
    add_background_object(create_fdpowercore5_3890(2536, 256), 2);
    add_background_object(create_fdpowercore5_3890(2536, 224), 2);
    add_background_object(create_fdpowercore5_3890(2536, 192), 2);
    add_background_object(create_fdpowercore5_3890(2664, 256), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(3536, -59), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-92, 567), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-80, 568), 2);
    add_object(create_objectfuel_545(-60, 556), 2);
    add_object(create_lockedlabdoorback_3646(-488, 864), 2);
    add_object(create_enemygatlingguntable_3744(3944, 616), 2);
    add_object(create_kingdomstone_3805(2560, 192), 2);
    add_object(create_computerterminal_3806(2040, 560), 2);
    add_object(create_computerterminal2_3808(2296, 560), 2);
    add_object(create_computerterminal2_3808(2168, 560), 2);
    add_object(create_computerterminal_3806(1784, 560), 2);
    add_object(create_computerterminal2_3808(1912, 560), 2);
    add_object(create_brevonmechbackground_2638(2052, 205), 2);
    add_object(create_brevonmechbackclaw_2640(1847, -139), 2);
    add_object(create_brevonmechbackarm_2641(1917, -149), 2);
    add_object(create_brevondummycape_3898(2687, 248), 2);
    add_object(create_bosstractorbeam_3899(2024, -104), 2);
    add_object(create_bosshealthbar1_3900(2432, 229), 2);
    add_object(create_bosshealthbar1_3900(2432, 237), 2);
    add_object(create_bosshealthbar1_3900(2432, 245), 2);
    add_object(create_bosshealthbar1_3900(2432, 253), 2);
    add_object(create_bosshealthbar1_3900(2432, 261), 2);
    add_object(create_bosshealthbar1_3900(2432, 269), 2);
    add_object(create_bosshealthbar1_3900(2432, 277), 2);
    add_object(create_bosshealthbar1_3900(2432, 285), 2);
    add_object(create_bosshealthbar1_3900(2432, 293), 2);
    add_object(create_bosshealthbar1_3900(2432, 301), 2);
    add_object(create_bosshealthbar2_3901(2688, 213), 2);
    add_object(create_bosshealthbar2_3901(2688, 221), 2);
    add_object(create_bosshealthbar2_3901(2688, 229), 2);
    add_object(create_bosshealthbar2_3901(2688, 237), 2);
    add_object(create_bosshealthbar2_3901(2688, 245), 2);
    add_object(create_bosshealthbar2_3901(2688, 253), 2);
    add_object(create_bosshealthbar2_3901(2688, 261), 2);
    add_object(create_bosshealthbar2_3901(2688, 269), 2);
    add_object(create_bosshealthbar2_3901(2688, 277), 2);
    add_object(create_bosshealthbar2_3901(2688, 285), 2);
    add_object(create_bosshealthbar2_3901(2688, 293), 2);
    add_object(create_bosshealthbar2_3901(2688, 301), 2);
    add_object(create_bosshealthbar2_3901(2688, 309), 2);
    add_object(create_bosshealthbar2_3901(2688, 317), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fddeepcore8_3843(1792, -32), 3);
    add_background_object(create_fddeepcore12_3846(1792, 224), 3);
    add_background_object(create_fddeepcore4_3840(0, 248), 3);
    add_background_object(create_fddeepcore4_3840(128, 248), 3);
    add_background_object(create_fddeepcore4_3840(256, 248), 3);
    add_background_object(create_fddeepcore4_3840(384, 248), 3);
    add_background_object(create_fddeepcore4_3840(512, 248), 3);
    add_background_object(create_fddeepcore4_3840(640, 248), 3);
    add_background_object(create_fddeepcore4_3840(768, 248), 3);
    add_background_object(create_fddeepcore4_3840(896, 248), 3);
    add_background_object(create_fddeepcore4_3840(1024, 248), 3);
    add_background_object(create_fddeepcore4_3840(1152, 248), 3);
    add_background_object(create_fddeepcore4_3840(1280, 248), 3);
    add_background_object(create_fddeepcore4_3840(1408, 248), 3);
    add_background_object(create_fddeepcore4_3840(1536, 248), 3);
    add_background_object(create_fddeepcore4_3840(1664, 184), 3);
    add_background_object(create_fddeepcore12_3846(0, 376), 3);
    add_background_object(create_fddeepcore6_3841(3584, 328), 3);
    add_background_object(create_fddeepcore6_3841(3712, 328), 3);
    add_background_object(create_fddeepcore4_3840(528, 6272), 3);
    add_background_object(create_fddeepcore4_3840(528, 6144), 3);
    add_background_object(create_fddeepcore1_3849(3464, 0), 3);
    add_background_object(create_fddeepcore10_3850(3600, 0), 3);
    add_background_object(create_fddeepcore11_3845(3680, 0), 3);
    add_background_object(create_fddeepcore12_3846(3760, 0), 3);
    add_background_object(create_fddeepcore13_3851(3832, 0), 3);
    add_background_object(create_fddeepcore14_3852(3912, 0), 3);
    add_background_object(create_fddeepcore2_3853(3464, 144), 3);
    add_background_object(create_fddeepcore5_3844(3752, 144), 3);
    add_background_object(create_fddeepcore6_3841(3752, 224), 3);
    add_background_object(create_fddeepcore7_3848(3840, 96), 3);
    add_background_object(create_fddeepcore8_3843(3840, 48), 3);
    add_background_object(create_fddeepcore9_3847(3904, 144), 3);
    add_background_object(create_fddeepcore8_3843(3584, 584), 3);
    add_background_object(create_fddeepcore5_3844(3584, 520), 3);
    add_background_object(create_fddeepcore4_3840(3648, 392), 3);
    add_background_object(create_fddeepcore8_3843(3712, 584), 3);
    add_background_object(create_fddeepcore15_3855(3840, 584), 3);
    add_background_object(create_fddeepcore5_3844(3712, 520), 3);
    add_background_object(create_fddeepcore12_3846(3840, 456), 3);
    add_background_object(create_fddeepcore10_3850(3776, 456), 3);
    add_background_object(create_fddeepcore10_3850(3776, 328), 3);
    add_background_object(create_fddeepcore12_3846(3840, 328), 3);
    add_background_object(create_fddeepcore9_3847(3584, 456), 3);
    add_background_object(create_fddeepcore9_3847(3584, 328), 3);
    add_background_object(create_fddeepcore11_3845(3520, 328), 3);
    add_background_object(create_fddeepcore11_3845(3520, 456), 3);
    add_background_object(create_fddeepcore16_3856(3520, 584), 3);
    add_background_object(create_fddeepcore13_3851(3520, 296), 3);
    add_background_object(create_fddeepcore7_3848(3584, 296), 3);
    add_background_object(create_fddeepcore7_3848(3712, 296), 3);
    add_background_object(create_fddeepcore14_3852(3840, 296), 3);
    add_background_object(create_fddeepcore4_3840(528, 6016), 3);
    add_background_object(create_fdladder_3588(3464, 488), 3);
    add_background_object(create_fdladder_3588(3464, 520), 3);
    add_background_object(create_fdladder_3588(3464, 552), 3);
    add_background_object(create_fdladder_3588(3464, 584), 3);
    add_background_object(create_fddeepcore8_3843(0, 416), 3);
    add_background_object(create_fddeepcore8_3843(128, 416), 3);
    add_background_object(create_fddeepcore8_3843(256, 416), 3);
    add_background_object(create_fddeepcore8_3843(384, 416), 3);
    add_background_object(create_fddeepcore6_3841(4024, 528), 3);
    add_background_object(create_fddeepcore20_3861(4152, 528), 3);
    add_background_object(create_fddeepcore19_3860(3960, 528), 3);
    add_background_object(create_fddeepcore9_3847(4152, 400), 3);
    add_background_object(create_fddeepcore10_3850(3960, 400), 3);
    add_background_object(create_fddeepcore21_3862(3960, 336), 3);
    add_background_object(create_fddeepcore5_3844(4024, 336), 3);
    add_background_object(create_fddeepcore22_3863(4152, 336), 3);
    add_background_object(create_fddeepcore2_3853(4024, 400), 3);
    add_background_object(create_fdcurve3_3671(4080, 208), 3);
    add_background_object(create_fdcurve4_3673(4160, 208), 3);
    add_background_object(create_fddeepcore7_3848(384, 640), 3);
    add_background_object(create_fddeepcore7_3848(256, 640), 3);
    add_background_object(create_fddeepcore7_3848(128, 640), 3);
    add_background_object(create_fddeepcore7_3848(0, 640), 3);
    add_background_object(create_fddeepcore6_3841(0, 672), 3);
    add_background_object(create_fddeepcore6_3841(128, 672), 3);
    add_background_object(create_fddeepcore6_3841(256, 672), 3);
    add_background_object(create_fddeepcore6_3841(384, 672), 3);
    add_background_object(create_fddeepcore4_3840(0, 0), 3);
    add_background_object(create_fddeepcore4_3840(0, 128), 3);
    add_background_object(create_fddeepcore5_3844(0, 352), 3);
    add_background_object(create_fddeepcore5_3844(128, 352), 3);
    add_background_object(create_fddeepcore5_3844(256, 352), 3);
    add_background_object(create_fddeepcore5_3844(384, 352), 3);
    add_background_object(create_fddeepcore4_3840(128, 0), 3);
    add_background_object(create_fddeepcore4_3840(128, 128), 3);
    add_background_object(create_fddeepcore4_3840(256, 0), 3);
    add_background_object(create_fddeepcore4_3840(256, 128), 3);
    add_background_object(create_fddeepcore4_3840(384, 0), 3);
    add_background_object(create_fddeepcore4_3840(384, 128), 3);
    add_background_object(create_fddeepcore15_3855(0, 504), 3);
    add_background_object(create_fddeepcore7_3848(896, 640), 3);
    add_background_object(create_fddeepcore7_3848(768, 640), 3);
    add_background_object(create_fddeepcore7_3848(640, 640), 3);
    add_background_object(create_fddeepcore7_3848(512, 640), 3);
    add_background_object(create_fddeepcore6_3841(512, 672), 3);
    add_background_object(create_fddeepcore6_3841(640, 672), 3);
    add_background_object(create_fddeepcore6_3841(768, 672), 3);
    add_background_object(create_fddeepcore6_3841(896, 672), 3);
    add_background_object(create_fddeepcore8_3843(512, 416), 3);
    add_background_object(create_fddeepcore8_3843(640, 416), 3);
    add_background_object(create_fddeepcore5_3844(512, 352), 3);
    add_background_object(create_fddeepcore5_3844(640, 352), 3);
    add_background_object(create_fddeepcore4_3840(512, 0), 3);
    add_background_object(create_fddeepcore4_3840(512, 128), 3);
    add_background_object(create_fddeepcore4_3840(640, 0), 3);
    add_background_object(create_fddeepcore4_3840(640, 128), 3);
    add_background_object(create_fddeepcore8_3843(768, 416), 3);
    add_background_object(create_fddeepcore8_3843(896, 416), 3);
    add_background_object(create_fddeepcore5_3844(768, 352), 3);
    add_background_object(create_fddeepcore5_3844(896, 352), 3);
    add_background_object(create_fddeepcore4_3840(768, 0), 3);
    add_background_object(create_fddeepcore4_3840(768, 128), 3);
    add_background_object(create_fddeepcore4_3840(896, 0), 3);
    add_background_object(create_fddeepcore4_3840(896, 128), 3);
    add_background_object(create_fdcurve2_3674(3992, 208), 3);
    add_background_object(create_fddeepcore7_3848(1280, 640), 3);
    add_background_object(create_fddeepcore7_3848(1152, 640), 3);
    add_background_object(create_fddeepcore7_3848(1024, 640), 3);
    add_background_object(create_fddeepcore6_3841(1024, 672), 3);
    add_background_object(create_fddeepcore6_3841(1152, 672), 3);
    add_background_object(create_fddeepcore6_3841(1280, 672), 3);
    add_background_object(create_fddeepcore8_3843(1024, 416), 3);
    add_background_object(create_fddeepcore5_3844(1024, 352), 3);
    add_background_object(create_fddeepcore4_3840(1024, 0), 3);
    add_background_object(create_fddeepcore4_3840(1024, 128), 3);
    add_background_object(create_fddeepcore8_3843(1152, 416), 3);
    add_background_object(create_fddeepcore8_3843(1280, 416), 3);
    add_background_object(create_fddeepcore5_3844(1152, 352), 3);
    add_background_object(create_fddeepcore5_3844(1280, 352), 3);
    add_background_object(create_fddeepcore4_3840(1152, 0), 3);
    add_background_object(create_fddeepcore4_3840(1152, 128), 3);
    add_background_object(create_fddeepcore4_3840(1280, 0), 3);
    add_background_object(create_fddeepcore4_3840(1280, 128), 3);
    add_background_object(create_fddeepcore7_3848(1664, 640), 3);
    add_background_object(create_fddeepcore7_3848(1536, 640), 3);
    add_background_object(create_fddeepcore7_3848(1408, 640), 3);
    add_background_object(create_fddeepcore6_3841(1408, 672), 3);
    add_background_object(create_fddeepcore6_3841(1536, 672), 3);
    add_background_object(create_fddeepcore6_3841(1664, 672), 3);
    add_background_object(create_fddeepcore8_3843(1408, 416), 3);
    add_background_object(create_fddeepcore5_3844(1408, 352), 3);
    add_background_object(create_fddeepcore4_3840(1408, 0), 3);
    add_background_object(create_fddeepcore4_3840(1408, 128), 3);
    add_background_object(create_fddeepcore8_3843(1536, 416), 3);
    add_background_object(create_fddeepcore8_3843(1664, 352), 3);
    add_background_object(create_fddeepcore5_3844(1536, 352), 3);
    add_background_object(create_fddeepcore5_3844(1664, 288), 3);
    add_background_object(create_fddeepcore4_3840(1536, 0), 3);
    add_background_object(create_fddeepcore4_3840(1536, 128), 3);
    add_background_object(create_fddeepcore4_3840(1664, 0), 3);
    add_background_object(create_fddeepcore4_3840(1664, 128), 3);
    add_background_object(create_fddeepcore8_3843(1792, 352), 3);
    add_background_object(create_fddeepcore7_3848(1792, 320), 3);
    add_background_object(create_fddeepcore10_3850(1728, -32), 3);
    add_background_object(create_fddeepcore12_3846(1792, 96), 3);
    add_background_object(create_fddeepcore12_3846(1792, -32), 3);
    add_background_object(create_fddeepcore10_3850(1728, 96), 3);
    add_background_object(create_fddeepcore10_3850(1728, 224), 3);
    add_background_object(create_fddeepcore7_3848(1792, 640), 3);
    add_background_object(create_fddeepcore6_3841(1792, 672), 3);
    add_background_object(create_fddeepcore8_3843(1920, 352), 3);
    add_background_object(create_fddeepcore7_3848(1920, 320), 3);
    add_background_object(create_fddeepcore7_3848(1920, 640), 3);
    add_background_object(create_fddeepcore6_3841(1920, 672), 3);
    add_background_object(create_fddeepcore8_3843(2048, 352), 3);
    add_background_object(create_fddeepcore7_3848(2048, 320), 3);
    add_background_object(create_fddeepcore7_3848(2048, 640), 3);
    add_background_object(create_fddeepcore6_3841(2048, 672), 3);
    add_background_object(create_fddeepcore8_3843(2176, 352), 3);
    add_background_object(create_fddeepcore7_3848(2176, 320), 3);
    add_background_object(create_fddeepcore8_3843(2304, 352), 3);
    add_background_object(create_fddeepcore7_3848(2304, 320), 3);
    add_background_object(create_fddeepcore7_3848(2176, 640), 3);
    add_background_object(create_fddeepcore6_3841(2176, 672), 3);
    add_background_object(create_fddeepcore7_3848(2304, 640), 3);
    add_background_object(create_fddeepcore6_3841(2304, 672), 3);
    add_background_object(create_fddeepcore7_3848(2432, 640), 3);
    add_background_object(create_fddeepcore6_3841(2432, 672), 3);
    add_background_object(create_fddeepcore7_3848(2560, 640), 3);
    add_background_object(create_fddeepcore6_3841(2560, 672), 3);
    add_background_object(create_fddeepcore8_3843(2688, 352), 3);
    add_background_object(create_fddeepcore7_3848(2688, 320), 3);
    add_background_object(create_fddeepcore8_3843(2816, 352), 3);
    add_background_object(create_fddeepcore7_3848(2816, 320), 3);
    add_background_object(create_fddeepcore7_3848(2688, 640), 3);
    add_background_object(create_fddeepcore6_3841(2688, 672), 3);
    add_background_object(create_fddeepcore7_3848(2816, 640), 3);
    add_background_object(create_fddeepcore6_3841(2816, 672), 3);
    add_background_object(create_fddeepcore14_3852(2432, 320), 3);
    add_background_object(create_fddeepcore13_3851(2624, 320), 3);
    add_background_object(create_fddeepcore15_3855(2432, 352), 3);
    add_background_object(create_fddeepcore16_3856(2624, 352), 3);
    add_background_object(create_fddeepcore8_3843(2944, 352), 3);
    add_background_object(create_fddeepcore7_3848(2944, 320), 3);
    add_background_object(create_fddeepcore8_3843(3072, 352), 3);
    add_background_object(create_fddeepcore7_3848(3072, 320), 3);
    add_background_object(create_fddeepcore8_3843(3200, 352), 3);
    add_background_object(create_fddeepcore7_3848(3200, 320), 3);
    add_background_object(create_fddeepcore7_3848(2944, 640), 3);
    add_background_object(create_fddeepcore6_3841(2944, 672), 3);
    add_background_object(create_fddeepcore9_3847(3328, 512), 3);
    add_background_object(create_fddeepcore11_3845(3264, 512), 3);
    add_background_object(create_fddeepcore9_3847(3328, 384), 3);
    add_background_object(create_fddeepcore9_3847(3328, 256), 3);
    add_background_object(create_fddeepcore9_3847(3328, 128), 3);
    add_background_object(create_fddeepcore9_3847(3328, 0), 3);
    add_background_object(create_fddeepcore11_3845(3264, 0), 3);
    add_background_object(create_fddeepcore11_3845(3264, 128), 3);
    add_background_object(create_fddeepcore11_3845(3264, 256), 3);
    add_background_object(create_fddeepcore11_3845(3264, 384), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2624, 384), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2432, 384), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2624, 448), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2624, 512), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2624, 576), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2432, 448), 3);
    add_background_object(create_fddeepcore17_3857(2432, 512), 3);
    add_background_object(create_fdcurve2_3674(1856, 224), 3);
    add_background_object(create_fdcurve4_3673(3168, 224), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(1664, 384), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(1664, 448), 3);
    add_background_object(create_fddeepcore17_3857(1664, 512), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2880, 384), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2880, 448), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2880, 512), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2880, 576), 3);
    add_background_object(create_fddeepcore14_3852(3072, 640), 3);
    add_background_object(create_fddeepcore12_3846(3072, 672), 3);
    add_background_object(create_fddeepcore9_3847(3328, 640), 3);
    add_background_object(create_fddeepcore11_3845(3264, 640), 3);
    add_background_object(create_fddeepcore17_3857(1088, 448), 3);
    add_background_object(create_fddeepcore17_3857(1472, 448), 3);
    add_background_object(create_fddeepcore17_3857(704, 448), 3);
    add_background_object(create_fddeepcore17_3857(320, 448), 3);
    add_background_object(create_fdpowercore2_3801(2656, 256), 3);
    add_background_object(create_fdpowercore3_3802(2400, 192), 3);
    add_background_object(create_fdpowercore2_3801(2400, 256), 3);
    add_background_object(create_fdpowercore3_3802(2656, 192), 3);
    add_background_object(create_fdpowercore2_3801(2528, 128), 3);
    add_background_object(create_fdpowercore3_3802(2528, 64), 3);
    add_background_object(create_fdpowercore2_3801(2528, 192), 3);
    add_background_object(create_fdpowercore2_3801(2528, 256), 3);
    add_background_object(create_fdcurve3_3671(3168, 0), 3);
    add_background_object(create_fdcurve1_3672(1856, 0), 3);
    add_background_object(create_fddeepcore8_3843(3200, -32), 3);
    add_background_object(create_fddeepcore8_3843(3072, -32), 3);
    add_background_object(create_fddeepcore8_3843(2944, -32), 3);
    add_background_object(create_fddeepcore8_3843(2816, -32), 3);
    add_background_object(create_fddeepcore8_3843(2688, -32), 3);
    add_background_object(create_fddeepcore8_3843(2560, -32), 3);
    add_background_object(create_fddeepcore8_3843(2432, -32), 3);
    add_background_object(create_fddeepcore8_3843(2304, -32), 3);
    add_background_object(create_fddeepcore8_3843(2176, -32), 3);
    add_background_object(create_fddeepcore8_3843(2048, -32), 3);
    add_background_object(create_fddeepcore8_3843(1920, -32), 3);
    add_object(create_brevonmechbackwing_2663(2551, -91), 3);
    add_object(create_brevonmechbackwing_2663(2591, -91), 3);
    add_object(create_brevonmechbackwing_2663(2631, -91), 3);
    add_object(create_brevonmechbackwing_2663(2671, -91), 3);
    add_object(create_objecttransporterstart_3552(-360, 1072), 3);
    add_object(create_enemydronelaser_2252(-340, 734), 3);
    add_object(create_playerstartingpoint_375(37, 621), 3);
    add_object(create_dialogdata_3902(-168, 464), 3);
    add_object(create_objecttransporternode90_3568(-360, 1008), 3);
    add_object(create_objecttransporternode180_3566(-424, 1072), 3);
    add_object(create_objecttransporternode270_3557(-360, 1136), 3);
    add_object(create_objecttransporternode0_3555(-296, 1072), 3);
    add_object(create_objecttransporterstart2_3556(-362, 1078), 3);
    add_object(create_objecttransporter_3484(-360, 1176), 3);
    add_object(create_enemyelitespawner_3485(-489, 1231), 3);
    add_object(create_lockeddoorterminal_2731(-712, 1864), 3);
    add_object(create_labdoorback_3640(-384, 1304), 3);
    add_object(create_lockedlabdoorbarrier_3681(-488, 800), 3);
    add_object(create_labdoorfront_3647(-384, 1304), 3);
    add_object(create_objectkeycard_2768(-400, 880), 3);
    add_object(create_objecttransporterwave_3554(-472, 1272), 3);
    add_object(create_enemydnalaser_2361(-504, 776), 3);
    add_object(create_layerchangeswitch_421(-296, 880), 3);
    add_object(create_layerchangeswitch2_1363(-328, 880), 3);
    add_object(create_objectsiren_3462(-305, 671), 3);
    add_object(create_enemygatlinggunright_3774(3944, 696), 3);
    add_object(create_enemygatlinggunleft_3775(3944, 664), 3);
    add_object(create_enemygatlinggun_3790(3968, 680), 3);
    add_object(create_enemygatlinggunbarrel_3791(3968, 680), 3);
    add_object(create_enemygatlinggun2_3792(3968, 680), 3);
    add_object(create_laddertop_374(3492, 511), 3);
    add_object(create_effectterreonwarning_3111(4124, 616), 3);
    add_object(create_enemyspiderbeamer_3869(4231, 632), 3);
    add_object(create_cameralimitbossleft_438(1856, 144), 3);
    add_object(create_cameralimitbossright_439(3263, 152), 3);
    add_object(create_cameralimitbosstop_440(2016, 8), 3);
    add_object(create_cameralimitbossbottom_437(2000, 351), 3);
    add_object(create_gimmickantigravspawner_3445(2528, 632), 3);
    add_object(create_gimmickantigravspawner_3445(2592, 632), 3);
    add_object(create_fdlasertunnelplatform_3868(2496, 320), 3);
    add_object(create_fdlasertunnelplatform_3868(2560, 320), 3);
    add_object(create_brevonsuitlaser_3881(-18, 920), 3);
    add_object(create_brevonsuitspin_3903(96, 840), 3);
    add_object(create_bossenergypunch_3904(23, 840), 3);
    add_object(create_brevonsuitbackgun_3905(2096, 232), 3);
    add_object(create_brevonsuitbackarm_3906(2120, 197), 3);
    add_object(create_brevonsuitbackleg_3907(2123, 241), 3);
    add_object(create_brevonsuitbackknee_3908(2097, 265), 3);
    add_object(create_brevonsuitbackfoot_3909(2084, 291), 3);
    add_object(create_brevonsuithead_3910(2157, -104), 3);
    add_object(create_brevonsuitpelvis_3911(2133, 240), 3);
    add_object(create_brevonsuitfrontleg_3912(2140, 241), 3);
    add_object(create_brevonsuitfrontknee_3913(2161, 265), 3);
    add_object(create_brevonsuitfrontfoot_3914(2148, 291), 3);
    add_object(create_brevonsuittorso_3915(2157, 211), 3);
    add_object(create_brevonsuitfrontarm_3916(2160, 205), 3);
    add_object(create_brevonsuitfrontgun_3917(2136, 240), 3);
    add_object(create_brevonmechbackshoulder_2639(1620, 212), 3);
    add_object(create_brevonmechabdomen_2665(1528, 188), 3);
    add_object(create_brevonmechtorso_2668(1606, 195), 3);
    add_object(create_brevonmechhead_2669(1622, 215), 3);
    add_object(create_brevonmechweakspot_3441(1623, 215), 3);
    add_object(create_brevonmechturret_3458(1480, -32), 3);
    add_object(create_brevonmechfrontleg_2664(1717, -149), 3);
    add_object(create_brevonmechfrontleg2_2666(1719, -170), 3);
    add_object(create_brevonmechfrontknee_2667(1641, -179), 3);
    add_object(create_brevonmechfrontfoot_2670(1616, -143), 3);
    add_object(create_brevonmechanimations_2676(1448, -96), 3);
    add_object(create_brevon_3823(2795, 319), 3);
    add_object(create_enemyelitemask_2636(-468, 752), 3);
    add_object(create_enemyspiderbeamer_3869(1663, 544), 3);
    add_object(create_enemyspiderbeamer_3869(1503, 512), 3);
    add_object(create_brevonmechfrontwing_2671(2343, -91), 3);
    add_object(create_brevonmechfrontwing_2671(2383, -91), 3);
    add_object(create_brevonmechfrontwing_2671(2423, -91), 3);
    add_object(create_brevonmechfrontwing_2671(2463, -91), 3);
    add_object(create_brevonmechfrontarm_2673(1807, -142), 3);
    add_object(create_enemyspiderbeamer_3869(735, 512), 3);
    add_object(create_brevonmechfrontshoulder_2672(1500, 212), 3);
    add_object(create_brevonmechaxle_2675(1853, -112), 3);
    add_object(create_brevonmechfrontclaw_2674(1738, -135), 3);
    add_object(create_brevonmechcharge_3450(1224, -120), 3);
    add_object(create_brevonsuitwallleft_3918(1855, 288), 3);
    add_object(create_brevonsuitwallright_3919(3264, 288), 3);
    add_object(create_brevonweaponarm_3920(2088, -192), 3);
    add_object(create_brevonhitbox_3921(2280, -65), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fddeepcore8_3843(2432, 352), 4);
    add_background_object(create_fddeepcore8_3843(2560, 352), 4);
    add_background_object(create_fddeepcore7_3848(2432, 320), 4);
    add_background_object(create_fddeepcore7_3848(2560, 320), 4);
    add_background_object(create_fdpowercore4_3922(2368, 480), 4);
    add_background_object(create_fdpowercore4_3922(2304, 480), 4);
    add_background_object(create_fdpowercore4_3922(2240, 480), 4);
    add_background_object(create_fdpowercore4_3922(2176, 480), 4);
    add_background_object(create_fdpowercore4_3922(2112, 480), 4);
    add_background_object(create_fdpowercore4_3922(2048, 480), 4);
    add_background_object(create_fdpowercore4_3922(1984, 480), 4);
    add_background_object(create_fdpowercore4_3922(1920, 480), 4);
    add_background_object(create_fdpowercore4_3922(1856, 480), 4);
    add_background_object(create_fdpowercore4_3922(1792, 480), 4);
    add_background_object(create_fdpowercore4_3922(1728, 480), 4);
    add_background_object(create_fdpowercore2_3801(2240, 384), 4);
    add_background_object(create_fdpowercore2_3801(2240, 448), 4);
    add_background_object(create_fdpowercore2_3801(2240, 512), 4);
    add_background_object(create_fdpowercore2_3801(2240, 576), 4);
    add_background_object(create_fdpowercore2_3801(2240, 640), 4);
    add_background_object(create_fdpowercore2_3801(1856, 384), 4);
    add_background_object(create_fdpowercore2_3801(1856, 448), 4);
    add_background_object(create_fdpowercore2_3801(1856, 512), 4);
    add_background_object(create_fdpowercore2_3801(1856, 576), 4);
    add_background_object(create_fdpowercore2_3801(1856, 640), 4);
    add_background_object(create_fdpowercore2_3801(2688, 384), 4);
    add_background_object(create_fdpowercore2_3801(2688, 448), 4);
    add_background_object(create_fdpowercore2_3801(2688, 512), 4);
    add_background_object(create_fdpowercore2_3801(2688, 576), 4);
    add_background_object(create_fdpowercore2_3801(2688, 640), 4);
    add_background_object(create_fdpowercore4_3922(2752, 512), 4);
    add_background_object(create_fdpowercore4_3922(2688, 512), 4);
    add_background_object(create_fdpowercore4_3922(2816, 512), 4);
    add_background_object(create_fddeepcorenosolid2_3923(1792, -32), 4);
    add_background_object(create_fddeepcore7_3848(2688, 320), 4);
    add_background_object(create_fddeepcore7_3848(2816, 320), 4);
    add_background_object(create_fddeepcore7_3848(2944, 320), 4);
    add_background_object(create_fddeepcore7_3848(3072, 320), 4);
    add_background_object(create_fddeepcore7_3848(3200, 320), 4);
    add_background_object(create_fddeepcore7_3848(1792, 320), 4);
    add_background_object(create_fddeepcore7_3848(1920, 320), 4);
    add_background_object(create_fddeepcore7_3848(2048, 320), 4);
    add_background_object(create_fddeepcore7_3848(2176, 320), 4);
    add_background_object(create_fddeepcore7_3848(2304, 320), 4);
    add_background_object(create_fddeepcorenosolid1_3924(3264, 0), 4);
    add_background_object(create_fddeepcorenosolid1_3924(3264, 128), 4);
    add_background_object(create_fddeepcorenosolid1_3924(3264, 256), 4);
    add_background_object(create_fddeepcorenosolid2_3923(1792, 96), 4);
    add_background_object(create_fddeepcorenosolid2_3923(1792, 224), 4);
    add_object(create_lockedlabdoorfront_3684(-488, 864), 4);
    add_object(create_lockeddoorseal_2797(-484, 880), 4);
    add_object(create_effectbrevonmechwarning2_3440(1940, 288), 4);
    add_object(create_effectbrevonmechwarning2_3440(1940, 240), 4);
    add_object(create_effectbrevonmechwarning2_3440(1940, 192), 4);
    add_object(create_effectbrevonmechwarning2_3440(1940, 144), 4);
    add_object(create_effectbrevonsuitwarning_3885(2052, -72), 4);
    add_object(create_brevonsuitaura_3925(32, 1111), 4);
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
    add_object(create_hazardspikesleft_3870(-128, 392), 5);
    add_object(create_hazardspikesright_3571(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameratriggerboss_441(2952, 1872), 5);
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
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-152, 70), 6);
    add_object(create_dialogarrow_585(136, 40), 6);
    add_object(create_dialogtext_586(-144, 8), 6);
    add_object(create_dialogtext2_3926(184, 784), 6);
    add_object(create_guikeycards_2798(38, 231), 6);
    add_object(create_guikeycardicon_2799(16, 228), 6);
    add_object(create_subtitletext_3573(-160, 176), 6);
    add_object(create_subtitledata_3927(-168, 512), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardactclear1_864(-160, 24), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_redflash_3928(0, 0), 7);
    add_object(create_brevoncrosshair_3929(-152, -136), 7);
    add_object(create_brevoncrosshair6_3930(32, 272), 7);
    add_object(create_brevoncrosshair7_3931(3, 253), 7);
    add_object(create_brevoncrosshair2_3932(-112, -135), 7);
    add_object(create_brevoncrosshair3_3933(-112, -127), 7);
    add_object(create_brevoncrosshair4_3934(-119, -128), 7);
    add_object(create_brevoncrosshair5_3935(-103, -120), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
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
    loop_gd_running = false;
    loop_gd_index = 0;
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
    loop_update_layer_running = false;
    loop_update_layer_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_tally_running = false;
    loop_tally_index = 0;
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
    loop_shockwave_running = false;
    loop_shockwave_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_72, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_72, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_72, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_72, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_72, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_72, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_72, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_72, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_72, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_72, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_72, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_72, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_72, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_72, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_72, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_72, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_72, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_72, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_72, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_72, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_72, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_72, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_72, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_72, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_72, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_72, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_72, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_72, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_72, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_72, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_72, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_72, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_72, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_72, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_72, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_72, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_72, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_72, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_72, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_72, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_72, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_72, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_72, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_72, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_72, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_72, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_72, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_72, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_72, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_72, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_72, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_72, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_72, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_43_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    once_condition_2062_72 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_177_8 = loop_count;
    once_condition_1606_72 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    once_condition_1583_72 = false;
    not_always_449_13 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    not_always_2215_72 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1692_72 = loop_count;
    not_always_64_0 = loop_count;
    once_condition_1538_23 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = false;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_2471_72 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_ending_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = false;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_1716_72 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    not_always_1529_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1695_72 = loop_count;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = false;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    once_condition_2019_72 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    not_always_66_0 = loop_count;
    not_always_1523_19 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    once_condition_2023_72 = false;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1691_72 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    not_always_140_0 = loop_count;
    once_condition_1942_72 = false;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    once_condition_1736_72 = false;
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 = false;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1579_13 = loop_count;
    once_condition_65_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    not_always_1688_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1456_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    not_always_1532_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_1670_72 = false;
    once_condition_2236_72 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = false;
    not_always_95_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1340_14 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    not_always_1515_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_mech_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1 = true;
    group_main_engine_global_methods_player_1 = true;
    once_condition_39_14 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_16354()
{
    // event 1558_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1558_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_save_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1558_73_end;
        ((INI*)get_instance(ini_3995_instances))->set_group(str_object_262+number_to_string(loop_save_index));
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_id_263, ((Active*)get_single(qualifier_7, default_active_instance))->alterables->values.get(0));
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_x_264, ((Active*)get_single(qualifier_7, default_active_instance))->get_x());
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_y_265, ((Active*)get_single(qualifier_7, default_active_instance))->get_y());
    }
    event_1558_73_end: ;
}
void Frames::event_func_16355()
{
    // event 1559_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1559_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_save_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1559_73_end;
        ((INI*)get_instance(ini_3995_instances))->set_group(str_object_262+number_to_string(loop_save_index));
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_id_263, ((Active*)get_single(qualifier_8, default_active_instance))->alterables->values.get(0));
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_x_264, ((Active*)get_single(qualifier_8, default_active_instance))->get_x());
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_y_265, ((Active*)get_single(qualifier_8, default_active_instance))->get_y());
    }
    event_1559_73_end: ;
}
void Frames::event_func_16356()
{
    // event 1560_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1560_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_save_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1560_73_end;
        ((INI*)get_instance(ini_3995_instances))->set_group(str_object_262+number_to_string(loop_save_index));
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_id_263, ((Active*)get_single(qualifier_29, default_active_instance))->alterables->values.get(0));
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_x_264, ((Active*)get_single(qualifier_29, default_active_instance))->get_x());
        ((INI*)get_instance(ini_3995_instances))->set_value_int(str_y_265, ((Active*)get_single(qualifier_29, default_active_instance))->get_y());
    }
    event_1560_73_end: ;
}
void Frames::loop_save_73()
{
    event_func_16354();
    event_func_16355();
    event_func_16356();
}
void Frames::event_func_16357()
{
    // event 1780_73
    {
        if (!(group_main_engine_1)) goto event_1780_73_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1780_73_end;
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
        ((Active*)get_instance(guitimer_581_instances))->set_y(((Active*)get_instance(guitimer_581_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()+1);
    }
    event_1780_73_end: ;
}
void Frames::loop_gui_shiftdown_73()
{
    event_func_16357();
}
void Frames::event_func_16358()
{
    // event 2056_73
    {
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.resume_samples();
        media.stop_samples();
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        set_lives(get_max(global_values->get(28)-1, 1));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
        global_values->set(23, 1);
    }
    event_2056_73_end: ;
}
void Frames::loop_restart_73()
{
    event_func_86();
    event_func_16358();
}
void Frames::loop_petal_loss_73()
{
    event_func_1243();
}
void Frames::event_func_16359()
{
    // event 827_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_827_73_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_direction(8+(loop_dig_crystals_index/MathHelper()/2+1)*((loop_dig_crystals_index%MathHelper()%2)*2-1));
        }
    }
    event_827_73_end: ;
}
void Frames::loop_dig_crystals_73()
{
    event_func_16359();
}
void Frames::event_func_16360()
{
    // event 1066_73
    {
        if (!(group_main_engine_1)) goto event_1066_73_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1066_73_end;
        FrameObject * single_instance_1066_73_0; single_instance_1066_73_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1066_73_0 == NULL) goto event_1066_73_end;
        ((Active*)((Active*)single_instance_1066_73_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)+5, 100));
        ((Active*)get_instance(guienergy_132_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(9, 1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1066_73_end: ;
}
void Frames::loop_collect_item_73()
{
    event_func_1245();
    event_func_16360();
    event_func_1247();
    event_func_1248();
    event_func_1249();
    event_func_1250();
}
void Frames::event_func_16361()
{
    // event 931_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_931_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
    }
    event_931_73_end: ;
}
void Frames::loop_reposition_skin_73()
{
    event_func_16361();
}
void Frames::event_func_16362()
{
    // event 1796_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1796_73_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_M_TARGET_283, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1796_73_end: ;
}
void Frames::loop_play_music_5_73()
{
    event_func_16362();
}
void Frames::event_func_16363()
{
    // event 1797_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1797_73_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_target_ogg_266, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1797_73_end: ;
}
void Frames::loop_play_music_6_73()
{
    event_func_16363();
}
void Frames::event_func_16364()
{
    // event 1556_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1556_73_end;
        ((INI*)get_instance(ini_3995_instances))->delete_group(str_object_262+number_to_string(loop_clear_index));
    }
    event_1556_73_end: ;
}
void Frames::loop_clear_73()
{
    event_func_16364();
}
void Frames::event_func_16365()
{
    // event 1567_73
    {
        if (!(group_main_engine_1)) goto event_1567_73_end;
        customtile1_3939_instances.clear_selection();
        for (ObjectIterator it(customtile1_3939_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile2_3940_instances.clear_selection();
        for (ObjectIterator it(customtile2_3940_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile3_3941_instances.clear_selection();
        for (ObjectIterator it(customtile3_3941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile4_3942_instances.clear_selection();
        for (ObjectIterator it(customtile4_3942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile5_3943_instances.clear_selection();
        for (ObjectIterator it(customtile5_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile6_3944_instances.clear_selection();
        for (ObjectIterator it(customtile6_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile7_3945_instances.clear_selection();
        for (ObjectIterator it(customtile7_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile8_3946_instances.clear_selection();
        for (ObjectIterator it(customtile8_3946_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile9_3947_instances.clear_selection();
        for (ObjectIterator it(customtile9_3947_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile10_3948_instances.clear_selection();
        for (ObjectIterator it(customtile10_3948_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile11_3949_instances.clear_selection();
        for (ObjectIterator it(customtile11_3949_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile12_3950_instances.clear_selection();
        for (ObjectIterator it(customtile12_3950_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile13_3951_instances.clear_selection();
        for (ObjectIterator it(customtile13_3951_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile14_3952_instances.clear_selection();
        for (ObjectIterator it(customtile14_3952_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile15_3953_instances.clear_selection();
        for (ObjectIterator it(customtile15_3953_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile16_3954_instances.clear_selection();
        for (ObjectIterator it(customtile16_3954_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile17_3955_instances.clear_selection();
        for (ObjectIterator it(customtile17_3955_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile18_3956_instances.clear_selection();
        for (ObjectIterator it(customtile18_3956_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile19_3957_instances.clear_selection();
        for (ObjectIterator it(customtile19_3957_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile20_3958_instances.clear_selection();
        for (ObjectIterator it(customtile20_3958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile21_3959_instances.clear_selection();
        for (ObjectIterator it(customtile21_3959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile22_3960_instances.clear_selection();
        for (ObjectIterator it(customtile22_3960_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile23_3961_instances.clear_selection();
        for (ObjectIterator it(customtile23_3961_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile24_3962_instances.clear_selection();
        for (ObjectIterator it(customtile24_3962_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile25_3963_instances.clear_selection();
        for (ObjectIterator it(customtile25_3963_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile26_3964_instances.clear_selection();
        for (ObjectIterator it(customtile26_3964_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile27_3965_instances.clear_selection();
        for (ObjectIterator it(customtile27_3965_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile28_3966_instances.clear_selection();
        for (ObjectIterator it(customtile28_3966_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickhangingidlebar_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlebar_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        laddermaker_3968_instances.clear_selection();
        for (ObjectIterator it(laddermaker_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objecttargetmaker_3969_instances.clear_selection();
        for (ObjectIterator it(objecttargetmaker_3969_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectmonitormaker_3971_instances.clear_selection();
        for (ObjectIterator it(objectmonitormaker_3971_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectbombmaker_3972_instances.clear_selection();
        for (ObjectIterator it(objectbombmaker_3972_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesup_575_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesdown_576_instances.clear_selection();
        for (ObjectIterator it(hazardspikesdown_576_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesleft_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesleft_577_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesright_578_instances.clear_selection();
        for (ObjectIterator it(hazardspikesright_578_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringup_457_instances.clear_selection();
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringleft_459_instances.clear_selection();
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringright_458_instances.clear_selection();
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringdown_460_instances.clear_selection();
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringupleft_456_instances.clear_selection();
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringupright_455_instances.clear_selection();
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringup_451_instances.clear_selection();
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringleft_453_instances.clear_selection();
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringright_452_instances.clear_selection();
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringdown_454_instances.clear_selection();
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringupright_450_instances.clear_selection();
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectplatformmaker1_3978_instances.clear_selection();
        for (ObjectIterator it(objectplatformmaker1_3978_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectplatformmaker2_3979_instances.clear_selection();
        for (ObjectIterator it(objectplatformmaker2_3979_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelmovingplatform1_3980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_3980_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectspiketrapmask_3976_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3976_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectspiketrap_3975_instances.clear_selection();
        for (ObjectIterator it(objectspiketrap_3975_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile29_3977_instances.clear_selection();
        for (ObjectIterator it(customtile29_3977_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        laddertopmaker_3982_instances.clear_selection();
        for (ObjectIterator it(laddertopmaker_3982_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickspikechainmaker_3983_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3983_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        startlocationmaker_3970_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelmovingplatform2_987_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform2_987_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1567_73_end: ;
}
void Frames::loop_delete_73()
{
    event_func_16365();
}
void Frames::event_func_16366()
{
    // event 22_73
    {
        if (!(group_main_engine_1)) goto event_22_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-atan_deg(((((Active*)*it)->alterables->values.get(1))*1.0)/MathHelper()/((((Active*)*it)->alterables->values.get(0))*1.0)));
        }
    }
    event_22_73_end: ;
}
void Frames::event_func_16367()
{
    // event 23_73
    {
        if (!(group_main_engine_1)) goto event_23_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_23_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+180);
        }
    }
    event_23_73_end: ;
}
void Frames::event_func_16368()
{
    // event 24_73
    {
        if (!(group_main_engine_1)) goto event_24_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_24_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+180);
        }
    }
    event_24_73_end: ;
}
void Frames::event_func_16369()
{
    // event 25_73
    {
        if (!(group_main_engine_1)) goto event_25_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_25_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 180);
        }
    }
    event_25_73_end: ;
}
void Frames::event_func_16370()
{
    // event 26_73
    {
        if (!(group_main_engine_1)) goto event_26_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_26_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 90);
        }
    }
    event_26_73_end: ;
}
void Frames::event_func_16371()
{
    // event 27_73
    {
        if (!(group_main_engine_1)) goto event_27_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_27_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 270);
        }
    }
    event_27_73_end: ;
}
void Frames::loop_toolsanglecalculator_73()
{
    event_func_16366();
    event_func_16367();
    event_func_16368();
    event_func_16369();
    event_func_16370();
    event_func_16371();
}
void Frames::event_func_16372()
{
    // event 28_73
    {
        if (!(group_main_engine_1)) goto event_28_73_end;
            group_main_engine_global_methods_player_1 = false;
    
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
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
    event_28_73_end: ;
}
void Frames::loop_stop_player_73()
{
    event_func_16372();
}
void Frames::event_func_16373()
{
    // event 1779_73
    {
        if (!(group_main_engine_1)) goto event_1779_73_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (80))) goto event_1779_73_end;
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
        ((Active*)get_instance(guitimer_581_instances))->set_y(((Active*)get_instance(guitimer_581_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()-1);
    }
    event_1779_73_end: ;
}
void Frames::loop_gui_shiftup_73()
{
    event_func_16373();
}
void Frames::event_func_16374()
{
    // event 1439_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1439_73_end;
        gimmickspikechainmaker_3983_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3983_instances.has_selection()) goto event_1439_73_end;
        FrameObject * single_instance_1439_73_0; single_instance_1439_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3983_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3984(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1439_73_0 == NULL)
                    single_instance_1439_73_0 = new_obj;
            }
        }
        if (single_instance_1439_73_0 == NULL) {
            single_instance_1439_73_0 = add_object(create_gimmickspikechain1_3984(0, 0), 0);
            single_instance_1439_73_0->destroy();
        }
    }
    event_1439_73_end: ;
}
void Frames::event_func_16375()
{
    // event 1440_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1440_73_end;
        gimmickspikechainmaker_3983_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3983_instances.has_selection()) goto event_1440_73_end;
        FrameObject * single_instance_1440_73_0; single_instance_1440_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3983_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3984(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1440_73_0 == NULL)
                    single_instance_1440_73_0 = new_obj;
            }
        }
        if (single_instance_1440_73_0 == NULL) {
            single_instance_1440_73_0 = add_object(create_gimmickspikechain1_3984(0, 0), 0);
            single_instance_1440_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1440_73_0))->alterables->values.set(3, 32);
    }
    event_1440_73_end: ;
}
void Frames::event_func_16376()
{
    // event 1441_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1441_73_end;
        gimmickspikechainmaker_3983_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3983_instances.has_selection()) goto event_1441_73_end;
        FrameObject * single_instance_1441_73_0; single_instance_1441_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3983_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3984(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1441_73_0 == NULL)
                    single_instance_1441_73_0 = new_obj;
            }
        }
        if (single_instance_1441_73_0 == NULL) {
            single_instance_1441_73_0 = add_object(create_gimmickspikechain1_3984(0, 0), 0);
            single_instance_1441_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1441_73_0))->alterables->values.set(3, 64);
    }
    event_1441_73_end: ;
}
void Frames::event_func_16377()
{
    // event 1442_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1442_73_end;
        gimmickspikechainmaker_3983_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3983_instances.has_selection()) goto event_1442_73_end;
        FrameObject * single_instance_1442_73_0; single_instance_1442_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3983_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3984(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1442_73_0 == NULL)
                    single_instance_1442_73_0 = new_obj;
            }
        }
        if (single_instance_1442_73_0 == NULL) {
            single_instance_1442_73_0 = add_object(create_gimmickspikechain1_3984(0, 0), 0);
            single_instance_1442_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1442_73_0))->alterables->values.set(3, 96);
    }
    event_1442_73_end: ;
}
void Frames::event_func_16378()
{
    // event 1443_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1443_73_end;
        gimmickspikechainmaker_3983_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3983_instances.has_selection()) goto event_1443_73_end;
        FrameObject * single_instance_1443_73_0; single_instance_1443_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3983_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3984(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1443_73_0 == NULL)
                    single_instance_1443_73_0 = new_obj;
            }
        }
        if (single_instance_1443_73_0 == NULL) {
            single_instance_1443_73_0 = add_object(create_gimmickspikechain1_3984(0, 0), 0);
            single_instance_1443_73_0->destroy();
        }
        for (ObjectIterator it(gimmickspikechainmaker_3983_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1443_73_0))->alterables->values.set(3, 128);
    }
    event_1443_73_end: ;
}
void Frames::loop_sc_73()
{
    event_func_16374();
    event_func_16375();
    event_func_16376();
    event_func_16377();
    event_func_16378();
}
void Frames::event_func_16379()
{
    // event 1569_73
    {
        if (!(group_main_engine_1)) goto event_1569_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (1))) goto event_1569_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)) <= (0))) goto event_1569_73_end;
        customtile1_3939_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile1_3939(-200, 0), 2);
            customtile1_3939_instances.add_back();
        }
        for (ObjectIterator it(customtile1_3939_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1569_73_end: ;
}
void Frames::event_func_16380()
{
    // event 1570_73
    {
        if (!(group_main_engine_1)) goto event_1570_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (2))) goto event_1570_73_end;
        customtile2_3940_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile2_3940(-200, 0), 2);
            customtile2_3940_instances.add_back();
        }
        for (ObjectIterator it(customtile2_3940_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1570_73_end: ;
}
void Frames::event_func_16381()
{
    // event 1571_73
    {
        if (!(group_main_engine_1)) goto event_1571_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (3))) goto event_1571_73_end;
        customtile3_3941_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile3_3941(-200, 0), 2);
            customtile3_3941_instances.add_back();
        }
        for (ObjectIterator it(customtile3_3941_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1571_73_end: ;
}
void Frames::event_func_16382()
{
    // event 1572_73
    {
        if (!(group_main_engine_1)) goto event_1572_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (4))) goto event_1572_73_end;
        customtile4_3942_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile4_3942(-200, 0), 2);
            customtile4_3942_instances.add_back();
        }
        for (ObjectIterator it(customtile4_3942_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1572_73_end: ;
}
void Frames::event_func_16383()
{
    // event 1573_73
    {
        if (!(group_main_engine_1)) goto event_1573_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (5))) goto event_1573_73_end;
        customtile5_3943_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile5_3943(-200, 0), 2);
            customtile5_3943_instances.add_back();
        }
        for (ObjectIterator it(customtile5_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1573_73_end: ;
}
void Frames::event_func_16384()
{
    // event 1574_73
    {
        if (!(group_main_engine_1)) goto event_1574_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (6))) goto event_1574_73_end;
        customtile6_3944_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile6_3944(-200, 0), 2);
            customtile6_3944_instances.add_back();
        }
        for (ObjectIterator it(customtile6_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1574_73_end: ;
}
void Frames::event_func_16385()
{
    // event 1575_73
    {
        if (!(group_main_engine_1)) goto event_1575_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (7))) goto event_1575_73_end;
        customtile7_3945_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile7_3945(-200, 0), 2);
            customtile7_3945_instances.add_back();
        }
        for (ObjectIterator it(customtile7_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1575_73_end: ;
}
void Frames::event_func_16386()
{
    // event 1576_73
    {
        if (!(group_main_engine_1)) goto event_1576_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (8))) goto event_1576_73_end;
        customtile8_3946_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile8_3946(-200, 0), 2);
            customtile8_3946_instances.add_back();
        }
        for (ObjectIterator it(customtile8_3946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1576_73_end: ;
}
void Frames::event_func_16387()
{
    // event 1577_73
    {
        if (!(group_main_engine_1)) goto event_1577_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (9))) goto event_1577_73_end;
        customtile9_3947_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile9_3947(-200, 0), 2);
            customtile9_3947_instances.add_back();
        }
        for (ObjectIterator it(customtile9_3947_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1577_73_end: ;
}
void Frames::event_func_16388()
{
    // event 1578_73
    {
        if (!(group_main_engine_1)) goto event_1578_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (10))) goto event_1578_73_end;
        customtile10_3948_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile10_3948(-200, 0), 2);
            customtile10_3948_instances.add_back();
        }
        for (ObjectIterator it(customtile10_3948_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1578_73_end: ;
}
void Frames::event_func_16389()
{
    // event 1579_73
    {
        if (!(group_main_engine_1)) goto event_1579_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (11))) goto event_1579_73_end;
        customtile11_3949_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile11_3949(-200, 0), 2);
            customtile11_3949_instances.add_back();
        }
        for (ObjectIterator it(customtile11_3949_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1579_73_end: ;
}
