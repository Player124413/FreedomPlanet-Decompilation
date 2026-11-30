#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16209()
{
    // event 2127_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2127_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (11))) goto event_2127_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (15))) goto event_2127_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10)+0.2, 0));
    }
    event_2127_72_end: ;
}
void Frames::event_func_16210()
{
    // event 2128_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2128_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (11))) goto event_2128_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (15))) goto event_2128_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10)) >= (0))) goto event_2128_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, -15);
    }
    event_2128_72_end: ;
}
void Frames::event_func_16211()
{
    // event 2129_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2129_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (12))) goto event_2129_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(13);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10));
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_2129_72_end: ;
}
void Frames::event_func_16212()
{
    // event 2130_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2130_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (12))) goto event_2130_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)%MathHelper()%2) == (0))) goto event_2130_72_end;
        FrameObject * single_instance_2130_72_0; single_instance_2130_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonwingbeam2_3888(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2130_72_0 == NULL)
                    single_instance_2130_72_0 = new_obj;
            }
        }
        if (single_instance_2130_72_0 == NULL) {
            single_instance_2130_72_0 = add_object(create_brevonwingbeam2_3888(0, 0), 0);
            single_instance_2130_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2130_72_0))->move_back();
        ((Active*)((Active*)single_instance_2130_72_0))->alterables->values.set(1, get_max(-1, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10), 1)));
        ((Active*)((Active*)single_instance_2130_72_0))->set_angle(((Active*)get_instance(brevon_3823_instances))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2130_72_0))->alterables->values.set(0, get_max(-1, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9), 1)));
    }
    event_2130_72_end: ;
}
void Frames::event_func_16213()
{
    // event 2131_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2131_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (12))) goto event_2131_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)-500))) goto event_2131_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_angle(180+(((Active*)get_instance(brevon_3823_instances))->alterables->flags.get(2)*2-1)*45, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, 13);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, ((Active*)get_instance(player_406_instances))->get_x()+(((Active*)get_instance(brevon_3823_instances))->alterables->flags.get(2)*2-1)*-200);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, (((Active*)get_instance(brevon_3823_instances))->alterables->flags.get(2)*2-1)*13);
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.toggle(2);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(11, 1);
        media.play_id(SOUND_BREVON_JUMP_392, -1, 1);
    }
    event_2131_72_end: ;
}
void Frames::event_func_16214()
{
    // event 2132_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2132_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (12))) goto event_2132_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)+300))) goto event_2132_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(11)) < (2))) goto event_2132_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_angle(0, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, -15);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, 0);
        media.play_id(SOUND_BREVON_JUMP_392, -1, 1);
    }
    event_2132_72_end: ;
}
void Frames::event_func_16215()
{
    // event 2133_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2133_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (12))) goto event_2133_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)+400))) goto event_2133_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(11)) >= (2))) goto event_2133_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_angle(0, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, -15);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 13);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(4);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_BREVON_JUMP_392, -1, 1);
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_2133_72_end: ;
}
void Frames::event_func_16216()
{
    // event 2134_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2134_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (13))) goto event_2134_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (900))) goto event_2134_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10));
    }
    event_2134_72_end: ;
}
void Frames::event_func_16217()
{
    // event 2135_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2135_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (13))) goto event_2135_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2135_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (900))) goto event_2135_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(10, 0.8);
    }
    event_2135_72_end: ;
}
void Frames::event_func_16218()
{
    // event 2136_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2136_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (13))) goto event_2136_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10)) > (0))) goto event_2136_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2136_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (900))) goto event_2136_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7));
        ((Active*)get_instance(brevon_3823_instances))->force_frame(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 900);
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2136_72_end: ;
}
void Frames::event_func_16219()
{
    // event 2137_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2137_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (13))) goto event_2137_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (915))) goto event_2137_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
        ((Active*)get_instance(brevon_3823_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, 1);
    }
    event_2137_72_end: ;
}
void Frames::event_func_16220()
{
    // event 2138_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2138_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (14))) goto event_2138_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8+1);
    }
    event_2138_72_end: ;
}
void Frames::event_func_16221()
{
    // event 2139_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2139_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) != (15))) goto event_2139_72_end;
        ((Active*)get_instance(brevonweaponarm_3920_instances))->set_visible(false);
    }
    event_2139_72_end: ;
}
void Frames::event_func_16222()
{
    // event 2140_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2140_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2140_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2140_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2140_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
    }
    event_2140_72_end: ;
}
void Frames::event_func_16223()
{
    // event 2141_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2141_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2141_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2141_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2141_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
    }
    event_2141_72_end: ;
}
void Frames::event_func_16224()
{
    // event 2142_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2142_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2142_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2142_72_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            if (parent == NULL) goto pos_end_2142_72_0;
            ((Active*)get_instance(brevonweaponarm_3920_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2142_72_0: ;
        }
        ((Active*)get_instance(brevonweaponarm_3920_instances))->move_back(((Active*)get_instance(brevon_3823_instances)));
        ((Active*)get_instance(brevonweaponarm_3920_instances))->set_direction(((Active*)get_instance(brevon_3823_instances))->get_direction());
        ((Active*)get_instance(brevonweaponarm_3920_instances))->set_angle(((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(0)*((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(brevonweaponarm_3920_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(17);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(0);
    }
    event_2142_72_end: ;
}
void Frames::event_func_16225()
{
    // event 2143_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2143_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2143_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2143_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (1))) goto event_2143_72_end;
        ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.set(0, ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(0)+get_max(get_min(((((get_angle_int(((Active*)get_instance(brevon_3823_instances))->get_x()-((Active*)get_instance(player_406_instances))->get_x()+30, ((Active*)get_instance(brevon_3823_instances))->get_action_y()-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(0)+540)%MathHelper()%360)-180), 15), -1*15));
    }
    event_2143_72_end: ;
}
void Frames::event_func_16226()
{
    // event 2144_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2144_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2144_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2144_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (-1))) goto event_2144_72_end;
        ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.set(0, ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(0)+get_max(get_min(((((get_angle_int(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_instance(brevon_3823_instances))->get_x()+30, ((Active*)get_instance(brevon_3823_instances))->get_action_y()-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(0)+540)%MathHelper()%360)-180), 15), -1*15));
    }
    event_2144_72_end: ;
}
void Frames::event_func_16227()
{
    // event 2145_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2145_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2145_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) == (12))) goto event_2145_72_end;
        FrameObject * single_instance_2145_72_0; single_instance_2145_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonweaponarm_3920_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2145_72_0 == NULL)
                    single_instance_2145_72_0 = new_obj;
            }
        }
        if (single_instance_2145_72_0 == NULL) {
            single_instance_2145_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2145_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2145_72_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_2145_72_0))->set_angle(((Active*)get_instance(brevonweaponarm_3920_instances))->get_angle(), 0);
        FrameObject * single_instance_2145_72_1; single_instance_2145_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonweaponarm_3920_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2145_72_1 == NULL)
                    single_instance_2145_72_1 = new_obj;
            }
        }
        if (single_instance_2145_72_1 == NULL) {
            single_instance_2145_72_1 = add_object(create_brevonsuitlaser_3881(0, 0), 0);
            single_instance_2145_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2145_72_1))->alterables->values.set(2, ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(0)*((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)+(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*90);
        ((Active*)((Active*)single_instance_2145_72_1))->alterables->values.set(3, 15);
        ((Active*)((Active*)single_instance_2145_72_1))->alterables->values.set(0, ((Active*)single_instance_2145_72_1)->get_x());
        ((Active*)((Active*)single_instance_2145_72_1))->alterables->values.set(1, ((Active*)single_instance_2145_72_1)->get_y());
        ((Active*)((Active*)single_instance_2145_72_1))->set_angle(((Active*)single_instance_2145_72_1)->alterables->values.get(2), 0);
        media.play_id(SOUND_BREVONMECH_LASER_343, -1, 1);
    }
    event_2145_72_end: ;
}
void Frames::event_func_16228()
{
    // event 2146_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2146_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2146_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (12))) goto event_2146_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_frame(1);
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            if (parent == NULL) goto pos_end_2146_72_0;
            ((Active*)get_instance(brevonweaponarm_3920_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2146_72_0: ;
        }
        ((Active*)get_instance(brevonweaponarm_3920_instances))->move_back(((Active*)get_instance(brevon_3823_instances)));
        ((Active*)get_instance(brevonweaponarm_3920_instances))->set_direction(((Active*)get_instance(brevon_3823_instances))->get_direction());
        ((Active*)get_instance(brevonweaponarm_3920_instances))->set_angle((((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(0)+60)*((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(brevonweaponarm_3920_instances))->set_visible(true);
    }
    event_2146_72_end: ;
}
void Frames::event_func_16229()
{
    // event 2147_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2147_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (15))) goto event_2147_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (25))) goto event_2147_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
    }
    event_2147_72_end: ;
}
void Frames::event_func_16230()
{
    // event 2148_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2148_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(0)) < (32))) goto event_2148_72_end;
        ((Active*)get_instance(brevoncrosshair6_3930_instances))->set_y(((Active*)get_instance(brevoncrosshair6_3930_instances))->get_y()-1);
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->set_y(((Active*)get_instance(brevoncrosshair7_3931_instances))->get_y()-1);
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.add(0, 1);
    }
    event_2148_72_end: ;
}
void Frames::event_func_16231()
{
    // event 2149_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2149_72_end;
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->set_x_scale(((Active*)get_instance(brevonhitbox_3921_instances, default_active_instance))->alterables->values.get(0)/MathHelper()/160.0);
    }
    event_2149_72_end: ;
}
void Frames::event_func_16232()
{
    // event 2150_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2150_72_end;
        if (((Active*)get_instance(brevon_3823_instances))->test_animation(10)) goto event_2150_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2150_72_end: ;
}
void Frames::event_func_16233()
{
    // event 2151_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2151_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->test_animation(10))) goto event_2151_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2151_72_end: ;
}
void Frames::event_func_16234()
{
    // event 2152_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2152_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2152_72_end;
        {
            ((Active*)get_instance(brevon_3823_instances))->set_shader(Render::INVERT);
        }
    }
    event_2152_72_end: ;
}
void Frames::event_func_16235()
{
    // event 2153_72
    bool or_result_2153_72 = false;
    bool or_temp_result_2153_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2153_72_0_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto or_event_2153_72_0_end;
        or_result_2153_72 = true;
        or_temp_result_2153_72_0 = true;
    }
    or_event_2153_72_0_end: ;
    brevonhitbox_3921_instances.clear_saved_selection();
    if (or_temp_result_2153_72_0) {
        brevonhitbox_3921_instances.save_selection();
    }
    // event 2153_72
    bool or_temp_result_2153_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2153_72_1_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto or_event_2153_72_1_end;
        or_result_2153_72 = true;
        or_temp_result_2153_72_1 = true;
    }
    or_event_2153_72_1_end: ;
    if (or_temp_result_2153_72_1) {
        brevonhitbox_3921_instances.save_selection();
    }
    // event 2153_72
    bool or_temp_result_2153_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2153_72_2_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto or_event_2153_72_2_end;
        or_result_2153_72 = true;
        or_temp_result_2153_72_2 = true;
        or_event_2153_72_2_end: ;
        if (or_temp_result_2153_72_2) {
            brevonhitbox_3921_instances.save_selection();
        }
        if (!or_result_2153_72) goto or_final_or_event_2153_72_2_end;
        brevonhitbox_3921_instances.empty_selection();
        if (or_temp_result_2153_72_0 || or_temp_result_2153_72_1 || or_temp_result_2153_72_2) {
            brevonhitbox_3921_instances.restore_selection();
        }
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_2153_72_2_end: ;
}
void Frames::event_func_16236()
{
    // event 2154_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2154_72_end;
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3921_instances.has_selection()) goto event_2154_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) < (60))) goto event_2154_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 60);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, -4);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, get_max(-1, get_min(((Active*)get_single(brevonhitbox_3921_instances, default_active_instance))->alterables->values.get(23), 1))*10);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, 0-get_max(-1, get_min(((Active*)get_single(brevonhitbox_3921_instances, default_active_instance))->alterables->values.get(23), 1)));
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.sub(6, 2);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->set_visible(false);
        ((Active*)get_instance(brevoncrosshair6_3930_instances))->set_visible(false);
            group_pause_1 = false;
    
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_bigno_ogg_258, 27-1);
    }
    event_2154_72_end: ;
}
void Frames::event_func_16237()
{
    // event 2155_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2155_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (60))) goto event_2155_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9)) > (-2))) goto event_2155_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9)) < (2))) goto event_2155_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, 10);
    }
    event_2155_72_end: ;
}
void Frames::event_func_16238()
{
    // event 2156_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2156_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (60))) goto event_2156_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(10, 0.4);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10));
        ((Active*)get_instance(brevon_3823_instances))->force_animation(8);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(6, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6), ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)));
    }
    event_2156_72_end: ;
}
void Frames::event_func_16239()
{
    // event 2157_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2157_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) >= (60))) goto event_2157_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_2157_72_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
    }
    event_2157_72_end: ;
}
void Frames::event_func_16240()
{
    // event 2158_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2158_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) >= (60))) goto event_2158_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5))*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6))*0.05);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_2158_72_end: ;
}
void Frames::event_func_16241()
{
    // event 2159_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2159_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (60))) goto event_2159_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10)) > (0))) goto event_2159_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2159_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_layer(5-1);
    }
    event_2159_72_end: ;
}
void Frames::event_func_16242()
{
    // event 2160_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2160_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (61))) goto event_2160_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3823_instances))->force_animation(8);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8+2);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9)*0.95);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(brevon_3823_instances))->move_front();
    }
    event_2160_72_end: ;
}
void Frames::event_func_16243()
{
    // event 2161_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2161_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) >= (61))) goto event_2161_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2161_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (102))) goto event_2161_72_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_2161_72_end: ;
}
void Frames::event_func_16244()
{
    // event 2162_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2162_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (61))) goto event_2162_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2162_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2162_72_end;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 62);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1 = true;
        }
    }
    event_2162_72_end: ;
}
void Frames::event_func_16245()
{
    // event 2163_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2163_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2163_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_2163_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_2163_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2163_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
        }
    }
    event_2163_72_end: ;
}
void Frames::event_func_16246()
{
    // event 2164_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2164_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2164_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_2164_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_2164_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.enable(4);
        media.play_id(SOUND_LILAC_COMETSTART_9, 20-1);
        media.set_channel_volume(20-1, 50);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
    }
    event_2164_72_end: ;
}
void Frames::event_func_16247()
{
    // event 2165_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2165_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2165_72_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(brevon_3823_instances))->move_front();
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2165_72_end: ;
}
void Frames::event_func_16248()
{
    // event 2166_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2166_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) > (60))) goto event_2166_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2166_72_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_2166_72_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(5-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_72();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_2166_72_end: ;
}
void Frames::event_func_16249()
{
    // event 2168_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2168_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2168_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2168_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3823_instances))->get_x()))) goto event_2168_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_2168_72_end: ;
}
void Frames::event_func_16250()
{
    // event 2169_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2169_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2169_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2169_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_instance(brevon_3823_instances))->get_x()))) goto event_2169_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_2169_72_end: ;
}
void Frames::event_func_16251()
{
    // event 2170_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2170_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2170_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)-40))) goto event_2170_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_2170_72_end: ;
}
void Frames::event_func_16252()
{
    // event 2171_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2171_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2171_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2171_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)-48))) goto event_2171_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 4);
    }
    event_2171_72_end: ;
}
void Frames::event_func_16253()
{
    // event 2172_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2172_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2172_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2172_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_2172_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)-20))) goto event_2172_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(12, 1);
    }
    event_2172_72_end: ;
}
void Frames::event_func_16254()
{
    // event 2173_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2173_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2173_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)) == (1))) goto event_2173_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+20);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, -1);
    }
    event_2173_72_end: ;
}
void Frames::event_func_16255()
{
    // event 2174_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2174_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2174_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2174_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_2174_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)+20))) goto event_2174_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(12, -1);
    }
    event_2174_72_end: ;
}
void Frames::event_func_16256()
{
    // event 2175_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2175_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2175_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)) == (-1))) goto event_2175_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-20);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, 1);
    }
    event_2175_72_end: ;
}
void Frames::event_func_16257()
{
    // event 2176_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2176_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2176_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2176_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2176_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2176_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_2176_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)-30))) goto event_2176_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_2176_72_end: ;
}
void Frames::event_func_16258()
{
    // event 2177_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2177_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2177_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2177_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2177_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2177_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_2177_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)+30))) goto event_2177_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
    }
    event_2177_72_end: ;
}
void Frames::event_func_16259()
{
    // event 2178_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2178_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2178_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_on(4))) goto event_2178_72_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) < (80))) goto event_2178_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_2178_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_46_03_ogg_259, 27-1);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(true);
    }
    event_2178_72_end: ;
}
void Frames::event_func_16260()
{
    // event 2179_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2179_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2179_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_on(4))) goto event_2179_72_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) < (80))) goto event_2179_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_2179_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_46_04_ogg_260, 27-1);
    }
    event_2179_72_end: ;
}
void Frames::event_func_16261()
{
    // event 2180_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2180_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2180_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_on(4))) goto event_2180_72_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) < (80))) goto event_2180_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2180_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_46_05_ogg_261, 27-1);
    }
    event_2180_72_end: ;
}
void Frames::event_func_16262()
{
    // event 2181_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2181_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2181_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_2181_72_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-10);
        }
    }
    event_2181_72_end: ;
}
void Frames::event_func_16263()
{
    // event 2182_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2182_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2182_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2182_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_2182_72_end;
        {
            if (loops == NULL) goto dynamic_2182_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2182_72_0_end;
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
        dynamic_2182_72_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2182_72_1; single_instance_2182_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2182_72_1 == NULL)
                    single_instance_2182_72_1 = new_obj;
            }
        }
        if (single_instance_2182_72_1 == NULL) {
            single_instance_2182_72_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2182_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2182_72_1))->alterables->values.set(0, -4+randrange_event(9));
        FrameObject * single_instance_2182_72_2; single_instance_2182_72_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2182_72_2 == NULL)
                    single_instance_2182_72_2 = new_obj;
            }
        }
        if (single_instance_2182_72_2 == NULL) {
            single_instance_2182_72_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2182_72_2->destroy();
        }
        ((Active*)((Active*)single_instance_2182_72_2))->set_x(((Active*)get_instance(player_406_instances))->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2182_72_2))->set_y(((Active*)get_instance(player_406_instances))->get_y()-10+randrange_event(21));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(12)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(12));
    }
    event_2182_72_end: ;
}
void Frames::event_func_16264()
{
    // event 2183_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2183_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (400))) goto event_2183_72_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(false);
    }
    event_2183_72_end: ;
}
void Frames::event_func_16265()
{
    // event 2184_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2184_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2184_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (450))) goto event_2184_72_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(3, 1);
    }
    event_2184_72_end: ;
}
void Frames::event_func_16266()
{
    // event 2185_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2185_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2185_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (540))) goto event_2185_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2185_72_end: ;
}
void Frames::event_func_16267()
{
    // event 2186_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2186_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2186_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (540))) goto event_2186_72_end;
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2186_72_end: ;
}
void Frames::event_func_16268()
{
    // event 2187_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2187_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2187_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (540))) goto event_2187_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_2187_72_end: ;
}
void Frames::event_func_16269()
{
    // event 2188_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2188_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2188_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (620))) goto event_2188_72_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
    }
    event_2188_72_end: ;
}
void Frames::event_func_16270()
{
    // event 2189_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2189_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (61))) goto event_2189_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2189_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_2189_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_2189_72_end;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 62);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 0);
    }
    event_2189_72_end: ;
}
void Frames::event_func_16271()
{
    // event 2190_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2190_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2190_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)*9+((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)+((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*20)*0.1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)*9+((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)-30)*0.1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)get_instance(brevon_3823_instances))->move_front();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -1);
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2190_72_end: ;
}
void Frames::event_func_16272()
{
    // event 2191_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2191_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) > (60))) goto event_2191_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2191_72_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_2191_72_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(5-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_72();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_2191_72_end: ;
}
void Frames::event_func_16273()
{
    // event 2193_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2193_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2193_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3823_instances))->get_x()))) goto event_2193_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_2193_72_end: ;
}
void Frames::event_func_16274()
{
    // event 2194_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2194_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2194_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_instance(brevon_3823_instances))->get_x()))) goto event_2194_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_2194_72_end: ;
}
void Frames::event_func_16275()
{
    // event 2195_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2195_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2195_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2195_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (70))) goto event_2195_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_2195_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)-30))) goto event_2195_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_2195_72_end: ;
}
void Frames::event_func_16276()
{
    // event 2196_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2196_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2196_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2196_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (70))) goto event_2196_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_2196_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)+30))) goto event_2196_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
    }
    event_2196_72_end: ;
}
void Frames::event_func_16277()
{
    // event 2197_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2197_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2197_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (240))) goto event_2197_72_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-10);
        }
    }
    event_2197_72_end: ;
}
void Frames::event_func_16278()
{
    // event 2198_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2198_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2198_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2198_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (240))) goto event_2198_72_end;
        {
            if (loops == NULL) goto dynamic_2198_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2198_72_0_end;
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
        dynamic_2198_72_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2198_72_1; single_instance_2198_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2198_72_1 == NULL)
                    single_instance_2198_72_1 = new_obj;
            }
        }
        if (single_instance_2198_72_1 == NULL) {
            single_instance_2198_72_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2198_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2198_72_1))->alterables->values.set(0, -4+randrange_event(9));
        FrameObject * single_instance_2198_72_2; single_instance_2198_72_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2198_72_2 == NULL)
                    single_instance_2198_72_2 = new_obj;
            }
        }
        if (single_instance_2198_72_2 == NULL) {
            single_instance_2198_72_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2198_72_2->destroy();
        }
        ((Active*)((Active*)single_instance_2198_72_2))->set_x(((Active*)get_instance(player_406_instances))->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2198_72_2))->set_y(((Active*)get_instance(player_406_instances))->get_y()-10+randrange_event(21));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(12)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(12));
    }
    event_2198_72_end: ;
}
void Frames::event_func_16279()
{
    // event 2199_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2199_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (62))) goto event_2199_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (350))) goto event_2199_72_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
    }
    event_2199_72_end: ;
}
void Frames::event_func_16280()
{
    // event 2200_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2200_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2200_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (440))) goto event_2200_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_2200_72_end: ;
}
void Frames::event_func_16281()
{
    // event 2201_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2201_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2201_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (440))) goto event_2201_72_end;
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2201_72_end: ;
}
void Frames::event_func_16282()
{
    // event 2202_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2202_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2202_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (440))) goto event_2202_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_2202_72_end: ;
}
void Frames::event_func_16283()
{
    // event 2203_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2203_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (63))) goto event_2203_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (520))) goto event_2203_72_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
    }
    event_2203_72_end: ;
}
void Frames::event_func_16284()
{
    // event 2204_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2204_72_end;
        brevonwingbeam2_3888_instances.clear_selection();
        for (ObjectIterator it(brevonwingbeam2_3888_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 3);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(2)*0.01));
        }
    }
    event_2204_72_end: ;
}
void Frames::event_func_16285()
{
    // event 2205_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2205_72_end;
        brevonwingbeam2_3888_instances.clear_selection();
        for (ObjectIterator it(brevonwingbeam2_3888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (100))) { it.deselect(); continue; }
        }
        if (!brevonwingbeam2_3888_instances.has_selection()) goto event_2205_72_end;
        for (ObjectIterator it(brevonwingbeam2_3888_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2205_72_end: ;
}
void Frames::event_func_16286()
{
    // event 2206_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2206_72_end;
        brevonwingbeam2_3888_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonwingbeam2_3888_instances, playercharactersensor_400_instances)) goto event_2206_72_end;
        for (ObjectIterator it(brevonwingbeam2_3888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
        }
        if (!brevonwingbeam2_3888_instances.has_selection()) goto event_2206_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2206_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2206_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_2206_72_end: ;
}
void Frames::event_func_16287()
{
    // event 2207_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2207_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2207_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(5, 0.3*((Active*)*it)->alterables->values.get(7));
        }
    }
    event_2207_72_end: ;
}
void Frames::event_func_16288()
{
    // event 2208_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2208_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)-16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2208_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)-16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2208_72_end: ;
}
void Frames::event_func_16289()
{
    // event 2209_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2209_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2209_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2209_72_end: ;
}
void Frames::event_func_16290()
{
    // event 2210_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2210_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2210_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_x(((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+16);
        }
    }
    event_2210_72_end: ;
}
void Frames::event_func_16291()
{
    // event 2211_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2211_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2211_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_x(((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-16);
        }
    }
    event_2211_72_end: ;
}
void Frames::event_func_16292()
{
    // event 2212_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2212_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2212_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(6)*((Active*)*it)->alterables->values.get(6)*0.01)%MathHelper()%4);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2212_72_end: ;
}
void Frames::event_func_16293()
{
    // event 2213_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2213_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2213_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2213_72_end: ;
}
void Frames::event_func_16294()
{
    // event 2214_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2214_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2214_72_end;
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2214_72_end: ;
}
void Frames::event_func_16295()
{
    // event 2215_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2215_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2215_72_end;
        if (not_always_2215_72 > loop_count) {
            not_always_2215_72 = loop_count + 2;
            goto event_2215_72_end;
        }
        not_always_2215_72 = loop_count + 2;
        media.play_id(SOUND_COMMON_BOMBTICK_173, -1, 1);
    }
    event_2215_72_end: ;
}
void Frames::event_func_16296()
{
    // event 2216_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2216_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2216_72_end;
        FrameObject * single_instance_2216_72_0; single_instance_2216_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2216_72_0 == NULL)
                    single_instance_2216_72_0 = new_obj;
            }
        }
        if (single_instance_2216_72_0 == NULL) {
            single_instance_2216_72_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_2216_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2216_72_0))->set_direction(0);
    }
    event_2216_72_end: ;
}
void Frames::event_func_16297()
{
    // event 2217_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2217_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2217_72_end;
        FrameObject * single_instance_2217_72_0; single_instance_2217_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2217_72_0 == NULL)
                    single_instance_2217_72_0 = new_obj;
            }
        }
        if (single_instance_2217_72_0 == NULL) {
            single_instance_2217_72_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_2217_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2217_72_0))->set_direction(16);
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2217_72_1; single_instance_2217_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_2217_72_1 == NULL)
                    single_instance_2217_72_1 = new_obj;
            }
        }
        if (single_instance_2217_72_1 == NULL) {
            single_instance_2217_72_1 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_2217_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2217_72_1))->force_frame(9);
        ((Active*)((Active*)single_instance_2217_72_1))->alterables->flags.enable(25);
    }
    event_2217_72_end: ;
}
void Frames::event_func_16298()
{
    // event 2218_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2218_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2218_72_end;
        FrameObject * single_instance_2218_72_0; single_instance_2218_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2218_72_0 == NULL)
                    single_instance_2218_72_0 = new_obj;
            }
        }
        if (single_instance_2218_72_0 == NULL) {
            single_instance_2218_72_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_2218_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2218_72_0))->set_direction(0);
        {
            ((Active*)single_instance_2218_72_0)->set_shader(Render::NONE);
        }
    }
    event_2218_72_end: ;
}
void Frames::event_func_16299()
{
    // event 2219_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2219_72_end;
        brevonproxymine_3889_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3889_instances.has_selection()) goto event_2219_72_end;
        FrameObject * single_instance_2219_72_0; single_instance_2219_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2219_72_0 == NULL)
                    single_instance_2219_72_0 = new_obj;
            }
        }
        if (single_instance_2219_72_0 == NULL) {
            single_instance_2219_72_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_2219_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2219_72_0))->set_direction(16);
        for (ObjectIterator it(brevonproxymine_3889_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2219_72_1; single_instance_2219_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_2219_72_1 == NULL)
                    single_instance_2219_72_1 = new_obj;
            }
        }
        if (single_instance_2219_72_1 == NULL) {
            single_instance_2219_72_1 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_2219_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2219_72_1))->force_frame(9);
        ((Active*)((Active*)single_instance_2219_72_1))->alterables->flags.enable(25);
        {
            ((Active*)single_instance_2219_72_0)->set_shader(Render::NONE);
        }
    }
    event_2219_72_end: ;
}
void Frames::event_func_16300()
{
    // event 2220_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2220_72_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2220_72_end: ;
}
void Frames::event_func_16301()
{
    // event 2221_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2221_72_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_2221_72_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_2221_72_end: ;
}
void Frames::event_func_16302()
{
    // event 2222_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2222_72_end;
        hazardshockwave_1648_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1648_instances, playercharactersensor_400_instances)) goto event_2222_72_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_2222_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2222_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2222_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1648_instances, default_active_instance))->alterables->values.get(0));
    }
    event_2222_72_end: ;
}
void Frames::event_func_16303()
{
    // event 2223_72
    bool or_result_2223_72 = false;
    bool or_temp_result_2223_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2223_72_0_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto or_event_2223_72_0_end;
        or_result_2223_72 = true;
        or_temp_result_2223_72_0 = true;
    }
    or_event_2223_72_0_end: ;
    brevonsuitlaser_3881_instances.clear_saved_selection();
    if (or_temp_result_2223_72_0) {
        brevonsuitlaser_3881_instances.save_selection();
    }
    // event 2223_72
    bool or_temp_result_2223_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2223_72_1_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto or_event_2223_72_1_end;
        or_result_2223_72 = true;
        or_temp_result_2223_72_1 = true;
        or_event_2223_72_1_end: ;
        if (or_temp_result_2223_72_1) {
            brevonsuitlaser_3881_instances.save_selection();
        }
        if (!or_result_2223_72) goto or_final_or_event_2223_72_1_end;
        brevonsuitlaser_3881_instances.clear_selection();
        if (or_temp_result_2223_72_0 || or_temp_result_2223_72_1) {
            brevonsuitlaser_3881_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3)*-1);
        }
    }
    or_final_or_event_2223_72_1_end: ;
}
void Frames::event_func_16304()
{
    // event 2224_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2224_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2224_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2224_72_end: ;
}
void Frames::event_func_16305()
{
    // event 2225_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2225_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2225_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2225_72_end: ;
}
void Frames::event_func_16306()
{
    // event 2228_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2228_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, playerreflect_464_instances)) goto event_2228_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2228_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2228_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.add(2, 180);
        }
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2228_72_end: ;
}
void Frames::event_func_16307()
{
    // event 2229_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2229_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, qualifier_20)) goto event_2229_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2229_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2229_72_end;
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
    event_2229_72_end: ;
}
void Frames::event_func_16308()
{
    // event 2230_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2230_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, playercharactersensor_400_instances)) goto event_2230_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2230_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2230_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2230_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(brevonsuitlaser_3881_instances, default_active_instance))->alterables->values.get(2))*10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, sin_deg(((Active*)get_single(brevonsuitlaser_3881_instances, default_active_instance))->alterables->values.get(2))*-10);
    }
    event_2230_72_end: ;
}
