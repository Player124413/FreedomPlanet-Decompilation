#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12915()
{
    // event 1613_58
    {
        if (!(group_main_engine_1)) goto event_1613_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1613_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
            ((Active*)*it)->alterables->values.set(9, randrange_event(20));
        }
    }
    event_1613_58_end: ;
}
void Frames::event_func_12916()
{
    // event 1614_58
    {
        if (!(group_main_engine_1)) goto event_1614_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1614_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(9, randrange_event(20));
        }
    }
    event_1614_58_end: ;
}
void Frames::event_func_12917()
{
    // event 1615_58
    {
        if (!(group_main_engine_1)) goto event_1615_58_end;
        every_1615_58 += manager.dt;
        if (every_1615_58 < 0.1) goto event_1615_58_end;
        every_1615_58 -= 0.1;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1615_58_end;
        media.play_id(SOUND_BIKE_SKID2_337, 24-1);
    }
    event_1615_58_end: ;
}
void Frames::event_func_12918()
{
    // event 1616_58
    {
        if (!(group_main_engine_1)) goto event_1616_58_end;
        every_1616_58 += manager.dt;
        if (every_1616_58 < 0.1) goto event_1616_58_end;
        every_1616_58 -= 0.1;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1616_58_end;
        media.play_id(SOUND_BIKE_SKID2_337, 24-1);
    }
    event_1616_58_end: ;
}
void Frames::event_func_12919()
{
    // event 1617_58
    {
        if (!(group_main_engine_1)) goto event_1617_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1617_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -10));
        }
    }
    event_1617_58_end: ;
}
void Frames::event_func_12920()
{
    // event 1618_58
    {
        if (!(group_main_engine_1)) goto event_1618_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-2))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1618_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -10));
        }
    }
    event_1618_58_end: ;
}
void Frames::event_func_12921()
{
    // event 1619_58
    {
        if (!(group_main_engine_1)) goto event_1619_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1619_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.2, 10));
        }
    }
    event_1619_58_end: ;
}
void Frames::event_func_12922()
{
    // event 1620_58
    {
        if (!(group_main_engine_1)) goto event_1620_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (2))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1620_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.2, 10));
        }
    }
    event_1620_58_end: ;
}
void Frames::event_func_12923()
{
    // event 1621_58
    {
        if (!(group_main_engine_1)) goto event_1621_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1621_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1621_58_end: ;
}
void Frames::event_func_12924()
{
    // event 1622_58
    {
        if (!(group_main_engine_1)) goto event_1622_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1622_58_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
    }
    event_1622_58_end: ;
}
void Frames::event_func_12925()
{
    // event 1623_58
    {
        if (!(group_main_engine_1)) goto event_1623_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1623_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10-randrange_event(30));
            ((Active*)*it)->alterables->values.set(8, -10);
            ((Active*)*it)->alterables->flags.disable(13);
        }
    }
    event_1623_58_end: ;
}
void Frames::event_func_12926()
{
    // event 1624_58
    {
        if (!(group_main_engine_1)) goto event_1624_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1624_58_end;
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, yellowspringup_451_instances)) goto event_1624_58_end;
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1624_58_0; single_instance_1624_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringup_451_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_58_0 == NULL)
                    single_instance_1624_58_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1624_58_0 == NULL) {
            single_instance_1624_58_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1624_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1624_58_0))->set_layer(((Active*)get_single(yellowspringup_451_instances, default_active_instance))->layer->index+1-1);
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -12);
        }
    }
    event_1624_58_end: ;
}
void Frames::event_func_12927()
{
    // event 1625_58
    {
        if (!(group_main_engine_1)) goto event_1625_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1625_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1625_58_end: ;
}
void Frames::event_func_12928()
{
    // event 1626_58
    {
        if (!(group_main_engine_1)) goto event_1626_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1626_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.3, 15));
        }
    }
    event_1626_58_end: ;
}
void Frames::event_func_12929()
{
    // event 1627_58
    {
        if (!(group_main_engine_1)) goto event_1627_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_single(enemybikeninjamask_3296_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1627_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1627_58_end: ;
}
void Frames::event_func_12930()
{
    // event 1628_58
    {
        if (!(group_main_engine_1)) goto event_1628_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_single(enemybikeninjamask_3296_instances, default_active_instance))->alterables->values.get(20)+2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1628_58_end;
        FrameObject * single_instance_1628_58_0; single_instance_1628_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybikeninjamask_3296_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyninjastar_3298(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -12), parent->layer);
                if (single_instance_1628_58_0 == NULL)
                    single_instance_1628_58_0 = new_obj;
            }
        }
        if (single_instance_1628_58_0 == NULL) {
            single_instance_1628_58_0 = add_object(create_enemyninjastar_3298(0, 0), 0);
            single_instance_1628_58_0->destroy();
        }
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
    }
    event_1628_58_end: ;
}
void Frames::event_func_12931()
{
    // event 1629_58
    {
        if (!(group_main_engine_1)) goto event_1629_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_single(enemybikeninjamask_3296_instances, default_active_instance))->alterables->values.get(20)+2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1629_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1629_58_end: ;
}
void Frames::event_func_12932()
{
    // event 1630_58
    {
        if (!(group_main_engine_1)) goto event_1630_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1630_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1630_58_end: ;
}
void Frames::event_func_12933()
{
    // event 1631_58
    {
        if (!(group_main_engine_1)) goto event_1631_58_end;
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(0)*2, 0);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1631_58_end: ;
}
void Frames::event_func_12934()
{
    // event 1632_58
    {
        if (!(group_main_engine_1)) goto event_1632_58_end;
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3298_instances.has_selection()) goto event_1632_58_end;
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1632_58_end: ;
}
void Frames::event_func_12935()
{
    // event 1633_58
    {
        if (!(group_main_engine_1)) goto event_1633_58_end;
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3298_instances.has_selection()) goto event_1633_58_end;
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_abs(((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1633_58_end: ;
}
void Frames::event_func_12936()
{
    // event 1634_58
    {
        if (!(group_main_engine_1)) goto event_1634_58_end;
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3298_instances.has_selection()) goto event_1634_58_end;
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1634_58_end: ;
}
void Frames::event_func_12937()
{
    // event 1635_58
    {
        if (!(group_main_engine_1)) goto event_1635_58_end;
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3298_instances.has_selection()) goto event_1635_58_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(enemyninjastar_3298_instances, playerreflect_464_instances)) goto event_1635_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_1635_58_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1635_58_end: ;
}
void Frames::event_func_12938()
{
    // event 1637_58
    {
        if (!(group_main_engine_1)) goto event_1637_58_end;
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3298_instances.has_selection()) goto event_1637_58_end;
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
        FrameObject * single_instance_1637_58_0; single_instance_1637_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyninjastar_3298_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1637_58_0 == NULL)
                    single_instance_1637_58_0 = new_obj;
            }
        }
        if (single_instance_1637_58_0 == NULL) {
            single_instance_1637_58_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1637_58_0->destroy();
        }
    }
    event_1637_58_end: ;
}
void Frames::event_func_12939()
{
    // event 1638_58
    {
        if (!(group_main_engine_1)) goto event_1638_58_end;
        enemyninjastar_3298_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyninjastar_3298_instances, playercharactersensor_400_instances)) goto event_1638_58_end;
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3298_instances.has_selection()) goto event_1638_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1638_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1638_58_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(1, 2);
    }
    event_1638_58_end: ;
}
void Frames::event_func_12940()
{
    // event 1640_58
    {
        if (!(group_main_engine_1)) goto event_1640_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1640_58_end: ;
}
void Frames::event_func_12941()
{
    // event 1641_58
    bool or_result_1641_58 = false;
    bool or_temp_result_1641_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1641_58_0_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto or_event_1641_58_0_end;
        or_result_1641_58 = true;
        or_temp_result_1641_58_0 = true;
    }
    or_event_1641_58_0_end: ;
    enemybikeninjamask_3296_instances.clear_saved_selection();
    if (or_temp_result_1641_58_0) {
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1641_58
    bool or_temp_result_1641_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1641_58_1_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_7)) goto or_event_1641_58_1_end;
        or_result_1641_58 = true;
        or_temp_result_1641_58_1 = true;
    }
    or_event_1641_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1641_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1641_58
    bool or_temp_result_1641_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1641_58_2_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_8)) goto or_event_1641_58_2_end;
        or_result_1641_58 = true;
        or_temp_result_1641_58_2 = true;
        or_event_1641_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1641_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3296_instances.save_selection();
        }
        if (!or_result_1641_58) goto or_final_or_event_1641_58_2_end;
        qualifier_8.empty_selection();
        enemybikeninjamask_3296_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1641_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1641_58_0 || or_temp_result_1641_58_1 || or_temp_result_1641_58_2) {
            enemybikeninjamask_3296_instances.restore_selection();
        }
        if (or_temp_result_1641_58_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    or_final_or_event_1641_58_2_end: ;
}
void Frames::event_func_12942()
{
    // event 1642_58
    bool or_result_1642_58 = false;
    bool or_temp_result_1642_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_58_0_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto or_event_1642_58_0_end;
        or_result_1642_58 = true;
        or_temp_result_1642_58_0 = true;
    }
    or_event_1642_58_0_end: ;
    enemybikeninjamask_3296_instances.clear_saved_selection();
    if (or_temp_result_1642_58_0) {
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1642_58
    bool or_temp_result_1642_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_58_1_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_7)) goto or_event_1642_58_1_end;
        or_result_1642_58 = true;
        or_temp_result_1642_58_1 = true;
    }
    or_event_1642_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1642_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1642_58
    bool or_temp_result_1642_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_58_2_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_8)) goto or_event_1642_58_2_end;
        or_result_1642_58 = true;
        or_temp_result_1642_58_2 = true;
        or_event_1642_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1642_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3296_instances.save_selection();
        }
        if (!or_result_1642_58) goto or_final_or_event_1642_58_2_end;
        qualifier_8.empty_selection();
        enemybikeninjamask_3296_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1642_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1642_58_0 || or_temp_result_1642_58_1 || or_temp_result_1642_58_2) {
            enemybikeninjamask_3296_instances.restore_selection();
        }
        if (or_temp_result_1642_58_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    or_final_or_event_1642_58_2_end: ;
}
void Frames::event_func_12943()
{
    // event 1645_58
    {
        if (!(group_main_engine_1)) goto event_1645_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1645_58_end;
        if (!check_not_overlap(enemybikeninjamask_3296_instances, qualifier_7)) goto event_1645_58_end;
        if (!check_not_overlap(enemybikeninjamask_3296_instances, qualifier_8)) goto event_1645_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1645_58_end: ;
}
void Frames::event_func_12944()
{
    // event 1649_58
    {
        if (!(group_main_engine_1)) goto event_1649_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1649_58_end: ;
}
void Frames::event_func_12945()
{
    // event 1650_58
    bool or_result_1650_58 = false;
    bool or_temp_result_1650_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_58_0_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto or_event_1650_58_0_end;
        or_result_1650_58 = true;
        or_temp_result_1650_58_0 = true;
    }
    or_event_1650_58_0_end: ;
    enemybikeninjamask_3296_instances.clear_saved_selection();
    if (or_temp_result_1650_58_0) {
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1650_58
    bool or_temp_result_1650_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_58_1_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_7)) goto or_event_1650_58_1_end;
        or_result_1650_58 = true;
        or_temp_result_1650_58_1 = true;
    }
    or_event_1650_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1650_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1650_58
    bool or_temp_result_1650_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_58_2_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_8)) goto or_event_1650_58_2_end;
        or_result_1650_58 = true;
        or_temp_result_1650_58_2 = true;
        or_event_1650_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1650_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3296_instances.save_selection();
        }
        if (!or_result_1650_58) goto or_final_or_event_1650_58_2_end;
        qualifier_8.empty_selection();
        enemybikeninjamask_3296_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1650_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1650_58_0 || or_temp_result_1650_58_1 || or_temp_result_1650_58_2) {
            enemybikeninjamask_3296_instances.restore_selection();
        }
        if (or_temp_result_1650_58_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1650_58_2_end: ;
}
void Frames::event_func_12946()
{
    // event 1651_58
    {
        if (!(group_main_engine_1)) goto event_1651_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1651_58_end: ;
}
void Frames::event_func_12947()
{
    // event 1652_58
    bool or_result_1652_58 = false;
    bool or_temp_result_1652_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1652_58_0_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto or_event_1652_58_0_end;
        or_result_1652_58 = true;
        or_temp_result_1652_58_0 = true;
    }
    or_event_1652_58_0_end: ;
    enemybikeninjamask_3296_instances.clear_saved_selection();
    if (or_temp_result_1652_58_0) {
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1652_58
    bool or_temp_result_1652_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1652_58_1_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_7)) goto or_event_1652_58_1_end;
        or_result_1652_58 = true;
        or_temp_result_1652_58_1 = true;
    }
    or_event_1652_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1652_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1652_58
    bool or_temp_result_1652_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1652_58_2_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_8)) goto or_event_1652_58_2_end;
        or_result_1652_58 = true;
        or_temp_result_1652_58_2 = true;
        or_event_1652_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1652_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3296_instances.save_selection();
        }
        if (!or_result_1652_58) goto or_final_or_event_1652_58_2_end;
        qualifier_8.empty_selection();
        enemybikeninjamask_3296_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1652_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1652_58_0 || or_temp_result_1652_58_1 || or_temp_result_1652_58_2) {
            enemybikeninjamask_3296_instances.restore_selection();
        }
        if (or_temp_result_1652_58_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1652_58_2_end: ;
}
void Frames::event_func_12948()
{
    // event 1653_58
    {
        if (!(group_main_engine_1)) goto event_1653_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(4);
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1653_58_end: ;
}
void Frames::event_func_12949()
{
    // event 1654_58
    bool or_result_1654_58 = false;
    bool or_temp_result_1654_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1654_58_0_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto or_event_1654_58_0_end;
        or_result_1654_58 = true;
        or_temp_result_1654_58_0 = true;
    }
    or_event_1654_58_0_end: ;
    enemybikeninjamask_3296_instances.clear_saved_selection();
    if (or_temp_result_1654_58_0) {
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1654_58
    bool or_temp_result_1654_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1654_58_1_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_7)) goto or_event_1654_58_1_end;
        or_result_1654_58 = true;
        or_temp_result_1654_58_1 = true;
    }
    or_event_1654_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1654_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3296_instances.save_selection();
    }
    // event 1654_58
    bool or_temp_result_1654_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1654_58_2_end;
        enemybikeninjamask_3296_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, qualifier_8)) goto or_event_1654_58_2_end;
        or_result_1654_58 = true;
        or_temp_result_1654_58_2 = true;
        or_event_1654_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1654_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3296_instances.save_selection();
        }
        if (!or_result_1654_58) goto or_final_or_event_1654_58_2_end;
        qualifier_8.empty_selection();
        enemybikeninjamask_3296_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1654_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1654_58_0 || or_temp_result_1654_58_1 || or_temp_result_1654_58_2) {
            enemybikeninjamask_3296_instances.restore_selection();
        }
        if (or_temp_result_1654_58_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_1654_58_2_end: ;
}
void Frames::event_func_12950()
{
    // event 1655_58
    {
        if (!(group_main_engine_1)) goto event_1655_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->force_direction(0);
        }
    }
    event_1655_58_end: ;
}
void Frames::event_func_12951()
{
    // event 1656_58
    {
        if (!(group_main_engine_1)) goto event_1656_58_end;
        enemybikeninja_3297_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemybikeninjamask_3296_instances, it.current_index));
            if (parent == NULL) goto pos_end_1656_58_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1656_58_0: ;
        }
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemybikeninjamask_3296_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemybikeninjamask_3296_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemybikeninjamask_3296_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
        }
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(enemybikeninjamask_3296_instances, it.current_index, default_active_instance))->alterables->flags.get(4));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemybikeninjamask_3296_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), width));
        }
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(enemybikeninjamask_3296_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
    }
    event_1656_58_end: ;
}
void Frames::event_func_12952()
{
    // event 1658_58
    {
        if (!(group_main_engine_1)) goto event_1658_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1658_58_end;
        FrameObject * single_instance_1658_58_0; single_instance_1658_58_0 = pick_random(enemybikeninjamask_3296_instances);
        if (single_instance_1658_58_0 == NULL) goto event_1658_58_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1658_58_1; single_instance_1658_58_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemybikeninjadefeated_3293(((Active*)single_instance_1658_58_0)->x + 0, ((Active*)single_instance_1658_58_0)->y + 0), ((Active*)single_instance_1658_58_0)->layer);
            if (single_instance_1658_58_1 == NULL)
                single_instance_1658_58_1 = new_obj;
        }
        FrameObject * single_instance_1658_58_2; single_instance_1658_58_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)single_instance_1658_58_0)->x + 0, ((Active*)single_instance_1658_58_0)->y + -20), ((Active*)single_instance_1658_58_0)->layer);
            if (single_instance_1658_58_2 == NULL)
                single_instance_1658_58_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1658_58_0))->alterables->values.set(0, -5);
        ((Active*)((Active*)single_instance_1658_58_1))->set_direction(8+((Active*)single_instance_1658_58_0)->alterables->values.get(4)*-8);
        ((Active*)((Active*)single_instance_1658_58_1))->alterables->values.set(0, ((Active*)single_instance_1658_58_0)->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1658_58_1))->alterables->values.set(1, ((Active*)single_instance_1658_58_0)->alterables->values.get(24));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_58();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3296, 2): 'enemybikeninjamask_3296_instances'}
    }
    event_1658_58_end: ;
}
void Frames::event_func_12953()
{
    // event 1660_58
    {
        if (!(group_main_engine_1)) goto event_1660_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3296_instances.has_selection()) goto event_1660_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1660_58_end: ;
}
void Frames::event_func_12954()
{
    // event 1661_58
    {
        if (!(group_main_engine_1)) goto event_1661_58_end;
        if (!((enemybikeninja_3297_instances.size()) > (enemybikeninjamask_3296_instances.size()))) goto event_1661_58_end;
        enemybikeninja_3297_instances.clear_selection();
        FrameObject * single_instance_1661_58_0; single_instance_1661_58_0 = pick_random(enemybikeninja_3297_instances);
        if (single_instance_1661_58_0 == NULL) goto event_1661_58_end;
        ((Active*)((Active*)single_instance_1661_58_0))->destroy();
    }
    event_1661_58_end: ;
}
void Frames::event_func_12955()
{
    // event 1662_58
    {
        if (!(group_main_engine_1)) goto event_1662_58_end;
        if (!((effectbikeninjawarning_3295_instances.size()) > (enemybikeninjamask_3296_instances.size()))) goto event_1662_58_end;
        effectbikeninjawarning_3295_instances.clear_selection();
        FrameObject * single_instance_1662_58_0; single_instance_1662_58_0 = pick_random(effectbikeninjawarning_3295_instances);
        if (single_instance_1662_58_0 == NULL) goto event_1662_58_end;
        ((Active*)((Active*)single_instance_1662_58_0))->destroy();
    }
    event_1662_58_end: ;
}
void Frames::event_func_12956()
{
    // event 1663_58
    {
        if (!(group_main_engine_1)) goto event_1663_58_end;
        enemybikeninjadefeated_3293_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3293_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 15));
        }
    }
    event_1663_58_end: ;
}
void Frames::event_func_12957()
{
    // event 1664_58
    {
        if (!(group_main_engine_1)) goto event_1664_58_end;
        enemybikeninjadefeated_3293_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3293_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-60))) { it.deselect(); continue; }
        }
        if (!enemybikeninjadefeated_3293_instances.has_selection()) goto event_1664_58_end;
        for (ObjectIterator it(enemybikeninjadefeated_3293_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1664_58_end: ;
}
void Frames::event_func_12958()
{
    // event 1665_58
    {
        if (!(group_main_engine_1)) goto event_1665_58_end;
        enemybladeorbiterleft_3276_instances.clear_selection();
        enemybikeninjamask_3296_instances.clear_selection();
        if (!check_overlap(enemybladeorbiterleft_3276_instances, enemybikeninjamask_3296_instances)) goto event_1665_58_end;
        for (ObjectIterator it(enemybladeorbiterleft_3276_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3276_instances.has_selection()) goto event_1665_58_end;
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
    }
    event_1665_58_end: ;
}
void Frames::event_func_12959()
{
    // event 1670_58
    {
        if (!(group_main_engine_1)) goto event_1670_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
        if (!check_overlap(enemybikeninjamask_3296_instances, enemytotematic_3228_instances)) goto event_1670_58_end;
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3228_instances.has_selection()) goto event_1670_58_end;
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1670_58_end: ;
}
void Frames::event_func_12960()
{
    // event 1673_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1673_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1673_58_end;
        if (!((global_values->get(0)) != (2))) goto event_1673_58_end;
        next_frame = 8 + 0;    
    
    }
    event_1673_58_end: ;
}
void Frames::event_func_12961()
{
    // event 1674_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1674_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1674_58_end;
        if (!((global_values->get(0)) == (2))) goto event_1674_58_end;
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
        // {(24, 2): 'levelcardfade2_24_instances'}
        if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1) {
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 = true;
        }
            group_main_engine_level_specific_methods_arena_1 = false;
    
            group_main_engine_level_specific_methods_bosses_1 = false;
    
            group_main_engine_level_specific_methods_frame_transition_1 = false;
    
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
    }
    event_1674_58_end: ;
}
void Frames::event_func_12962()
{
    // event 1690_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1690_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1690_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (14))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1690_58_end;
        if (once_condition_1690_58) goto event_1690_58_end;
        once_condition_1690_58 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_yeah_ogg_135, 28-1);
    }
    event_1690_58_end: ;
}
void Frames::event_func_12963()
{
    // event 1692_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1692_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1692_58_end;
        if (once_condition_1692_58) goto event_1692_58_end;
        once_condition_1692_58 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_milla_superdog_ogg_161, 28-1);
    }
    event_1692_58_end: ;
}
void Frames::event_func_12964()
{
    // event 1713_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1713_58_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1713_58_end;
        FrameObject * single_instance_1713_58_0; single_instance_1713_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1713_58_0 == NULL)
                    single_instance_1713_58_0 = new_obj;
            }
        }
        if (single_instance_1713_58_0 == NULL) {
            single_instance_1713_58_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1713_58_0->destroy();
        }
    }
    event_1713_58_end: ;
}
void Frames::event_func_12965()
{
    // event 1714_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1714_58_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1714_58_end;
        FrameObject * single_instance_1714_58_0; single_instance_1714_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1714_58_0 == NULL)
                    single_instance_1714_58_0 = new_obj;
            }
        }
        if (single_instance_1714_58_0 == NULL) {
            single_instance_1714_58_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1714_58_0->destroy();
        }
    }
    event_1714_58_end: ;
}
void Frames::event_func_12966()
{
    // event 1715_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1715_58_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1715_58_end;
        FrameObject * single_instance_1715_58_0; single_instance_1715_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1715_58_0 == NULL)
                    single_instance_1715_58_0 = new_obj;
            }
        }
        if (single_instance_1715_58_0 == NULL) {
            single_instance_1715_58_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1715_58_0->destroy();
        }
    }
    event_1715_58_end: ;
}
void Frames::event_func_12967()
{
    // event 1716_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1716_58_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1716_58_end;
        FrameObject * single_instance_1716_58_0; single_instance_1716_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1716_58_0 == NULL)
                    single_instance_1716_58_0 = new_obj;
            }
        }
        if (single_instance_1716_58_0 == NULL) {
            single_instance_1716_58_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1716_58_0->destroy();
        }
    }
    event_1716_58_end: ;
}
void Frames::event_func_12968()
{
    // event 1717_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1717_58_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1717_58_end;
        FrameObject * single_instance_1717_58_0; single_instance_1717_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_58_0 == NULL)
                    single_instance_1717_58_0 = new_obj;
            }
        }
        if (single_instance_1717_58_0 == NULL) {
            single_instance_1717_58_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1717_58_0->destroy();
        }
    }
    event_1717_58_end: ;
}
void Frames::event_func_12969()
{
    // event 1718_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1718_58_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1718_58_end;
        FrameObject * single_instance_1718_58_0; single_instance_1718_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1718_58_0 == NULL)
                    single_instance_1718_58_0 = new_obj;
            }
        }
        if (single_instance_1718_58_0 == NULL) {
            single_instance_1718_58_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1718_58_0->destroy();
        }
    }
    event_1718_58_end: ;
}
void Frames::event_func_12970()
{
    // event 1719_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1719_58_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1719_58_end;
        FrameObject * single_instance_1719_58_0; single_instance_1719_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1719_58_0 == NULL)
                    single_instance_1719_58_0 = new_obj;
            }
        }
        if (single_instance_1719_58_0 == NULL) {
            single_instance_1719_58_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1719_58_0->destroy();
        }
    }
    event_1719_58_end: ;
}
void Frames::event_func_12971()
{
    // event 1720_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1720_58_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1720_58_end;
        FrameObject * single_instance_1720_58_0; single_instance_1720_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1720_58_0 == NULL)
                    single_instance_1720_58_0 = new_obj;
            }
        }
        if (single_instance_1720_58_0 == NULL) {
            single_instance_1720_58_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1720_58_0->destroy();
        }
    }
    event_1720_58_end: ;
}
void Frames::event_func_12972()
{
    // event 1721_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1721_58_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1721_58_end;
        FrameObject * single_instance_1721_58_0; single_instance_1721_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_58_0 == NULL)
                    single_instance_1721_58_0 = new_obj;
            }
        }
        if (single_instance_1721_58_0 == NULL) {
            single_instance_1721_58_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1721_58_0->destroy();
        }
    }
    event_1721_58_end: ;
}
void Frames::event_func_12973()
{
    // event 1722_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1722_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1722_58_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1722_58_end: ;
}
void Frames::event_func_12974()
{
    // event 1723_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1723_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1723_58_end;
        if (not_always_1723_58 > loop_count) {
            not_always_1723_58 = loop_count + 2;
            goto event_1723_58_end;
        }
        not_always_1723_58 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1723_58_end: ;
}
void Frames::event_func_12975()
{
    // event 1724_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1724_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1724_58_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_584_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_58();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1724_58_end: ;
}
void Frames::event_func_12976()
{
    // event 1725_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1725_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1725_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1725_58_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1725_58_end: ;
}
void Frames::event_func_12977()
{
    // event 1726_58
    bool or_result_1726_58 = false;
    bool or_temp_result_1726_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1726_58_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1726_58_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1726_58_0_end;
        if (not_always_1726_58 > loop_count) {
            not_always_1726_58 = loop_count + 2;
            goto or_event_1726_58_0_end;
        }
        not_always_1726_58 = loop_count + 2;
        or_result_1726_58 = true;
        or_temp_result_1726_58_0 = true;
    }
    or_event_1726_58_0_end: ;
    // event 1726_58
    bool or_temp_result_1726_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1726_58_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1726_58_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1726_58_1_end;
        if (not_always_1726_58 > loop_count) {
            not_always_1726_58 = loop_count + 2;
            goto or_event_1726_58_1_end;
        }
        not_always_1726_58 = loop_count + 2;
        or_result_1726_58 = true;
        or_temp_result_1726_58_1 = true;
        or_event_1726_58_1_end: ;
        if (!or_result_1726_58) goto or_final_or_event_1726_58_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1726_58_1_end: ;
}
void Frames::event_func_12978()
{
    // event 1727_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1727_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1727_58_end;
        if (not_always_1727_58 > loop_count) {
            not_always_1727_58 = loop_count + 2;
            goto event_1727_58_end;
        }
        not_always_1727_58 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1727_58_end: ;
}
void Frames::event_func_12979()
{
    // event 1728_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1728_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1728_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1728_58_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1728_58_end: ;
}
void Frames::event_func_12980()
{
    // event 1729_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1729_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1729_58_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1729_58_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1729_58_end: ;
}
void Frames::event_func_12981()
{
    // event 1730_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1730_58_end;
        if (!((global_values->get(27)) == (0))) goto event_1730_58_end;
        if (not_always_1730_58 > loop_count) {
            not_always_1730_58 = loop_count + 2;
            goto event_1730_58_end;
        }
        not_always_1730_58 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1730_58_end: ;
}
void Frames::event_func_12982()
{
    // event 1734_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1734_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1734_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1734_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1734_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1734_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1734_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1734_58_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1734_58_end: ;
}
void Frames::event_func_12983()
{
    // event 1735_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1735_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1735_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1735_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1735_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1735_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1735_58_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1735_58_end: ;
}
void Frames::event_func_12984()
{
    // event 1736_58
    bool or_result_1736_58 = false;
    bool or_temp_result_1736_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1736_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1736_58_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1736_58_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1736_58_0_end;
        or_result_1736_58 = true;
        or_temp_result_1736_58_0 = true;
    }
    or_event_1736_58_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1736_58_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1736_58
    bool or_temp_result_1736_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1736_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1736_58_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1736_58_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1736_58_1_end;
        or_result_1736_58 = true;
        or_temp_result_1736_58_1 = true;
        or_event_1736_58_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1736_58_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1736_58) goto or_final_or_event_1736_58_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1736_58_0 || or_temp_result_1736_58_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1736_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1736_58_1_end: ;
}
void Frames::event_func_12985()
{
    // event 1737_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1737_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1737_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1737_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1737_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1737_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1737_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1737_58_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1737_58_end: ;
}
void Frames::event_func_12986()
{
    // event 1738_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1738_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1738_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1738_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1738_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1738_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1738_58_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1738_58_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1738_58_end: ;
}
void Frames::event_func_12987()
{
    // event 1739_58
    bool or_result_1739_58 = false;
    bool or_temp_result_1739_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1739_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1739_58_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1739_58_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1739_58_0_end;
        or_result_1739_58 = true;
        or_temp_result_1739_58_0 = true;
    }
    or_event_1739_58_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1739_58_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1739_58
    bool or_temp_result_1739_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1739_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1739_58_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1739_58_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1739_58_1_end;
        or_result_1739_58 = true;
        or_temp_result_1739_58_1 = true;
        or_event_1739_58_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1739_58_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1739_58) goto or_final_or_event_1739_58_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1739_58_0 || or_temp_result_1739_58_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1739_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1739_58_1_end: ;
}
void Frames::event_func_12988()
{
    // event 1740_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1740_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1740_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1740_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1740_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1740_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1740_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1740_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1740_58_end: ;
}
void Frames::event_func_12989()
{
    // event 1741_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1741_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1741_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1741_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1741_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1741_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1741_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1741_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1741_58_end: ;
}
void Frames::event_func_12990()
{
    // event 1742_58
    bool or_result_1742_58 = false;
    bool or_temp_result_1742_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1742_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1742_58_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1742_58_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1742_58_0_end;
        or_result_1742_58 = true;
        or_temp_result_1742_58_0 = true;
    }
    or_event_1742_58_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1742_58_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1742_58
    bool or_temp_result_1742_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1742_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1742_58_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1742_58_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1742_58_1_end;
        or_result_1742_58 = true;
        or_temp_result_1742_58_1 = true;
        or_event_1742_58_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1742_58_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1742_58) goto or_final_or_event_1742_58_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1742_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1742_58_0 || or_temp_result_1742_58_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1742_58_1_end: ;
}
void Frames::event_func_12991()
{
    // event 1743_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1743_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1743_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1743_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1743_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1743_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1743_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1743_58_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1743_58_end: ;
}
void Frames::event_func_12992()
{
    // event 1744_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1744_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1744_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1744_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1744_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1744_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1744_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1744_58_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1744_58_end: ;
}
void Frames::event_func_12993()
{
    // event 1745_58
    bool or_result_1745_58 = false;
    bool or_temp_result_1745_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1745_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1745_58_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1745_58_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1745_58_0_end;
        or_result_1745_58 = true;
        or_temp_result_1745_58_0 = true;
    }
    or_event_1745_58_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1745_58_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1745_58
    bool or_temp_result_1745_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1745_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1745_58_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1745_58_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1745_58_1_end;
        or_result_1745_58 = true;
        or_temp_result_1745_58_1 = true;
        or_event_1745_58_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1745_58_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1745_58) goto or_final_or_event_1745_58_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1745_58_0 || or_temp_result_1745_58_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1745_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1745_58_1_end: ;
}
void Frames::event_func_12994()
{
    // event 1746_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1746_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1746_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1746_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1746_58_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1746_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1746_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1746_58_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1746_58_end: ;
}
void Frames::event_func_12995()
{
    // event 1747_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1747_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1747_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1747_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1747_58_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1747_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1747_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1747_58_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1747_58_end: ;
}
void Frames::event_func_12996()
{
    // event 1748_58
    bool or_result_1748_58 = false;
    bool or_temp_result_1748_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1748_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1748_58_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1748_58_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1748_58_0_end;
        or_result_1748_58 = true;
        or_temp_result_1748_58_0 = true;
    }
    or_event_1748_58_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1748_58_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1748_58
    bool or_temp_result_1748_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1748_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1748_58_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1748_58_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1748_58_1_end;
        or_result_1748_58 = true;
        or_temp_result_1748_58_1 = true;
        or_event_1748_58_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1748_58_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1748_58) goto or_final_or_event_1748_58_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1748_58_0 || or_temp_result_1748_58_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1748_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1748_58_1_end: ;
}
void Frames::event_func_12997()
{
    // event 1749_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1749_58_end;
        if (!((global_values->get(27)) == (1))) goto event_1749_58_end;
        if (not_always_1749_58 > loop_count) {
            not_always_1749_58 = loop_count + 2;
            goto event_1749_58_end;
        }
        not_always_1749_58 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1749_58_end: ;
}
void Frames::event_func_12998()
{
    // event 1750_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1750_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1750_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1750_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1750_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1750_58_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1750_58_end: ;
}
void Frames::event_func_12999()
{
    // event 1751_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1751_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1751_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1751_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1751_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1751_58_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1751_58_end: ;
}
void Frames::event_func_13000()
{
    // event 1752_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1752_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1752_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1752_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1752_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1752_58_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1752_58_end: ;
}
void Frames::event_func_13001()
{
    // event 1753_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1753_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1753_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1753_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1753_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1753_58_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1753_58_end: ;
}
void Frames::event_func_13002()
{
    // event 1754_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1754_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1754_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1754_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1754_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1754_58_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1754_58_end: ;
}
void Frames::event_func_13003()
{
    // event 1755_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1755_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1755_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1755_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1755_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1755_58_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1755_58_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1755_58_end: ;
}
void Frames::event_func_13004()
{
    // event 1756_58
    bool or_result_1756_58 = false;
    bool or_temp_result_1756_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1756_58_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1756_58_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1756_58_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1756_58_0_end;
        or_result_1756_58 = true;
        or_temp_result_1756_58_0 = true;
    }
    or_event_1756_58_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1756_58_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1756_58
    bool or_temp_result_1756_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1756_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1756_58_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1756_58_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1756_58_1_end;
        or_result_1756_58 = true;
        or_temp_result_1756_58_1 = true;
        or_event_1756_58_1_end: ;
        if (or_temp_result_1756_58_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1756_58) goto or_final_or_event_1756_58_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1756_58_0 || or_temp_result_1756_58_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1756_58_0 || or_temp_result_1756_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1756_58_1_end: ;
}
void Frames::event_func_13005()
{
    // event 1757_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1757_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1757_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1757_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1757_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1757_58_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1757_58_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1757_58_end: ;
}
void Frames::event_func_13006()
{
    // event 1758_58
    bool or_result_1758_58 = false;
    bool or_temp_result_1758_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1758_58_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1758_58_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1758_58_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_58_0_end;
        or_result_1758_58 = true;
        or_temp_result_1758_58_0 = true;
    }
    or_event_1758_58_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1758_58_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1758_58
    bool or_temp_result_1758_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1758_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1758_58_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1758_58_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_58_1_end;
        or_result_1758_58 = true;
        or_temp_result_1758_58_1 = true;
        or_event_1758_58_1_end: ;
        if (or_temp_result_1758_58_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1758_58) goto or_final_or_event_1758_58_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1758_58_0 || or_temp_result_1758_58_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1758_58_0 || or_temp_result_1758_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1758_58_1_end: ;
}
void Frames::event_func_13007()
{
    // event 1759_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1759_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1759_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1759_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1759_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1759_58_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1759_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1759_58_end: ;
}
void Frames::event_func_13008()
{
    // event 1760_58
    bool or_result_1760_58 = false;
    bool or_temp_result_1760_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1760_58_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1760_58_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1760_58_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_58_0_end;
        or_result_1760_58 = true;
        or_temp_result_1760_58_0 = true;
    }
    or_event_1760_58_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1760_58_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1760_58
    bool or_temp_result_1760_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1760_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1760_58_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1760_58_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_58_1_end;
        or_result_1760_58 = true;
        or_temp_result_1760_58_1 = true;
        or_event_1760_58_1_end: ;
        if (or_temp_result_1760_58_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1760_58) goto or_final_or_event_1760_58_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1760_58_0 || or_temp_result_1760_58_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1760_58_0 || or_temp_result_1760_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1760_58_1_end: ;
}
void Frames::event_func_13009()
{
    // event 1761_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1761_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1761_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1761_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1761_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1761_58_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1761_58_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1761_58_end: ;
}
void Frames::event_func_13010()
{
    // event 1762_58
    bool or_result_1762_58 = false;
    bool or_temp_result_1762_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1762_58_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1762_58_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1762_58_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_58_0_end;
        or_result_1762_58 = true;
        or_temp_result_1762_58_0 = true;
    }
    or_event_1762_58_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1762_58_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1762_58
    bool or_temp_result_1762_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1762_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1762_58_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1762_58_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_58_1_end;
        or_result_1762_58 = true;
        or_temp_result_1762_58_1 = true;
        or_event_1762_58_1_end: ;
        if (or_temp_result_1762_58_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1762_58) goto or_final_or_event_1762_58_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1762_58_0 || or_temp_result_1762_58_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1762_58_0 || or_temp_result_1762_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1762_58_1_end: ;
}
void Frames::event_func_13011()
{
    // event 1763_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1763_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1763_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1763_58_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1763_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1763_58_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1763_58_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1763_58_end: ;
}
void Frames::event_func_13012()
{
    // event 1764_58
    bool or_result_1764_58 = false;
    bool or_temp_result_1764_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1764_58_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1764_58_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1764_58_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_58_0_end;
        or_result_1764_58 = true;
        or_temp_result_1764_58_0 = true;
    }
    or_event_1764_58_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1764_58_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1764_58
    bool or_temp_result_1764_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1764_58_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1764_58_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1764_58_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_58_1_end;
        or_result_1764_58 = true;
        or_temp_result_1764_58_1 = true;
        or_event_1764_58_1_end: ;
        if (or_temp_result_1764_58_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1764_58) goto or_final_or_event_1764_58_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1764_58_0 || or_temp_result_1764_58_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1764_58_0 || or_temp_result_1764_58_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1764_58_1_end: ;
}
void Frames::event_func_13013()
{
    // event 1766_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1766_58_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1766_58_end: ;
}
void Frames::event_func_13014()
{
    // event 1767_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1767_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(1, 1);
    }
    event_1767_58_end: ;
}
