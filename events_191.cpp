#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14973()
{
    // event 2030_68
    {
        if (!(group_main_engine_1)) goto event_2030_68_end;
        effectfireball_3698_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(effectfireball_3698_instances, playercharactersensor_400_instances)) goto event_2030_68_end;
        if (!check_not_overlap(effectfireball_3698_instances, playerreflect_464_instances)) goto event_2030_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (60))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2030_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2030_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2030_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2030_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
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
    event_2030_68_end: ;
}
void Frames::event_func_14974()
{
    // event 2031_68
    {
        if (!(group_main_engine_1)) goto event_2031_68_end;
        effectfireball_3698_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(effectfireball_3698_instances, playerreflect_464_instances)) goto event_2031_68_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2031_68_end;
        for (ObjectIterator it(effectfireball_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!effectfireball_3698_instances.has_selection()) goto event_2031_68_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        for (ObjectIterator it(effectfireball_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_2031_68_end: ;
}
void Frames::event_func_14975()
{
    // event 2032_68
    {
        if (!(group_main_engine_1)) goto event_2032_68_end;
        bossburstshot_3697_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossburstshot_3697_instances, playerreflect_464_instances)) goto event_2032_68_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2032_68_end;
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossburstshot_3697_instances.has_selection()) goto event_2032_68_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_2032_68_end: ;
}
void Frames::event_func_14976()
{
    // event 2033_68
    {
        if (!(group_main_engine_1)) goto event_2033_68_end;
        bossburstshot_3697_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(bossburstshot_3697_instances, qualifier_20)) goto event_2033_68_end;
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossburstshot_3697_instances.has_selection()) goto event_2033_68_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2033_68_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
        FrameObject * single_instance_2033_68_0; single_instance_2033_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossburstshot_3697_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2033_68_0 == NULL)
                    single_instance_2033_68_0 = new_obj;
            }
        }
        if (single_instance_2033_68_0 == NULL) {
            single_instance_2033_68_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2033_68_0->destroy();
        }
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2033_68_end: ;
}
void Frames::event_func_14977()
{
    // event 2034_68
    {
        if (!(group_main_engine_1)) goto event_2034_68_end;
        effectfireball_3698_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(effectfireball_3698_instances, qualifier_20)) goto event_2034_68_end;
        for (ObjectIterator it(effectfireball_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!effectfireball_3698_instances.has_selection()) goto event_2034_68_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2034_68_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2034_68_end: ;
}
void Frames::event_func_14978()
{
    // event 2035_68
    {
        if (!(group_main_engine_1)) goto event_2035_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2035_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
            ((Active*)*it)->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
            ((Active*)*it)->set_angle(180, 0);
        }
    }
    event_2035_68_end: ;
}
void Frames::event_func_14979()
{
    // event 2036_68
    {
        if (!(group_main_engine_1)) goto event_2036_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2036_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-150);
        }
    }
    event_2036_68_end: ;
}
void Frames::event_func_14980()
{
    // event 2037_68
    {
        if (!(group_main_engine_1)) goto event_2037_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2037_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
            ((Active*)*it)->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_2037_68_end: ;
}
void Frames::event_func_14981()
{
    // event 2038_68
    {
        if (!(group_main_engine_1)) goto event_2038_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossmserptorso_3722_instances))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2038_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->set_x_scale(1);
            ((Active*)*it)->set_y_scale(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
        }
    }
    event_2038_68_end: ;
}
void Frames::event_func_14982()
{
    // event 2039_68
    {
        if (!(group_main_engine_1)) goto event_2039_68_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(false);
    }
    event_2039_68_end: ;
}
void Frames::event_func_14983()
{
    // event 2040_68
    {
        if (!(group_main_engine_1)) goto event_2040_68_end;
        if (!((bossmserpflare_3696_instances.size()) > (0))) goto event_2040_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-20))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2040_68_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossmserpflare_3696_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossmserpflare_3696_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(true);
    }
    event_2040_68_end: ;
}
void Frames::event_func_14984()
{
    // event 2041_68
    {
        if (!(group_main_engine_1)) goto event_2041_68_end;
        if (!((bossmserpflare_3696_instances.size()) > (0))) goto event_2041_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-20))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2041_68_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossmserpflare_3696_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossmserpflare_3696_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(true);
    }
    event_2041_68_end: ;
}
void Frames::event_func_14985()
{
    // event 2042_68
    {
        if (!(group_main_engine_1)) goto event_2042_68_end;
        if (!((bossmserpflare_3696_instances.size()) > (0))) goto event_2042_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+20))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2042_68_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossmserpflare_3696_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossmserpflare_3696_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(true);
    }
    event_2042_68_end: ;
}
void Frames::event_func_14986()
{
    // event 2043_68
    {
        if (!(group_main_engine_1)) goto event_2043_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2043_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2043_68_end: ;
}
void Frames::event_func_14987()
{
    // event 2044_68
    {
        if (!(group_main_engine_1)) goto event_2044_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2044_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_2044_68_end: ;
}
void Frames::event_func_14988()
{
    // event 2045_68
    {
        if (!(group_main_engine_1)) goto event_2045_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2045_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_2045_68_end: ;
}
void Frames::event_func_14989()
{
    // event 2046_68
    {
        if (!(group_main_engine_1)) goto event_2046_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2046_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
            ((Active*)*it)->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
        }
    }
    event_2046_68_end: ;
}
void Frames::event_func_14990()
{
    // event 2047_68
    {
        if (!(group_main_engine_1)) goto event_2047_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2047_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-15);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
            ((Active*)*it)->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
        }
    }
    event_2047_68_end: ;
}
void Frames::event_func_14991()
{
    // event 2048_68
    {
        if (!(group_main_engine_1)) goto event_2048_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-400))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2048_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2048_68_end: ;
}
void Frames::event_func_14992()
{
    // event 2049_68
    {
        if (!(group_main_engine_1)) goto event_2049_68_end;
        bossmserpflare_3696_instances.clear_selection();
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2049_68_end;
        FrameObject * single_instance_2049_68_0; single_instance_2049_68_0 = pick_random(bossmserpflare_3696_instances);
        if (single_instance_2049_68_0 == NULL) goto event_2049_68_end;
        FrameObject * single_instance_2049_68_1; single_instance_2049_68_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_2049_68_0)->get_action_x() - ((Active*)single_instance_2049_68_0)->layer->off_x + 0, ((Active*)single_instance_2049_68_0)->get_action_y() - ((Active*)single_instance_2049_68_0)->layer->off_y + 0), ((Active*)single_instance_2049_68_0)->layer);
            if (single_instance_2049_68_1 == NULL)
                single_instance_2049_68_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_2049_68_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2049_68_1))->set_x(((Active*)single_instance_2049_68_1)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2049_68_1))->set_y(((Active*)single_instance_2049_68_1)->get_y()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2049_68_1))->move_back();
    }
    event_2049_68_end: ;
}
void Frames::event_func_14993()
{
    // event 2050_68
    {
        if (!(group_main_engine_1)) goto event_2050_68_end;
        bossmserpflare_3696_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmserpflare_3696_instances, playercharactersensor_400_instances)) goto event_2050_68_end;
        for (ObjectIterator it(bossmserpflare_3696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!bossmserpflare_3696_instances.has_selection()) goto event_2050_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2050_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2050_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_2050_68_end: ;
}
void Frames::event_func_14994()
{
    // event 2052_68
    {
        if (!(group_main_engine_1)) goto event_2052_68_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2052_68_end;
        if (once_condition_2052_68) goto event_2052_68_end;
        once_condition_2052_68 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 54)) == (0))) goto event_2052_68_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (540000))) goto event_2052_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 54);
    }
    event_2052_68_end: ;
}
void Frames::event_func_14995()
{
    // event 2053_68
    {
        if (!(group_main_engine_1)) goto event_2053_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2053_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2053_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2053_68_end: ;
}
void Frames::event_func_14996()
{
    // event 2054_68
    {
        if (!(group_main_engine_1)) goto event_2054_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2054_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2054_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2054_68_end: ;
}
void Frames::event_func_14997()
{
    // event 2055_68
    {
        if (!(group_main_engine_1)) goto event_2055_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2055_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2055_68_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2055_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2055_68_end: ;
}
void Frames::event_func_14998()
{
    // event 2056_68
    {
        if (!(group_main_engine_1)) goto event_2056_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2056_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2056_68_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2056_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2056_68_end: ;
}
void Frames::event_func_14999()
{
    // event 2057_68
    {
        if (!(group_main_engine_1)) goto event_2057_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2057_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2057_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_2057_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2057_68_end: ;
}
void Frames::event_func_15000()
{
    // event 2058_68
    {
        if (!(group_main_engine_1)) goto event_2058_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2058_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2058_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_2058_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2058_68_end: ;
}
void Frames::event_func_15001()
{
    // event 2059_68
    {
        if (!(group_main_engine_1)) goto event_2059_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2059_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_2059_68_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2059_68_end: ;
}
void Frames::event_func_15002()
{
    // event 2221_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2221_68_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_2221_68_end;
        if (!((global_values->get(4)) == (1))) goto event_2221_68_end;
        if (!((((Active*)get_instance(objecttransporterstart_3552_instances))->get_x()) < (0))) goto event_2221_68_end;
        ((Active*)get_instance(objecttransporterstart_3552_instances))->set_visible(false);
        ((Active*)get_instance(objecttransporterstart_3552_instances))->set_x(0);
    }
    event_2221_68_end: ;
}
void Frames::event_func_15003()
{
    // event 2276_68
    {
        if (!(group_main_engine_1)) goto event_2276_68_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(frame_left()+(int(((SystemBox*)*it)->alterables->values.get(9)-frame_left())%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), ((SystemBox*)*it)->alterables->values.get(10));
        }
        ((SystemBox*)get_instance(levelparallaxpiece7_3693_instances))->set_global_position(frame_left(), frame_top()-((SystemBox*)get_instance(levelparallaxpiece7_3693_instances))->height+(global_values->get_int(3)*8)%MathHelper()%(((SystemBox*)get_instance(levelparallaxpiece7_3693_instances))->height*2));
        ((SystemBox*)get_instance(levelparallaxpiece5_3692_instances))->set_global_position(frame_left()+global_values->get(16)-((SystemBox*)get_instance(levelparallaxpiece5_3692_instances))->width, frame_top()-((SystemBox*)get_instance(levelparallaxpiece5_3692_instances))->height+(global_values->get_int(3)*4)%MathHelper()%(((SystemBox*)get_instance(levelparallaxpiece5_3692_instances))->height*2));
        ((SystemBox*)get_instance(levelparallaxpiece9_3694_instances))->set_global_position(frame_left()+global_values->get(16)-((SystemBox*)get_instance(levelparallaxpiece9_3694_instances))->width, frame_top()-((SystemBox*)get_instance(levelparallaxpiece7_3693_instances))->height+((global_values->get_int(3)+50)*9)%MathHelper()%(((SystemBox*)get_instance(levelparallaxpiece7_3693_instances))->height*2));
    }
    event_2276_68_end: ;
}
void Frames::event_func_15004()
{
    // event 2277_68
    {
        if (!(group_pause_1)) goto event_2277_68_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2277_68_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2277_68_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2277_68_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2277_68_end;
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(bossmserprightclaw_3721_instances))->stop_animation();
        ((Active*)get_instance(bossmserpleftclaw_3726_instances))->stop_animation();
        bossburstshot_3697_instances.clear_selection();
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectfireball_3698_instances.clear_selection();
        for (ObjectIterator it(effectfireball_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(effectwarning2_1989_instances))->stop_animation();
        bossmserplasersight_3703_instances.clear_selection();
        for (ObjectIterator it(bossmserplasersight_3703_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3552_instances))->stop_animation();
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
        ((Active*)get_instance(lockeddoorseal_2797_instances))->stop_animation();
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->stop_animation();
        ((Active*)get_instance(lockedlabdoorfront_3684_instances))->stop_animation();
        ((Active*)get_instance(lockedlabdoorback_3646_instances))->stop_animation();
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effecttubeshade_3643_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybullet_2223_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2223_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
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
        switchbuttonright_2839_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbuttonleft_2840_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->stop_animation();
        ((Active*)get_instance(levelelectriccrusherbolt_3678_instances))->stop_animation();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->stop_animation();
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbiglift1_3715_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbiglift2_3716_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2277_68_end: ;
}
void Frames::event_func_15005()
{
    // event 2278_68
    bool or_result_2278_68 = false;
    bool or_temp_result_2278_68_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2278_68_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2278_68_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2278_68_0_end;
        or_result_2278_68 = true;
        or_temp_result_2278_68_0 = true;
    }
    or_event_2278_68_0_end: ;
    // event 2278_68
    bool or_temp_result_2278_68_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2278_68_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2278_68_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2278_68_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2278_68_1_end;
        or_result_2278_68 = true;
        or_temp_result_2278_68_1 = true;
        or_event_2278_68_1_end: ;
        if (!or_result_2278_68) goto or_final_or_event_2278_68_1_end;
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(bossmserprightclaw_3721_instances))->start_animation();
        ((Active*)get_instance(bossmserpleftclaw_3726_instances))->start_animation();
        bossburstshot_3697_instances.clear_selection();
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectfireball_3698_instances.clear_selection();
        for (ObjectIterator it(effectfireball_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(effectwarning2_1989_instances))->start_animation();
        bossmserplasersight_3703_instances.clear_selection();
        for (ObjectIterator it(bossmserplasersight_3703_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3552_instances))->start_animation();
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
        ((Active*)get_instance(lockeddoorseal_2797_instances))->start_animation();
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->start_animation();
        ((Active*)get_instance(lockedlabdoorfront_3684_instances))->start_animation();
        ((Active*)get_instance(lockedlabdoorback_3646_instances))->start_animation();
        labdoorfront_3647_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3647_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        labdoorback_3640_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3640_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effecttubeshade_3643_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybullet_2223_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2223_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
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
        switchbuttonright_2839_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        switchbuttonleft_2840_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->start_animation();
        ((Active*)get_instance(levelelectriccrusherbolt_3678_instances))->start_animation();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->start_animation();
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        switchbiglift1_3715_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        switchbiglift2_3716_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2278_68_1_end: ;
}
void Frames::event_func_15006()
{
    // event 2293_68
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2293_68_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2293_68_end;
        if (not_always_2293_68 > loop_count) {
            not_always_2293_68 = loop_count + 2;
            goto event_2293_68_end;
        }
        not_always_2293_68 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(bossmserprightclaw_3721_instances))->stop_animation();
        ((Active*)get_instance(bossmserpleftclaw_3726_instances))->stop_animation();
        bossburstshot_3697_instances.clear_selection();
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectfireball_3698_instances.clear_selection();
        for (ObjectIterator it(effectfireball_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(effectwarning2_1989_instances))->stop_animation();
        bossmserplasersight_3703_instances.clear_selection();
        for (ObjectIterator it(bossmserplasersight_3703_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2293_68_end: ;
}
void Frames::event_func_15007()
{
    // event 2294_68
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2294_68_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2294_68_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2294_68_end;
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(bossmserprightclaw_3721_instances))->start_animation();
        ((Active*)get_instance(bossmserpleftclaw_3726_instances))->start_animation();
        bossburstshot_3697_instances.clear_selection();
        for (ObjectIterator it(bossburstshot_3697_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectfireball_3698_instances.clear_selection();
        for (ObjectIterator it(effectfireball_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(effectwarning2_1989_instances))->start_animation();
        bossmserplasersight_3703_instances.clear_selection();
        for (ObjectIterator it(bossmserplasersight_3703_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2294_68_end: ;
}
void Frames::handle_frame_69_events()
{
    test_collisions_68();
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
    event_func_9002();
    event_func_9003();
    event_func_9011();
    event_func_14812();
    event_func_14814();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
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
    event_func_14735();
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
    event_func_14736();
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
    event_func_14737();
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
    event_func_3059();
    event_func_3060();
    event_func_3061();
    event_func_3062();
    event_func_3063();
    event_func_3064();
    event_func_3065();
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
    event_func_14738();
    event_func_14739();
    event_func_14740();
    event_func_14741();
    event_func_14742();
    event_func_14256();
    event_func_14743();
    event_func_14744();
    event_func_14745();
    event_func_14746();
    event_func_14747();
    event_func_14262();
    event_func_14263();
    event_func_14748();
    event_func_14265();
    event_func_14631();
    event_func_14632();
    event_func_14633();
    event_func_14634();
    event_func_14749();
    event_func_14637();
    event_func_14644();
    event_func_14645();
    event_func_14750();
    event_func_14751();
    event_func_14752();
    event_func_14646();
    event_func_14753();
    event_func_14754();
    event_func_14755();
    event_func_14756();
    event_func_14757();
    event_func_14758();
    event_func_14759();
    event_func_14760();
    event_func_14761();
    event_func_14762();
    event_func_14763();
    event_func_14764();
    event_func_14765();
    event_func_14766();
    event_func_14767();
    event_func_14768();
    event_func_14769();
    event_func_14770();
    event_func_14771();
    event_func_14772();
    event_func_14773();
    event_func_14774();
    event_func_14775();
    event_func_14776();
    event_func_14777();
    event_func_14778();
    event_func_14779();
    event_func_14780();
    event_func_14670();
    event_func_14781();
    event_func_14782();
    event_func_14783();
    event_func_14784();
    event_func_14288();
    event_func_14289();
    event_func_14290();
    event_func_14291();
    event_func_14266();
    event_func_14267();
    event_func_14268();
    event_func_14269();
    event_func_14270();
    event_func_14271();
    event_func_14272();
    event_func_14273();
    event_func_14274();
    event_func_14275();
    event_func_14276();
    event_func_14277();
    event_func_14278();
    event_func_14279();
    event_func_14280();
    event_func_14281();
    event_func_14282();
    event_func_14283();
    event_func_13510();
    event_func_13511();
    event_func_14785();
    event_func_14786();
    event_func_14787();
    event_func_14788();
    event_func_14789();
    event_func_14790();
    event_func_14791();
    event_func_14792();
    event_func_14793();
    event_func_14794();
    event_func_14795();
    event_func_14796();
    event_func_14797();
    event_func_14798();
    event_func_14799();
    event_func_14800();
    event_func_14801();
    event_func_14802();
    event_func_14803();
    event_func_14804();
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
    event_func_14805();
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
    event_func_14806();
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
    event_func_14807();
    event_func_9839();
    event_func_9840();
    event_func_9841();
    event_func_9842();
    event_func_9843();
    event_func_9844();
    event_func_9845();
    event_func_9846();
    event_func_8994();
    event_func_8995();
    event_func_8996();
    event_func_8997();
    event_func_8998();
    event_func_8999();
    event_func_9000();
    event_func_9001();
    event_func_14808();
    event_func_9005();
    event_func_9006();
    event_func_9007();
    event_func_9008();
    event_func_9009();
    event_func_9010();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8213();
    event_func_8214();
    event_func_8215();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_14809();
    event_func_14810();
    event_func_14437();
    event_func_14811();
    event_func_14813();
    event_func_14815();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_4352();
    event_func_4353();
    event_func_4354();
    event_func_4355();
    event_func_4356();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_5203();
    event_func_14816();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_14679();
    event_func_14680();
    event_func_14681();
    event_func_14682();
    event_func_14683();
    event_func_14678();
    event_func_14684();
    event_func_14685();
    event_func_14686();
    event_func_14687();
    event_func_14688();
    event_func_14689();
    event_func_14690();
    event_func_3965();
    event_func_14817();
    event_func_14818();
    event_func_3967();
    event_func_3968();
    event_func_3969();
    event_func_3970();
    event_func_3971();
    event_func_3972();
    event_func_14819();
    event_func_3974();
    event_func_14820();
    event_func_4190();
    event_func_3975();
    event_func_14821();
    event_func_14822();
    event_func_14823();
    event_func_3980();
    event_func_14693();
    event_func_14694();
    event_func_14695();
    event_func_14696();
    event_func_14697();
    event_func_14698();
    event_func_14699();
    event_func_14700();
    event_func_14701();
    event_func_6348();
    event_func_2620();
    event_func_11077();
    event_func_11078();
    event_func_11079();
    event_func_11710();
    event_func_11711();
    event_func_14824();
    event_func_11713();
    event_func_11714();
    event_func_11715();
    event_func_11716();
    event_func_14825();
    event_func_14826();
    event_func_14827();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_14828();
    event_func_14829();
    event_func_14830();
    event_func_14831();
    event_func_14832();
    event_func_14833();
    event_func_14834();
    event_func_14835();
    event_func_14836();
    event_func_14706();
    event_func_14837();
    event_func_14838();
    event_func_14839();
    event_func_14840();
    event_func_14841();
    event_func_14842();
    event_func_14843();
    event_func_14844();
    event_func_14845();
    event_func_14846();
    event_func_14847();
    event_func_14848();
    event_func_14849();
    event_func_14850();
    event_func_14851();
    event_func_14852();
    event_func_14853();
    event_func_14854();
    event_func_14855();
    event_func_14856();
    event_func_14857();
    event_func_14858();
    event_func_14859();
    event_func_14860();
    event_func_14861();
    event_func_14862();
    event_func_14863();
    event_func_14864();
    event_func_14865();
    event_func_14866();
    event_func_14867();
    event_func_14868();
    event_func_14869();
    event_func_14870();
    event_func_14871();
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1_end;
    event_func_14872();
    group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1_end: ;
    event_func_14873();
    event_func_14874();
    event_func_14875();
    if (!group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1) goto group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1_end;
    event_func_14876();
    if (!group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1) goto group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1_end;
    event_func_14877();
    event_func_14878();
    event_func_14879();
    event_func_14880();
    event_func_14881();
    event_func_14882();
    event_func_14883();
    event_func_14884();
    event_func_14885();
    event_func_14886();
    event_func_14887();
    event_func_14888();
    event_func_14889();
    event_func_14890();
    event_func_14891();
    event_func_14892();
    event_func_14893();
    event_func_14894();
    group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1_end: ;
    event_func_14895();
    event_func_14896();
    event_func_14897();
    event_func_14898();
    event_func_14899();
    event_func_14900();
    event_func_14901();
    event_func_14902();
    event_func_14903();
    event_func_14904();
    event_func_14905();
    event_func_14906();
    event_func_14907();
    event_func_14908();
    event_func_14909();
    event_func_14910();
    event_func_14911();
    event_func_14912();
    event_func_14913();
    event_func_14914();
    event_func_14915();
    event_func_14916();
    event_func_14917();
    event_func_14918();
    event_func_14919();
    event_func_14920();
    event_func_14921();
    event_func_14922();
    event_func_14923();
    event_func_14924();
    event_func_14925();
    event_func_14926();
    event_func_14927();
    event_func_14928();
    event_func_14929();
    event_func_14930();
    event_func_14931();
    event_func_14932();
    event_func_14933();
    event_func_14934();
    event_func_14935();
    event_func_14936();
    event_func_14937();
    event_func_14938();
    event_func_14939();
    event_func_14940();
    event_func_14941();
    event_func_14942();
    event_func_14943();
    event_func_14944();
    event_func_14945();
    event_func_14946();
    event_func_14947();
    event_func_14948();
    event_func_14949();
    event_func_14950();
    event_func_14951();
    event_func_14952();
    event_func_14953();
    event_func_14954();
    event_func_14955();
    event_func_14956();
    event_func_14957();
    event_func_14958();
    event_func_14959();
    event_func_14960();
    event_func_14961();
    event_func_14962();
    event_func_14963();
    group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1_end: ;
    event_func_14964();
    event_func_14965();
    event_func_14966();
    event_func_14967();
    event_func_14968();
    event_func_14969();
    event_func_14970();
    event_func_14971();
    event_func_14972();
    event_func_14973();
    event_func_14974();
    event_func_14975();
    event_func_14976();
    event_func_14977();
    event_func_14978();
    event_func_14979();
    event_func_14980();
    event_func_14981();
    event_func_14982();
    event_func_14983();
    event_func_14984();
    event_func_14985();
    event_func_14986();
    event_func_14987();
    event_func_14988();
    event_func_14989();
    event_func_14990();
    event_func_14991();
    event_func_14992();
    event_func_14993();
    event_func_14994();
    event_func_14995();
    event_func_14996();
    event_func_14997();
    event_func_14998();
    event_func_14999();
    event_func_15000();
    event_func_15001();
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
    event_func_15002();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
    event_func_4087();
    event_func_4088();
    event_func_4089();
    event_func_4261();
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end;
    event_func_11573();
    event_func_11574();
    event_func_11575();
    event_func_11576();
    event_func_11577();
    event_func_11578();
    event_func_11579();
    event_func_11580();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end: ;
    event_func_14711();
    event_func_3382();
    event_func_15003();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_15004();
    event_func_15005();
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
    event_func_15006();
    event_func_15007();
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
void Frames::handle_frame_69_pre_events()
{
    event_func_2781();
}
void Frames::event_func_15008()
{
    // event 1_68
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 11);
    }
    event_1_68_end: ;
}
void Frames::event_func_15009()
{
    // event 6_68
    {
        if (!(group_main_engine_1)) goto event_6_68_end;
        levelcardactclear1_864_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_864_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_x(((Active*)get_instance(levelcardactclear2_865_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_x(((Active*)get_instance(levelcardactclear3_866_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_x(((Active*)get_instance(levelcardactclear4_863_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_x(((Counter*)get_instance(levelcardbonus1_867_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_x(((Counter*)get_instance(levelcardbonus2_868_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_x(((Counter*)get_instance(levelcardbonus3_869_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalbonus_870_instances))->set_x(((Counter*)get_instance(totalbonus_870_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_x(((Counter*)get_instance(totalcrystals_871_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_6_68_end: ;
}
void Frames::event_func_15010()
{
    // event 7_68
    {
        if (!(group_main_engine_1)) goto event_7_68_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 4800);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 51);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_7_68_end: ;
}
void Frames::event_func_15011()
{
    // event 23_68
    {
        if (!(group_main_engine_1)) goto event_23_68_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_y());
            ((SystemBox*)*it)->alterables->values.set(7, (frame_right()-frame_left())+1);
            ((SystemBox*)*it)->alterables->values.set(8, (frame_bottom()-frame_top())+1);
        }
        ((SystemBox*)get_instance(levelparallaxpiece7_3693_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_3692_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece9_3694_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_23_68_end: ;
}
void Frames::event_func_15012()
{
    // event 24_68
    {
        if (!(group_main_engine_1)) goto event_24_68_end;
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
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(6, -1);
    }
    event_24_68_end: ;
}
void Frames::event_func_15013()
{
    // event 1455_68
    {
        if (!(group_main_engine_1)) goto event_1455_68_end;
        fdrotatingbarrier_3713_instances.clear_selection();
        spread_value(fdrotatingbarrier_3713_instances, 0, 0);
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(0)*180)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*180)%MathHelper()%360);
        }
    }
    event_1455_68_end: ;
}
void Frames::event_func_15014()
{
    // event 1467_68
    {
        if (!(group_main_engine_1)) goto event_1467_68_end;
        corkscrewdoor_3677_instances.clear_selection();
        spread_value(corkscrewdoor_3677_instances, 0, 0);
        switchcorkscrewdoor_3676_instances.clear_selection();
        spread_value(switchcorkscrewdoor_3676_instances, 0, 0);
        ((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.set(1, ((Active*)get_instance(corkscrewdoor_3677_instances))->get_x());
    }
    event_1467_68_end: ;
}
void Frames::event_func_15015()
{
    // event 1481_68
    {
        if (!(group_main_engine_1)) goto event_1481_68_end;
        levelelectriccrusher_3680_instances.clear_selection();
        spread_value(levelelectriccrusher_3680_instances, 4, 0);
        ((Active*)get_instance(levelelectriccrusher_3680_instances))->alterables->values.set(4, ((Active*)get_instance(levelelectriccrusher_3680_instances))->alterables->values.get(4)*45);
    }
    event_1481_68_end: ;
}
void Frames::event_func_15016()
{
    // event 1514_68
    {
        if (!(group_main_engine_1)) goto event_1514_68_end;
        hazardspinmine_3451_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
        spread_value(hazardspinmine_3451_instances, 4, 0);
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*30);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(5, 8);
        }
    }
    event_1514_68_end: ;
}
void Frames::event_func_15017()
{
    // event 1517_68
    {
        if (!(group_main_engine_1)) goto event_1517_68_end;
        objectbiglift_3714_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3714_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((Active*)*it)->get_y());
        }
    }
    event_1517_68_end: ;
}
void Frames::event_func_15018()
{
    // event 1825_68
    {
        if (!(group_main_engine_1)) goto event_1825_68_end;
        if (!((global_values->get(12)) < (2))) goto event_1825_68_end;
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1825_68_end: ;
}
void Frames::event_func_15019()
{
    // event 1854_68
    {
        if (!(group_main_engine_1)) goto event_1854_68_end;
        if (!((global_values->get(4)) >= (0))) goto event_1854_68_end;
        if (!((global_values->get(4)) < (4))) goto event_1854_68_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1854_68_end: ;
}
void Frames::event_func_15020()
{
    // event 1855_68
    {
        if (!(group_main_engine_1)) goto event_1855_68_end;
        if (!((global_values->get(4)) == (4))) goto event_1855_68_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1855_68_end: ;
}
void Frames::event_func_15021()
{
    // event 1890_68
    {
        if (!(group_main_engine_1)) goto event_1890_68_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(10);
        }
        effecttubeshade_3643_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(effecttubeshade_3643_instances, 1, 0);
        for (ObjectIterator it(effecttubeshade_3643_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*90)%MathHelper()%360);
        }
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1890_68_end: ;
}
void Frames::event_func_15022()
{
    // event 1894_68
    {
        if (!(group_main_engine_1)) goto event_1894_68_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(16);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(16);
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(true);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_direction(0);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_angle(270, 0);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_visible(true);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_scale(2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_1894_68_end: ;
}
void Frames::event_func_15023()
{
    // event 1932_68
    {
        if (!(group_main_engine_1)) goto event_1932_68_end;
        bossmserptail_3719_instances.clear_selection();
        spread_value(bossmserptail_3719_instances, 0, 0);
        ((Active*)get_instance(bossmserptorso_3722_instances))->alterables->values.set(7, ((Active*)get_instance(bossmserptorso_3722_instances))->get_x());
        ((Active*)get_instance(bossmserptorso_3722_instances))->alterables->values.set(8, ((Active*)get_instance(bossmserptorso_3722_instances))->get_y());
        ((Active*)get_instance(bossmserptorso_3722_instances))->alterables->values.set(17, ((Active*)get_instance(bossmserptorso_3722_instances))->get_y());
        bossmserplasersight_3703_instances.clear_selection();
        spread_value(bossmserplasersight_3703_instances, 0, 0);
        for (ObjectIterator it(bossmserplasersight_3703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(300);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*2-3);
        }
    }
    event_1932_68_end: ;
}
void Frames::on_frame_69_start_events()
{
    event_func_15008();
    event_func_4271();
    event_func_14372();
    event_func_15009();
    event_func_15010();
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
    event_func_15011();
    event_func_15012();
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
    event_func_3406();
    event_func_2816();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_14716();
    event_func_15013();
    event_func_15014();
    event_func_15015();
    event_func_14375();
    event_func_15016();
    event_func_15017();
    event_func_10933();
    event_func_13819();
    event_func_14720();
    event_func_11728();
    event_func_9344();
    event_func_15018();
    event_func_2817();
    event_func_15019();
    event_func_15020();
    event_func_14721();
    event_func_15021();
    event_func_15022();
    event_func_15023();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_14723();
    event_func_11300();
    event_func_5834();
    event_func_4281();
    event_func_11592();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_69_init()
{
    index = 68;
    width = 8384;
    height = 5888;
    virtual_width = 8384;
    virtual_height = 5888;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_69_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &fdplatform_3682_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &fdplatform_3682_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_758_instances, &enemyhoppermkii_2325_instances, &enemyaxleturret_2326_instances, &enemybuoybuoy_2543_instances, &enemyelitemask_2636_instances, &enemytankbot_2946_instances, &hazardspinmine_3451_instances, &bossmserphead_3725_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece1_483_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece10_782_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &objecttransporter_3484_instances, &corkscrewdoor_3677_instances, &levelelectriccrusher_3680_instances, &lockedlabdoorbarrier_3681_instances, &fdrotatingbarrier_3713_instances, &objectbiglift_3714_instances, NULL};
    qualifier_7.set(32, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelelectriccrusher_3680_instances, &objectbiglift_3714_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3686(736, 0), 0);
    add_background_object(create_levelparallaxpiece1_3323(736, 0), 0);
    add_background_object(create_levelparallaxpiece1_3687(116, 0), 0);
    add_background_object(create_levelparallaxpiece3_3688(120, 0), 0);
    add_background_object(create_levelparallaxpiece2_3689(120, 0), 0);
    add_background_object(create_levelparallaxpiece8_3690(56, 0), 0);
    add_background_object(create_levelparallaxpiece10_3691(0, 0), 0);
    add_background_object(create_levelparallaxpiece5_3692(944, 0), 0);
    add_background_object(create_levelparallaxpiece7_3693(736, 0), 0);
    add_background_object(create_levelparallaxpiece9_3694(880, 0), 0);
    add_background_object(create_fdlabback1_3624(6336, 1824), 2);
    add_background_object(create_fdlabback1_3624(6016, 1824), 2);
    add_background_object(create_fdlabback19_3699(6112, 2560), 2);
    add_background_object(create_fdlabback19_3699(6336, 2560), 2);
    add_background_object(create_fdlabback1_3624(5824, 5472), 2);
    add_background_object(create_fdlabback1_3624(5952, 5472), 2);
    add_background_object(create_fdlabback1_3624(4512, 5696), 2);
    add_background_object(create_fdlabback1_3624(4384, 5440), 2);
    add_background_object(create_fdlabback1_3624(4256, 5440), 2);
    add_background_object(create_fdlabback1_3624(4128, 5440), 2);
    add_background_object(create_fdlabback1_3624(4000, 5440), 2);
    add_background_object(create_fdlabback1_3624(3872, 5440), 2);
    add_background_object(create_fdlabback1_3624(3744, 5440), 2);
    add_background_object(create_fdlabback12_3622(5024, 5184), 2);
    add_background_object(create_fdlabback12_3622(3904, 5056), 2);
    add_background_object(create_fdlabback12_3622(4032, 5056), 2);
    add_background_object(create_fdlabback12_3622(4160, 5056), 2);
    add_background_object(create_fdlabback14_3636(1312, 5664), 2);
    add_background_object(create_fdlabback12_3622(1376, 5696), 2);
    add_background_object(create_fdlabback12_3622(1248, 5696), 2);
    add_background_object(create_fdlabback12_3622(736, 4960), 2);
    add_background_object(create_fdlabback12_3622(608, 4960), 2);
    add_background_object(create_fdlabback12_3622(480, 4960), 2);
    add_background_object(create_fdlabback16_3700(-400, 1712), 2);
    add_background_object(create_fdlabback12_3622(0, 4800), 2);
    add_background_object(create_fdlabback13_3637(128, 4832), 2);
    add_background_object(create_fdlabback13_3637(128, 4896), 2);
    add_background_object(create_fdlabback13_3637(320, 4832), 2);
    add_background_object(create_fdlabback13_3637(320, 4896), 2);
    add_background_object(create_fdlabback12_3622(352, 4800), 2);
    add_background_object(create_fdlabback12_3622(480, 4800), 2);
    add_background_object(create_fdlabback12_3622(608, 4800), 2);
    add_background_object(create_fdlabback12_3622(736, 4800), 2);
    add_background_object(create_fdlabback12_3622(864, 4800), 2);
    add_background_object(create_fdlabback12_3622(864, 4960), 2);
    add_background_object(create_fdlabback14_3636(544, 5120), 2);
    add_background_object(create_fdlabback17_3701(864, 4872), 2);
    add_background_object(create_fdlabback18_3702(800, 5032), 2);
    add_background_object(create_fdlabback18_3702(416, 4872), 2);
    add_background_object(create_fdlabback14_3636(544, 5312), 2);
    add_background_object(create_fdlabback14_3636(544, 5184), 2);
    add_background_object(create_fdlabback14_3636(544, 5248), 2);
    add_background_object(create_fdlabback13_3637(640, 5408), 2);
    add_background_object(create_fdlabback13_3637(640, 5344), 2);
    add_background_object(create_fdlabback12_3622(672, 5440), 2);
    add_background_object(create_fdlabback12_3622(800, 5440), 2);
    add_background_object(create_fdlabback12_3622(928, 5440), 2);
    add_background_object(create_fdlabback12_3622(1056, 5440), 2);
    add_background_object(create_fdlabback16_3700(672, 5280), 2);
    add_background_object(create_fdlabback16_3700(800, 5280), 2);
    add_background_object(create_fdlabback16_3700(928, 5280), 2);
    add_background_object(create_fdlabback16_3700(1056, 5280), 2);
    add_background_object(create_fdlabback17_3701(768, 5400), 2);
    add_background_object(create_fdlabback17_3701(896, 5400), 2);
    add_background_object(create_fdlabback17_3701(1024, 5400), 2);
    add_background_object(create_fdlabback13_3637(1184, 5536), 2);
    add_background_object(create_fdlabback13_3637(1184, 5472), 2);
    add_background_object(create_fdlabback13_3637(1184, 5408), 2);
    add_background_object(create_fdlabback16_3700(832, 5600), 2);
    add_background_object(create_fdlabback13_3637(1248, 5600), 2);
    add_background_object(create_fdlabback13_3637(1248, 5536), 2);
    add_background_object(create_fdlabback13_3637(1248, 5472), 2);
    add_background_object(create_fdlabback13_3637(1312, 5664), 2);
    add_background_object(create_fdlabback13_3637(1312, 5600), 2);
    add_background_object(create_fdlabback13_3637(1312, 5536), 2);
    add_background_object(create_fdlabback12_3622(864, 5696), 2);
    add_background_object(create_fdlabback12_3622(992, 5696), 2);
    add_background_object(create_fdlabback12_3622(1120, 5696), 2);
    add_background_object(create_fdlabback12_3622(1504, 5696), 2);
    add_background_object(create_fdlabback14_3636(1568, 5664), 2);
    add_background_object(create_fdlabback14_3636(1504, 5664), 2);
    add_background_object(create_fdlabback14_3636(1440, 5664), 2);
    add_background_object(create_fdlabback14_3636(1376, 5664), 2);
    add_background_object(create_fdlabback14_3636(1248, 5664), 2);
    add_background_object(create_fdlabback12_3622(1632, 5696), 2);
    add_background_object(create_fdlabback14_3636(1696, 5664), 2);
    add_background_object(create_fdlabback14_3636(1632, 5664), 2);
    add_background_object(create_fdlabback12_3622(1760, 5696), 2);
    add_background_object(create_fdlabback14_3636(1760, 5664), 2);
    add_background_object(create_fdlabback12_3622(1824, 5312), 2);
    add_background_object(create_fdlabback12_3622(1952, 5312), 2);
    add_background_object(create_fdlabback12_3622(1696, 5312), 2);
    add_background_object(create_fdlabback14_3636(1696, 5472), 2);
    add_background_object(create_fdlabback14_3636(1760, 5472), 2);
    add_background_object(create_fdlabback14_3636(2016, 5472), 2);
    add_background_object(create_fdlabback12_3622(2016, 5696), 2);
    add_background_object(create_fdlabback14_3636(2016, 5664), 2);
    add_background_object(create_fdlabback14_3636(2080, 5664), 2);
    add_background_object(create_fdlabback12_3622(2144, 5696), 2);
    add_background_object(create_fdlabback12_3622(2272, 5696), 2);
    add_background_object(create_fdlabback14_3636(2144, 5664), 2);
    add_background_object(create_fdlabback14_3636(2208, 5664), 2);
    add_background_object(create_fdlabback14_3636(2272, 5664), 2);
    add_background_object(create_fdlabback12_3622(2272, 5312), 2);
    add_background_object(create_fdlabback12_3622(2400, 5312), 2);
    add_background_object(create_fdlabback12_3622(2528, 5312), 2);
    add_background_object(create_fdlabback12_3622(1952, 5056), 2);
    add_background_object(create_fdlabback12_3622(2080, 5056), 2);
    add_background_object(create_fdlabback12_3622(2208, 5056), 2);
    add_background_object(create_fdlabback12_3622(2336, 5056), 2);
    add_background_object(create_fdlabback14_3636(2272, 5472), 2);
    add_background_object(create_fdlabback12_3622(2464, 5056), 2);
    add_background_object(create_fdlabback14_3636(2016, 5216), 2);
    add_background_object(create_fdlabback14_3636(1952, 5216), 2);
    add_background_object(create_fdlabback14_3636(2016, 5280), 2);
    add_background_object(create_fdlabback14_3636(1952, 5280), 2);
    add_background_object(create_fdlabback14_3636(2464, 5280), 2);
    add_background_object(create_fdlabback14_3636(2400, 5280), 2);
    add_background_object(create_fdlabback14_3636(2464, 5216), 2);
    add_background_object(create_fdlabback14_3636(2400, 5216), 2);
    add_background_object(create_fdlabback14_3636(2016, 5024), 2);
    add_background_object(create_fdlabback14_3636(1952, 5024), 2);
    add_background_object(create_fdlabback14_3636(2144, 5024), 2);
    add_background_object(create_fdlabback14_3636(2080, 5024), 2);
    add_background_object(create_fdlabback14_3636(2272, 5024), 2);
    add_background_object(create_fdlabback14_3636(2208, 5024), 2);
    add_background_object(create_fdlabback14_3636(2400, 5024), 2);
    add_background_object(create_fdlabback14_3636(2336, 5024), 2);
    add_background_object(create_fdlabback14_3636(2464, 5024), 2);
    add_background_object(create_fdlabback12_3622(2208, 5504), 2);
    add_background_object(create_fdlabback12_3622(2016, 5504), 2);
    add_background_object(create_fdtesttube_3628(2144, 5088), 2);
    add_background_object(create_fdtesttube_3628(2272, 5088), 2);
    add_background_object(create_fdlabback12_3622(2656, 5312), 2);
    add_background_object(create_fdlabback13_3637(2496, 5536), 2);
    add_background_object(create_fdlabback13_3637(2496, 5600), 2);
    add_background_object(create_fdlabback13_3637(2496, 5664), 2);
    add_background_object(create_fdlabback13_3637(2496, 5728), 2);
    add_background_object(create_fdlabback13_3637(2496, 5792), 2);
    add_background_object(create_fdlabback13_3637(2400, 5536), 2);
    add_background_object(create_fdlabback13_3637(2400, 5600), 2);
    add_background_object(create_fdlabback13_3637(2400, 5664), 2);
    add_background_object(create_fdlabback13_3637(2400, 5728), 2);
    add_background_object(create_fdlabback13_3637(2400, 5792), 2);
    add_background_object(create_fdlabback12_3622(2528, 5696), 2);
    add_background_object(create_fdlabback12_3622(2656, 5696), 2);
    add_background_object(create_fdlabback12_3622(2784, 5696), 2);
    add_background_object(create_fdlabback12_3622(2912, 5696), 2);
    add_background_object(create_fdlabback12_3622(3040, 5696), 2);
    add_background_object(create_fdlabback14_3636(2528, 5664), 2);
    add_background_object(create_fdlabback14_3636(2592, 5664), 2);
    add_background_object(create_fdlabback14_3636(2656, 5472), 2);
    add_background_object(create_fdlabback14_3636(2720, 5472), 2);
    add_background_object(create_fdlabback12_3622(2528, 5504), 2);
    add_background_object(create_fdlabback12_3622(2656, 5504), 2);
    add_background_object(create_fdtesttube_3628(1536, 5728), 2);
    add_background_object(create_fdtesttube_3628(1664, 5728), 2);
    add_background_object(create_fdtesttube_3628(1600, 5728), 2);
    add_background_object(create_fdtesttube_3628(1472, 5728), 2);
    add_background_object(create_fdtesttube_3628(2208, 5088), 2);
    add_background_object(create_fdlabback12_3622(3040, 5440), 2);
    add_background_object(create_fdlabback12_3622(2912, 5440), 2);
    add_background_object(create_fdlabback12_3622(3168, 5440), 2);
    add_background_object(create_fdlabback12_3622(3296, 5440), 2);
    add_background_object(create_fdlabback12_3622(3168, 5696), 2);
    add_background_object(create_fdlabback12_3622(3296, 5696), 2);
    add_background_object(create_fdlabback12_3622(3424, 5440), 2);
    add_background_object(create_fdlabback12_3622(3424, 5696), 2);
    add_background_object(create_fdlabback14_3636(3296, 5600), 2);
    add_background_object(create_fdlabback14_3636(3360, 5600), 2);
    add_background_object(create_fdlabback14_3636(3424, 5600), 2);
    add_background_object(create_fdlabback14_3636(2976, 5600), 2);
    add_background_object(create_fdlabback14_3636(3040, 5600), 2);
    add_background_object(create_fdlabback14_3636(2976, 5664), 2);
    add_background_object(create_fdlabback14_3636(3040, 5664), 2);
    add_background_object(create_fdlabback14_3636(3296, 5664), 2);
    add_background_object(create_fdlabback14_3636(3360, 5664), 2);
    add_background_object(create_fdlabback14_3636(3424, 5664), 2);
    add_background_object(create_fdlabback16_3700(2944, 5280), 2);
    add_background_object(create_fdlabback16_3700(3072, 5280), 2);
    add_background_object(create_fdlabback13_3637(3200, 5280), 2);
    add_background_object(create_fdlabback13_3637(3200, 5216), 2);
    add_background_object(create_fdlabback16_3700(3232, 5184), 2);
    add_background_object(create_fdlabback14_3636(3296, 5152), 2);
    add_background_object(create_fdlabback13_3637(3360, 5152), 2);
    add_background_object(create_fdlabback13_3637(3360, 5216), 2);
    add_background_object(create_fdlabback12_3622(3392, 5056), 2);
    add_background_object(create_fdlabback12_3622(3520, 5056), 2);
    add_background_object(create_fdlabback12_3622(3648, 5056), 2);
    add_background_object(create_fdlabback12_3622(3776, 5056), 2);
    add_background_object(create_fdlabback14_3636(3680, 5024), 2);
    add_background_object(create_fdlabback14_3636(3744, 5024), 2);
    add_background_object(create_fdlabback14_3636(3808, 5024), 2);
    add_background_object(create_fdtesttube_3628(3808, 5088), 2);
    add_background_object(create_fdtesttube_3628(3936, 5088), 2);
    add_background_object(create_fdtesttube_3628(4064, 5088), 2);
    add_background_object(create_fdlabback14_3636(3872, 5024), 2);
    add_background_object(create_fdlabback14_3636(3936, 5024), 2);
    add_background_object(create_fdlabback14_3636(4000, 5024), 2);
    add_background_object(create_fdlabback14_3636(4064, 5024), 2);
    add_background_object(create_fdtesttube_3628(4192, 5088), 2);
    add_background_object(create_fdemptyelitesuit_3635(3880, 5136), 2);
    add_background_object(create_fdemptyelitesuit_3635(4008, 5136), 2);
    add_background_object(create_fdemptyelitesuit_3635(4136, 5136), 2);
    add_background_object(create_fdlabback14_3636(4128, 5024), 2);
    add_background_object(create_fdlabback14_3636(4192, 5024), 2);
    add_background_object(create_fdlabback17_3701(3736, 5136), 2);
    add_background_object(create_fdlabback17_3701(3520, 5136), 2);
    add_background_object(create_fdlabback12_3622(4288, 5056), 2);
    add_background_object(create_fdlabback14_3636(4256, 5024), 2);
    add_background_object(create_fdlabback14_3636(4320, 5024), 2);
    add_background_object(create_fdlabback12_3622(4416, 5056), 2);
    add_background_object(create_fdlabback12_3622(4544, 5056), 2);
    add_background_object(create_fdlabback12_3622(4672, 5056), 2);
    add_background_object(create_fdlabback12_3622(4800, 5056), 2);
    add_background_object(create_fdlabback12_3622(4928, 5056), 2);
    add_background_object(create_fdlabback12_3622(5056, 5056), 2);
    add_background_object(create_fdlabback12_3622(4832, 4864), 2);
    add_background_object(create_fdlabback12_3622(4960, 4864), 2);
    add_background_object(create_fdlabback14_3636(5024, 5024), 2);
    add_background_object(create_fdlabback13_3637(4800, 4960), 2);
    add_background_object(create_fdlabback18_3702(4736, 5128), 2);
    add_background_object(create_fdlabback17_3701(4832, 4944), 2);
    add_background_object(create_fdlabback14_3636(4576, 5216), 2);
    add_background_object(create_fdlabback14_3636(4640, 5216), 2);
    add_background_object(create_fdlabback14_3636(4704, 5216), 2);
    add_background_object(create_fdlabback14_3636(4768, 5216), 2);
    add_background_object(create_fdlabback14_3636(4832, 5216), 2);
    add_background_object(create_fdlabback13_3637(4992, 5280), 2);
    add_background_object(create_fdlabback14_3636(5088, 5344), 2);
    add_background_object(create_fdlabback12_3622(5024, 5440), 2);
    add_background_object(create_fdlabback12_3622(4896, 5440), 2);
    add_background_object(create_fdlabback12_3622(4768, 5440), 2);
    add_background_object(create_fdlabback12_3622(4640, 5440), 2);
    add_background_object(create_fdlabback12_3622(4512, 5440), 2);
    add_background_object(create_fdlabback14_3636(5088, 5408), 2);
    add_background_object(create_fdlabback14_3636(4832, 5408), 2);
    add_background_object(create_fdlabback14_3636(4768, 5408), 2);
    add_background_object(create_fdlabback14_3636(4704, 5408), 2);
    add_background_object(create_fdlabback14_3636(4640, 5408), 2);
    add_background_object(create_fdlabback14_3636(4576, 5408), 2);
    add_background_object(create_fdlabback17_3701(4272, 5136), 2);
    add_background_object(create_fdlabback12_3622(4768, 5248), 2);
    add_background_object(create_fdlabback12_3622(4640, 5248), 2);
    add_background_object(create_fdlabback12_3622(4512, 5248), 2);
    add_background_object(create_fdlabback17_3701(2080, 5680), 2);
    add_background_object(create_fdlabback17_3701(2216, 5680), 2);
    add_background_object(create_fdlabback14_3636(3808, 5408), 2);
    add_background_object(create_fdlabback13_3637(4480, 5536), 2);
    add_background_object(create_fdlabback13_3637(4480, 5472), 2);
    add_background_object(create_fdlabback3_3627(4320, 5408), 2);
    add_background_object(create_fdlabback3_3627(4256, 5408), 2);
    add_background_object(create_fdlabback3_3627(4192, 5408), 2);
    add_background_object(create_fdlabback3_3627(4128, 5408), 2);
    add_background_object(create_fdlabback3_3627(4064, 5408), 2);
    add_background_object(create_fdlabback3_3627(4000, 5408), 2);
    add_background_object(create_fdlabback3_3627(3936, 5408), 2);
    add_background_object(create_fdlabback3_3627(3872, 5408), 2);
    add_background_object(create_fdlabback3_3627(3808, 5600), 2);
    add_background_object(create_fdlabback3_3627(4448, 5664), 2);
    add_background_object(create_fdlabback3_3627(4384, 5664), 2);
    add_background_object(create_fdlabback3_3627(4320, 5664), 2);
    add_background_object(create_fdlabback3_3627(4256, 5664), 2);
    add_background_object(create_fdlabback3_3627(4192, 5664), 2);
    add_background_object(create_fdlabback3_3627(4128, 5664), 2);
    add_background_object(create_fdlabback3_3627(4064, 5664), 2);
    add_background_object(create_fdlabback3_3627(4000, 5664), 2);
    add_background_object(create_fdlabback3_3627(3936, 5664), 2);
    add_background_object(create_fdlabback3_3627(3872, 5664), 2);
    add_background_object(create_fdlabback3_3627(3808, 5664), 2);
    add_background_object(create_fdlabback3_3627(4608, 5664), 2);
    add_background_object(create_fdlabback3_3627(4544, 5664), 2);
    add_background_object(create_fdlabback2_3626(4512, 5664), 2);
    add_background_object(create_fdlabback2_3626(4640, 5696), 2);
    add_background_object(create_fdlabback1_3624(4384, 5696), 2);
    add_background_object(create_fdlabback1_3624(4256, 5696), 2);
    add_background_object(create_fdlabback1_3624(4128, 5696), 2);
    add_background_object(create_fdlabback1_3624(4000, 5696), 2);
    add_background_object(create_fdlabback1_3624(3872, 5696), 2);
    add_background_object(create_fdlabback1_3624(3744, 5696), 2);
    add_background_object(create_fdlabback1_3624(5248, 5056), 2);
    add_background_object(create_fdlabback1_3624(5120, 5056), 2);
    add_background_object(create_fdlabback2_3626(5376, 5152), 2);
    add_background_object(create_fdlabback2_3626(5376, 5088), 2);
    add_background_object(create_fdlabback2_3626(5664, 5504), 2);
    add_background_object(create_fdlabback2_3626(5664, 5568), 2);
    add_background_object(create_fdlabback2_3626(6080, 5504), 2);
    add_background_object(create_fdlabback19_3699(6112, 4608), 2);
    add_background_object(create_fdlabback19_3699(6112, 4736), 2);
    add_background_object(create_fdlabback19_3699(6112, 4864), 2);
    add_background_object(create_fdlabback19_3699(6112, 4992), 2);
    add_background_object(create_fdlabback19_3699(6112, 5120), 2);
    add_background_object(create_fdlabback19_3699(6112, 5248), 2);
    add_background_object(create_fdlabback19_3699(6112, 5376), 2);
    add_background_object(create_fdlabback19_3699(6112, 5504), 2);
    add_background_object(create_fdlabback2_3626(6080, 5568), 2);
    add_background_object(create_fdlabback1_3624(5696, 5472), 2);
    add_background_object(create_fdlabback11_3634(5888, 5544), 2);
    add_background_object(create_fdlabback19_3699(6112, 5632), 2);
    add_background_object(create_fdlabback19_3699(6112, 5760), 2);
    add_background_object(create_fdlabback19_3699(6336, 4608), 2);
    add_background_object(create_fdlabback19_3699(6336, 4736), 2);
    add_background_object(create_fdlabback19_3699(6336, 4864), 2);
    add_background_object(create_fdlabback19_3699(6336, 4992), 2);
    add_background_object(create_fdlabback19_3699(6336, 5120), 2);
    add_background_object(create_fdlabback19_3699(6336, 5248), 2);
    add_background_object(create_fdlabback19_3699(6336, 5376), 2);
    add_background_object(create_fdlabback19_3699(6336, 5504), 2);
    add_background_object(create_fdlabback19_3699(6336, 5632), 2);
    add_background_object(create_fdlabback19_3699(6336, 5760), 2);
    add_background_object(create_fdlabback19_3699(6112, 2720), 2);
    add_background_object(create_fdlabback19_3699(6112, 2848), 2);
    add_background_object(create_fdlabback19_3699(6112, 2976), 2);
    add_background_object(create_fdlabback19_3699(6112, 3104), 2);
    add_background_object(create_fdlabback19_3699(6112, 3232), 2);
    add_background_object(create_fdlabback19_3699(6112, 3360), 2);
    add_background_object(create_fdlabback19_3699(6112, 3488), 2);
    add_background_object(create_fdlabback19_3699(6112, 3616), 2);
    add_background_object(create_fdlabback19_3699(6112, 3744), 2);
    add_background_object(create_fdlabback19_3699(6112, 3872), 2);
    add_background_object(create_fdlabback19_3699(6336, 2720), 2);
    add_background_object(create_fdlabback19_3699(6336, 2848), 2);
    add_background_object(create_fdlabback19_3699(6336, 2976), 2);
    add_background_object(create_fdlabback19_3699(6336, 3104), 2);
    add_background_object(create_fdlabback19_3699(6336, 3232), 2);
    add_background_object(create_fdlabback19_3699(6336, 3360), 2);
    add_background_object(create_fdlabback19_3699(6336, 3488), 2);
    add_background_object(create_fdlabback19_3699(6336, 3616), 2);
    add_background_object(create_fdlabback19_3699(6336, 3744), 2);
    add_background_object(create_fdlabback19_3699(6336, 3872), 2);
    add_background_object(create_fdlabback19_3699(6112, 2592), 2);
    add_background_object(create_fdlabback19_3699(6336, 2592), 2);
    add_background_object(create_fdlabback1_3624(6240, 2400), 2);
    add_background_object(create_fdlabback5_3625(6016, 2176), 2);
    add_background_object(create_fdlabback5_3625(6368, 2176), 2);
    add_background_object(create_fdlabback1_3624(6016, 2016), 2);
    add_background_object(create_fdlabback1_3624(6336, 2016), 2);
    add_background_object(create_fdlabback1_3624(6176, 2016), 2);
    add_background_object(create_fdlabback1_3624(6176, 2208), 2);
    add_background_object(create_fdlabback2_3626(6112, 2176), 2);
    add_background_object(create_fdlabback2_3626(6336, 2176), 2);
    add_background_object(create_fdlabback2_3626(5984, 2048), 2);
    add_background_object(create_fdlabback2_3626(5984, 2112), 2);
    add_background_object(create_fdlabback2_3626(5984, 2176), 2);
    add_background_object(create_fdlabback2_3626(5984, 2240), 2);
    add_background_object(create_fdlabback2_3626(5984, 2304), 2);
    add_background_object(create_fdlabback2_3626(6464, 2048), 2);
    add_background_object(create_fdlabback2_3626(6464, 2112), 2);
    add_background_object(create_fdlabback2_3626(6464, 2176), 2);
    add_background_object(create_fdlabback2_3626(6464, 2240), 2);
    add_background_object(create_fdlabback2_3626(6464, 2304), 2);
    add_background_object(create_fdlabback1_3624(6112, 2400), 2);
    add_background_object(create_fdlabback2_3626(6080, 2432), 2);
    add_background_object(create_fdlabback2_3626(6080, 2496), 2);
    add_background_object(create_fdlabback2_3626(6368, 2432), 2);
    add_background_object(create_fdlabback2_3626(6368, 2496), 2);
    add_background_object(create_fdlabback10_3633(6112, 2472), 2);
    add_background_object(create_fdlabback3_3627(5952, 2816), 2);
    add_background_object(create_fdlabback3_3627(5952, 2752), 2);
    add_background_object(create_fdlabback3_3627(5952, 2688), 2);
    add_background_object(create_fdlabback3_3627(5952, 2624), 2);
    add_background_object(create_fdlabback3_3627(6464, 2816), 2);
    add_background_object(create_fdlabback3_3627(6464, 2752), 2);
    add_background_object(create_fdlabback3_3627(6464, 2688), 2);
    add_background_object(create_fdlabback3_3627(6464, 2624), 2);
    add_background_object(create_fdlabback1_3624(5504, 2784), 2);
    add_background_object(create_fdlabback1_3624(5632, 2784), 2);
    add_background_object(create_fdlabback1_3624(5760, 2784), 2);
    add_background_object(create_fdlabback1_3624(5888, 2784), 2);
    add_background_object(create_fdlabback1_3624(6464, 2784), 2);
    add_background_object(create_fdlabback1_3624(6592, 2784), 2);
    add_background_object(create_fdlabback1_3624(6720, 2784), 2);
    add_background_object(create_fdlabback1_3624(6848, 2784), 2);
    add_background_object(create_fdlabback1_3624(6976, 2784), 2);
    add_background_object(create_fdlabback8_3631(6816, 2704), 2);
    add_background_object(create_fdlabback9_3632(6944, 2704), 2);
    add_background_object(create_fdlabback9_3632(6688, 2704), 2);
    add_background_object(create_fdlabback3_3627(6720, 2672), 2);
    add_background_object(create_fdlabback3_3627(6784, 2672), 2);
    add_background_object(create_fdlabback3_3627(6848, 2672), 2);
    add_background_object(create_fdlabback3_3627(6912, 2672), 2);
    add_background_object(create_fdlabback3_3627(6976, 2672), 2);
    add_background_object(create_fdlabback2_3626(6432, 2880), 2);
    add_background_object(create_fdlabback2_3626(6432, 2816), 2);
    add_background_object(create_fdlabback2_3626(6016, 2880), 2);
    add_background_object(create_fdlabback2_3626(6016, 2816), 2);
    add_background_object(create_fdlabback5_3625(6080, 4160), 2);
    add_background_object(create_fdlabback5_3625(6304, 4160), 2);
    add_background_object(create_fdlabback1_3624(6080, 4000), 2);
    add_background_object(create_fdlabback1_3624(6272, 4000), 2);
    add_background_object(create_fdlabback2_3626(6048, 4288), 2);
    add_background_object(create_fdlabback2_3626(6048, 4224), 2);
    add_background_object(create_fdlabback2_3626(6048, 4160), 2);
    add_background_object(create_fdlabback2_3626(6048, 4096), 2);
    add_background_object(create_fdlabback2_3626(6048, 4032), 2);
    add_background_object(create_fdlabback2_3626(6400, 4288), 2);
    add_background_object(create_fdlabback2_3626(6400, 4224), 2);
    add_background_object(create_fdlabback2_3626(6400, 4160), 2);
    add_background_object(create_fdlabback2_3626(6400, 4096), 2);
    add_background_object(create_fdlabback2_3626(6400, 4032), 2);
    add_background_object(create_fdlabback1_3624(5952, 3808), 2);
    add_background_object(create_fdlabback1_3624(6400, 3808), 2);
    add_background_object(create_fdlabback2_3626(5920, 3904), 2);
    add_background_object(create_fdlabback2_3626(5920, 3840), 2);
    add_background_object(create_fdlabback2_3626(6528, 3904), 2);
    add_background_object(create_fdlabback2_3626(6528, 3840), 2);
    add_background_object(create_fdlabback2_3626(6080, 3904), 2);
    add_background_object(create_fdlabback2_3626(6080, 3840), 2);
    add_background_object(create_fdlabback2_3626(6368, 3904), 2);
    add_background_object(create_fdlabback2_3626(6368, 3840), 2);
    add_background_object(create_fdlabback1_3624(6112, 4448), 2);
    add_background_object(create_fdlabback1_3624(6240, 4448), 2);
    add_background_object(create_fdlabback10_3633(6312, 2472), 2);
    add_background_object(create_fdlabback2_3626(6080, 4544), 2);
    add_background_object(create_fdlabback2_3626(6080, 4480), 2);
    add_background_object(create_fdlabback2_3626(6368, 4544), 2);
    add_background_object(create_fdlabback2_3626(6368, 4480), 2);
    add_background_object(create_fdlabback2_3626(5984, 4544), 2);
    add_background_object(create_fdlabback2_3626(5984, 4480), 2);
    add_background_object(create_fdlabback2_3626(6464, 4544), 2);
    add_background_object(create_fdlabback2_3626(6464, 4480), 2);
    add_background_object(create_fdlabback2_3626(5984, 2432), 2);
    add_background_object(create_fdlabback2_3626(5984, 2496), 2);
    add_background_object(create_fdlabback2_3626(6464, 2432), 2);
    add_background_object(create_fdlabback2_3626(6464, 2496), 2);
    add_background_object(create_fdlabback19_3699(6112, 1504), 2);
    add_background_object(create_fdlabback19_3699(6112, 1632), 2);
    add_background_object(create_fdlabback19_3699(6112, 1760), 2);
    add_background_object(create_fdlabback19_3699(6112, 1888), 2);
    add_background_object(create_fdlabback19_3699(6336, 1504), 2);
    add_background_object(create_fdlabback19_3699(6336, 1632), 2);
    add_background_object(create_fdlabback19_3699(6336, 1760), 2);
    add_background_object(create_fdlabback19_3699(6336, 1888), 2);
    add_background_object(create_fdlabback19_3699(6112, 1376), 2);
    add_background_object(create_fdlabback19_3699(6112, 1248), 2);
    add_background_object(create_fdlabback19_3699(6336, 1376), 2);
    add_background_object(create_fdlabback19_3699(6336, 1248), 2);
    add_background_object(create_fdlabback2_3626(6368, 3776), 2);
    add_background_object(create_fdlabback2_3626(6080, 3776), 2);
    add_background_object(create_fdlabback19_3699(6112, 992), 2);
    add_background_object(create_fdlabback19_3699(6112, 1120), 2);
    add_background_object(create_fdlabback19_3699(6336, 992), 2);
    add_background_object(create_fdlabback19_3699(6336, 1120), 2);
    add_background_object(create_fdlabback19_3699(6112, 864), 2);
    add_background_object(create_fdlabback19_3699(6112, 736), 2);
    add_background_object(create_fdlabback19_3699(6336, 864), 2);
    add_background_object(create_fdlabback19_3699(6336, 736), 2);
    add_background_object(create_fdlabback19_3699(6112, 480), 2);
    add_background_object(create_fdlabback19_3699(6112, 608), 2);
    add_background_object(create_fdlabback19_3699(6336, 480), 2);
    add_background_object(create_fdlabback19_3699(6336, 608), 2);
    add_background_object(create_fdlabback19_3699(6112, 352), 2);
    add_background_object(create_fdlabback19_3699(6112, 224), 2);
    add_background_object(create_fdlabback19_3699(6336, 352), 2);
    add_background_object(create_fdlabback19_3699(6336, 224), 2);
    add_background_object(create_fdlabback19_3699(6112, 96), 2);
    add_background_object(create_fdlabback19_3699(6112, -32), 2);
    add_background_object(create_fdlabback19_3699(6336, 96), 2);
    add_background_object(create_fdlabback19_3699(6336, -32), 2);
    add_background_object(create_fdlabback2_3626(6368, 224), 2);
    add_background_object(create_fdlabback2_3626(6368, 160), 2);
    add_background_object(create_fdlabback5_3625(6400, 96), 2);
    add_background_object(create_fdlabback2_3626(6368, 96), 2);
    add_background_object(create_fdlabback2_3626(6496, 224), 2);
    add_background_object(create_fdlabback2_3626(6496, 160), 2);
    add_background_object(create_fdlabback5_3625(6528, 96), 2);
    add_background_object(create_fdlabback2_3626(6496, 96), 2);
    add_background_object(create_fdlabback2_3626(6624, 224), 2);
    add_background_object(create_fdlabback2_3626(6624, 160), 2);
    add_background_object(create_fdlabback5_3625(6656, 96), 2);
    add_background_object(create_fdlabback2_3626(6624, 96), 2);
    add_background_object(create_fdlabback2_3626(6752, 224), 2);
    add_background_object(create_fdlabback2_3626(6752, 160), 2);
    add_background_object(create_fdlabback5_3625(6784, 96), 2);
    add_background_object(create_fdlabback2_3626(6752, 96), 2);
    add_background_object(create_fdlabback2_3626(6880, 224), 2);
    add_background_object(create_fdlabback2_3626(6880, 160), 2);
    add_background_object(create_fdlabback5_3625(6912, 96), 2);
    add_background_object(create_fdlabback2_3626(6880, 96), 2);
    add_background_object(create_fdlabback2_3626(7008, 224), 2);
    add_background_object(create_fdlabback2_3626(7008, 160), 2);
    add_background_object(create_fdlabback2_3626(7008, 96), 2);
    add_background_object(create_fdlabback3_3627(7328, 4576), 2);
    add_background_object(create_fdlabback3_3627(7392, 4576), 2);
    add_background_object(create_fdlabback3_3627(7456, 4576), 2);
    add_background_object(create_fdlabback3_3627(7520, 4576), 2);
    add_background_object(create_fdlabback3_3627(7584, 4576), 2);
    add_background_object(create_fdlabback3_3627(7648, 4576), 2);
    add_background_object(create_fdlabback3_3627(7712, 4576), 2);
    add_background_object(create_fdlabback3_3627(7776, 4576), 2);
    add_background_object(create_fdlabback3_3627(7328, 4464), 2);
    add_background_object(create_fdlabback3_3627(7392, 4464), 2);
    add_background_object(create_fdlabback3_3627(7456, 4464), 2);
    add_background_object(create_fdlabback3_3627(7520, 4464), 2);
    add_background_object(create_fdlabback3_3627(7584, 4464), 2);
    add_background_object(create_fdlabback3_3627(7648, 4464), 2);
    add_background_object(create_fdlabback3_3627(7712, 4464), 2);
    add_background_object(create_fdlabback3_3627(7776, 4464), 2);
    add_background_object(create_fdlabback3_3627(7328, 4352), 2);
    add_background_object(create_fdlabback3_3627(7392, 4352), 2);
    add_background_object(create_fdlabback3_3627(7456, 4352), 2);
    add_background_object(create_fdlabback3_3627(7520, 4352), 2);
    add_background_object(create_fdlabback3_3627(7584, 4352), 2);
    add_background_object(create_fdlabback3_3627(7648, 4352), 2);
    add_background_object(create_fdlabback3_3627(7712, 4352), 2);
    add_background_object(create_fdlabback3_3627(7776, 4352), 2);
    add_background_object(create_fdlabback9_3632(7328, 4496), 2);
    add_background_object(create_fdlabback9_3632(7456, 4496), 2);
    add_background_object(create_fdlabback9_3632(7584, 4496), 2);
    add_background_object(create_fdlabback9_3632(7712, 4496), 2);
    add_background_object(create_fdlabback9_3632(7328, 4384), 2);
    add_background_object(create_fdlabback9_3632(7456, 4384), 2);
    add_background_object(create_fdlabback9_3632(7584, 4384), 2);
    add_background_object(create_fdlabback9_3632(7712, 4384), 2);
    add_background_object(create_fdlabback3_3627(7328, 4240), 2);
    add_background_object(create_fdlabback3_3627(7392, 4240), 2);
    add_background_object(create_fdlabback3_3627(7456, 4240), 2);
    add_background_object(create_fdlabback3_3627(7520, 4240), 2);
    add_background_object(create_fdlabback3_3627(7584, 4240), 2);
    add_background_object(create_fdlabback3_3627(7648, 4240), 2);
    add_background_object(create_fdlabback3_3627(7712, 4240), 2);
    add_background_object(create_fdlabback3_3627(7776, 4240), 2);
    add_background_object(create_fdlabback3_3627(7328, 4128), 2);
    add_background_object(create_fdlabback3_3627(7392, 4128), 2);
    add_background_object(create_fdlabback3_3627(7456, 4128), 2);
    add_background_object(create_fdlabback3_3627(7520, 4128), 2);
    add_background_object(create_fdlabback3_3627(7584, 4128), 2);
    add_background_object(create_fdlabback3_3627(7648, 4128), 2);
    add_background_object(create_fdlabback3_3627(7712, 4128), 2);
    add_background_object(create_fdlabback3_3627(7776, 4128), 2);
    add_background_object(create_fdlabback9_3632(7328, 4272), 2);
    add_background_object(create_fdlabback9_3632(7456, 4272), 2);
    add_background_object(create_fdlabback9_3632(7584, 4272), 2);
    add_background_object(create_fdlabback9_3632(7712, 4272), 2);
    add_background_object(create_fdlabback9_3632(7328, 4160), 2);
    add_background_object(create_fdlabback9_3632(7456, 4160), 2);
    add_background_object(create_fdlabback9_3632(7584, 4160), 2);
    add_background_object(create_fdlabback9_3632(7712, 4160), 2);
    add_background_object(create_fdlabback1_3624(7328, 3968), 2);
    add_background_object(create_fdlabback1_3624(7456, 3968), 2);
    add_background_object(create_fdlabback1_3624(7584, 3968), 2);
    add_background_object(create_fdlabback1_3624(7712, 3968), 2);
    add_background_object(create_fdlabback3_3627(7328, 3936), 2);
    add_background_object(create_fdlabback3_3627(7392, 3936), 2);
    add_background_object(create_fdlabback3_3627(7456, 3936), 2);
    add_background_object(create_fdlabback3_3627(7520, 3936), 2);
    add_background_object(create_fdlabback3_3627(7584, 3936), 2);
    add_background_object(create_fdlabback3_3627(7648, 3936), 2);
    add_background_object(create_fdlabback3_3627(7712, 3936), 2);
    add_background_object(create_fdlabback3_3627(7776, 3936), 2);
    add_background_object(create_fdlabback1_3624(7328, 3776), 2);
    add_background_object(create_fdlabback1_3624(7456, 3776), 2);
    add_background_object(create_fdlabback1_3624(7584, 3776), 2);
    add_background_object(create_fdlabback1_3624(7712, 3776), 2);
    add_background_object(create_fdlabback3_3627(7328, 3744), 2);
    add_background_object(create_fdlabback3_3627(7392, 3744), 2);
    add_background_object(create_fdlabback3_3627(7456, 3744), 2);
    add_background_object(create_fdlabback3_3627(7520, 3744), 2);
    add_background_object(create_fdlabback3_3627(7584, 3744), 2);
    add_background_object(create_fdlabback3_3627(7648, 3744), 2);
    add_background_object(create_fdlabback3_3627(7712, 3744), 2);
    add_background_object(create_fdlabback3_3627(7776, 3744), 2);
    add_background_object(create_fdlabback1_3624(7328, 3584), 2);
    add_background_object(create_fdlabback1_3624(7456, 3584), 2);
    add_background_object(create_fdlabback1_3624(7584, 3584), 2);
    add_background_object(create_fdlabback1_3624(7712, 3584), 2);
    add_background_object(create_fdlabback3_3627(7328, 3552), 2);
    add_background_object(create_fdlabback3_3627(7392, 3552), 2);
    add_background_object(create_fdlabback3_3627(7456, 3552), 2);
    add_background_object(create_fdlabback3_3627(7520, 3552), 2);
    add_background_object(create_fdlabback3_3627(7584, 3552), 2);
    add_background_object(create_fdlabback3_3627(7648, 3552), 2);
    add_background_object(create_fdlabback3_3627(7712, 3552), 2);
    add_background_object(create_fdlabback3_3627(7776, 3552), 2);
    add_background_object(create_fdlabback1_3624(7328, 3392), 2);
    add_background_object(create_fdlabback1_3624(7456, 3392), 2);
    add_background_object(create_fdlabback1_3624(7584, 3392), 2);
    add_background_object(create_fdlabback1_3624(7712, 3392), 2);
    add_background_object(create_fdlabback3_3627(7328, 3360), 2);
    add_background_object(create_fdlabback3_3627(7392, 3360), 2);
    add_background_object(create_fdlabback3_3627(7456, 3360), 2);
    add_background_object(create_fdlabback3_3627(7520, 3360), 2);
    add_background_object(create_fdlabback3_3627(7584, 3360), 2);
    add_background_object(create_fdlabback3_3627(7648, 3360), 2);
    add_background_object(create_fdlabback3_3627(7712, 3360), 2);
    add_background_object(create_fdlabback3_3627(7776, 3360), 2);
    add_background_object(create_fdlabback1_3624(7328, 3200), 2);
    add_background_object(create_fdlabback1_3624(7456, 3200), 2);
    add_background_object(create_fdlabback1_3624(7584, 3200), 2);
    add_background_object(create_fdlabback1_3624(7712, 3200), 2);
    add_background_object(create_fdlabback3_3627(7328, 3168), 2);
    add_background_object(create_fdlabback3_3627(7392, 3168), 2);
    add_background_object(create_fdlabback3_3627(7456, 3168), 2);
    add_background_object(create_fdlabback3_3627(7520, 3168), 2);
    add_background_object(create_fdlabback3_3627(7584, 3168), 2);
    add_background_object(create_fdlabback3_3627(7648, 3168), 2);
    add_background_object(create_fdlabback3_3627(7712, 3168), 2);
    add_background_object(create_fdlabback3_3627(7776, 3168), 2);
    add_background_object(create_fdlabback1_3624(7328, 3008), 2);
    add_background_object(create_fdlabback1_3624(7456, 3008), 2);
    add_background_object(create_fdlabback1_3624(7584, 3008), 2);
    add_background_object(create_fdlabback1_3624(7712, 3008), 2);
    add_background_object(create_fdlabback3_3627(7328, 2976), 2);
    add_background_object(create_fdlabback3_3627(7392, 2976), 2);
    add_background_object(create_fdlabback3_3627(7456, 2976), 2);
    add_background_object(create_fdlabback3_3627(7520, 2976), 2);
    add_background_object(create_fdlabback3_3627(7584, 2976), 2);
    add_background_object(create_fdlabback3_3627(7648, 2976), 2);
    add_background_object(create_fdlabback3_3627(7712, 2976), 2);
    add_background_object(create_fdlabback3_3627(7776, 2976), 2);
    add_background_object(create_fdlabback1_3624(7328, 2816), 2);
    add_background_object(create_fdlabback1_3624(7456, 2816), 2);
    add_background_object(create_fdlabback1_3624(7584, 2816), 2);
    add_background_object(create_fdlabback1_3624(7712, 2816), 2);
    add_background_object(create_fdlabback3_3627(7328, 2784), 2);
    add_background_object(create_fdlabback3_3627(7392, 2784), 2);
    add_background_object(create_fdlabback3_3627(7456, 2784), 2);
    add_background_object(create_fdlabback3_3627(7520, 2784), 2);
    add_background_object(create_fdlabback3_3627(7584, 2784), 2);
    add_background_object(create_fdlabback3_3627(7648, 2784), 2);
    add_background_object(create_fdlabback3_3627(7712, 2784), 2);
    add_background_object(create_fdlabback3_3627(7776, 2784), 2);
    add_background_object(create_fdlabback1_3624(7328, 2624), 2);
    add_background_object(create_fdlabback1_3624(7456, 2624), 2);
    add_background_object(create_fdlabback1_3624(7584, 2624), 2);
    add_background_object(create_fdlabback1_3624(7712, 2624), 2);
    add_background_object(create_fdlabback3_3627(7328, 2592), 2);
    add_background_object(create_fdlabback3_3627(7392, 2592), 2);
    add_background_object(create_fdlabback3_3627(7456, 2592), 2);
    add_background_object(create_fdlabback3_3627(7520, 2592), 2);
    add_background_object(create_fdlabback3_3627(7584, 2592), 2);
    add_background_object(create_fdlabback3_3627(7648, 2592), 2);
    add_background_object(create_fdlabback3_3627(7712, 2592), 2);
    add_background_object(create_fdlabback3_3627(7776, 2592), 2);
    add_background_object(create_fdlabback1_3624(7328, 2432), 2);
    add_background_object(create_fdlabback1_3624(7456, 2432), 2);
    add_background_object(create_fdlabback1_3624(7584, 2432), 2);
    add_background_object(create_fdlabback1_3624(7712, 2432), 2);
    add_background_object(create_fdlabback3_3627(7328, 2400), 2);
    add_background_object(create_fdlabback3_3627(7392, 2400), 2);
    add_background_object(create_fdlabback3_3627(7456, 2400), 2);
    add_background_object(create_fdlabback3_3627(7520, 2400), 2);
    add_background_object(create_fdlabback3_3627(7584, 2400), 2);
    add_background_object(create_fdlabback3_3627(7648, 2400), 2);
    add_background_object(create_fdlabback3_3627(7712, 2400), 2);
    add_background_object(create_fdlabback3_3627(7776, 2400), 2);
    add_background_object(create_fdlabback1_3624(7328, 2240), 2);
    add_background_object(create_fdlabback1_3624(7456, 2240), 2);
    add_background_object(create_fdlabback1_3624(7584, 2240), 2);
    add_background_object(create_fdlabback1_3624(7712, 2240), 2);
    add_background_object(create_fdlabback3_3627(7328, 2208), 2);
    add_background_object(create_fdlabback3_3627(7392, 2208), 2);
    add_background_object(create_fdlabback3_3627(7456, 2208), 2);
    add_background_object(create_fdlabback3_3627(7520, 2208), 2);
    add_background_object(create_fdlabback3_3627(7584, 2208), 2);
    add_background_object(create_fdlabback3_3627(7648, 2208), 2);
    add_background_object(create_fdlabback3_3627(7712, 2208), 2);
    add_background_object(create_fdlabback3_3627(7776, 2208), 2);
    add_background_object(create_fdlabback1_3624(7328, 2048), 2);
    add_background_object(create_fdlabback1_3624(7456, 2048), 2);
    add_background_object(create_fdlabback1_3624(7584, 2048), 2);
    add_background_object(create_fdlabback1_3624(7712, 2048), 2);
    add_background_object(create_fdlabback3_3627(7328, 2016), 2);
    add_background_object(create_fdlabback3_3627(7392, 2016), 2);
    add_background_object(create_fdlabback3_3627(7456, 2016), 2);
    add_background_object(create_fdlabback3_3627(7520, 2016), 2);
    add_background_object(create_fdlabback3_3627(7584, 2016), 2);
    add_background_object(create_fdlabback3_3627(7648, 2016), 2);
    add_background_object(create_fdlabback3_3627(7712, 2016), 2);
    add_background_object(create_fdlabback3_3627(7776, 2016), 2);
    add_background_object(create_fdlabback1_3624(7328, 1856), 2);
    add_background_object(create_fdlabback1_3624(7456, 1856), 2);
    add_background_object(create_fdlabback1_3624(7584, 1856), 2);
    add_background_object(create_fdlabback1_3624(7712, 1856), 2);
    add_background_object(create_fdlabback3_3627(7328, 1824), 2);
    add_background_object(create_fdlabback3_3627(7392, 1824), 2);
    add_background_object(create_fdlabback3_3627(7456, 1824), 2);
    add_background_object(create_fdlabback3_3627(7520, 1824), 2);
    add_background_object(create_fdlabback3_3627(7584, 1824), 2);
    add_background_object(create_fdlabback3_3627(7648, 1824), 2);
    add_background_object(create_fdlabback3_3627(7712, 1824), 2);
    add_background_object(create_fdlabback3_3627(7776, 1824), 2);
    add_background_object(create_fdlabback1_3624(7328, 1664), 2);
    add_background_object(create_fdlabback1_3624(7456, 1664), 2);
    add_background_object(create_fdlabback1_3624(7584, 1664), 2);
    add_background_object(create_fdlabback1_3624(7712, 1664), 2);
    add_background_object(create_fdlabback3_3627(7328, 1632), 2);
    add_background_object(create_fdlabback3_3627(7392, 1632), 2);
    add_background_object(create_fdlabback3_3627(7456, 1632), 2);
    add_background_object(create_fdlabback3_3627(7520, 1632), 2);
    add_background_object(create_fdlabback3_3627(7584, 1632), 2);
    add_background_object(create_fdlabback3_3627(7648, 1632), 2);
    add_background_object(create_fdlabback3_3627(7712, 1632), 2);
    add_background_object(create_fdlabback3_3627(7776, 1632), 2);
    add_background_object(create_fdlabback1_3624(7328, 1472), 2);
    add_background_object(create_fdlabback1_3624(7456, 1472), 2);
    add_background_object(create_fdlabback1_3624(7584, 1472), 2);
    add_background_object(create_fdlabback1_3624(7712, 1472), 2);
    add_background_object(create_fdlabback3_3627(7328, 1440), 2);
    add_background_object(create_fdlabback3_3627(7392, 1440), 2);
    add_background_object(create_fdlabback3_3627(7456, 1440), 2);
    add_background_object(create_fdlabback3_3627(7520, 1440), 2);
    add_background_object(create_fdlabback3_3627(7584, 1440), 2);
    add_background_object(create_fdlabback3_3627(7648, 1440), 2);
    add_background_object(create_fdlabback3_3627(7712, 1440), 2);
    add_background_object(create_fdlabback3_3627(7776, 1440), 2);
    add_background_object(create_fdlabback1_3624(7328, 1280), 2);
    add_background_object(create_fdlabback1_3624(7456, 1280), 2);
    add_background_object(create_fdlabback1_3624(7584, 1280), 2);
    add_background_object(create_fdlabback1_3624(7712, 1280), 2);
    add_background_object(create_fdlabback3_3627(7328, 1248), 2);
    add_background_object(create_fdlabback3_3627(7392, 1248), 2);
    add_background_object(create_fdlabback3_3627(7456, 1248), 2);
    add_background_object(create_fdlabback3_3627(7520, 1248), 2);
    add_background_object(create_fdlabback3_3627(7584, 1248), 2);
    add_background_object(create_fdlabback3_3627(7648, 1248), 2);
    add_background_object(create_fdlabback3_3627(7712, 1248), 2);
    add_background_object(create_fdlabback3_3627(7776, 1248), 2);
    add_background_object(create_fdlabback1_3624(7328, 1088), 2);
    add_background_object(create_fdlabback1_3624(7456, 1088), 2);
    add_background_object(create_fdlabback1_3624(7584, 1088), 2);
    add_background_object(create_fdlabback1_3624(7712, 1088), 2);
    add_background_object(create_fdlabback3_3627(7328, 1056), 2);
    add_background_object(create_fdlabback3_3627(7392, 1056), 2);
    add_background_object(create_fdlabback3_3627(7456, 1056), 2);
    add_background_object(create_fdlabback3_3627(7520, 1056), 2);
    add_background_object(create_fdlabback3_3627(7584, 1056), 2);
    add_background_object(create_fdlabback3_3627(7648, 1056), 2);
    add_background_object(create_fdlabback3_3627(7712, 1056), 2);
    add_background_object(create_fdlabback3_3627(7776, 1056), 2);
    add_background_object(create_fdlabback1_3624(7328, 896), 2);
    add_background_object(create_fdlabback1_3624(7456, 896), 2);
    add_background_object(create_fdlabback1_3624(7584, 896), 2);
    add_background_object(create_fdlabback1_3624(7712, 896), 2);
    add_background_object(create_fdlabback3_3627(7328, 864), 2);
    add_background_object(create_fdlabback3_3627(7392, 864), 2);
    add_background_object(create_fdlabback3_3627(7456, 864), 2);
    add_background_object(create_fdlabback3_3627(7520, 864), 2);
    add_background_object(create_fdlabback3_3627(7584, 864), 2);
    add_background_object(create_fdlabback3_3627(7648, 864), 2);
    add_background_object(create_fdlabback3_3627(7712, 864), 2);
    add_background_object(create_fdlabback3_3627(7776, 864), 2);
    add_background_object(create_fdlabback1_3624(7328, 704), 2);
    add_background_object(create_fdlabback1_3624(7456, 704), 2);
    add_background_object(create_fdlabback1_3624(7584, 704), 2);
    add_background_object(create_fdlabback1_3624(7712, 704), 2);
    add_background_object(create_fdlabback3_3627(7328, 672), 2);
    add_background_object(create_fdlabback3_3627(7392, 672), 2);
    add_background_object(create_fdlabback3_3627(7456, 672), 2);
    add_background_object(create_fdlabback3_3627(7520, 672), 2);
    add_background_object(create_fdlabback3_3627(7584, 672), 2);
    add_background_object(create_fdlabback3_3627(7648, 672), 2);
    add_background_object(create_fdlabback3_3627(7712, 672), 2);
    add_background_object(create_fdlabback3_3627(7776, 672), 2);
    add_background_object(create_fdlabback1_3624(7328, 512), 2);
    add_background_object(create_fdlabback1_3624(7456, 512), 2);
    add_background_object(create_fdlabback1_3624(7584, 512), 2);
    add_background_object(create_fdlabback1_3624(7712, 512), 2);
    add_background_object(create_fdlabback3_3627(7328, 480), 2);
    add_background_object(create_fdlabback3_3627(7392, 480), 2);
    add_background_object(create_fdlabback3_3627(7456, 480), 2);
    add_background_object(create_fdlabback3_3627(7520, 480), 2);
    add_background_object(create_fdlabback3_3627(7584, 480), 2);
    add_background_object(create_fdlabback3_3627(7648, 480), 2);
    add_background_object(create_fdlabback3_3627(7712, 480), 2);
    add_background_object(create_fdlabback3_3627(7776, 480), 2);
    add_background_object(create_fdlabback1_3624(7328, 320), 2);
    add_background_object(create_fdlabback1_3624(7456, 320), 2);
    add_background_object(create_fdlabback1_3624(7584, 320), 2);
    add_background_object(create_fdlabback1_3624(7712, 320), 2);
    add_background_object(create_fdlabback3_3627(7328, 288), 2);
    add_background_object(create_fdlabback3_3627(7392, 288), 2);
    add_background_object(create_fdlabback3_3627(7456, 288), 2);
    add_background_object(create_fdlabback3_3627(7520, 288), 2);
    add_background_object(create_fdlabback3_3627(7584, 288), 2);
    add_background_object(create_fdlabback3_3627(7648, 288), 2);
    add_background_object(create_fdlabback3_3627(7712, 288), 2);
    add_background_object(create_fdlabback3_3627(7776, 288), 2);
    add_background_object(create_fdlabback2_3626(7376, 4608), 2);
    add_background_object(create_fdlabback2_3626(7376, 4672), 2);
    add_background_object(create_fdlabback2_3626(7376, 4736), 2);
    add_background_object(create_fdlabback2_3626(7376, 4800), 2);
    add_background_object(create_fdlabback2_3626(7376, 4864), 2);
    add_background_object(create_fdlabback2_3626(7376, 4928), 2);
    add_background_object(create_fdlabback2_3626(7760, 4608), 2);
    add_background_object(create_fdlabback2_3626(7760, 4672), 2);
    add_background_object(create_fdlabback2_3626(7760, 4736), 2);
    add_background_object(create_fdlabback2_3626(7760, 4800), 2);
    add_background_object(create_fdlabback2_3626(7760, 4864), 2);
    add_background_object(create_fdlabback2_3626(7760, 4928), 2);
    add_background_object(create_fdlabback2_3626(7568, 4608), 2);
    add_background_object(create_fdlabback2_3626(7568, 4672), 2);
    add_background_object(create_fdlabback2_3626(7568, 4736), 2);
    add_background_object(create_fdlabback2_3626(7568, 4800), 2);
    add_background_object(create_fdlabback2_3626(7568, 4864), 2);
    add_background_object(create_fdlabback2_3626(7568, 4928), 2);
    add_background_object(create_fdlabback2_3626(7200, 4736), 2);
    add_background_object(create_fdlabback2_3626(7200, 4800), 2);
    add_background_object(create_fdlabback2_3626(7200, 4864), 2);
    add_background_object(create_fdlabback2_3626(7200, 4928), 2);
    add_background_object(create_fdlabback2_3626(7200, 4672), 2);
    add_background_object(create_fdlabback2_3626(7936, 4736), 2);
    add_background_object(create_fdlabback2_3626(7936, 4800), 2);
    add_background_object(create_fdlabback2_3626(7936, 4864), 2);
    add_background_object(create_fdlabback2_3626(7936, 4928), 2);
    add_background_object(create_fdlabback2_3626(7936, 4672), 2);
    add_background_object(create_fdlabback2_3626(7024, 4736), 2);
    add_background_object(create_fdlabback2_3626(7024, 4800), 2);
    add_background_object(create_fdlabback2_3626(7024, 4864), 2);
    add_background_object(create_fdlabback2_3626(7024, 4928), 2);
    add_background_object(create_fdlabback2_3626(8112, 4736), 2);
    add_background_object(create_fdlabback2_3626(8112, 4800), 2);
    add_background_object(create_fdlabback2_3626(8112, 4864), 2);
    add_background_object(create_fdlabback2_3626(8112, 4928), 2);
    add_background_object(create_fdlabback2_3626(6464, 1856), 2);
    add_background_object(create_fdlabback2_3626(6464, 1920), 2);
    add_background_object(create_fdlabback2_3626(5984, 1856), 2);
    add_background_object(create_fdlabback2_3626(5984, 1920), 2);
    add_background_object(create_fdlabback2_3626(6080, 1856), 2);
    add_background_object(create_fdlabback2_3626(6080, 1920), 2);
    add_background_object(create_fdlabback2_3626(6368, 1856), 2);
    add_background_object(create_fdlabback2_3626(6368, 1920), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(8416, 53), 2);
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
    add_object(create_lockedlabdoorback_3646(5160, 5152), 2);
    add_object(create_lockeddoorterminal_2731(5096, 5216), 2);
    add_object(create_labdoorback_3640(40, 4896), 2);
    add_object(create_levelelectriccrushermask_3641(3040, 5728), 2);
    add_object(create_fdconsole1_3644(-352, 1912), 2);
    add_object(create_fdconsole2_3645(-216, 1912), 2);
    add_object(create_playershieldgiver_3639(4928, 5167), 2);
    add_object(create_fdconsole1_3644(800, 5048), 2);
    add_object(create_fdconsole2_3645(864, 4888), 2);
    add_object(create_fdconsole1_3644(416, 4888), 2);
    add_object(create_fdconsole2_3645(768, 5416), 2);
    add_object(create_fdconsole2_3645(896, 5416), 2);
    add_object(create_fdconsole2_3645(1024, 5416), 2);
    add_object(create_effecttubeshade_3643(2176, 5160), 2);
    add_object(create_effecttubeshade_3643(2304, 5160), 2);
    add_object(create_effecttubeshade_3643(1568, 5800), 2);
    add_object(create_effecttubeshade_3643(1696, 5800), 2);
    add_object(create_effecttubeshade_3643(1632, 5800), 2);
    add_object(create_effecttubeshade_3643(1504, 5800), 2);
    add_object(create_effecttubeshade_3643(2240, 5160), 2);
    add_object(create_effecttubeshade_3643(3840, 5160), 2);
    add_object(create_effecttubeshade_3643(3968, 5160), 2);
    add_object(create_effecttubeshade_3643(4096, 5160), 2);
    add_object(create_effecttubeshade_3643(4224, 5160), 2);
    add_object(create_labdoorback_3640(3656, 5152), 2);
    add_object(create_fdconsole2_3645(3736, 5152), 2);
    add_object(create_fdconsole2_3645(3520, 5152), 2);
    add_object(create_labdoorback_3640(4392, 5152), 2);
    add_object(create_fdconsole1_3644(4736, 5144), 2);
    add_object(create_fdconsole2_3645(4832, 4960), 2);
    add_object(create_fdconsole2_3645(4272, 5152), 2);
    add_object(create_fdconsole2_3645(2080, 5696), 2);
    add_object(create_fdconsole2_3645(2216, 5696), 2);
    add_object(create_hazardzapbeam_3528(4257, 5496), 2);
    add_object(create_hazardzapbeam_3528(4001, 5496), 2);
    add_object(create_hazardzapbeam_3528(4105, 5736), 2);
    add_object(create_hazardzapbeam_3528(4241, 5736), 2);
    add_object(create_hazardzapbeam_3528(4369, 5736), 2);
    add_object(create_labdoorback_3640(4520, 5536), 2);
    add_object(create_playershieldgiver_3639(5824, 5583), 2);
    add_object(create_fdconsole1_3644(5888, 5560), 2);
    add_object(create_playershieldgiver_3639(6240, 2511), 2);
    add_object(create_fdconsole2_3645(6112, 2488), 2);
    add_object(create_fdconsole2_3645(6312, 2488), 2);
    add_object(create_bossmserplasersight_3703(8576, 5001), 2);
    add_object(create_bossmserplasersight_3703(8576, 5025), 2);
    add_object(create_bossmserplasersight_3703(8576, 5041), 2);
    add_object(create_bossmserplasersight_3703(8576, 5057), 2);
    add_object(create_fdconsole1_3644(6816, 2720), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdlabfloor8_3657(6368, 320), 3);
    add_background_object(create_fdlabfloor6_3653(6624, 2816), 3);
    add_background_object(create_fdlabwall2_3649(5824, 2688), 3);
    add_background_object(create_fdlabwall1_3648(6528, 2688), 3);
    add_background_object(create_fdlabwall2_3649(6176, 4288), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5632), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5696), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5760), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5824), 3);
    add_background_object(create_fdlabfloor6_3653(4352, 5376), 3);
    add_background_object(create_fdlabwall3_3658(3584, 4992), 3);
    add_background_object(create_fdlabwall2_3649(3072, 5120), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 5824), 3);
    add_background_object(create_fdlabwall4_3656(1216, 5632), 3);
    add_background_object(create_fdlabwall2_3649(1024, 4992), 3);
    add_background_object(create_fdspiralsparktower_3545(-488, 2184), 3);
    add_background_object(create_fdspiralsparktower_3545(-488, 2216), 3);
    add_background_object(create_fdspiralsparktower_3545(-488, 2248), 3);
    add_background_object(create_tbswitchpadright_2816(976, 4928), 3);
    add_background_object(create_fdfloorswitch_3670(2592, 5464), 3);
    add_background_object(create_fdcurve1_3672(-320, 1744), 3);
    add_background_object(create_fdcurve2_3674(-320, 1744), 3);
    add_background_object(create_fdcurve3_3671(-320, 1744), 3);
    add_background_object(create_fdcurve4_3673(-320, 1744), 3);
    add_background_object(create_fdemptyelitesuit_3635(-296, 1752), 3);
    add_background_object(create_fdlabback1_3624(-336, 1712), 3);
    add_background_object(create_fdlabback10_3633(-304, 1752), 3);
    add_background_object(create_fdlabback11_3634(-328, 1768), 3);
    add_background_object(create_fdlabback12_3622(-336, 1712), 3);
    add_background_object(create_fdlabback13_3637(-296, 1752), 3);
    add_background_object(create_fdlabback14_3636(-288, 1760), 3);
    add_background_object(create_fdlabback15_3638(-320, 1704), 3);
    add_background_object(create_fdlabback2_3626(-288, 1768), 3);
    add_background_object(create_fdlabback3_3627(-296, 1760), 3);
    add_background_object(create_fdlabback4_3629(-296, 1736), 3);
    add_background_object(create_fdlabback5_3625(-320, 1704), 3);
    add_background_object(create_fdlabback6_3623(-336, 1720), 3);
    add_background_object(create_fdlabback7_3630(-336, 1736), 3);
    add_background_object(create_fdlabback8_3631(-336, 1760), 3);
    add_background_object(create_fdlabback9_3632(-336, 1760), 3);
    add_background_object(create_fdlabfloor1_3654(-336, 1776), 3);
    add_background_object(create_fdlabfloor10_3659(-312, 1816), 3);
    add_background_object(create_fdlabfloor11_3652(-280, 1816), 3);
    add_background_object(create_fdlabfloor12_3660(-344, 1816), 3);
    add_background_object(create_fdlabfloor13_3665(-312, 1760), 3);
    add_background_object(create_fdlabfloor14_3666(-304, 1760), 3);
    add_background_object(create_fdlabfloor15_3668(-304, 1752), 3);
    add_background_object(create_fdlabfloor16_3669(-296, 1760), 3);
    add_background_object(create_fdlabfloor2_3661(-280, 1784), 3);
    add_background_object(create_fdlabfloor3_3667(-288, 1760), 3);
    add_background_object(create_fdlabfloor4_3650(-280, 1776), 3);
    add_background_object(create_fdlabfloor5_3662(-304, 1800), 3);
    add_background_object(create_fdlabfloor6_3653(-304, 1784), 3);
    add_background_object(create_fdlabfloor7_3663(-288, 1800), 3);
    add_background_object(create_fdlabfloor8_3657(-280, 1776), 3);
    add_background_object(create_fdlabfloor9_3664(-304, 1800), 3);
    add_background_object(create_fdlabwall1_3648(-208, 1736), 3);
    add_background_object(create_fdlabwall2_3649(-192, 1736), 3);
    add_background_object(create_fdlabwall3_3658(-200, 1768), 3);
    add_background_object(create_fdlabwall4_3656(-200, 1760), 3);
    add_background_object(create_fdlabwall5_3655(-192, 1736), 3);
    add_background_object(create_fdlabwall6_3675(-192, 1720), 3);
    add_background_object(create_fdladder_3588(-184, 1784), 3);
    add_background_object(create_fdventpipe_3651(-216, 1768), 3);
    add_background_object(create_fdlabwall1_3648(0, 4544), 3);
    add_background_object(create_fdlabwall2_3649(128, 4544), 3);
    add_background_object(create_fdlabwall2_3649(0, 4672), 3);
    add_background_object(create_fdlabwall1_3648(128, 4672), 3);
    add_background_object(create_fdlabwall2_3649(0, 4992), 3);
    add_background_object(create_fdlabfloor1_3654(0, 4960), 3);
    add_background_object(create_fdlabwall1_3648(128, 4992), 3);
    add_background_object(create_fdlabfloor1_3654(128, 4960), 3);
    add_background_object(create_fdlabfloor6_3653(0, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(64, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(128, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(192, 4800), 3);
    add_background_object(create_fdlabwall1_3648(256, 4544), 3);
    add_background_object(create_fdlabwall2_3649(384, 4544), 3);
    add_background_object(create_fdlabwall2_3649(256, 4672), 3);
    add_background_object(create_fdlabwall1_3648(384, 4672), 3);
    add_background_object(create_fdlabfloor6_3653(256, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(320, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(384, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(448, 4800), 3);
    add_background_object(create_fdlabwall2_3649(256, 4992), 3);
    add_background_object(create_fdlabfloor1_3654(256, 4960), 3);
    add_background_object(create_fdlabwall1_3648(384, 4992), 3);
    add_background_object(create_fdlabfloor1_3654(384, 4960), 3);
    add_background_object(create_fdlabwall1_3648(0, 5120), 3);
    add_background_object(create_fdlabwall2_3649(128, 5120), 3);
    add_background_object(create_fdlabwall1_3648(256, 5120), 3);
    add_background_object(create_fdlabwall2_3649(384, 5120), 3);
    add_background_object(create_fdlabwall1_3648(512, 4544), 3);
    add_background_object(create_fdlabwall2_3649(896, 4544), 3);
    add_background_object(create_fdlabwall2_3649(512, 4672), 3);
    add_background_object(create_fdlabwall1_3648(896, 4672), 3);
    add_background_object(create_fdlabfloor6_3653(512, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(576, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(896, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(960, 4800), 3);
    add_background_object(create_fdlabwall2_3649(640, 5120), 3);
    add_background_object(create_fdlabwall2_3649(256, 5248), 3);
    add_background_object(create_fdlabwall1_3648(384, 5248), 3);
    add_background_object(create_fdlabwall1_3648(640, 5248), 3);
    add_background_object(create_fdlabwall2_3649(768, 5248), 3);
    add_background_object(create_fdlabwall1_3648(768, 5120), 3);
    add_background_object(create_fdlabfloor2_3661(512, 4960), 3);
    add_background_object(create_fdlabfloor4_3650(512, 4992), 3);
    add_background_object(create_fdlabfloor4_3650(512, 5056), 3);
    add_background_object(create_fdlabfloor1_3654(640, 5120), 3);
    add_background_object(create_fdlabfloor1_3654(768, 5120), 3);
    add_background_object(create_fdlabwall1_3648(1024, 4544), 3);
    add_background_object(create_fdlabwall2_3649(1024, 4672), 3);
    add_background_object(create_fdlabwall1_3648(1024, 4800), 3);
    add_background_object(create_fdlabfloor8_3657(992, 4832), 3);
    add_background_object(create_fdlabfloor8_3657(992, 4896), 3);
    add_background_object(create_fdlabfloor2_3661(992, 4800), 3);
    add_background_object(create_fdlabwall1_3648(128, 5248), 3);
    add_background_object(create_fdlabwall2_3649(0, 5248), 3);
    add_background_object(create_fdlabwall2_3649(640, 4544), 3);
    add_background_object(create_fdlabwall1_3648(640, 4672), 3);
    add_background_object(create_fdlabfloor6_3653(640, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(704, 4800), 3);
    add_background_object(create_fdlabwall1_3648(768, 4544), 3);
    add_background_object(create_fdlabwall2_3649(768, 4672), 3);
    add_background_object(create_fdlabfloor6_3653(768, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(832, 4800), 3);
    add_background_object(create_fdlabfloor7_3663(864, 4992), 3);
    add_background_object(create_fdlabfloor3_3667(864, 4960), 3);
    add_background_object(create_fdlabfloor1_3654(896, 4960), 3);
    add_background_object(create_fdlabfloor6_3653(896, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(960, 4992), 3);
    add_background_object(create_fdlabwall2_3649(896, 5120), 3);
    add_background_object(create_fdlabwall1_3648(896, 5248), 3);
    add_background_object(create_fdlabfloor1_3654(896, 5120), 3);
    add_background_object(create_fdlabwall2_3649(1024, 5248), 3);
    add_background_object(create_fdlabwall1_3648(1024, 5120), 3);
    add_background_object(create_fdlabwall3_3658(1024, 4928), 3);
    add_background_object(create_fdlabfloor8_3657(992, 4992), 3);
    add_background_object(create_fdlabfloor8_3657(992, 5056), 3);
    add_background_object(create_fdlabfloor2_3661(992, 4992), 3);
    add_background_object(create_tbswitchpadright_2816(976, 5088), 3);
    add_background_object(create_fdlabfloor4_3650(512, 5120), 3);
    add_background_object(create_fdlabfloor4_3650(512, 5184), 3);
    add_background_object(create_fdlabfloor4_3650(512, 5248), 3);
    add_background_object(create_fdlabfloor4_3650(512, 5312), 3);
    add_background_object(create_fdlabfloor3_3667(608, 5120), 3);
    add_background_object(create_fdlabfloor8_3657(608, 5152), 3);
    add_background_object(create_fdlabfloor8_3657(608, 5216), 3);
    add_background_object(create_fdlabfloor8_3657(608, 5280), 3);
    add_background_object(create_fdlabfloor7_3663(608, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(640, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(704, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(768, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(832, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(896, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(960, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(1024, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(1056, 5344), 3);
    add_background_object(create_fdlabwall1_3648(256, 5376), 3);
    add_background_object(create_fdlabwall2_3649(384, 5376), 3);
    add_background_object(create_fdlabwall2_3649(256, 5504), 3);
    add_background_object(create_fdlabwall1_3648(384, 5504), 3);
    add_background_object(create_fdlabfloor4_3650(512, 5376), 3);
    add_background_object(create_fdlabfloor4_3650(512, 5440), 3);
    add_background_object(create_fdlabwall2_3649(512, 5504), 3);
    add_background_object(create_fdlabfloor1_3654(512, 5472), 3);
    add_background_object(create_fdlabfloor2_3661(640, 5472), 3);
    add_background_object(create_fdlabfloor4_3650(640, 5504), 3);
    add_background_object(create_fdlabwall2_3649(320, 5632), 3);
    add_background_object(create_fdlabwall1_3648(448, 5632), 3);
    add_background_object(create_fdlabwall1_3648(192, 5632), 3);
    add_background_object(create_fdlabwall2_3649(128, 5376), 3);
    add_background_object(create_fdlabwall1_3648(128, 5504), 3);
    add_background_object(create_fdlabwall2_3649(64, 5632), 3);
    add_background_object(create_fdlabfloor4_3650(640, 5568), 3);
    add_background_object(create_fdlabwall2_3649(576, 5632), 3);
    add_background_object(create_fdlabwall1_3648(704, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(640, 5600), 3);
    add_background_object(create_fdlabwall1_3648(960, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(1024, 5600), 3);
    add_background_object(create_fdlabwall6_3675(1152, 5376), 3);
    add_background_object(create_fdlabwall1_3648(1152, 5248), 3);
    add_background_object(create_fdlabfloor15_3668(1120, 5344), 3);
    add_background_object(create_fdlabfloor15_3668(1184, 5408), 3);
    add_background_object(create_fdlabwall2_3649(1088, 5632), 3);
    add_background_object(create_fdlabwall2_3649(1280, 5376), 3);
    add_background_object(create_fdlabwall6_3675(1280, 5504), 3);
    add_background_object(create_fdlabfloor15_3668(1248, 5472), 3);
    add_background_object(create_fdlabfloor15_3668(1312, 5536), 3);
    add_background_object(create_fdlabfloor11_3652(1152, 5600), 3);
    add_background_object(create_fdlabfloor13_3665(1216, 5600), 3);
    add_background_object(create_fdlabfloor13_3665(1280, 5664), 3);
    add_background_object(create_fdlabfloor11_3652(960, 5600), 3);
    add_background_object(create_fdlabfloor11_3652(768, 5600), 3);
    add_background_object(create_fdlabfloor2_3661(832, 5600), 3);
    add_background_object(create_fdlabfloor4_3650(832, 5632), 3);
    add_background_object(create_fdlabfloor4_3650(832, 5696), 3);
    add_background_object(create_fdlabfloor3_3667(928, 5600), 3);
    add_background_object(create_fdlabfloor8_3657(928, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(928, 5696), 3);
    add_background_object(create_fdlabwall2_3649(704, 5760), 3);
    add_background_object(create_fdlabwall1_3648(576, 5760), 3);
    add_background_object(create_fdlabwall2_3649(-64, 4480), 3);
    add_background_object(create_fdlabwall2_3649(448, 5760), 3);
    add_background_object(create_fdlabwall1_3648(64, 5760), 3);
    add_background_object(create_fdlabfloor4_3650(832, 5760), 3);
    add_background_object(create_fdlabfloor4_3650(832, 5824), 3);
    add_background_object(create_fdlabfloor7_3663(928, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(960, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(1024, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(1088, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(1152, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(1216, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(1280, 5760), 3);
    add_background_object(create_fdlabfloor11_3652(1344, 5728), 3);
    add_background_object(create_fdlabfloor6_3653(1344, 5760), 3);
    add_background_object(create_fdlabfloor2_3661(1408, 5728), 3);
    add_background_object(create_fdlabfloor5_3662(1408, 5760), 3);
    add_background_object(create_fdlabfloor15_3668(1344, 5568), 3);
    add_background_object(create_fdlabfloor6_3653(1408, 5632), 3);
    add_background_object(create_fdlabwall2_3649(1408, 5504), 3);
    add_background_object(create_fdlabwall1_3648(1408, 5376), 3);
    add_background_object(create_fdlabwall1_3648(1280, 5248), 3);
    add_background_object(create_fdlabwall2_3649(1408, 5248), 3);
    add_background_object(create_fdlabwall2_3649(1152, 5120), 3);
    add_background_object(create_fdlabwall1_3648(1280, 5120), 3);
    add_background_object(create_fdlabfloor1_3654(832, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(960, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(1088, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(1216, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(1344, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(1472, 5856), 3);
    add_background_object(create_fdlabfloor6_3653(1472, 5632), 3);
    add_background_object(create_fdlabwall1_3648(1536, 5504), 3);
    add_background_object(create_fdlabwall2_3649(1536, 5376), 3);
    add_background_object(create_fdlabwall1_3648(1536, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(1536, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(1600, 5632), 3);
    add_background_object(create_fdlabwall1_3648(320, 5760), 3);
    add_background_object(create_fdlabwall2_3649(192, 5760), 3);
    add_background_object(create_fdlabfloor1_3654(1600, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(1728, 5856), 3);
    add_background_object(create_fdlabwall1_3648(1856, 5760), 3);
    add_background_object(create_fdlabwall2_3649(1856, 5632), 3);
    add_background_object(create_fdlabwall1_3648(1856, 5504), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 5760), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 5696), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 5568), 3);
    add_background_object(create_fdlabfloor8_3657(1824, 5504), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 5568), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 5504), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 5568), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 5504), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 5696), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 5632), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 5824), 3);
    add_background_object(create_fdlabfloor4_3650(1984, 5760), 3);
    add_background_object(create_fdlabfloor1_3654(1984, 5856), 3);
    add_background_object(create_fdlabwall2_3649(1664, 5248), 3);
    add_background_object(create_fdlabwall1_3648(1792, 5248), 3);
    add_background_object(create_fdlabwall1_3648(2240, 5248), 3);
    add_background_object(create_fdlabwall2_3649(1536, 5120), 3);
    add_background_object(create_fdlabwall1_3648(1664, 5120), 3);
    add_background_object(create_fdlabwall2_3649(1792, 5120), 3);
    add_background_object(create_fdlabwall1_3648(1408, 5120), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 5440), 3);
    add_background_object(create_fdlabfloor4_3650(1664, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(1664, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(1728, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(1792, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(1856, 5376), 3);
    add_background_object(create_fdlabfloor3_3667(1664, 5376), 3);
    add_background_object(create_fdlabfloor3_3667(1824, 5472), 3);
    add_background_object(create_fdlabfloor1_3654(1856, 5472), 3);
    add_background_object(create_fdlabfloor2_3661(1984, 5472), 3);
    add_background_object(create_fdladder_3588(1768, 5472), 3);
    add_background_object(create_fdladder_3588(1768, 5504), 3);
    add_background_object(create_fdladder_3588(1768, 5536), 3);
    add_background_object(create_fdladder_3588(1768, 5568), 3);
    add_background_object(create_fdladder_3588(1768, 5600), 3);
    add_background_object(create_fdladder_3588(1768, 5632), 3);
    add_background_object(create_fdladder_3588(1768, 5664), 3);
    add_background_object(create_fdladder_3588(1768, 5696), 3);
    add_background_object(create_fdladder_3588(1768, 5728), 3);
    add_background_object(create_fdlabwall2_3649(2112, 5248), 3);
    add_background_object(create_fdlabwall2_3649(2112, 5504), 3);
    add_background_object(create_fdlabwall1_3648(2112, 5376), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 5568), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 5504), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 5440), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 5376), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 5312), 3);
    add_background_object(create_fdlabfloor8_3657(2080, 5248), 3);
    add_background_object(create_fdlabfloor3_3667(2080, 5216), 3);
    add_background_object(create_fdlabfloor1_3654(2112, 5216), 3);
    add_background_object(create_fdlabfloor1_3654(2240, 5216), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5312), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5248), 3);
    add_background_object(create_fdlabfloor2_3661(2368, 5216), 3);
    add_background_object(create_fdlabfloor5_3662(2368, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(2240, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(2304, 5376), 3);
    add_background_object(create_fdlabfloor4_3650(1920, 5312), 3);
    add_background_object(create_fdlabfloor4_3650(1920, 5248), 3);
    add_background_object(create_fdlabfloor4_3650(1920, 5184), 3);
    add_background_object(create_fdlabfloor4_3650(1920, 5120), 3);
    add_background_object(create_fdlabfloor6_3653(2112, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(2176, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(2112, 5856), 3);
    add_background_object(create_fdlabfloor4_3650(2240, 5568), 3);
    add_background_object(create_fdlabfloor4_3650(2240, 5504), 3);
    add_background_object(create_fdlabfloor5_3662(2240, 5632), 3);
    add_background_object(create_fdlabfloor4_3650(2240, 5440), 3);
    add_background_object(create_fdlabfloor4_3650(2240, 5376), 3);
    add_background_object(create_fdlabfloor3_3667(2240, 5376), 3);
    add_background_object(create_fdlabfloor8_3657(2336, 5760), 3);
    add_background_object(create_fdlabfloor8_3657(2336, 5696), 3);
    add_background_object(create_fdlabfloor8_3657(2336, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(2336, 5568), 3);
    add_background_object(create_fdlabfloor8_3657(2336, 5504), 3);
    add_background_object(create_fdlabfloor3_3667(2336, 5472), 3);
    add_background_object(create_fdlabfloor1_3654(2240, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(2368, 5472), 3);
    add_background_object(create_fdlabfloor1_3654(2496, 5472), 3);
    add_background_object(create_fdcurve2_3674(2016, 5760), 3);
    add_background_object(create_fdcurve4_3673(2240, 5760), 3);
    add_background_object(create_fdlabfloor1_3654(1984, 5856), 3);
    add_background_object(create_fdlabfloor5_3662(1664, 5632), 3);
    add_background_object(create_fdlabfloor7_3663(2080, 5632), 3);
    add_background_object(create_fdlabwall1_3648(1792, 4992), 3);
    add_background_object(create_fdlabwall2_3649(1792, 4864), 3);
    add_background_object(create_fdlabfloor4_3650(1920, 5056), 3);
    add_background_object(create_fdlabfloor4_3650(1920, 4992), 3);
    add_background_object(create_fdlabwall1_3648(1920, 4864), 3);
    add_background_object(create_fdlabwall2_3649(1664, 4992), 3);
    add_background_object(create_fdlabwall1_3648(1664, 4864), 3);
    add_background_object(create_fdlabwall2_3649(2048, 4864), 3);
    add_background_object(create_fdlabwall1_3648(2176, 4864), 3);
    add_background_object(create_fdlabwall2_3649(2304, 4864), 3);
    add_background_object(create_fdlabwall1_3648(2432, 4864), 3);
    add_background_object(create_fdlabfloor6_3653(1952, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2016, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2080, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2144, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2208, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2272, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2336, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2400, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2464, 4992), 3);
    add_background_object(create_fdlabfloor3_3667(1920, 4992), 3);
    add_background_object(create_fdlabwall2_3649(2560, 4864), 3);
    add_background_object(create_fdlabwall1_3648(2560, 4992), 3);
    add_background_object(create_fdlabwall2_3649(2560, 5120), 3);
    add_background_object(create_fdlabwall1_3648(2560, 5248), 3);
    add_background_object(create_fdlabfloor8_3657(2528, 5312), 3);
    add_background_object(create_fdlabfloor8_3657(2528, 5248), 3);
    add_background_object(create_fdlabfloor8_3657(2528, 5184), 3);
    add_background_object(create_fdlabfloor8_3657(2528, 5120), 3);
    add_background_object(create_fdlabfloor8_3657(2528, 5056), 3);
    add_background_object(create_fdlabfloor8_3657(2528, 4992), 3);
    add_background_object(create_fdlabfloor2_3661(2528, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2560, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(2624, 5376), 3);
    add_background_object(create_fdlabfloor7_3663(2528, 5376), 3);
    add_background_object(create_fdlabwall1_3648(2688, 5120), 3);
    add_background_object(create_fdlabwall2_3649(2688, 5248), 3);
    add_background_object(create_fdlabwall1_3648(2688, 4864), 3);
    add_background_object(create_fdlabwall2_3649(2688, 4992), 3);
    add_background_object(create_fdlabwall2_3649(2816, 4864), 3);
    add_background_object(create_fdlabwall1_3648(2816, 4992), 3);
    add_background_object(create_fdlabwall2_3649(2816, 5120), 3);
    add_background_object(create_fdlabwall1_3648(2816, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(2688, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(2752, 5376), 3);
    add_background_object(create_fdlabwall2_3649(2816, 5376), 3);
    add_background_object(create_fdlabwall1_3648(2816, 5504), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 5568), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 5504), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 5440), 3);
    add_background_object(create_fdlabfloor8_3657(2784, 5376), 3);
    add_background_object(create_fdlabfloor2_3661(2784, 5376), 3);
    add_background_object(create_fdlabwall2_3649(2688, 5632), 3);
    add_background_object(create_fdlabwall1_3648(2816, 5632), 3);
    add_background_object(create_fdlabfloor2_3661(2624, 5472), 3);
    add_background_object(create_fdlabfloor5_3662(2624, 5504), 3);
    add_background_object(create_fdlabfloor6_3653(2432, 5504), 3);
    add_background_object(create_fdlabfloor6_3653(2496, 5504), 3);
    add_background_object(create_fdlabfloor6_3653(2560, 5504), 3);
    add_background_object(create_fdlabfloor6_3653(2368, 5504), 3);
    add_background_object(create_fdlabfloor1_3654(2368, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(2496, 5856), 3);
    add_background_object(create_fdlabfloor8_3657(2336, 5824), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5824), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5760), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5696), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5632), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5568), 3);
    add_background_object(create_fdlabfloor4_3650(2368, 5504), 3);
    add_background_object(create_fdlabfloor3_3667(2368, 5504), 3);
    add_background_object(create_fdlabfloor1_3654(2688, 5600), 3);
    add_background_object(create_fdlabfloor3_3667(2528, 5728), 3);
    add_background_object(create_fdlabfloor7_3663(2528, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(2560, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(2624, 5760), 3);
    add_background_object(create_fdlabfloor1_3654(2624, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(2752, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(2880, 5856), 3);
    add_background_object(create_fdlabfloor6_3653(2688, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(2752, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(2816, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(2880, 5760), 3);
    add_background_object(create_fdlabfloor5_3662(2944, 5760), 3);
    add_background_object(create_fdlabfloor4_3650(2944, 5696), 3);
    add_background_object(create_fdlabfloor4_3650(2944, 5632), 3);
    add_background_object(create_fdlabwall2_3649(3136, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(3104, 5696), 3);
    add_background_object(create_fdlabfloor8_3657(3104, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(3008, 5856), 3);
    add_background_object(create_fdlabwall2_3649(2944, 4992), 3);
    add_background_object(create_fdlabwall1_3648(2944, 4864), 3);
    add_background_object(create_fdlabwall2_3649(3072, 4864), 3);
    add_background_object(create_fdlabwall1_3648(3072, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(2944, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(3008, 5248), 3);
    add_background_object(create_fdlabfloor3_3667(3104, 5600), 3);
    add_background_object(create_fdlabfloor1_3654(3136, 5600), 3);
    add_background_object(create_fdcurve2_3674(2400, 5760), 3);
    add_background_object(create_fdlabwall5_3655(2560, 5632), 3);
    add_background_object(create_fdlabfloor14_3666(2624, 5600), 3);
    add_background_object(create_fdlabfloor14_3666(2560, 5664), 3);
    add_background_object(create_fdlabfloor4_3650(2912, 5344), 3);
    add_background_object(create_fdlabfloor4_3650(2912, 5280), 3);
    add_background_object(create_fdlabfloor4_3650(2944, 5568), 3);
    add_background_object(create_fdlabfloor4_3650(2944, 5504), 3);
    add_background_object(create_fdlabfloor7_3663(3104, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(3136, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(3200, 5760), 3);
    add_background_object(create_fdlabfloor1_3654(3136, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(3264, 5856), 3);
    add_background_object(create_fdlabfloor5_3662(3264, 5760), 3);
    add_background_object(create_fdlabfloor4_3650(3264, 5696), 3);
    add_background_object(create_fdlabfloor4_3650(3264, 5632), 3);
    add_background_object(create_fdlabfloor2_3661(3264, 5600), 3);
    add_background_object(create_fdlabwall2_3649(3520, 5760), 3);
    add_background_object(create_fdlabwall1_3648(3648, 5760), 3);
    add_background_object(create_fdlabwall1_3648(3520, 5632), 3);
    add_background_object(create_fdlabwall2_3649(3648, 5632), 3);
    add_background_object(create_fdlabwall2_3649(3520, 5504), 3);
    add_background_object(create_fdlabwall1_3648(3648, 5504), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 5568), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 5504), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 5696), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 5824), 3);
    add_background_object(create_fdlabfloor8_3657(3488, 5760), 3);
    add_background_object(create_fdlabfloor1_3654(3392, 5856), 3);
    add_background_object(create_fdlabwall1_3648(3520, 5376), 3);
    add_background_object(create_fdlabwall2_3649(3648, 5376), 3);
    add_background_object(create_fdlabwall2_3649(3392, 5376), 3);
    add_background_object(create_fdlabwall5_3655(3264, 5248), 3);
    add_background_object(create_fdlabfloor1_3654(3392, 5216), 3);
    add_background_object(create_fdlabfloor3_3667(3104, 5344), 3);
    add_background_object(create_fdlabfloor6_3653(3264, 5504), 3);
    add_background_object(create_fdlabfloor6_3653(3328, 5504), 3);
    add_background_object(create_fdlabfloor14_3666(3328, 5216), 3);
    add_background_object(create_fdlabfloor14_3666(3264, 5280), 3);
    add_background_object(create_fdlabfloor1_3654(3520, 5216), 3);
    add_background_object(create_fdlabfloor6_3653(3392, 5504), 3);
    add_background_object(create_fdlabfloor6_3653(3456, 5504), 3);
    add_background_object(create_fdlabfloor2_3661(3488, 5504), 3);
    add_background_object(create_fdlabwall2_3649(3200, 4992), 3);
    add_background_object(create_fdlabwall1_3648(3200, 4864), 3);
    add_background_object(create_fdlabwall2_3649(3328, 4864), 3);
    add_background_object(create_fdlabwall1_3648(3328, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(3072, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(3136, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(3328, 5120), 3);
    add_background_object(create_fdlabfloor6_3653(3392, 5120), 3);
    add_background_object(create_fdlabwall7_3704(3200, 5120), 3);
    add_background_object(create_fdlabfloor16_3669(3264, 5120), 3);
    add_background_object(create_fdlabfloor16_3669(3200, 5184), 3);
    add_background_object(create_fdlabfloor3_3667(2912, 5248), 3);
    add_background_object(create_fdlabfloor4_3650(2912, 5408), 3);
    add_background_object(create_fdlabwall1_3648(3392, 5248), 3);
    add_background_object(create_fdlabwall2_3649(3520, 5248), 3);
    add_background_object(create_fdlabwall1_3648(3264, 5376), 3);
    add_background_object(create_fdlabwall6_3675(3136, 5376), 3);
    add_background_object(create_fdlabfloor15_3668(3200, 5440), 3);
    add_background_object(create_fdlabfloor15_3668(3136, 5376), 3);
    add_background_object(create_fdlabfloor1_3654(3136, 5344), 3);
    add_background_object(create_fdlabwall1_3648(2944, 5120), 3);
    add_background_object(create_fdcurve3_3671(3392, 5536), 3);
    add_background_object(create_fdlabfloor1_3654(3648, 5216), 3);
    add_background_object(create_fdlabfloor1_3654(3776, 5216), 3);
    add_background_object(create_fdlabwall1_3648(3648, 5248), 3);
    add_background_object(create_fdlabwall2_3649(3776, 5248), 3);
    add_background_object(create_fdlabwall1_3648(3456, 4864), 3);
    add_background_object(create_fdlabwall2_3649(3584, 4864), 3);
    add_background_object(create_fdlabwall1_3648(3712, 4864), 3);
    add_background_object(create_fdlabwall2_3649(3840, 4864), 3);
    add_background_object(create_fdlabfloor5_3662(3456, 5120), 3);
    add_background_object(create_fdlabfloor4_3650(3680, 4992), 3);
    add_background_object(create_fdlabfloor4_3650(3456, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(3488, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(3552, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(3616, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(3712, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(3776, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(3840, 4992), 3);
    add_background_object(create_fdlabfloor3_3667(3456, 5056), 3);
    add_background_object(create_fdlabfloor1_3654(3904, 5216), 3);
    add_background_object(create_fdlabfloor1_3654(4032, 5216), 3);
    add_background_object(create_fdlabwall1_3648(3904, 5248), 3);
    add_background_object(create_fdlabwall2_3649(4032, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 4992), 3);
    add_background_object(create_fdlabwall1_3648(3968, 4864), 3);
    add_background_object(create_fdlabwall2_3649(4096, 4864), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(4096, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(4160, 4992), 3);
    add_background_object(create_fdlabwall2_3649(-64, 4352), 3);
    add_background_object(create_fdlabfloor10_3659(3104, 5376), 3);
    add_background_object(create_fdlabfloor2_3661(2944, 5472), 3);
    add_background_object(create_fdlabfloor10_3659(2912, 5472), 3);
    add_background_object(create_fdlabfloor1_3654(4160, 5216), 3);
    add_background_object(create_fdlabwall1_3648(4160, 5248), 3);
    add_background_object(create_fdlabfloor3_3667(3680, 4992), 3);
    add_background_object(create_fdlabfloor9_3664(3680, 5056), 3);
    add_background_object(create_fdlabwall3_3658(3456, 4992), 3);
    add_background_object(create_fdlabwall1_3648(4224, 4864), 3);
    add_background_object(create_fdlabfloor6_3653(4224, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(4288, 4992), 3);
    add_background_object(create_fdlabwall2_3649(4352, 4864), 3);
    add_background_object(create_fdlabwall3_3658(4352, 4992), 3);
    add_background_object(create_fdlabwall1_3648(4480, 4928), 3);
    add_background_object(create_fdlabfloor8_3657(4352, 4992), 3);
    add_background_object(create_fdlabfloor2_3661(4352, 4992), 3);
    add_background_object(create_fdlabfloor1_3654(4288, 5216), 3);
    add_background_object(create_fdlabwall2_3649(4288, 5248), 3);
    add_background_object(create_fdlabfloor1_3654(4416, 5216), 3);
    add_background_object(create_fdlabwall1_3648(4416, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(4352, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4480, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4544, 5056), 3);
    add_background_object(create_fdlabfloor10_3659(4352, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4416, 5056), 3);
    add_background_object(create_fdlabfloor2_3661(4544, 5216), 3);
    add_background_object(create_fdlabfloor4_3650(4544, 5248), 3);
    add_background_object(create_fdlabfloor4_3650(4544, 5312), 3);
    add_background_object(create_fdlabfloor4_3650(4544, 5376), 3);
    add_background_object(create_fdlabfloor3_3667(4896, 5216), 3);
    add_background_object(create_fdlabfloor8_3657(4896, 5248), 3);
    add_background_object(create_fdlabfloor8_3657(4896, 5312), 3);
    add_background_object(create_fdlabfloor8_3657(4896, 5376), 3);
    add_background_object(create_fdventpipe_3651(4712, 5400), 3);
    add_background_object(create_fdventpipe_3651(4712, 5448), 3);
    add_background_object(create_fdlabfloor1_3654(4928, 5216), 3);
    add_background_object(create_fdlabwall2_3649(4608, 4928), 3);
    add_background_object(create_fdlabwall2_3649(4480, 4800), 3);
    add_background_object(create_fdlabwall1_3648(4608, 4800), 3);
    add_background_object(create_fdlabwall2_3649(4736, 4800), 3);
    add_background_object(create_fdlabwall1_3648(4864, 4800), 3);
    add_background_object(create_fdlabwall1_3648(4352, 4736), 3);
    add_background_object(create_fdlabwall2_3649(4224, 4736), 3);
    add_background_object(create_fdlabwall1_3648(4096, 4736), 3);
    add_background_object(create_fdlabwall2_3649(3968, 4736), 3);
    add_background_object(create_fdlabwall1_3648(3840, 4736), 3);
    add_background_object(create_fdlabwall2_3649(3712, 4736), 3);
    add_background_object(create_fdlabwall1_3648(3584, 4736), 3);
    add_background_object(create_fdlabwall2_3649(3456, 4736), 3);
    add_background_object(create_fdlabwall1_3648(3328, 4736), 3);
    add_background_object(create_fdlabwall2_3649(3200, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(4672, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4736, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4608, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4864, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4928, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(4800, 5056), 3);
    add_background_object(create_fdlabfloor5_3662(4992, 5056), 3);
    add_background_object(create_fdlabfloor2_3661(4992, 5024), 3);
    add_background_object(create_fdlabfloor1_3654(4864, 5024), 3);
    add_background_object(create_fdlabfloor4_3650(4736, 4960), 3);
    add_background_object(create_fdlabfloor1_3654(4736, 5024), 3);
    add_background_object(create_fdlabfloor6_3653(4736, 4928), 3);
    add_background_object(create_fdlabfloor6_3653(4800, 4928), 3);
    add_background_object(create_fdlabfloor6_3653(4864, 4928), 3);
    add_background_object(create_fdlabfloor6_3653(4928, 4928), 3);
    add_background_object(create_fdlabwall2_3649(4992, 4800), 3);
    add_background_object(create_fdlabwall1_3648(5120, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(4992, 4928), 3);
    add_background_object(create_fdlabfloor6_3653(5056, 4928), 3);
    add_background_object(create_fdlabwall2_3649(5120, 4928), 3);
    add_background_object(create_fdlabfloor3_3667(4736, 4928), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 4928), 3);
    add_background_object(create_fdlabfloor8_3657(5088, 4992), 3);
    add_background_object(create_fdlabfloor2_3661(5088, 4928), 3);
    add_background_object(create_fdlabfloor7_3663(5088, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(5120, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(5184, 5056), 3);
    add_background_object(create_fdlabfloor1_3654(5056, 5216), 3);
    add_background_object(create_fdlabwall1_3648(5184, 5248), 3);
    add_background_object(create_fdlabfloor1_3654(5184, 5216), 3);
    add_background_object(create_fdlabwall1_3648(5248, 4928), 3);
    add_background_object(create_fdlabwall2_3649(5248, 4800), 3);
    add_background_object(create_fdlabfloor6_3653(5248, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(5312, 5056), 3);
    add_background_object(create_fdladder_3588(5024, 5024), 3);
    add_background_object(create_fdladder_3588(5024, 5056), 3);
    add_background_object(create_fdladder_3588(5024, 5088), 3);
    add_background_object(create_fdladder_3588(5024, 5120), 3);
    add_background_object(create_tbswitchpadleft_2818(4768, 4984), 3);
    add_background_object(create_fdlabwall2_3649(5184, 5376), 3);
    add_background_object(create_fdventpipe_3651(4712, 5496), 3);
    add_background_object(create_fdventpipe_3651(4712, 5544), 3);
    add_background_object(create_fdlabwall2_3649(4928, 5344), 3);
    add_background_object(create_fdlabfloor7_3663(4896, 5440), 3);
    add_background_object(create_fdlabfloor6_3653(4928, 5440), 3);
    add_background_object(create_fdlabfloor6_3653(4992, 5440), 3);
    add_background_object(create_fdlabwall1_3648(4800, 5632), 3);
    add_background_object(create_fdlabwall2_3649(4928, 5632), 3);
    add_background_object(create_fdlabwall2_3649(4672, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(4800, 5600), 3);
    add_background_object(create_fdlabfloor1_3654(4928, 5600), 3);
    add_background_object(create_fdlabfloor2_3661(4768, 5568), 3);
    add_background_object(create_fdlabfloor10_3659(4768, 5600), 3);
    add_background_object(create_fdlabfloor3_3667(4736, 5568), 3);
    add_background_object(create_fdlabfloor9_3664(4736, 5600), 3);
    add_background_object(create_fdlabfloor2_3661(4704, 5568), 3);
    add_background_object(create_fdlabfloor10_3659(4704, 5600), 3);
    add_background_object(create_fdlabfloor3_3667(4672, 5568), 3);
    add_background_object(create_fdlabfloor1_3654(4544, 5600), 3);
    add_background_object(create_fdlabfloor1_3654(4416, 5600), 3);
    add_background_object(create_fdlabwall3_3658(4416, 5376), 3);
    add_background_object(create_fdlabfloor9_3664(4544, 5440), 3);
    add_background_object(create_fdlabfloor6_3653(4480, 5440), 3);
    add_background_object(create_fdlabfloor6_3653(4416, 5440), 3);
    add_background_object(create_fdlabfloor10_3659(4384, 5440), 3);
    add_background_object(create_fdlabfloor8_3657(4384, 5376), 3);
    add_background_object(create_fdlabfloor2_3661(4384, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(4288, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(4224, 5376), 3);
    add_background_object(create_fdlabfloor1_3654(4288, 5600), 3);
    add_background_object(create_fdlabwall1_3648(5184, 5504), 3);
    add_background_object(create_fdlabwall2_3649(5184, 5632), 3);
    add_background_object(create_fdlabwall1_3648(5056, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(5056, 5600), 3);
    add_background_object(create_fdlabfloor5_3662(5056, 5440), 3);
    add_background_object(create_fdlabfloor4_3650(5056, 5376), 3);
    add_background_object(create_fdlabfloor8_3657(5152, 5280), 3);
    add_background_object(create_fdlabfloor8_3657(5152, 5344), 3);
    add_background_object(create_fdlabfloor8_3657(5152, 5408), 3);
    add_background_object(create_fdlabfloor8_3657(5152, 5472), 3);
    add_background_object(create_fdlabfloor8_3657(5152, 5536), 3);
    add_background_object(create_fdlabfloor6_3653(5024, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(5088, 5248), 3);
    add_background_object(create_fdlabfloor6_3653(4960, 5248), 3);
    add_background_object(create_fdlabfloor4_3650(4928, 5280), 3);
    add_background_object(create_fdlabfloor3_3667(4928, 5248), 3);
    add_background_object(create_fdlabfloor2_3661(5152, 5248), 3);
    add_background_object(create_fdlabfloor2_3661(5056, 5344), 3);
    add_background_object(create_fdlabfloor1_3654(4928, 5344), 3);
    add_background_object(create_fdladder_3588(5088, 5344), 3);
    add_background_object(create_fdladder_3588(5088, 5376), 3);
    add_background_object(create_fdladder_3588(5088, 5408), 3);
    add_background_object(create_fdladder_3588(5088, 5440), 3);
    add_background_object(create_fdladder_3588(5088, 5472), 3);
    add_background_object(create_tbswitchpadleft_2818(4960, 5304), 3);
    add_background_object(create_fdlabfloor4_3650(3776, 5504), 3);
    add_background_object(create_fdlabfloor9_3664(1920, 5376), 3);
    add_background_object(create_fdlabwall2_3649(5312, 5248), 3);
    add_background_object(create_fdlabwall1_3648(5312, 5376), 3);
    add_background_object(create_fdlabwall2_3649(5312, 5504), 3);
    add_background_object(create_fdlabwall1_3648(5312, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(5312, 5216), 3);
    add_background_object(create_fdlabwall1_3648(4672, 5760), 3);
    add_background_object(create_fdlabwall2_3649(4800, 5760), 3);
    add_background_object(create_fdlabwall2_3649(4544, 5760), 3);
    add_background_object(create_fdlabwall2_3649(5056, 5760), 3);
    add_background_object(create_fdlabwall1_3648(4928, 5760), 3);
    add_background_object(create_fdlabwall1_3648(5184, 5760), 3);
    add_background_object(create_fdlabwall2_3649(5312, 5760), 3);
    add_background_object(create_fdlabfloor6_3653(4160, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(4096, 5376), 3);
    add_background_object(create_fdlabfloor1_3654(4160, 5600), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 5376), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 5376), 3);
    add_background_object(create_fdlabfloor1_3654(4032, 5600), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 5376), 3);
    add_background_object(create_fdlabfloor1_3654(3904, 5600), 3);
    add_background_object(create_fdlabfloor4_3650(3776, 5568), 3);
    add_background_object(create_fdlabfloor4_3650(3776, 5632), 3);
    add_background_object(create_fdlabwall4_3656(3904, 5760), 3);
    add_background_object(create_fdlabwall2_3649(3776, 5760), 3);
    add_background_object(create_fdlabfloor13_3665(3904, 5728), 3);
    add_background_object(create_fdlabfloor13_3665(3968, 5792), 3);
    add_background_object(create_fdlabfloor1_3654(4032, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(4160, 5856), 3);
    add_background_object(create_fdlabfloor3_3667(3872, 5600), 3);
    add_background_object(create_fdlabfloor6_3653(3904, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4224, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4160, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4096, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4032, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(3968, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(4288, 5856), 3);
    add_background_object(create_fdlabfloor1_3654(4544, 5728), 3);
    add_background_object(create_fdlabfloor6_3653(4416, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4352, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4288, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4608, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4544, 5632), 3);
    add_background_object(create_fdlabfloor6_3653(4480, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(4672, 5600), 3);
    add_background_object(create_fdlabfloor3_3667(4512, 5728), 3);
    add_background_object(create_fdlabfloor8_3657(4512, 5760), 3);
    add_background_object(create_fdlabfloor8_3657(4512, 5824), 3);
    add_background_object(create_fdlabfloor1_3654(4416, 5856), 3);
    add_background_object(create_fdlabfloor8_3657(4672, 5664), 3);
    add_background_object(create_fdlabfloor9_3664(4672, 5728), 3);
    add_background_object(create_fdlabfloor10_3659(3872, 5632), 3);
    add_background_object(create_fdlabwall7_3704(3776, 5376), 3);
    add_background_object(create_fdlabfloor4_3650(3776, 5696), 3);
    add_background_object(create_fdlabfloor1_3654(3776, 5728), 3);
    add_background_object(create_fdlabfloor16_3669(3840, 5376), 3);
    add_background_object(create_fdlabfloor16_3669(3776, 5440), 3);
    add_background_object(create_fdfloor7_3705(6368, 2048), 3);
    add_background_object(create_fdfloor8_3706(6368, 2304), 3);
    add_background_object(create_fdventpipesquare_3707(6048, 1792), 3);
    add_background_object(create_fdventpipesquare_3707(6368, 1792), 3);
    add_background_object(create_fdventpipesquare_3707(6048, 1984), 3);
    add_background_object(create_fdventpipesquare_3707(6368, 1984), 3);
    add_background_object(create_fdventpipesquare_3707(6112, 2048), 3);
    add_background_object(create_fdventpipesquare_3707(6304, 2048), 3);
    add_background_object(create_fdventpipesquare_3707(6304, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6112, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6304, 2240), 3);
    add_background_object(create_fdventpipesquare_3707(6112, 2240), 3);
    add_background_object(create_fdventpipesquare_3707(6304, 2304), 3);
    add_background_object(create_fdventpipesquare_3707(6112, 2304), 3);
    add_background_object(create_fdventpipesquare_3707(5984, 1984), 3);
    add_background_object(create_fdventpipesquare_3707(6176, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(6112, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(6048, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(6368, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(6304, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(6240, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(5984, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(6432, 2368), 3);
    add_background_object(create_fdventpipesquare_3707(5984, 1792), 3);
    add_background_object(create_fdventpipesquare_3707(6432, 1792), 3);
    add_background_object(create_fdventpipesquare_3707(5760, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(5696, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 2720), 3);
    add_background_object(create_fdventpipesquare_3707(5632, 2720), 3);
    add_background_object(create_fdventpipesquare_3707(5696, 2720), 3);
    add_background_object(create_fdventpipesquare_3707(5760, 2720), 3);
    add_background_object(create_fdventpipesquare_3707(5632, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 1856), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 1792), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 1920), 3);
    add_background_object(create_fdventpipesquare_3707(5824, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(5824, 2176), 3);
    add_background_object(create_fdventpipesquare_3707(5824, 2240), 3);
    add_background_object(create_fdventpipesquare_3707(6432, 1984), 3);
    add_background_object(create_fdventpipesquare_3707(6720, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6656, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6592, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6784, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6912, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6848, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6976, 2112), 3);
    add_background_object(create_fdventpipesquare_3707(6496, 1792), 3);
    add_background_object(create_fdventpipesquare_3707(6560, 1792), 3);
    add_background_object(create_fdventpipesquare_3707(6592, 2176), 3);
    add_background_object(create_fdventpipesquare_3707(6592, 2240), 3);
    add_background_object(create_fdventpipesquare_3707(6016, 2560), 3);
    add_background_object(create_fdventpipesquare_3707(6016, 2624), 3);
    add_background_object(create_fdventpipesquare_3707(6016, 2688), 3);
    add_background_object(create_fdventpipesquare_3707(6016, 2752), 3);
    add_background_object(create_fdventpipesquare_3707(6400, 2560), 3);
    add_background_object(create_fdventpipesquare_3707(6400, 2624), 3);
    add_background_object(create_fdventpipesquare_3707(6400, 2688), 3);
    add_background_object(create_fdventpipesquare_3707(6400, 2752), 3);
    add_background_object(create_fdventpipesquare_3707(5760, 2784), 3);
    add_background_object(create_fdventpipesquare_3707(5824, 2784), 3);
    add_background_object(create_fdventpipesquare_3707(5888, 2784), 3);
    add_background_object(create_fdventpipesquare_3707(6016, 2784), 3);
    add_background_object(create_fdventpipesquare_3707(6400, 2784), 3);
    add_background_object(create_fdventpipesquare_3707(6528, 2784), 3);
    add_background_object(create_fdventpipesquare_3707(6592, 2784), 3);
    add_background_object(create_fdventpipesquare_3707(6656, 2752), 3);
    add_background_object(create_fdventpipesquare_3707(6656, 2688), 3);
    add_background_object(create_fdventpipesquare_3707(6432, 3968), 3);
    add_background_object(create_fdventpipesquare_3707(6368, 3968), 3);
    add_background_object(create_fdventpipesquare_3707(6048, 3968), 3);
    add_background_object(create_fdventpipesquare_3707(5984, 3968), 3);
    add_background_object(create_fdventpipesquare_3707(6208, 4384), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 3840), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 3904), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 3968), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 4032), 3);
    add_background_object(create_fdventpipesquare_3707(5568, 4096), 3);
    add_background_object(create_fdventpipesquare_3707(6720, 3840), 3);
    add_background_object(create_fdventpipesquare_3707(6720, 3904), 3);
    add_background_object(create_fdventpipesquare_3707(6720, 3968), 3);
    add_background_object(create_fdventpipesquare_3707(6720, 4032), 3);
    add_background_object(create_fdventpipesquare_3707(6720, 4096), 3);
    add_background_object(create_fdventpipesquare_3707(5632, 4096), 3);
    add_background_object(create_fdventpipesquare_3707(6144, 4384), 3);
    add_background_object(create_fdventpipesquare_3707(6080, 4384), 3);
    add_background_object(create_fdventpipesquare_3707(6016, 4384), 3);
    add_background_object(create_fdfloor9_3708(6048, 2048), 3);
    add_background_object(create_fdfloor10_3709(6048, 2304), 3);
    add_background_object(create_fdfloor1_3710(6176, 2240), 3);
    add_background_object(create_fdfloor1_3710(6240, 2240), 3);
    add_background_object(create_fdfloor1_3710(6176, 2112), 3);
    add_background_object(create_fdfloor1_3710(6240, 2112), 3);
    add_background_object(create_fdfloor1_3710(5824, 4160), 3);
    add_background_object(create_fdfloor1_3710(5888, 4160), 3);
    add_background_object(create_fdfloor1_3710(6528, 4160), 3);
    add_background_object(create_fdfloor1_3710(6592, 4160), 3);
    add_background_object(create_fdramp1_3711(5728, 2048), 3);
    add_background_object(create_fdramp2_3712(6624, 2048), 3);
    add_background_object(create_fdlabwall2_3649(5440, 5632), 3);
    add_background_object(create_fdlabwall1_3648(5568, 5632), 3);
    add_background_object(create_fdlabwall1_3648(5440, 5760), 3);
    add_background_object(create_fdlabwall2_3649(5568, 5760), 3);
    add_background_object(create_fdlabwall2_3649(5696, 5632), 3);
    add_background_object(create_fdlabwall1_3648(5824, 5632), 3);
    add_background_object(create_fdlabwall1_3648(5696, 5760), 3);
    add_background_object(create_fdlabwall2_3649(5824, 5760), 3);
    add_background_object(create_fdlabwall2_3649(5952, 5632), 3);
    add_background_object(create_fdlabwall1_3648(5952, 5760), 3);
    add_background_object(create_fdlabwall1_3648(6400, 5632), 3);
    add_background_object(create_fdlabwall2_3649(6400, 5760), 3);
    add_background_object(create_fdlabwall2_3649(6528, 5632), 3);
    add_background_object(create_fdlabwall1_3648(6528, 5760), 3);
    add_background_object(create_fdlabwall1_3648(6656, 5632), 3);
    add_background_object(create_fdlabwall2_3649(6656, 5760), 3);
    add_background_object(create_fdlabwall1_3648(6400, 5376), 3);
    add_background_object(create_fdlabwall2_3649(6400, 5504), 3);
    add_background_object(create_fdlabwall2_3649(6528, 5376), 3);
    add_background_object(create_fdlabwall1_3648(6528, 5504), 3);
    add_background_object(create_fdlabwall1_3648(6656, 5376), 3);
    add_background_object(create_fdlabwall2_3649(6656, 5504), 3);
    add_background_object(create_fdlabwall1_3648(6400, 5120), 3);
    add_background_object(create_fdlabwall2_3649(6400, 5248), 3);
    add_background_object(create_fdlabwall2_3649(6528, 5120), 3);
    add_background_object(create_fdlabwall1_3648(6528, 5248), 3);
    add_background_object(create_fdlabwall1_3648(6656, 5120), 3);
    add_background_object(create_fdlabwall2_3649(6656, 5248), 3);
    add_background_object(create_fdlabwall1_3648(6400, 4864), 3);
    add_background_object(create_fdlabwall2_3649(6400, 4992), 3);
    add_background_object(create_fdlabwall2_3649(6528, 4864), 3);
    add_background_object(create_fdlabwall1_3648(6528, 4992), 3);
    add_background_object(create_fdlabwall1_3648(6656, 4864), 3);
    add_background_object(create_fdlabwall2_3649(6656, 4992), 3);
    add_background_object(create_fdlabwall2_3649(5696, 5376), 3);
    add_background_object(create_fdlabwall1_3648(5824, 5376), 3);
    add_background_object(create_fdlabwall2_3649(5952, 5376), 3);
    add_background_object(create_fdlabwall2_3649(5824, 5248), 3);
    add_background_object(create_fdlabwall1_3648(5952, 5248), 3);
    add_background_object(create_fdlabwall1_3648(5696, 5248), 3);
    add_background_object(create_fdlabwall2_3649(5696, 5120), 3);
    add_background_object(create_fdlabwall1_3648(5824, 5120), 3);
    add_background_object(create_fdlabwall2_3649(5952, 5120), 3);
    add_background_object(create_fdlabwall2_3649(5824, 4992), 3);
    add_background_object(create_fdlabwall1_3648(5952, 4992), 3);
    add_background_object(create_fdlabwall1_3648(5696, 4992), 3);
    add_background_object(create_fdlabwall2_3649(5696, 4864), 3);
    add_background_object(create_fdlabwall1_3648(5824, 4864), 3);
    add_background_object(create_fdlabwall2_3649(5952, 4864), 3);
    add_background_object(create_fdlabwall2_3649(5824, 4736), 3);
    add_background_object(create_fdlabwall1_3648(5952, 4736), 3);
    add_background_object(create_fdlabwall1_3648(5696, 4736), 3);
    add_background_object(create_fdlabwall1_3648(6400, 4608), 3);
    add_background_object(create_fdlabwall2_3649(6400, 4736), 3);
    add_background_object(create_fdlabwall2_3649(6528, 4608), 3);
    add_background_object(create_fdlabwall1_3648(6528, 4736), 3);
    add_background_object(create_fdlabwall1_3648(6656, 4608), 3);
    add_background_object(create_fdlabwall2_3649(6656, 4736), 3);
    add_background_object(create_fdcurve4_3673(6560, 4512), 3);
    add_background_object(create_fdlabwall2_3649(5696, 4608), 3);
    add_background_object(create_fdlabwall1_3648(5824, 4608), 3);
    add_background_object(create_fdlabwall2_3649(5952, 4608), 3);
    add_background_object(create_fdlabwall2_3649(5440, 4608), 3);
    add_background_object(create_fdlabwall1_3648(5568, 4608), 3);
    add_background_object(create_fdlabwall2_3649(5440, 4864), 3);
    add_background_object(create_fdlabwall1_3648(5568, 4864), 3);
    add_background_object(create_fdlabwall2_3649(5568, 4736), 3);
    add_background_object(create_fdlabwall1_3648(5440, 4736), 3);
    add_background_object(create_fdventpipesquare_3707(5376, 4928), 3);
    add_background_object(create_fdventpipesquare_3707(5376, 4864), 3);
    add_background_object(create_fdventpipesquare_3707(5376, 4800), 3);
    add_background_object(create_fdventpipesquare_3707(5376, 4992), 3);
    add_background_object(create_fdlabfloor6_3653(5376, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(5440, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(5504, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 5056), 3);
    add_background_object(create_fdlabfloor6_3653(5632, 5056), 3);
    add_background_object(create_fdlabfloor8_3657(5664, 5088), 3);
    add_background_object(create_fdlabfloor8_3657(5664, 5152), 3);
    add_background_object(create_fdlabfloor8_3657(5664, 5216), 3);
    add_background_object(create_fdlabfloor8_3657(5664, 5280), 3);
    add_background_object(create_fdlabfloor8_3657(5664, 5344), 3);
    add_background_object(create_fdlabfloor8_3657(5664, 5408), 3);
    add_background_object(create_fdlabfloor2_3661(5664, 5056), 3);
    add_background_object(create_fdlabfloor2_3661(5440, 5216), 3);
    add_background_object(create_fdlabfloor4_3650(5440, 5248), 3);
    add_background_object(create_fdlabfloor4_3650(5440, 5312), 3);
    add_background_object(create_fdlabfloor4_3650(5440, 5376), 3);
    add_background_object(create_fdlabfloor4_3650(5440, 5440), 3);
    add_background_object(create_fdlabfloor4_3650(5440, 5504), 3);
    add_background_object(create_fdlabfloor4_3650(5440, 5568), 3);
    add_background_object(create_fdlabfloor1_3654(5440, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(5568, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(5696, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(5824, 5632), 3);
    add_background_object(create_fdlabfloor1_3654(5952, 5632), 3);
    add_background_object(create_fdlabfloor10_3659(5664, 5472), 3);
    add_background_object(create_fdlabfloor6_3653(5696, 5472), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 5472), 3);
    add_background_object(create_fdlabfloor6_3653(5824, 5472), 3);
    add_background_object(create_fdlabfloor6_3653(5888, 5472), 3);
    add_background_object(create_fdlabfloor6_3653(5952, 5472), 3);
    add_background_object(create_fdlabfloor6_3653(6016, 5472), 3);
    add_background_object(create_fdlabfloor2_3661(6080, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5824), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5760), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5696), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5632), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5568), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5504), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5440), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5376), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5312), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5248), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5184), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5120), 3);
    add_background_object(create_fdlabfloor9_3664(6080, 5472), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5408), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5344), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5280), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5216), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5152), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5088), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 5024), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 4960), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 4896), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 4832), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 4768), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 4704), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 4640), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 5056), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 4992), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 4928), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 4864), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 4800), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 4736), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 4672), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 4608), 3);
    add_background_object(create_fdcurve2_3674(5824, 4512), 3);
    add_background_object(create_fdlabwall1_3648(5696, 4480), 3);
    add_background_object(create_fdlabwall2_3649(5696, 4352), 3);
    add_background_object(create_fdlabwall2_3649(5440, 4352), 3);
    add_background_object(create_fdlabwall1_3648(5568, 4352), 3);
    add_background_object(create_fdlabwall2_3649(5568, 4480), 3);
    add_background_object(create_fdlabwall1_3648(5440, 4480), 3);
    add_background_object(create_fdlabwall1_3648(5440, 4224), 3);
    add_background_object(create_fdlabwall2_3649(5696, 4160), 3);
    add_background_object(create_fdlabwall1_3648(5568, 4160), 3);
    add_background_object(create_fdlabwall3_3658(5440, 4992), 3);
    add_background_object(create_fdlabwall3_3658(5568, 4992), 3);
    add_background_object(create_fdlabwall3_3658(5568, 4288), 3);
    add_background_object(create_fdlabwall3_3658(5696, 4288), 3);
    add_background_object(create_fdcurve4_3673(6080, 4256), 3);
    add_background_object(create_fdcurve2_3674(6304, 4256), 3);
    add_background_object(create_fdcurve1_3672(6304, 4032), 3);
    add_background_object(create_fdcurve3_3671(6080, 4032), 3);
    add_background_object(create_fdlabwall1_3648(6176, 4160), 3);
    add_background_object(create_fdlabwall2_3649(6176, 4032), 3);
    add_background_object(create_fdlabfloor3_3667(6368, 4608), 3);
    add_background_object(create_fdlabfloor2_3661(6080, 4608), 3);
    add_background_object(create_fdlabfloor1_3654(5952, 4608), 3);
    add_background_object(create_fdlabfloor1_3654(5824, 4608), 3);
    add_background_object(create_fdlabfloor1_3654(6528, 4608), 3);
    add_background_object(create_fdlabfloor1_3654(6400, 4608), 3);
    add_background_object(create_fdlabfloor9_3664(6656, 4608), 3);
    add_background_object(create_fdlabfloor10_3659(5792, 4608), 3);
    add_background_object(create_fdlabwall2_3649(6784, 4608), 3);
    add_background_object(create_fdlabwall1_3648(6912, 4608), 3);
    add_background_object(create_fdlabwall1_3648(6784, 4480), 3);
    add_background_object(create_fdlabwall2_3649(6912, 4480), 3);
    add_background_object(create_fdlabwall2_3649(6656, 4480), 3);
    add_background_object(create_fdlabwall1_3648(6656, 4352), 3);
    add_background_object(create_fdlabwall2_3649(6784, 4352), 3);
    add_background_object(create_fdlabwall1_3648(6912, 4352), 3);
    add_background_object(create_fdlabwall3_3658(6656, 4288), 3);
    add_background_object(create_fdlabwall1_3648(6784, 4224), 3);
    add_background_object(create_fdlabwall2_3649(6912, 4224), 3);
    add_background_object(create_fdlabwall2_3649(6656, 4160), 3);
    add_background_object(create_fdlabwall2_3649(6784, 4096), 3);
    add_background_object(create_fdlabwall1_3648(6912, 4096), 3);
    add_background_object(create_fdlabwall1_3648(6784, 3968), 3);
    add_background_object(create_fdlabwall2_3649(6912, 3968), 3);
    add_background_object(create_fdlabwall2_3649(6784, 3840), 3);
    add_background_object(create_fdlabwall1_3648(6912, 3840), 3);
    add_background_object(create_fdlabwall1_3648(6784, 3712), 3);
    add_background_object(create_fdlabwall2_3649(6912, 3712), 3);
    add_background_object(create_fdcurve3_3671(6624, 3840), 3);
    add_background_object(create_fdcurve1_3672(5632, 3840), 3);
    add_background_object(create_fdlabwall2_3649(5440, 4096), 3);
    add_background_object(create_fdlabwall1_3648(5440, 3968), 3);
    add_background_object(create_fdlabwall2_3649(5440, 3840), 3);
    add_background_object(create_fdlabwall1_3648(5440, 3712), 3);
    add_background_object(create_fdlabfloor6_3653(6144, 4448), 3);
    add_background_object(create_fdlabfloor6_3653(6208, 4448), 3);
    add_background_object(create_fdlabfloor6_3653(6272, 4448), 3);
    add_background_object(create_fdlabfloor6_3653(6336, 4448), 3);
    add_background_object(create_fdlabfloor6_3653(6016, 4448), 3);
    add_background_object(create_fdlabfloor6_3653(6080, 4448), 3);
    add_background_object(create_fdlabfloor6_3653(6400, 4448), 3);
    add_background_object(create_fdlabfloor10_3659(5984, 4448), 3);
    add_background_object(create_fdlabfloor9_3664(6464, 4448), 3);
    add_background_object(create_fdlabfloor4_3650(6464, 4384), 3);
    add_background_object(create_fdlabfloor8_3657(5984, 4384), 3);
    add_background_object(create_fdlabfloor3_3667(5984, 4352), 3);
    add_background_object(create_fdlabfloor1_3654(6016, 4352), 3);
    add_background_object(create_fdlabfloor2_3661(6464, 4352), 3);
    add_background_object(create_fdlabfloor1_3654(6336, 4352), 3);
    add_background_object(create_fdlabfloor11_3652(6144, 4352), 3);
    add_background_object(create_fdlabfloor11_3652(6272, 4352), 3);
    add_background_object(create_fdlabfloor4_3650(6272, 4320), 3);
    add_background_object(create_fdlabfloor4_3650(6272, 4256), 3);
    add_background_object(create_fdlabfloor4_3650(6272, 4192), 3);
    add_background_object(create_fdlabfloor4_3650(6272, 4128), 3);
    add_background_object(create_fdlabfloor4_3650(6272, 4064), 3);
    add_background_object(create_fdlabfloor8_3657(6176, 4320), 3);
    add_background_object(create_fdlabfloor8_3657(6176, 4256), 3);
    add_background_object(create_fdlabfloor8_3657(6176, 4192), 3);
    add_background_object(create_fdlabfloor8_3657(6176, 4128), 3);
    add_background_object(create_fdlabfloor8_3657(6176, 4064), 3);
    add_background_object(create_fdlabfloor11_3652(6208, 4032), 3);
    add_background_object(create_fdlabfloor2_3661(6272, 4032), 3);
    add_background_object(create_fdlabfloor3_3667(6176, 4032), 3);
    add_background_object(create_fdventpipesquare_3707(6336, 4384), 3);
    add_background_object(create_fdventpipesquare_3707(6272, 4384), 3);
    add_background_object(create_fdventpipesquare_3707(6400, 4384), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 4544), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 4480), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 4416), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 4352), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 4288), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 4224), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 4160), 3);
    add_background_object(create_fdlabfloor2_3661(5792, 4160), 3);
    add_background_object(create_fdlabfloor1_3654(5664, 4160), 3);
    add_background_object(create_fdlabfloor1_3654(5536, 4160), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 4096), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 4032), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 3968), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 3904), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 3840), 3);
    add_background_object(create_fdlabwall2_3649(5568, 3712), 3);
    add_background_object(create_fdlabwall1_3648(5696, 3712), 3);
    add_background_object(create_fdlabwall2_3649(5824, 3712), 3);
    add_background_object(create_fdlabwall1_3648(5952, 3712), 3);
    add_background_object(create_fdlabwall1_3648(6528, 3712), 3);
    add_background_object(create_fdlabwall2_3649(6656, 3712), 3);
    add_background_object(create_fdlabwall2_3649(6400, 3712), 3);
    add_background_object(create_fdlabwall1_3648(5824, 3584), 3);
    add_background_object(create_fdlabwall2_3649(5952, 3584), 3);
    add_background_object(create_fdlabwall2_3649(5824, 3456), 3);
    add_background_object(create_fdlabwall1_3648(5952, 3456), 3);
    add_background_object(create_fdlabwall1_3648(5824, 3328), 3);
    add_background_object(create_fdlabwall2_3649(5952, 3328), 3);
    add_background_object(create_fdlabwall2_3649(5824, 3200), 3);
    add_background_object(create_fdlabwall1_3648(5952, 3200), 3);
    add_background_object(create_fdventpipesquare_3707(5920, 3968), 3);
    add_background_object(create_fdventpipesquare_3707(6496, 3968), 3);
    add_background_object(create_fdlabfloor3_3667(5536, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(5632, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(5696, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(5824, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(5888, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(5952, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(6016, 3808), 3);
    add_background_object(create_fdlabfloor5_3662(6080, 3808), 3);
    add_background_object(create_fdlabfloor7_3663(6368, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(6400, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(6464, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(6528, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(6592, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(6656, 3808), 3);
    add_background_object(create_fdlabfloor6_3653(6720, 3808), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 4544), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 4480), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 4416), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 4352), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 4288), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 4224), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 4160), 3);
    add_background_object(create_fdlabfloor3_3667(6656, 4160), 3);
    add_background_object(create_fdlabfloor1_3654(6688, 4160), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 4096), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 4032), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 3968), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 3904), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 3840), 3);
    add_background_object(create_fdlabfloor2_3661(6784, 3808), 3);
    add_background_object(create_fdlabwall1_3648(6656, 3584), 3);
    add_background_object(create_fdlabwall2_3649(6784, 3584), 3);
    add_background_object(create_fdlabwall1_3648(6912, 3584), 3);
    add_background_object(create_fdlabwall1_3648(6400, 3584), 3);
    add_background_object(create_fdlabwall2_3649(6528, 3584), 3);
    add_background_object(create_fdlabwall1_3648(6528, 3456), 3);
    add_background_object(create_fdlabwall2_3649(6400, 3456), 3);
    add_background_object(create_fdlabwall1_3648(6400, 3328), 3);
    add_background_object(create_fdlabwall2_3649(6528, 3328), 3);
    add_background_object(create_fdlabwall1_3648(6528, 3200), 3);
    add_background_object(create_fdlabwall2_3649(6400, 3200), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3744), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3680), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3616), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3552), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3488), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3424), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3360), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3296), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3232), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3744), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3680), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3616), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3552), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3488), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3424), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3360), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3296), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3232), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3168), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3104), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 3040), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 2976), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3168), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3104), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 3040), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 2976), 3);
    add_background_object(create_fdlabwall1_3648(5824, 3072), 3);
    add_background_object(create_fdlabwall2_3649(5952, 3072), 3);
    add_background_object(create_fdlabwall2_3649(5824, 2944), 3);
    add_background_object(create_fdlabwall1_3648(5952, 2944), 3);
    add_background_object(create_fdlabwall1_3648(5568, 3072), 3);
    add_background_object(create_fdlabwall2_3649(5696, 3072), 3);
    add_background_object(create_fdlabwall2_3649(5568, 2944), 3);
    add_background_object(create_fdlabwall1_3648(5696, 2944), 3);
    add_background_object(create_fdlabwall2_3649(5440, 3072), 3);
    add_background_object(create_fdlabwall1_3648(5440, 2944), 3);
    add_background_object(create_fdlabwall2_3649(5440, 2816), 3);
    add_background_object(create_fdlabwall1_3648(5440, 2688), 3);
    add_background_object(create_fdlabwall1_3648(6400, 3072), 3);
    add_background_object(create_fdlabwall2_3649(6528, 3072), 3);
    add_background_object(create_fdlabwall1_3648(6528, 2944), 3);
    add_background_object(create_fdlabwall2_3649(6400, 2944), 3);
    add_background_object(create_fdlabwall1_3648(6656, 3072), 3);
    add_background_object(create_fdlabwall2_3649(6784, 3072), 3);
    add_background_object(create_fdlabwall1_3648(6784, 2944), 3);
    add_background_object(create_fdlabwall2_3649(6656, 2944), 3);
    add_background_object(create_fdlabwall1_3648(6912, 3072), 3);
    add_background_object(create_fdlabwall2_3649(7040, 3072), 3);
    add_background_object(create_fdlabwall1_3648(7040, 2944), 3);
    add_background_object(create_fdlabwall2_3649(6912, 2944), 3);
    add_background_object(create_fdlabwall1_3648(7168, 3072), 3);
    add_background_object(create_fdlabwall2_3649(7168, 2944), 3);
    add_background_object(create_fdlabwall2_3649(7040, 2816), 3);
    add_background_object(create_fdlabwall1_3648(7040, 2688), 3);
    add_background_object(create_fdlabwall1_3648(7168, 2816), 3);
    add_background_object(create_fdlabwall2_3649(7168, 2688), 3);
    add_background_object(create_fdlabwall2_3649(7040, 2560), 3);
    add_background_object(create_fdlabwall1_3648(7040, 2432), 3);
    add_background_object(create_fdlabwall1_3648(7168, 2560), 3);
    add_background_object(create_fdlabwall2_3649(7168, 2432), 3);
    add_background_object(create_fdlabwall2_3649(6784, 2560), 3);
    add_background_object(create_fdlabwall1_3648(6784, 2432), 3);
    add_background_object(create_fdlabwall1_3648(6912, 2560), 3);
    add_background_object(create_fdlabwall2_3649(6912, 2432), 3);
    add_background_object(create_fdlabwall2_3649(6528, 2560), 3);
    add_background_object(create_fdlabwall1_3648(6656, 2560), 3);
    add_background_object(create_fdlabwall2_3649(7040, 2304), 3);
    add_background_object(create_fdlabwall1_3648(7040, 2176), 3);
    add_background_object(create_fdlabwall1_3648(7168, 2304), 3);
    add_background_object(create_fdlabwall2_3649(7168, 2176), 3);
    add_background_object(create_fdlabwall2_3649(6784, 2304), 3);
    add_background_object(create_fdlabwall1_3648(6784, 2176), 3);
    add_background_object(create_fdlabwall1_3648(6912, 2304), 3);
    add_background_object(create_fdlabwall2_3649(6912, 2176), 3);
    add_background_object(create_fdlabwall2_3649(6656, 2176), 3);
    add_background_object(create_fdcurve4_3673(6688, 2464), 3);
    add_background_object(create_fdcurve3_3671(6688, 2304), 3);
    add_background_object(create_fdcurve4_3673(6944, 2848), 3);
    add_background_object(create_fdcurve3_3671(6944, 2688), 3);
    add_background_object(create_fdcurve1_3672(6720, 2688), 3);
    add_background_object(create_fdlabwall1_3648(5568, 2560), 3);
    add_background_object(create_fdlabwall2_3649(5440, 2560), 3);
    add_background_object(create_fdlabwall1_3648(5824, 2560), 3);
    add_background_object(create_fdlabwall2_3649(5696, 2560), 3);
    add_background_object(create_fdlabfloor2_3661(6080, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(5952, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(5824, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(5696, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(5568, 2944), 3);
    add_background_object(create_fdlabfloor4_3650(5920, 2656), 3);
    add_background_object(create_fdlabfloor4_3650(5920, 2592), 3);
    add_background_object(create_fdlabfloor2_3661(5920, 2560), 3);
    add_background_object(create_fdlabfloor4_3650(5920, 2720), 3);
    add_background_object(create_fdlabfloor1_3654(5792, 2560), 3);
    add_background_object(create_fdlabfloor1_3654(5664, 2560), 3);
    add_background_object(create_fdlabwall2_3649(5568, 2432), 3);
    add_background_object(create_fdlabwall1_3648(5440, 2432), 3);
    add_background_object(create_fdlabwall1_3648(5568, 2304), 3);
    add_background_object(create_fdlabwall2_3649(5440, 2304), 3);
    add_background_object(create_fdlabfloor4_3650(5664, 2432), 3);
    add_background_object(create_fdlabfloor4_3650(5664, 2368), 3);
    add_background_object(create_fdlabfloor4_3650(5664, 2496), 3);
    add_background_object(create_fdlabfloor4_3650(5664, 2304), 3);
    add_background_object(create_fdlabwall1_3648(5440, 2176), 3);
    add_background_object(create_fdlabwall2_3649(5568, 2176), 3);
    add_background_object(create_fdlabwall1_3648(5696, 2176), 3);
    add_background_object(create_fdlabwall2_3649(5440, 2048), 3);
    add_background_object(create_fdlabwall1_3648(5440, 1920), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(5696, 2272), 3);
    add_background_object(create_fdlabfloor3_3667(5664, 2272), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 2688), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 2752), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 2816), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 2880), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 2688), 3);
    add_background_object(create_fdlabfloor6_3653(5696, 2688), 3);
    add_background_object(create_fdlabfloor6_3653(5632, 2688), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 2688), 3);
    add_background_object(create_fdlabfloor3_3667(5536, 2688), 3);
    add_background_object(create_fdlabfloor10_3659(5824, 2752), 3);
    add_background_object(create_fdlabfloor9_3664(5920, 2752), 3);
    add_background_object(create_fdlabfloor6_3653(5856, 2752), 3);
    add_background_object(create_fdlabfloor8_3657(5824, 2688), 3);
    add_background_object(create_fdlabfloor2_3661(5824, 2688), 3);
    add_background_object(create_fdlabwall1_3648(5568, 3584), 3);
    add_background_object(create_fdlabwall2_3649(5696, 3584), 3);
    add_background_object(create_fdlabwall2_3649(5440, 3584), 3);
    add_background_object(create_fdlabwall2_3649(5568, 3456), 3);
    add_background_object(create_fdlabwall1_3648(5696, 3456), 3);
    add_background_object(create_fdlabwall1_3648(5568, 3328), 3);
    add_background_object(create_fdlabwall2_3649(5696, 3328), 3);
    add_background_object(create_fdlabwall2_3649(5568, 3200), 3);
    add_background_object(create_fdlabwall1_3648(5696, 3200), 3);
    add_background_object(create_fdlabwall1_3648(5440, 3456), 3);
    add_background_object(create_fdlabwall2_3649(5440, 3328), 3);
    add_background_object(create_fdlabwall1_3648(5440, 3200), 3);
    add_background_object(create_fdlabwall2_3649(5440, 1792), 3);
    add_background_object(create_fdlabwall1_3648(5440, 1664), 3);
    add_background_object(create_fdlabwall2_3649(5440, 1536), 3);
    add_background_object(create_fdlabwall1_3648(5440, 1408), 3);
    add_background_object(create_fdlabwall2_3649(5440, 1280), 3);
    add_background_object(create_fdlabwall1_3648(5568, 1280), 3);
    add_background_object(create_fdlabwall2_3649(5568, 1408), 3);
    add_background_object(create_fdlabwall1_3648(5568, 1536), 3);
    add_background_object(create_fdlabwall2_3649(5568, 1664), 3);
    add_background_object(create_fdlabwall1_3648(5696, 1664), 3);
    add_background_object(create_fdlabwall2_3649(5696, 1536), 3);
    add_background_object(create_fdlabwall1_3648(5696, 1408), 3);
    add_background_object(create_fdlabwall2_3649(5696, 1280), 3);
    add_background_object(create_fdlabwall1_3648(5824, 1280), 3);
    add_background_object(create_fdlabwall2_3649(5824, 1408), 3);
    add_background_object(create_fdlabwall1_3648(5824, 1536), 3);
    add_background_object(create_fdlabwall2_3649(5824, 1664), 3);
    add_background_object(create_fdlabwall1_3648(5952, 1664), 3);
    add_background_object(create_fdlabwall2_3649(5952, 1536), 3);
    add_background_object(create_fdlabwall1_3648(5952, 1408), 3);
    add_background_object(create_fdlabwall2_3649(5952, 1280), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 2112), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 2048), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 1984), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 1920), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 1856), 3);
    add_background_object(create_fdlabfloor4_3650(5536, 1792), 3);
    add_background_object(create_fdlabfloor9_3664(5792, 2272), 3);
    add_background_object(create_fdlabfloor4_3650(5792, 2208), 3);
    add_background_object(create_fdlabfloor2_3661(5792, 2176), 3);
    add_background_object(create_fdlabfloor1_3654(5664, 2176), 3);
    add_background_object(create_fdlabfloor1_3654(5536, 2176), 3);
    add_background_object(create_fdlabfloor3_3667(5536, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(5568, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(5632, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(5696, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(5760, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(5824, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(5888, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(5952, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(6016, 1760), 3);
    add_background_object(create_fdlabfloor9_3664(6080, 1760), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1696), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1632), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1568), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1504), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1440), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1376), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1312), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1248), 3);
    add_background_object(create_fdlabfloor3_3667(6368, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(6400, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(6528, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(6656, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(6784, 2944), 3);
    add_background_object(create_fdlabfloor1_3654(6912, 2944), 3);
    add_background_object(create_fdlabfloor8_3657(7040, 2880), 3);
    add_background_object(create_fdlabfloor8_3657(7040, 2816), 3);
    add_background_object(create_fdlabfloor8_3657(7040, 2752), 3);
    add_background_object(create_fdlabfloor8_3657(7040, 2688), 3);
    add_background_object(create_fdlabfloor9_3664(7040, 2944), 3);
    add_background_object(create_fdlabfloor2_3661(7040, 2656), 3);
    add_background_object(create_fdlabfloor6_3653(6976, 2656), 3);
    add_background_object(create_fdlabfloor6_3653(6912, 2656), 3);
    add_background_object(create_fdlabfloor6_3653(6848, 2656), 3);
    add_background_object(create_fdlabfloor6_3653(6784, 2656), 3);
    add_background_object(create_fdlabfloor6_3653(6720, 2656), 3);
    add_background_object(create_fdlabfloor6_3653(6656, 2656), 3);
    add_background_object(create_fdlabfloor9_3664(6688, 2816), 3);
    add_background_object(create_fdlabfloor8_3657(6528, 2560), 3);
    add_background_object(create_fdlabfloor8_3657(6528, 2624), 3);
    add_background_object(create_fdlabfloor8_3657(6528, 2688), 3);
    add_background_object(create_fdlabfloor10_3659(6528, 2752), 3);
    add_background_object(create_fdlabfloor9_3664(6624, 2752), 3);
    add_background_object(create_fdlabfloor6_3653(6560, 2752), 3);
    add_background_object(create_fdlabfloor3_3667(6624, 2656), 3);
    add_background_object(create_fdlabfloor4_3650(6624, 2688), 3);
    add_background_object(create_fdlabfloor3_3667(6528, 2560), 3);
    add_background_object(create_fdlabfloor1_3654(6560, 2560), 3);
    add_background_object(create_fdlabfloor1_3654(6688, 2560), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 2368), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 2432), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 2496), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 2304), 3);
    add_background_object(create_fdlabfloor6_3653(6656, 2272), 3);
    add_background_object(create_fdlabfloor6_3653(6720, 2272), 3);
    add_background_object(create_fdlabfloor2_3661(6784, 2272), 3);
    add_background_object(create_fdlabwall2_3649(7040, 2048), 3);
    add_background_object(create_fdlabwall1_3648(7168, 2048), 3);
    add_background_object(create_fdlabwall2_3649(7168, 1920), 3);
    add_background_object(create_fdlabwall2_3649(7040, 1792), 3);
    add_background_object(create_fdlabwall1_3648(7168, 1792), 3);
    add_background_object(create_fdlabwall1_3648(6912, 1792), 3);
    add_background_object(create_fdlabwall2_3649(6784, 1792), 3);
    add_background_object(create_fdlabwall1_3648(6784, 1920), 3);
    add_background_object(create_fdlabwall2_3649(7168, 1664), 3);
    add_background_object(create_fdlabwall1_3648(7040, 1664), 3);
    add_background_object(create_fdlabwall2_3649(6912, 1664), 3);
    add_background_object(create_fdlabwall1_3648(6784, 1664), 3);
    add_background_object(create_fdlabwall2_3649(6656, 1664), 3);
    add_background_object(create_fdlabwall1_3648(6528, 1664), 3);
    add_background_object(create_fdlabwall2_3649(6400, 1664), 3);
    add_background_object(create_fdlabwall1_3648(6912, 1536), 3);
    add_background_object(create_fdlabwall2_3649(6784, 1536), 3);
    add_background_object(create_fdlabwall1_3648(6656, 1536), 3);
    add_background_object(create_fdlabwall2_3649(6528, 1536), 3);
    add_background_object(create_fdlabwall1_3648(6400, 1536), 3);
    add_background_object(create_fdlabwall2_3649(6912, 1408), 3);
    add_background_object(create_fdlabwall1_3648(6784, 1408), 3);
    add_background_object(create_fdlabwall2_3649(6656, 1408), 3);
    add_background_object(create_fdlabwall1_3648(6528, 1408), 3);
    add_background_object(create_fdlabwall2_3649(6400, 1408), 3);
    add_background_object(create_fdlabwall1_3648(6912, 1280), 3);
    add_background_object(create_fdlabwall2_3649(6784, 1280), 3);
    add_background_object(create_fdlabwall1_3648(6656, 1280), 3);
    add_background_object(create_fdlabwall2_3649(6528, 1280), 3);
    add_background_object(create_fdlabwall1_3648(6400, 1280), 3);
    add_background_object(create_fdlabfloor3_3667(7040, 2048), 3);
    add_background_object(create_fdlabfloor8_3657(7040, 2080), 3);
    add_background_object(create_fdlabfloor8_3657(7040, 2144), 3);
    add_background_object(create_fdlabfloor1_3654(7072, 2048), 3);
    add_background_object(create_fdlabfloor8_3657(7168, 1920), 3);
    add_background_object(create_fdlabfloor8_3657(7168, 1984), 3);
    add_background_object(create_fdlabfloor2_3661(7168, 1888), 3);
    add_background_object(create_fdlabfloor6_3653(7104, 1888), 3);
    add_background_object(create_fdlabfloor6_3653(7040, 1888), 3);
    add_background_object(create_fdlabfloor6_3653(6976, 1888), 3);
    add_background_object(create_fdlabfloor6_3653(6912, 1888), 3);
    add_background_object(create_fdlabfloor4_3650(6880, 1888), 3);
    add_background_object(create_fdlabfloor3_3667(6880, 1888), 3);
    add_background_object(create_fdlabfloor4_3650(6880, 1952), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 1888), 3);
    add_background_object(create_fdlabfloor2_3661(6784, 1888), 3);
    add_background_object(create_fdlabfloor8_3657(6784, 1952), 3);
    add_background_object(create_fdlabfloor9_3664(6880, 2016), 3);
    add_background_object(create_fdlabfloor10_3659(6784, 2016), 3);
    add_background_object(create_fdlabfloor6_3653(6816, 2016), 3);
    add_background_object(create_fdlabfloor10_3659(6752, 1888), 3);
    add_background_object(create_fdlabfloor8_3657(6752, 1824), 3);
    add_background_object(create_fdlabfloor8_3657(6752, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(6592, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(6528, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(6464, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(6400, 1760), 3);
    add_background_object(create_fdlabfloor10_3659(6368, 1760), 3);
    add_background_object(create_fdlabfloor2_3661(6752, 1760), 3);
    add_background_object(create_fdventpipesquare_3707(6624, 1792), 3);
    add_background_object(create_fdlabfloor6_3653(6688, 1760), 3);
    add_background_object(create_fdlabfloor6_3653(6656, 1760), 3);
    add_background_object(create_fdventpipesquare_3707(6688, 1792), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1696), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1632), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1568), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1504), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1440), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1376), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1312), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1248), 3);
    add_background_object(create_fdlabfloor1_3654(6944, 2176), 3);
    add_background_object(create_fdlabfloor1_3654(6816, 2176), 3);
    add_background_object(create_fdlabfloor1_3654(6688, 2176), 3);
    add_background_object(create_fdlabfloor3_3667(6656, 2176), 3);
    add_background_object(create_fdlabfloor10_3659(6656, 2272), 3);
    add_background_object(create_fdlabfloor8_3657(6656, 2208), 3);
    add_background_object(create_fdlabfloor2_3661(6080, 2560), 3);
    add_background_object(create_fdlabfloor5_3662(6080, 2592), 3);
    add_background_object(create_fdlabfloor7_3663(6368, 2592), 3);
    add_background_object(create_fdlabfloor3_3667(6368, 2560), 3);
    add_background_object(create_fdlabfloor3_3667(6112, 4000), 3);
    add_background_object(create_fdlabfloor2_3661(6336, 4000), 3);
    add_background_object(create_fdlabfloor1_3654(6144, 4000), 3);
    add_background_object(create_fdlabfloor11_3652(6272, 4000), 3);
    add_background_object(create_fdcurve2_3674(5696, 2464), 3);
    add_background_object(create_fdcurve1_3672(5696, 2304), 3);
    add_background_object(create_fdlabfloor9_3664(5984, 2592), 3);
    add_background_object(create_fdlabfloor10_3659(5952, 2592), 3);
    add_background_object(create_fdlabfloor9_3664(6496, 2592), 3);
    add_background_object(create_fdlabfloor10_3659(6464, 2592), 3);
    add_background_object(create_fdlabfloor3_3667(6112, 2016), 3);
    add_background_object(create_fdlabfloor1_3654(6144, 2016), 3);
    add_background_object(create_fdlabfloor2_3661(6336, 2016), 3);
    add_background_object(create_fdlabfloor11_3652(6272, 2016), 3);
    add_background_object(create_fdcurve1_3672(5824, 4224), 3);
    add_background_object(create_fdcurve3_3671(6560, 4224), 3);
    add_background_object(create_fdlabwall1_3648(5440, 1152), 3);
    add_background_object(create_fdlabwall2_3649(5440, 1024), 3);
    add_background_object(create_fdlabwall1_3648(5440, 896), 3);
    add_background_object(create_fdlabwall2_3649(5440, 768), 3);
    add_background_object(create_fdlabwall1_3648(5568, 768), 3);
    add_background_object(create_fdlabwall2_3649(5568, 896), 3);
    add_background_object(create_fdlabwall1_3648(5568, 1024), 3);
    add_background_object(create_fdlabwall2_3649(5568, 1152), 3);
    add_background_object(create_fdlabwall1_3648(5696, 1152), 3);
    add_background_object(create_fdlabwall2_3649(5696, 1024), 3);
    add_background_object(create_fdlabwall1_3648(5696, 896), 3);
    add_background_object(create_fdlabwall2_3649(5696, 768), 3);
    add_background_object(create_fdlabwall1_3648(5824, 768), 3);
    add_background_object(create_fdlabwall2_3649(5824, 896), 3);
    add_background_object(create_fdlabwall1_3648(5824, 1024), 3);
    add_background_object(create_fdlabwall2_3649(5824, 1152), 3);
    add_background_object(create_fdlabwall1_3648(5952, 1152), 3);
    add_background_object(create_fdlabwall2_3649(5952, 1024), 3);
    add_background_object(create_fdlabwall1_3648(5952, 896), 3);
    add_background_object(create_fdlabwall2_3649(5952, 768), 3);
    add_background_object(create_fdlabwall1_3648(5440, 640), 3);
    add_background_object(create_fdlabwall2_3649(5440, 512), 3);
    add_background_object(create_fdlabwall1_3648(5440, 384), 3);
    add_background_object(create_fdlabwall2_3649(5440, 256), 3);
    add_background_object(create_fdlabwall1_3648(5568, 256), 3);
    add_background_object(create_fdlabwall2_3649(5568, 384), 3);
    add_background_object(create_fdlabwall1_3648(5568, 512), 3);
    add_background_object(create_fdlabwall2_3649(5568, 640), 3);
    add_background_object(create_fdlabwall1_3648(5696, 640), 3);
    add_background_object(create_fdlabwall2_3649(5696, 512), 3);
    add_background_object(create_fdlabwall1_3648(5696, 384), 3);
    add_background_object(create_fdlabwall2_3649(5696, 256), 3);
    add_background_object(create_fdlabwall1_3648(5824, 256), 3);
    add_background_object(create_fdlabwall2_3649(5824, 384), 3);
    add_background_object(create_fdlabwall1_3648(5824, 512), 3);
    add_background_object(create_fdlabwall2_3649(5824, 640), 3);
    add_background_object(create_fdlabwall1_3648(5952, 640), 3);
    add_background_object(create_fdlabwall2_3649(5952, 512), 3);
    add_background_object(create_fdlabwall1_3648(5952, 384), 3);
    add_background_object(create_fdlabwall2_3649(5952, 256), 3);
    add_background_object(create_fdlabwall1_3648(5440, 128), 3);
    add_background_object(create_fdlabwall2_3649(5440, 0), 3);
    add_background_object(create_fdlabwall1_3648(5568, 0), 3);
    add_background_object(create_fdlabwall2_3649(5568, 128), 3);
    add_background_object(create_fdlabwall1_3648(5696, 128), 3);
    add_background_object(create_fdlabwall2_3649(5696, 0), 3);
    add_background_object(create_fdlabwall1_3648(5824, 0), 3);
    add_background_object(create_fdlabwall2_3649(5824, 128), 3);
    add_background_object(create_fdlabwall1_3648(5952, 128), 3);
    add_background_object(create_fdlabwall2_3649(5952, 0), 3);
    add_background_object(create_fdlabwall2_3649(6912, 1152), 3);
    add_background_object(create_fdlabwall1_3648(6784, 1152), 3);
    add_background_object(create_fdlabwall2_3649(6656, 1152), 3);
    add_background_object(create_fdlabwall1_3648(6528, 1152), 3);
    add_background_object(create_fdlabwall2_3649(6400, 1152), 3);
    add_background_object(create_fdlabwall1_3648(6912, 1024), 3);
    add_background_object(create_fdlabwall2_3649(6784, 1024), 3);
    add_background_object(create_fdlabwall1_3648(6656, 1024), 3);
    add_background_object(create_fdlabwall2_3649(6528, 1024), 3);
    add_background_object(create_fdlabwall1_3648(6400, 1024), 3);
    add_background_object(create_fdlabwall2_3649(6912, 896), 3);
    add_background_object(create_fdlabwall1_3648(6784, 896), 3);
    add_background_object(create_fdlabwall2_3649(6656, 896), 3);
    add_background_object(create_fdlabwall1_3648(6528, 896), 3);
    add_background_object(create_fdlabwall2_3649(6400, 896), 3);
    add_background_object(create_fdlabwall1_3648(6912, 768), 3);
    add_background_object(create_fdlabwall2_3649(6784, 768), 3);
    add_background_object(create_fdlabwall1_3648(6656, 768), 3);
    add_background_object(create_fdlabwall2_3649(6528, 768), 3);
    add_background_object(create_fdlabwall1_3648(6400, 768), 3);
    add_background_object(create_fdlabwall2_3649(6912, 640), 3);
    add_background_object(create_fdlabwall1_3648(6784, 640), 3);
    add_background_object(create_fdlabwall2_3649(6656, 640), 3);
    add_background_object(create_fdlabwall1_3648(6528, 640), 3);
    add_background_object(create_fdlabwall2_3649(6400, 640), 3);
    add_background_object(create_fdlabwall1_3648(6912, 512), 3);
    add_background_object(create_fdlabwall2_3649(6784, 512), 3);
    add_background_object(create_fdlabwall1_3648(6656, 512), 3);
    add_background_object(create_fdlabwall2_3649(6528, 512), 3);
    add_background_object(create_fdlabwall1_3648(6400, 512), 3);
    add_background_object(create_fdlabwall2_3649(6912, 320), 3);
    add_background_object(create_fdlabwall1_3648(6784, 320), 3);
    add_background_object(create_fdlabwall2_3649(6656, 320), 3);
    add_background_object(create_fdlabwall1_3648(6528, 320), 3);
    add_background_object(create_fdlabwall2_3649(6400, 320), 3);
    add_background_object(create_fdlabwall1_3648(6912, -64), 3);
    add_background_object(create_fdlabwall2_3649(6784, -64), 3);
    add_background_object(create_fdlabwall1_3648(6656, -64), 3);
    add_background_object(create_fdlabwall2_3649(6528, -64), 3);
    add_background_object(create_fdlabwall1_3648(6400, -64), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1184), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1120), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 1056), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 992), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 928), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 864), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 800), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 736), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 672), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 608), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1184), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1120), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 1056), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 992), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 928), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 864), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 800), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 736), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 672), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 608), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 544), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 480), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 416), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 352), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 288), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 224), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 544), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 480), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 416), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 352), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 160), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 96), 3);
    add_background_object(create_fdlabfloor4_3650(6080, 32), 3);
    add_background_object(create_fdlabfloor4_3650(6080, -32), 3);
    add_background_object(create_fdlabfloor8_3657(6368, 0), 3);
    add_background_object(create_fdlabfloor8_3657(6368, -64), 3);
    add_background_object(create_fdlabwall3_3658(6400, 448), 3);
    add_background_object(create_fdlabwall3_3658(6528, 448), 3);
    add_background_object(create_fdlabwall3_3658(6656, 448), 3);
    add_background_object(create_fdlabwall3_3658(6784, 448), 3);
    add_background_object(create_fdlabwall3_3658(6912, 448), 3);
    add_background_object(create_fdlabfloor3_3667(6368, 288), 3);
    add_background_object(create_fdlabfloor1_3654(6400, 288), 3);
    add_background_object(create_fdlabfloor1_3654(6528, 288), 3);
    add_background_object(create_fdlabfloor1_3654(6656, 288), 3);
    add_background_object(create_fdlabfloor1_3654(6784, 288), 3);
    add_background_object(create_fdlabfloor1_3654(6912, 288), 3);
    add_background_object(create_fdlabfloor10_3659(6368, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6400, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6464, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6528, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6592, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6656, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6720, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6784, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6848, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6912, 64), 3);
    add_background_object(create_fdlabfloor6_3653(6976, 64), 3);
    add_background_object(create_fdlabback3_3627(6144, 0), 3);
    add_background_object(create_fdlabback3_3627(6208, 0), 3);
    add_background_object(create_fdlabback3_3627(6272, 0), 3);
    add_background_object(create_fdlabfloor9_3664(7008, 64), 3);
    add_background_object(create_fdlabfloor4_3650(7008, 0), 3);
    add_background_object(create_fdlabfloor4_3650(7008, -64), 3);
    add_background_object(create_fdlabfloor2_3661(7296, 288), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 384), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 320), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 512), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 448), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 640), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 576), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 768), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 704), 3);
    add_background_object(create_fdlabwall1_3648(7168, 1536), 3);
    add_background_object(create_fdlabwall2_3649(7040, 1536), 3);
    add_background_object(create_fdlabwall2_3649(7168, 1408), 3);
    add_background_object(create_fdlabwall1_3648(7040, 1408), 3);
    add_background_object(create_fdlabwall1_3648(7168, 1280), 3);
    add_background_object(create_fdlabwall2_3649(7040, 1280), 3);
    add_background_object(create_fdlabwall2_3649(7168, 1152), 3);
    add_background_object(create_fdlabwall1_3648(7040, 1152), 3);
    add_background_object(create_fdlabwall1_3648(7168, 1024), 3);
    add_background_object(create_fdlabwall2_3649(7040, 1024), 3);
    add_background_object(create_fdlabwall2_3649(7168, 896), 3);
    add_background_object(create_fdlabwall1_3648(7040, 896), 3);
    add_background_object(create_fdlabwall1_3648(7168, 768), 3);
    add_background_object(create_fdlabwall2_3649(7040, 768), 3);
    add_background_object(create_fdlabwall2_3649(7168, 640), 3);
    add_background_object(create_fdlabwall1_3648(7040, 640), 3);
    add_background_object(create_fdlabwall1_3648(7168, 512), 3);
    add_background_object(create_fdlabwall2_3649(7040, 512), 3);
    add_background_object(create_fdlabwall2_3649(7168, 320), 3);
    add_background_object(create_fdlabwall1_3648(7040, 320), 3);
    add_background_object(create_fdlabwall3_3658(7040, 448), 3);
    add_background_object(create_fdlabwall3_3658(7168, 448), 3);
    add_background_object(create_fdlabfloor1_3654(7040, 288), 3);
    add_background_object(create_fdlabfloor1_3654(7168, 288), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 896), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 832), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1024), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 960), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1152), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1088), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1280), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1216), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1408), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1344), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1536), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1472), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1664), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1600), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1792), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1728), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1920), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1856), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2048), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 1984), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2176), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2112), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2304), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2240), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2432), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2368), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2560), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2496), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2688), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2624), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2816), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2752), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2944), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 2880), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3008), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3136), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3072), 3);
    add_background_object(create_fdlabwall2_3649(7040, 3584), 3);
    add_background_object(create_fdlabwall1_3648(7040, 3456), 3);
    add_background_object(create_fdlabwall1_3648(7168, 3584), 3);
    add_background_object(create_fdlabwall2_3649(7168, 3456), 3);
    add_background_object(create_fdlabwall2_3649(7040, 3328), 3);
    add_background_object(create_fdlabwall1_3648(7040, 3200), 3);
    add_background_object(create_fdlabwall1_3648(7168, 3328), 3);
    add_background_object(create_fdlabwall2_3649(7168, 3200), 3);
    add_background_object(create_fdlabwall1_3648(6784, 3456), 3);
    add_background_object(create_fdlabwall2_3649(6912, 3456), 3);
    add_background_object(create_fdlabwall2_3649(6784, 3328), 3);
    add_background_object(create_fdlabwall1_3648(6784, 3200), 3);
    add_background_object(create_fdlabwall1_3648(6912, 3328), 3);
    add_background_object(create_fdlabwall2_3649(6912, 3200), 3);
    add_background_object(create_fdlabwall2_3649(6656, 3200), 3);
    add_background_object(create_fdlabwall1_3648(6656, 3328), 3);
    add_background_object(create_fdlabwall2_3649(6656, 3456), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3200), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3328), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3264), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3456), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3392), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3584), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3520), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3712), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3648), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3776), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3904), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3840), 3);
    add_background_object(create_fdlabwall2_3649(7040, 3840), 3);
    add_background_object(create_fdlabwall1_3648(7040, 3712), 3);
    add_background_object(create_fdlabwall1_3648(7168, 3840), 3);
    add_background_object(create_fdlabwall2_3649(7168, 3712), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 3968), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4032), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4160), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4096), 3);
    add_background_object(create_fdlabwall2_3649(7040, 4096), 3);
    add_background_object(create_fdlabwall1_3648(7040, 3968), 3);
    add_background_object(create_fdlabwall1_3648(7168, 4096), 3);
    add_background_object(create_fdlabwall2_3649(7168, 3968), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4224), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4288), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4416), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4352), 3);
    add_background_object(create_fdlabwall2_3649(7040, 4352), 3);
    add_background_object(create_fdlabwall1_3648(7040, 4224), 3);
    add_background_object(create_fdlabwall1_3648(7168, 4352), 3);
    add_background_object(create_fdlabwall2_3649(7168, 4224), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4480), 3);
    add_background_object(create_fdlabfloor4_3650(7296, 4544), 3);
    add_background_object(create_fdlabwall2_3649(7040, 4608), 3);
    add_background_object(create_fdlabwall1_3648(7040, 4480), 3);
    add_background_object(create_fdlabwall2_3649(7168, 4480), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 320), 3);
    add_background_object(create_fdlabwall1_3648(7872, 512), 3);
    add_background_object(create_fdlabwall2_3649(7872, 320), 3);
    add_background_object(create_fdlabwall3_3658(7872, 448), 3);
    add_background_object(create_fdlabfloor3_3667(7840, 224), 3);
    add_background_object(create_fdlabfloor1_3654(7872, 224), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 384), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 448), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 512), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 576), 3);
    add_background_object(create_fdlabwall2_3649(7872, 640), 3);
    add_background_object(create_fdlabwall1_3648(7872, 768), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 640), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 704), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 768), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 832), 3);
    add_background_object(create_fdlabwall2_3649(7872, 896), 3);
    add_background_object(create_fdlabwall1_3648(7872, 1024), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 896), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 960), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1024), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1088), 3);
    add_background_object(create_fdlabwall2_3649(7872, 1152), 3);
    add_background_object(create_fdlabwall1_3648(7872, 1280), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1152), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1216), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1280), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1344), 3);
    add_background_object(create_fdlabwall2_3649(7872, 1408), 3);
    add_background_object(create_fdlabwall1_3648(7872, 1536), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1408), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1472), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1536), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1600), 3);
    add_background_object(create_fdlabwall2_3649(7872, 1664), 3);
    add_background_object(create_fdlabwall1_3648(7872, 1792), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1664), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1728), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1792), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1856), 3);
    add_background_object(create_fdlabwall2_3649(7872, 1920), 3);
    add_background_object(create_fdlabwall1_3648(7872, 2048), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1920), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 1984), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2048), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2112), 3);
    add_background_object(create_fdlabwall2_3649(7872, 2176), 3);
    add_background_object(create_fdlabwall1_3648(7872, 2304), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2176), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2240), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2304), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2368), 3);
    add_background_object(create_fdlabwall2_3649(7872, 2432), 3);
    add_background_object(create_fdlabwall1_3648(7872, 2560), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2432), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2496), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2560), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2624), 3);
    add_background_object(create_fdlabwall2_3649(7872, 2688), 3);
    add_background_object(create_fdlabwall1_3648(7872, 2816), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2688), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2752), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2816), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2880), 3);
    add_background_object(create_fdlabwall2_3649(7872, 2944), 3);
    add_background_object(create_fdlabwall1_3648(7872, 3072), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 2944), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3008), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3072), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3136), 3);
    add_background_object(create_fdlabwall2_3649(7872, 3200), 3);
    add_background_object(create_fdlabwall1_3648(7872, 3328), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3200), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3264), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3328), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3392), 3);
    add_background_object(create_fdlabwall2_3649(7872, 3456), 3);
    add_background_object(create_fdlabwall1_3648(7872, 3584), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3456), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3520), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3584), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3648), 3);
    add_background_object(create_fdlabwall2_3649(7872, 3712), 3);
    add_background_object(create_fdlabwall1_3648(7872, 3840), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3712), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3776), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3840), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3904), 3);
    add_background_object(create_fdlabwall2_3649(7872, 3968), 3);
    add_background_object(create_fdlabwall1_3648(7872, 4096), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 3968), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4032), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4096), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4160), 3);
    add_background_object(create_fdlabwall2_3649(7872, 4224), 3);
    add_background_object(create_fdlabwall1_3648(7872, 4352), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4224), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4288), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4352), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4416), 3);
    add_background_object(create_fdlabwall2_3649(7872, 4480), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4480), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 4544), 3);
    add_background_object(create_fdlabwall2_3649(8256, 768), 3);
    add_background_object(create_fdlabwall1_3648(8256, 896), 3);
    add_background_object(create_fdlabwall2_3649(8256, 1024), 3);
    add_background_object(create_fdlabwall1_3648(8256, 1152), 3);
    add_background_object(create_fdlabwall2_3649(8256, 1280), 3);
    add_background_object(create_fdlabwall1_3648(8256, 1408), 3);
    add_background_object(create_fdlabwall2_3649(8256, 1536), 3);
    add_background_object(create_fdlabwall1_3648(8256, 1664), 3);
    add_background_object(create_fdlabwall2_3649(8256, 1792), 3);
    add_background_object(create_fdlabwall1_3648(8256, 1920), 3);
    add_background_object(create_fdlabwall2_3649(8256, 2048), 3);
    add_background_object(create_fdlabwall1_3648(8256, 2176), 3);
    add_background_object(create_fdlabwall2_3649(8256, 2304), 3);
    add_background_object(create_fdlabwall1_3648(8256, 2432), 3);
    add_background_object(create_fdlabwall2_3649(8256, 2560), 3);
    add_background_object(create_fdlabwall1_3648(8256, 2688), 3);
    add_background_object(create_fdlabwall2_3649(8256, 2816), 3);
    add_background_object(create_fdlabwall1_3648(8256, 2944), 3);
    add_background_object(create_fdlabwall2_3649(8256, 3072), 3);
    add_background_object(create_fdlabwall1_3648(8256, 3200), 3);
    add_background_object(create_fdlabwall2_3649(8256, 3328), 3);
    add_background_object(create_fdlabwall1_3648(8256, 3456), 3);
    add_background_object(create_fdlabwall2_3649(8256, 3584), 3);
    add_background_object(create_fdlabwall1_3648(8256, 3712), 3);
    add_background_object(create_fdlabwall2_3649(8256, 3840), 3);
    add_background_object(create_fdlabwall1_3648(8256, 3968), 3);
    add_background_object(create_fdlabwall2_3649(8256, 4096), 3);
    add_background_object(create_fdlabwall1_3648(8256, 4224), 3);
    add_background_object(create_fdlabwall2_3649(8256, 4352), 3);
    add_background_object(create_fdlabwall1_3648(8256, 4480), 3);
    add_background_object(create_fdlabwall2_3649(8256, 4608), 3);
    add_background_object(create_fdlabwall1_3648(8256, 640), 3);
    add_background_object(create_fdlabwall2_3649(8256, 512), 3);
    add_background_object(create_fdlabwall3_3658(8256, 448), 3);
    add_background_object(create_fdlabwall1_3648(8256, 320), 3);
    add_background_object(create_fdlabwall7_3704(7168, 4608), 3);
    add_background_object(create_fdlabwall6_3675(7872, 4608), 3);
    add_background_object(create_fdlabfloor16_3669(7232, 4608), 3);
    add_background_object(create_fdlabfloor16_3669(7168, 4672), 3);
    add_background_object(create_fdlabfloor5_3662(7296, 4608), 3);
    add_background_object(create_fdlabfloor7_3663(7840, 4608), 3);
    add_background_object(create_fdlabfloor15_3668(7872, 4608), 3);
    add_background_object(create_fdlabfloor15_3668(7936, 4672), 3);
    add_background_object(create_fdlabfloor6_3653(8256, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(8320, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(7040, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(7104, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(6912, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(6976, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(6784, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(6848, 4736), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5696), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5760), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5824), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5504), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5568), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5632), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5312), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5376), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5440), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5120), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5184), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5248), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 4928), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 4992), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 5056), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 4864), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 4800), 3);
    add_background_object(create_fdlabfloor4_3650(6784, 4736), 3);
    add_background_object(create_fdlabfloor3_3667(6784, 4736), 3);
    add_background_object(create_fdlabwall2_3649(8384, 4768), 3);
    add_background_object(create_fdlabwall2_3649(8384, 4896), 3);
    add_background_object(create_fdlabwall2_3649(8384, 5024), 3);
    add_background_object(create_fdlabwall2_3649(8384, 5152), 3);
    add_background_object(create_fdlabwall2_3649(8384, 5280), 3);
    add_background_object(create_fdlabwall2_3649(8384, 5408), 3);
    add_background_object(create_fdlabwall2_3649(8384, 5536), 3);
    add_background_object(create_fdlabwall2_3649(8384, 5664), 3);
    add_background_object(create_fdlabwall2_3649(8384, 5792), 3);
    add_background_object(create_fdlabfloor6_3653(8128, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(8192, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(8000, 4736), 3);
    add_background_object(create_fdlabfloor6_3653(8064, 4736), 3);
    add_background_object(create_fdlabwall2_3649(8000, 768), 3);
    add_background_object(create_fdlabwall1_3648(8000, 896), 3);
    add_background_object(create_fdlabwall2_3649(8000, 1024), 3);
    add_background_object(create_fdlabwall1_3648(8000, 1152), 3);
    add_background_object(create_fdlabwall2_3649(8000, 1280), 3);
    add_background_object(create_fdlabwall1_3648(8000, 1408), 3);
    add_background_object(create_fdlabwall2_3649(8000, 1536), 3);
    add_background_object(create_fdlabwall1_3648(8000, 1664), 3);
    add_background_object(create_fdlabwall2_3649(8000, 1792), 3);
    add_background_object(create_fdlabwall1_3648(8000, 1920), 3);
    add_background_object(create_fdlabwall2_3649(8000, 2048), 3);
    add_background_object(create_fdlabwall1_3648(8000, 2176), 3);
    add_background_object(create_fdlabwall2_3649(8000, 2304), 3);
    add_background_object(create_fdlabwall1_3648(8000, 2432), 3);
    add_background_object(create_fdlabwall2_3649(8000, 2560), 3);
    add_background_object(create_fdlabwall1_3648(8000, 2688), 3);
    add_background_object(create_fdlabwall2_3649(8000, 2816), 3);
    add_background_object(create_fdlabwall1_3648(8000, 2944), 3);
    add_background_object(create_fdlabwall2_3649(8000, 3072), 3);
    add_background_object(create_fdlabwall1_3648(8000, 3200), 3);
    add_background_object(create_fdlabwall2_3649(8000, 3328), 3);
    add_background_object(create_fdlabwall1_3648(8000, 3456), 3);
    add_background_object(create_fdlabwall2_3649(8000, 3584), 3);
    add_background_object(create_fdlabwall1_3648(8000, 3712), 3);
    add_background_object(create_fdlabwall2_3649(8000, 3840), 3);
    add_background_object(create_fdlabwall1_3648(8000, 3968), 3);
    add_background_object(create_fdlabwall2_3649(8000, 4096), 3);
    add_background_object(create_fdlabwall1_3648(8000, 4224), 3);
    add_background_object(create_fdlabwall2_3649(8000, 4352), 3);
    add_background_object(create_fdlabwall1_3648(8000, 4480), 3);
    add_background_object(create_fdlabwall2_3649(8000, 4608), 3);
    add_background_object(create_fdlabwall1_3648(8000, 640), 3);
    add_background_object(create_fdlabwall2_3649(8000, 512), 3);
    add_background_object(create_fdlabwall3_3658(8000, 448), 3);
    add_background_object(create_fdlabwall1_3648(8000, 320), 3);
    add_background_object(create_fdlabwall2_3649(8128, 640), 3);
    add_background_object(create_fdlabwall1_3648(8128, 768), 3);
    add_background_object(create_fdlabwall2_3649(8128, 896), 3);
    add_background_object(create_fdlabwall1_3648(8128, 1024), 3);
    add_background_object(create_fdlabwall2_3649(8128, 1152), 3);
    add_background_object(create_fdlabwall1_3648(8128, 1280), 3);
    add_background_object(create_fdlabwall2_3649(8128, 1408), 3);
    add_background_object(create_fdlabwall1_3648(8128, 1536), 3);
    add_background_object(create_fdlabwall2_3649(8128, 1664), 3);
    add_background_object(create_fdlabwall1_3648(8128, 1792), 3);
    add_background_object(create_fdlabwall2_3649(8128, 1920), 3);
    add_background_object(create_fdlabwall1_3648(8128, 2048), 3);
    add_background_object(create_fdlabwall2_3649(8128, 2176), 3);
    add_background_object(create_fdlabwall1_3648(8128, 2304), 3);
    add_background_object(create_fdlabwall2_3649(8128, 2432), 3);
    add_background_object(create_fdlabwall1_3648(8128, 2560), 3);
    add_background_object(create_fdlabwall2_3649(8128, 2688), 3);
    add_background_object(create_fdlabwall1_3648(8128, 2816), 3);
    add_background_object(create_fdlabwall2_3649(8128, 2944), 3);
    add_background_object(create_fdlabwall1_3648(8128, 3072), 3);
    add_background_object(create_fdlabwall2_3649(8128, 3200), 3);
    add_background_object(create_fdlabwall1_3648(8128, 3328), 3);
    add_background_object(create_fdlabwall2_3649(8128, 3456), 3);
    add_background_object(create_fdlabwall1_3648(8128, 3584), 3);
    add_background_object(create_fdlabwall2_3649(8128, 3712), 3);
    add_background_object(create_fdlabwall1_3648(8128, 3840), 3);
    add_background_object(create_fdlabwall2_3649(8128, 3968), 3);
    add_background_object(create_fdlabwall1_3648(8128, 4096), 3);
    add_background_object(create_fdlabwall2_3649(8128, 4224), 3);
    add_background_object(create_fdlabwall1_3648(8128, 4352), 3);
    add_background_object(create_fdlabwall2_3649(8128, 4480), 3);
    add_background_object(create_fdlabwall1_3648(8128, 512), 3);
    add_background_object(create_fdlabwall2_3649(8128, 384), 3);
    add_background_object(create_fdlabwall3_3658(8000, 256), 3);
    add_background_object(create_fdlabwall1_3648(8128, 4608), 3);
    add_background_object(create_fdlabfloor1_3654(8000, 224), 3);
    add_background_object(create_fdlabfloor2_3661(8352, 4736), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 4768), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 4832), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 4896), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 4960), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5024), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5088), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5152), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5216), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5280), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5344), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5408), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5472), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5536), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5600), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5664), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5728), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5792), 3);
    add_background_object(create_fdlabfloor8_3657(8352, 5856), 3);
    add_background_object(create_fdlabfloor8_3657(7840, 256), 3);
    add_background_object(create_fdlabwall3_3658(7872, 256), 3);
    add_background_object(create_fdlabwall1_3648(8128, 256), 3);
    add_background_object(create_fdlabwall2_3649(8256, 192), 3);
    add_background_object(create_fdlabwall1_3648(8256, 64), 3);
    add_background_object(create_fdlabwall2_3649(8256, -64), 3);
    add_background_object(create_fdlabfloor8_3657(8224, 0), 3);
    add_background_object(create_fdlabfloor8_3657(8224, -64), 3);
    add_background_object(create_fdlabfloor8_3657(8224, 128), 3);
    add_background_object(create_fdlabfloor8_3657(8224, 64), 3);
    add_background_object(create_fdlabfloor8_3657(8224, 192), 3);
    add_background_object(create_fdlabfloor1_3654(8128, 224), 3);
    add_background_object(create_fdlabfloor6_3653(6208, 2336), 3);
    add_background_object(create_fdlabfloor3_3667(6176, 2304), 3);
    add_background_object(create_fdlabfloor2_3661(6272, 2304), 3);
    add_background_object(create_fdlabfloor9_3664(6272, 2336), 3);
    add_background_object(create_fdlabfloor10_3659(6176, 2336), 3);
    add_background_object(create_fdlabfloor11_3652(6208, 2304), 3);
    add_background_object(create_fdlabfloor6_3653(6208, 2080), 3);
    add_background_object(create_fdlabfloor3_3667(6176, 2048), 3);
    add_background_object(create_fdlabfloor2_3661(6272, 2048), 3);
    add_background_object(create_fdlabfloor9_3664(6272, 2080), 3);
    add_background_object(create_fdlabfloor10_3659(6176, 2080), 3);
    add_background_object(create_fdlabfloor11_3652(6208, 2048), 3);
    add_object(create_fdplatform_3682(7264, 4992), 3);
    add_object(create_fdplatform_3682(7136, 4992), 3);
    add_object(create_fdplatform_3682(6304, 288), 3);
    add_object(create_fdplatform_3682(6176, 288), 3);
    add_object(create_fdplatform_3682(-120, 2056), 3);
    add_object(create_fdplatform_3682(2016, 5384), 3);
    add_object(create_fdplatform_3682(2016, 5320), 3);
    add_object(create_fdplatform_3682(2016, 5256), 3);
    add_object(create_fdplatform_3682(6880, 2800), 3);
    add_object(create_fdplatform_3682(6176, 4608), 3);
    add_object(create_fdplatform_3682(6304, 4608), 3);
    add_object(create_fdplatform_3682(6176, 2560), 3);
    add_object(create_fdplatform_3682(6304, 2560), 3);
    add_object(create_fdplatform_3682(7520, 288), 3);
    add_object(create_fdplatform_3682(7392, 288), 3);
    add_object(create_fdplatform_3682(7648, 288), 3);
    add_object(create_fdplatform_3682(7776, 288), 3);
    add_object(create_fdplatform_3682(7520, 4992), 3);
    add_object(create_fdplatform_3682(7392, 4992), 3);
    add_object(create_fdplatform_3682(7648, 4992), 3);
    add_object(create_fdplatform_3682(7776, 4992), 3);
    add_object(create_fdplatform_3682(7008, 4992), 3);
    add_object(create_fdplatform_3682(7904, 4992), 3);
    add_object(create_fdplatform_3682(8032, 4992), 3);
    add_object(create_fdplatform_3682(8160, 4992), 3);
    add_object(create_playerstartingpoint_375(141, 4941), 3);
    add_object(create_objecttransporterwave_3554(-368, 1216), 3);
    add_object(create_objecttransporternode90_3568(-200, 2136), 3);
    add_object(create_objecttransporternode180_3566(-264, 2200), 3);
    add_object(create_objecttransporternode270_3557(-200, 2264), 3);
    add_object(create_objecttransporterstart_3552(-200, 2200), 3);
    add_object(create_objecttransporternode0_3555(-136, 2200), 3);
    add_object(create_hazardspiralsparkmaker_3562(-464, 2172), 3);
    add_object(create_fdspiralsparktowerlight_3563(-456, 2248), 3);
    add_object(create_fdspiralsparktowerlight_3563(-456, 2280), 3);
    add_object(create_fdspiralsparktowerlight_3563(-456, 2312), 3);
    add_object(create_bubblepatch_823(-304, 2343), 3);
    add_object(create_objectkeycard_2768(-376, 1560), 3);
    add_object(create_switchbuttonright_2839(976, 4928), 3);
    add_object(create_objecttransporterstart2_3556(-202, 2206), 3);
    add_object(create_switchcorkscrewdoor_3676(2624, 5456), 3);
    add_object(create_corkscrewdoor_3677(2671, 5519), 3);
    add_object(create_lockedlabdoorbarrier_3681(5160, 5088), 3);
    add_object(create_levelelectriccrusher_3680(3040, 5728), 3);
    add_object(create_levelelectriccrusherbolt_3678(3040, 5728), 3);
    add_object(create_enemyelitemask_2636(84, 5624), 3);
    add_object(create_enemyelite_2635(87, 5623), 3);
    add_object(create_switchbuttonright_2839(976, 5088), 3);
    add_object(create_laddertop_374(1796, 5495), 3);
    add_object(create_redspringup_457(3456, 5840), 3);
    add_object(create_enemyslime_758(1031, 5845), 3);
    add_object(create_enemylimiter_367(973, 5842), 3);
    add_object(create_enemylimiter_367(1805, 5842), 3);
    add_object(create_enemyslime_758(1127, 5845), 3);
    add_object(create_enemyslime_758(1231, 5845), 3);
    add_object(create_enemyslime_758(1447, 5845), 3);
    add_object(create_enemyslime_758(1535, 5845), 3);
    add_object(create_enemyslime_758(1615, 5845), 3);
    add_object(create_enemylimiter_367(973, 5586), 3);
    add_object(create_enemyslime_758(1031, 5589), 3);
    add_object(create_enemylimiter_367(1197, 5586), 3);
    add_object(create_enemyslime_758(1119, 5589), 3);
    add_object(create_enemyslime_758(767, 5589), 3);
    add_object(create_enemylimiter_367(717, 5586), 3);
    add_object(create_enemylimiter_367(837, 5586), 3);
    add_object(create_fdrotatingbarrier_3713(4736, 5240), 3);
    add_object(create_fdrotatingbarrier_3713(4736, 5240), 3);
    add_object(create_laddertop_374(5052, 5047), 3);
    add_object(create_switchbuttonleft_2840(4768, 4984), 3);
    add_object(create_yellowspringup_451(4768, 5552), 3);
    add_object(create_yellowspringup_451(4672, 5552), 3);
    add_object(create_laddertop_374(5116, 5367), 3);
    add_object(create_switchbuttonleft_2840(4960, 5304), 3);
    add_object(create_enemyaxleturret_2326(608, 5056), 3);
    add_object(create_enemyaxleturret2_2327(608, 5056), 3);
    add_object(create_enemyaxleturret_2326(2464, 5400), 3);
    add_object(create_enemyaxleturret2_2327(2464, 5400), 3);
    add_object(create_monitorbomb_580(352, 4928), 3);
    add_object(create_monitorbomb_580(384, 4928), 3);
    add_object(create_objectcrystal_296(1853, 5442), 3);
    add_object(create_objectcrystal_296(1885, 5442), 3);
    add_object(create_objectcrystal_296(1917, 5442), 3);
    add_object(create_objectcrystal_296(1949, 5442), 3);
    add_object(create_objectcrystal_296(1981, 5442), 3);
    add_object(create_objectcrystal_296(2645, 5602), 3);
    add_object(create_objectcrystal_296(2621, 5626), 3);
    add_object(create_objectcrystal_296(2597, 5650), 3);
    add_object(create_objectcrystal_296(2573, 5674), 3);
    add_object(create_objectcrystal_296(2549, 5698), 3);
    add_object(create_objectcrystal_296(2965, 5450), 3);
    add_object(create_objectcrystal_296(2965, 5418), 3);
    add_object(create_objectcrystal_296(3261, 5314), 3);
    add_object(create_objectcrystal_296(3277, 5298), 3);
    add_object(create_objectcrystal_296(3293, 5282), 3);
    add_object(create_objectcrystal_296(3309, 5266), 3);
    add_object(create_objectcrystal_296(3325, 5250), 3);
    add_object(create_objectcrystal_296(3341, 5234), 3);
    add_object(create_monitorbomb_580(4928, 5568), 3);
    add_object(create_monitorbomb_580(4960, 5568), 3);
    add_object(create_monitorbomb_580(4992, 5568), 3);
    add_object(create_monitorbomb_580(5024, 5568), 3);
    add_object(create_objectkeycard_2768(4584, 5704), 3);
    add_object(create_hazardzapbeamcannon_3560(4256, 5424), 3);
    add_object(create_hazardzapbeamhitbox_3561(4257, 5512), 3);
    add_object(create_hazardzapbeamcannon_3560(4000, 5424), 3);
    add_object(create_hazardzapbeamhitbox_3561(4001, 5512), 3);
    add_object(create_hazardzapbeamcannon_3560(4104, 5680), 3);
    add_object(create_hazardzapbeamhitbox_3561(4105, 5752), 3);
    add_object(create_hazardzapbeamcannon_3560(4240, 5680), 3);
    add_object(create_hazardzapbeamhitbox_3561(4241, 5752), 3);
    add_object(create_hazardzapbeamcannon_3560(4368, 5680), 3);
    add_object(create_hazardzapbeamhitbox_3561(4369, 5752), 3);
    add_object(create_monitorrings_424(7104, 2016), 3);
    add_object(create_monitorbomb_580(7136, 2016), 3);
    add_object(create_monitorbomb_580(7072, 2016), 3);
    add_object(create_objectcrystal_296(5901, 1962), 3);
    add_object(create_objectcrystal_296(5869, 1986), 3);
    add_object(create_objectcrystal_296(5837, 2010), 3);
    add_object(create_objectcrystal_296(6621, 1970), 3);
    add_object(create_objectcrystal_296(6653, 1994), 3);
    add_object(create_objectcrystal_296(6685, 2018), 3);
    add_object(create_monitorcrystals_341(5696, 4128), 3);
    add_object(create_objectpetal_319(5985, 2745), 3);
    add_object(create_objectpetal_319(5985, 2697), 3);
    add_object(create_objectpetal_319(5985, 2649), 3);
    add_object(create_objectpetal_319(6497, 2745), 3);
    add_object(create_objectpetal_319(6497, 2697), 3);
    add_object(create_objectpetal_319(6497, 2649), 3);
    add_object(create_yellowspringright_452(5568, 2080), 3);
    add_object(create_yellowspringleft_453(7024, 2080), 3);
    add_object(create_redspringup_457(6688, 4144), 3);
    add_object(create_redspringup_457(5632, 4080), 3);
    add_object(create_hazardspinmine_3451(6240, 5264), 3);
    add_object(create_hazardspinmine_3451(6240, 5056), 3);
    add_object(create_hazardspinmine_3451(6240, 4936), 3);
    add_object(create_hazardspinmine_3451(6168, 4704), 3);
    add_object(create_hazardspinmine_3451(6312, 4800), 3);
    add_object(create_hazardspinmine_3451(6232, 3576), 3);
    add_object(create_hazardspinmine_3451(6184, 3624), 3);
    add_object(create_hazardspinmine_3451(6136, 3672), 3);
    add_object(create_hazardspinmine_3451(6344, 3440), 3);
    add_object(create_hazardspinmine_3451(6344, 3016), 3);
    add_object(create_hazardspinmine_3451(6248, 3344), 3);
    add_object(create_hazardspinmine_3451(6296, 3392), 3);
    add_object(create_hazardspinmine_3451(6192, 3168), 3);
    add_object(create_hazardspinmine_3451(6248, 3144), 3);
    add_object(create_hazardspinmine_3451(6136, 3192), 3);
    add_object(create_hazardspinmine_3451(6296, 2992), 3);
    add_object(create_objectpetal_319(6209, 2209), 3);
    add_object(create_objectpetal_319(6273, 2209), 3);
    add_object(create_objectpetal_319(6241, 2209), 3);
    add_object(create_objectbiglift_3714(6240, 5632), 3);
    add_object(create_objectbiglift_3714(6240, 3936), 3);
    add_object(create_switchbiglift1_3715(6176, 5632), 3);
    add_object(create_switchbiglift2_3716(6304, 5632), 3);
    add_object(create_switchbiglift1_3715(6176, 3936), 3);
    add_object(create_switchbiglift2_3716(6304, 3936), 3);
    add_object(create_bubblepatch_823(2736, 5599), 3);
    add_object(create_bubblepatch_823(4544, 5215), 3);
    add_object(create_bubblepatch_823(4624, 5599), 3);
    add_object(create_hazardspinmine_3451(6248, 2968), 3);
    add_object(create_enemybuoybuoy_2543(6032, 4192), 3);
    add_object(create_enemybuoybuoy_2543(6448, 4192), 3);
    add_object(create_enemyhoppermkii_2325(5995, 4576), 3);
    add_object(create_enemyhoppermkii_2325(6467, 4576), 3);
    add_object(create_enemylimiter_367(5829, 4562), 3);
    add_object(create_enemylimiter_367(6677, 4562), 3);
    add_object(create_enemybuoybuoy_2543(5792, 4008), 3);
    add_object(create_enemybuoybuoy_2543(6600, 4008), 3);
    add_object(create_enemyhoppermkii_2325(6459, 2912), 3);
    add_object(create_enemyhoppermkii_2325(6019, 2912), 3);
    add_object(create_monitor1up_427(6880, 2768), 3);
    add_object(create_enemylimiter_367(6133, 2898), 3);
    add_object(create_enemylimiter_367(6373, 2898), 3);
    add_object(create_enemylimiter_367(5573, 2898), 3);
    add_object(create_enemylimiter_367(7061, 2898), 3);
    add_object(create_enemyhoppermkii_2325(5859, 2528), 3);
    add_object(create_enemylimiter_367(5781, 2514), 3);
    add_object(create_enemyhoppermkii_2325(6627, 2528), 3);
    add_object(create_enemylimiter_367(6725, 2514), 3);
    add_object(create_enemybuoybuoy_2543(6240, 2712), 3);
    add_object(create_enemybuoybuoy_2543(5712, 1944), 3);
    add_object(create_objecttransporter_3484(5984, 2560), 3);
    add_object(create_enemyelitespawner_3485(5983, 2559), 3);
    add_object(create_enemytankbot_2946(5983, 2521), 3);
    add_object(create_objecttransporter_3484(6496, 2560), 3);
    add_object(create_enemyelitespawner_3485(6495, 2559), 3);
    add_object(create_enemytankbot_2946(6495, 2521), 3);
    add_object(create_enemybuoybuoy_2543(6000, 2208), 3);
    add_object(create_enemybuoybuoy_2543(6480, 2208), 3);
    add_object(create_monitorkeystone_579(5568, 2912), 3);
    add_object(create_objectbiglift_3714(6240, 1952), 3);
    add_object(create_switchbiglift1_3715(6176, 1952), 3);
    add_object(create_switchbiglift2_3716(6304, 1952), 3);
    add_object(create_hazardspinmine_3451(6144, 1832), 3);
    add_object(create_hazardspinmine_3451(6192, 1768), 3);
    add_object(create_bossmserpbackshoulder_3717(8544, 4918), 3);
    add_object(create_hazardspinmine_3451(6240, 1704), 3);
    add_object(create_hazardspinmine_3451(6288, 1640), 3);
    add_object(create_hazardspinmine_3451(6336, 1576), 3);
    add_object(create_hazardspinmine_3451(6288, 1512), 3);
    add_object(create_hazardspinmine_3451(6144, 1320), 3);
    add_object(create_hazardspinmine_3451(6192, 1384), 3);
    add_object(create_hazardspinmine_3451(6240, 1448), 3);
    add_object(create_fdrotatingbarrier_3713(704, 4984), 3);
    add_object(create_fdrotatingbarrier_3713(704, 4984), 3);
    add_object(create_hazardspinmine_3451(6192, 1256), 3);
    add_object(create_hazardspinmine_3451(6240, 1192), 3);
    add_object(create_hazardspinmine_3451(6288, 1128), 3);
    add_object(create_hazardspinmine_3451(6336, 1064), 3);
    add_object(create_cameralimitbossbottom_437(6880, 351), 3);
    add_object(create_bossmserpneck_3718(8548, 4891), 3);
    add_object(create_bossmserptail_3719(8433, 5071), 3);
    add_object(create_bossmserptail_3719(8457, 5071), 3);
    add_object(create_bossmserptail_3719(8481, 5071), 3);
    add_object(create_bossmserptail_3719(8505, 5071), 3);
    add_object(create_bossmserptail_3719(8529, 5063), 3);
    add_object(create_bossmserptail_3719(8537, 5047), 3);
    add_object(create_bossmserptail_3719(8545, 5031), 3);
    add_object(create_bossmserprightarm_3720(8608, 4928), 3);
    add_object(create_bossmserprightclaw_3721(8615, 4925), 3);
    add_object(create_bossmserptorso_3722(8544, 4920), 3);
    add_object(create_bossmserpfrontshoulder_3723(8534, 4918), 3);
    add_object(create_bossmserpleftarm_3724(8488, 4928), 3);
    add_object(create_bossmserphead_3725(8552, 4880), 3);
    add_object(create_bossmserpleftclaw_3726(8480, 4925), 3);
    add_object(create_bossenergypunch_3727(7327, 4992), 3);
    add_object(create_effectwarning2_1989(8468, 4760), 3);
    add_object(create_npcserpentine_997(7772, 260), 3);
    add_object(create_cameralimitbossbottom_437(7176, 351), 3);
    add_object(create_cameralimitbossbottom_437(7472, 351), 3);
    add_object(create_cameralimitbossbottom_437(7776, 351), 3);
    add_object(create_monitor1up_427(6560, 256), 3);
    add_object(create_monitor1up_427(6688, 256), 3);
    add_object(create_monitor1up_427(6816, 256), 3);
    add_object(create_monitor1up_427(6944, 256), 3);
    add_object(create_objecttransporterwave_3554(-400, 2376), 3);
    add_object(create_monitorwatershield_344(6848, 2768), 3);
    add_object(create_monitorwatershield_344(5664, 2912), 3);
    add_object(create_bubblepatch_823(6240, 4607), 3);
    add_object(create_bubblepatch_823(6048, 1983), 3);
    add_object(create_bubblepatch_823(6432, 1983), 3);
    add_object(create_objecttaostone_549(5635, 2874), 3);
    add_object(create_monitor1up_427(8128, 192), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdaxle_3728(680, 4960), 4);
    add_background_object(create_fdlabfloor17_3683(2624, 5504), 4);
    add_background_object(create_fdlabfloor12_3660(64, 4960), 4);
    add_background_object(create_fdlabfloor12_3660(5184, 5216), 4);
    add_background_object(create_fdlabfloor6_3653(2560, 5504), 4);
    add_background_object(create_fdlabfloor6_3653(2496, 5504), 4);
    add_background_object(create_fdlabfloor6_3653(2432, 5504), 4);
    add_background_object(create_fdlabfloor6_3653(2368, 5504), 4);
    add_background_object(create_fdlabfloor3_3667(2368, 5504), 4);
    add_background_object(create_fdlabfloor12_3660(3680, 5216), 4);
    add_background_object(create_fdlabfloor12_3660(4416, 5216), 4);
    add_background_object(create_fdaxle_3728(4712, 5216), 4);
    add_background_object(create_teetertotteraxle_841(4240, 5408), 4);
    add_background_object(create_teetertotteraxle_841(3984, 5408), 4);
    add_background_object(create_teetertotteraxle_841(4088, 5664), 4);
    add_background_object(create_teetertotteraxle_841(4224, 5664), 4);
    add_background_object(create_teetertotteraxle_841(4352, 5664), 4);
    add_background_object(create_fdlabfloor12_3660(4544, 5600), 4);
    add_background_object(create_fdlabwall1_3648(6176, 2144), 4);
    add_background_object(create_fdlabfloor9_3664(6304, 2272), 4);
    add_background_object(create_fdlabfloor6_3653(6240, 2272), 4);
    add_background_object(create_fdlabfloor6_3653(6176, 2272), 4);
    add_background_object(create_fdlabfloor10_3659(6144, 2272), 4);
    add_background_object(create_fdlabfloor4_3650(6304, 2208), 4);
    add_background_object(create_fdlabfloor8_3657(6144, 2208), 4);
    add_background_object(create_fdlabfloor8_3657(6144, 2144), 4);
    add_background_object(create_fdlabfloor4_3650(6304, 2144), 4);
    add_background_object(create_fdlabfloor2_3661(6304, 2112), 4);
    add_background_object(create_fdlabfloor3_3667(6144, 2112), 4);
    add_background_object(create_fdlabfloor1_3654(6176, 2112), 4);
    add_object(create_lockedlabdoorfront_3684(5160, 5152), 4);
    add_object(create_lockeddoorseal_2797(5164, 5168), 4);
    add_object(create_labdoorfront_3647(40, 4896), 4);
    add_object(create_labdoorfront_3647(3656, 5152), 4);
    add_object(create_labdoorfront_3647(4392, 5152), 4);
    add_object(create_labdoorfront_3647(4520, 5536), 4);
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
    add_object(create_cameralimitbossleft_438(4672, 1496), 5);
    add_object(create_cameralimitbossright_439(4991, 1496), 5);
    add_object(create_cameralimitbosstop_440(4832, 1472), 5);
    add_object(create_cameratriggerboss_441(4824, 1408), 5);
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
    add_object(create_cameralimitbossbottom_437(4832, 1511), 5);
    add_object(create_cameralimitbossright_439(1023, 5048), 5);
    add_object(create_cameralimitbossright_439(1023, 4840), 5);
    add_object(create_cameralimitbosstop_440(2080, 4992), 5);
    add_object(create_cameralimitbosstop_440(2400, 4992), 5);
    add_object(create_cameralimitbossright_439(2815, 5512), 5);
    add_object(create_cameralimitbossleft_438(2912, 5496), 5);
    add_object(create_cameralimitbossleft_438(2912, 5272), 5);
    add_object(create_cameralimitbosstop_440(5000, 4928), 5);
    add_object(create_cameralimitbosstop_440(4712, 4928), 5);
    add_object(create_cameralimitbossleft_438(5536, 3840), 5);
    add_object(create_cameralimitbossleft_438(5536, 4032), 5);
    add_object(create_cameralimitbossleft_438(5536, 4248), 5);
    add_object(create_cameralimitbossleft_438(5536, 2968), 5);
    add_object(create_cameralimitbossleft_438(5536, 2768), 5);
    add_object(create_cameralimitbossleft_438(5536, 2104), 5);
    add_object(create_cameralimitbossleft_438(5536, 1888), 5);
    add_object(create_cameralimitbossright_439(7071, 2904), 5);
    add_object(create_cameralimitbossright_439(7071, 2736), 5);
    add_object(create_cameralimitbossright_439(7199, 1984), 5);
    add_object(create_cameralimitbosstop_440(6800, 640), 5);
    add_object(create_cameralimitbossbottom_437(6632, 351), 5);
    add_object(create_cameralimitbossleft_438(6784, 4840), 5);
    add_object(create_cameralimitbossleft_438(6784, 5040), 5);
    add_object(create_cameralimitbossleft_438(6784, 5248), 5);
    add_object(create_cameralimitbossleft_438(6784, 5472), 5);
    add_object(create_cameralimitbossleft_438(6784, 5688), 5);
    add_object(create_cameralimitbossleft_438(6784, 5808), 5);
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
    add_object(create_subtitletext_3573(-160, 176), 6);
    add_object(create_subtitledata_3729(-144, 448), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardactclear1_864(-448, 735), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
    add_object(create_levelcardactclear1_864(-160, 24), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_68, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_68, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_68, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_68, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_68, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_68, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_68, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_68, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_68, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_68, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_68, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_68, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_68, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_68, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_68, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_68, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_68, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_68, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_68, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_68, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_68, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_68, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_68, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_68, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_68, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_68, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_68, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_68, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_68, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_68, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_68, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_68, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_68, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_68, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_68, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_68, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_68, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_68, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_68, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_68, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_68, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_68, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_68, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_68, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    once_condition_1928_68 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1 = true;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_2145_46 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1793_68 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_2006_68 = loop_count;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_2144_46 = loop_count;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    once_condition_1538_23 = false;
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
    not_always_1817_67 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1752_47 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_2293_68 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_2005_68 = loop_count;
    not_always_1302_13 = loop_count;
    not_always_1450_68 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1835_68 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1458_68 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1838_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1906_68 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_2000_67 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1751_47 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    not_always_66_0 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1523_19 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_1816_67 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1519_16 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    once_condition_2052_68 = false;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_1518_16 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    not_always_1504_34 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1532_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_2004_68 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1872_66 = loop_count;
    not_always_1486_68 = loop_count;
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
    not_always_1789_68 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_1933_68 = false;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    once_condition_1835_16 = false;
    not_always_1430_13 = loop_count;
    once_condition_138_0 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_15024()
{
    // event 1748_69
    {
        if (!(group_main_engine_1)) goto event_1748_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (4))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1748_69_end;
        FrameObject * single_instance_1748_69_0; single_instance_1748_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygatlinggun_3790_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemygatlinggundebris_3735(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1748_69_0 == NULL)
                    single_instance_1748_69_0 = new_obj;
            }
        }
        if (single_instance_1748_69_0 == NULL) {
            single_instance_1748_69_0 = add_object(create_enemygatlinggundebris_3735(0, 0), 0);
            single_instance_1748_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1748_69_0))->force_frame(((Active*)get_single(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(19));
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
        ((Active*)((Active*)single_instance_1748_69_0))->set_angle(((Active*)get_single(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3), 0);
    }
    event_1748_69_end: ;
}
void Frames::loop_gd_69()
{
    event_func_15024();
}
void Frames::loop_spawndebris_69()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_10954();
    event_func_11608();
    event_func_8861();
    event_func_9365();
    event_func_14231();
}
void Frames::event_func_15025()
{
    // event 2064_69
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2064_69_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10c_ogg_236, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2064_69_end: ;
}
void Frames::loop_play_music_5_69()
{
    event_func_15025();
}
void Frames::event_func_15026()
{
    // event 2066_69
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2066_69_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10d_ogg_102, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2066_69_end: ;
}
void Frames::loop_play_music_7_69()
{
    event_func_15026();
}
void Frames::event_func_15027()
{
    // event 1847_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1847_69_end;
        if (!((global_values->get(26)) == (0))) goto event_1847_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1847_69_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1847_69_end: ;
}
void Frames::event_func_15028()
{
    // event 1848_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1848_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1848_69_end: ;
}
void Frames::event_func_15029()
{
    // event 1849_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1849_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1849_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1849_69_end: ;
}
void Frames::event_func_15030()
{
    // event 1881_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1881_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1881_69_end: ;
}
void Frames::loop_voice_69()
{
    event_func_15027();
    event_func_15028();
    event_func_15029();
    event_func_15030();
}
void Frames::loop_wrapper_sound_hurt1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_69(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_46();
}
void Frames::loop_wrapper_sound_idle7_69(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_69(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_46();
}
void Frames::loop_wrapper_process_call_fadeout_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_46();
}
void Frames::loop_wrapper_sound_explode8_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_46();
}
void Frames::loop_wrapper_sound_hurt2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_69(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_69(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_46();
}
void Frames::loop_wrapper_sound_attack1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_46();
}
