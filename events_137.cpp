#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11092()
{
    // event 1661_44
    {
        if (!(group_main_engine_1)) goto event_1661_44_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_1661_44_end;
        ((Active*)get_instance(bubblepatch_823_instances))->set_x(frame_left()+randrange_event(global_values->get(16)));
    }
    event_1661_44_end: ;
}
void Frames::event_func_11093()
{
    // event 1662_44
    {
        if (!(group_main_engine_1)) goto event_1662_44_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1662_44_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(3, 0.5+randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(4, -0.5-randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(40));
            ((Active*)*it)->set_blend_color(make_color_int(128, 128, 255));
        }
    }
    event_1662_44_end: ;
}
void Frames::event_func_11094()
{
    // event 1663_44
    {
        if (!(group_main_engine_1)) goto event_1663_44_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1663_44_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(3, 0.5+randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(4, -0.5-randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(40));
            ((Active*)*it)->set_blend_color(make_color_int(128, 128, 255));
            ((Active*)*it)->force_frame(1+randrange_event(3));
        }
    }
    event_1663_44_end: ;
}
void Frames::event_func_11095()
{
    // event 1664_44
    {
        if (!(group_main_engine_1)) goto event_1664_44_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1664_44_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1664_44_end: ;
}
void Frames::event_func_11096()
{
    // event 1666_44
    {
        if (!(group_main_engine_1)) goto event_1666_44_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-32))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1666_44_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1666_44_end: ;
}
void Frames::event_func_11097()
{
    // event 1668_44
    {
        if (!(group_main_engine_1)) goto event_1668_44_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-32))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1668_44_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+32);
        }
    }
    event_1668_44_end: ;
}
void Frames::event_func_11098()
{
    // event 1670_44
    {
        if (!(group_main_engine_1)) goto event_1670_44_end;
        if (!((((Active*)get_instance(bubblepatch_823_instances))->get_x()) < (frame_left()-32))) goto event_1670_44_end;
        ((Active*)get_instance(bubblepatch_823_instances))->set_x(frame_right()+32);
    }
    event_1670_44_end: ;
}
void Frames::event_func_11099()
{
    // event 1671_44
    {
        if (!(group_main_engine_1)) goto event_1671_44_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+32))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1671_44_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-32);
        }
    }
    event_1671_44_end: ;
}
void Frames::event_func_11100()
{
    // event 1673_44
    {
        if (!(group_main_engine_1)) goto event_1673_44_end;
        if (!((((Active*)get_instance(bubblepatch_823_instances))->get_x()) > (frame_right()+32))) goto event_1673_44_end;
        ((Active*)get_instance(bubblepatch_823_instances))->set_x(frame_left()-32);
    }
    event_1673_44_end: ;
}
void Frames::event_func_11101()
{
    // event 1674_44
    {
        if (!(group_main_engine_1)) goto event_1674_44_end;
        tbwalllightanim_2728_instances.clear_selection();
        for (ObjectIterator it(tbwalllightanim_2728_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1674_44_end: ;
}
void Frames::event_func_11102()
{
    // event 1675_44
    {
        if (!(group_main_engine_1)) goto event_1675_44_end;
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2729_instances.has_selection()) goto event_1675_44_end;
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1675_44_end: ;
}
void Frames::event_func_11103()
{
    // event 1676_44
    {
        if (!(group_main_engine_1)) goto event_1676_44_end;
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2729_instances.has_selection()) goto event_1676_44_end;
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1676_44_end: ;
}
void Frames::event_func_11104()
{
    // event 1677_44
    {
        if (!(group_main_engine_1)) goto event_1677_44_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(metaldoorback_2729_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(metaldoorback_2729_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(metaldoorback_2729_instances, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(metaldoorback_2729_instances, default_active_instance))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1677_44_end;
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1677_44_end: ;
}
void Frames::event_func_11105()
{
    // event 1678_44
    {
        if (!(group_main_engine_1)) goto event_1678_44_end;
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2729_instances.has_selection()) goto event_1678_44_end;
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
        }
    }
    event_1678_44_end: ;
}
void Frames::event_func_11106()
{
    // event 1679_44
    {
        if (!(group_main_engine_1)) goto event_1679_44_end;
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2729_instances.has_selection()) goto event_1679_44_end;
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1679_44_end: ;
}
void Frames::event_func_11107()
{
    // event 1680_44
    {
        if (!(group_main_engine_1)) goto event_1680_44_end;
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2795_instances.has_selection()) goto event_1680_44_end;
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1680_44_end: ;
}
void Frames::event_func_11108()
{
    // event 1681_44
    {
        if (!(group_main_engine_1)) goto event_1681_44_end;
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2795_instances.has_selection()) goto event_1681_44_end;
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1681_44_end: ;
}
void Frames::event_func_11109()
{
    // event 1682_44
    {
        if (!(group_main_engine_1)) goto event_1682_44_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(metaldoorfront_2795_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(metaldoorfront_2795_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(metaldoorfront_2795_instances, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(metaldoorfront_2795_instances, default_active_instance))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1682_44_end;
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1682_44_end: ;
}
void Frames::event_func_11110()
{
    // event 1683_44
    {
        if (!(group_main_engine_1)) goto event_1683_44_end;
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2795_instances.has_selection()) goto event_1683_44_end;
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1683_44_end: ;
}
void Frames::event_func_11111()
{
    // event 1684_44
    {
        if (!(group_main_engine_1)) goto event_1684_44_end;
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2795_instances.has_selection()) goto event_1684_44_end;
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1684_44_end: ;
}
void Frames::event_func_11112()
{
    // event 1685_44
    {
        if (!(group_main_engine_1)) goto event_1685_44_end;
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2795_instances.has_selection()) goto event_1685_44_end;
        if (not_always_1685_44 > loop_count) {
            not_always_1685_44 = loop_count + 2;
            goto event_1685_44_end;
        }
        not_always_1685_44 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_OPEN_281, -1, 1);
    }
    event_1685_44_end: ;
}
void Frames::event_func_11113()
{
    // event 1686_44
    {
        if (!(group_main_engine_1)) goto event_1686_44_end;
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2795_instances.has_selection()) goto event_1686_44_end;
        if (not_always_1686_44 > loop_count) {
            not_always_1686_44 = loop_count + 2;
            goto event_1686_44_end;
        }
        not_always_1686_44 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_CLOSE_282, -1, 1);
    }
    event_1686_44_end: ;
}
void Frames::event_func_11114()
{
    // event 1689_44
    {
        if (!(group_main_engine_1)) goto event_1689_44_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+150))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2734_instances.has_selection()) goto event_1689_44_end;
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_SYNTAX_APPEAR_2_286, -1, 1);
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1689_44_end: ;
}
void Frames::event_func_11115()
{
    // event 1690_44
    {
        if (!(group_main_engine_1)) goto event_1690_44_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2734_instances.has_selection()) goto event_1690_44_end;
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1690_44_end: ;
}
void Frames::event_func_11116()
{
    // event 1691_44
    {
        if (!(group_main_engine_1)) goto event_1691_44_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (49))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2734_instances.has_selection()) goto event_1691_44_end;
        if (!((global_values->get(23)) == (1))) goto event_1691_44_end;
        if (once_condition_1691_44) goto event_1691_44_end;
        once_condition_1691_44 = true;
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play(str_data_voices_eng_sx_sx_intrusion_ogg_197, 20-1);
    }
    event_1691_44_end: ;
}
void Frames::event_func_11117()
{
    // event 1692_44
    {
        if (!(group_main_engine_1)) goto event_1692_44_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2734_instances.has_selection()) goto event_1692_44_end;
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->alterables->values.get(0)-30, get_min(((Active*)*it)->alterables->values.get(0)+(((Active*)get_instance(player_406_instances))->get_x()-((Active*)*it)->get_x())*0.25, ((Active*)*it)->alterables->values.get(0)+30)));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->alterables->values.get(1)-30, get_min(((Active*)*it)->alterables->values.get(1)+(((Active*)get_instance(player_406_instances))->get_y()-((Active*)*it)->get_y())*0.25, ((Active*)*it)->alterables->values.get(1)+30)));
        }
    }
    event_1692_44_end: ;
}
void Frames::event_func_11118()
{
    // event 1693_44
    {
        if (!(group_main_engine_1)) goto event_1693_44_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2734_instances.has_selection()) goto event_1693_44_end;
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1693_44_end: ;
}
void Frames::event_func_11119()
{
    // event 1695_44
    {
        if (!(group_main_engine_1)) goto event_1695_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1695_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1695_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100))) goto event_1695_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1695_44_end;
        if (once_condition_1695_44) goto event_1695_44_end;
        once_condition_1695_44 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1) {
            group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 = true;
        }
    }
    event_1695_44_end: ;
}
void Frames::event_func_11120()
{
    // event 1696_44
    {
        if (!(group_main_engine_1)) goto event_1696_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1696_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1696_44_end: ;
}
void Frames::event_func_11121()
{
    // event 1697_44
    {
        if (!(group_main_engine_1)) goto event_1697_44_end;
        if (!((global_values->get(4)) < (2))) goto event_1697_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6823))) goto event_1697_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7250))) goto event_1697_44_end;
        global_values->set(4, 2);
        global_values->set(5, 6932);
        global_values->set(6, 2026);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1697_44_end: ;
}
void Frames::event_func_11122()
{
    // event 1698_44
    {
        if (!(group_main_engine_1)) goto event_1698_44_end;
        if (!((global_values->get(4)) < (3))) goto event_1698_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (9814))) goto event_1698_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10014))) goto event_1698_44_end;
        global_values->set(4, 3);
        global_values->set(5, 9914);
        global_values->set(6, 1374);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1698_44_end: ;
}
void Frames::event_func_11123()
{
    // event 1699_44
    {
        if (!(group_main_engine_1)) goto event_1699_44_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1699_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1699_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+240))) goto event_1699_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1699_44_end;
        if (not_always_1699_44 > loop_count) {
            not_always_1699_44 = loop_count + 2;
            goto event_1699_44_end;
        }
        not_always_1699_44 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1699_44_end: ;
}
void Frames::event_func_11124()
{
    // event 1700_44
    {
        if (!(group_main_engine_1)) goto event_1700_44_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) > (0))) goto event_1700_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+240))) goto event_1700_44_end;
        if (not_always_1700_44 > loop_count) {
            not_always_1700_44 = loop_count + 2;
            goto event_1700_44_end;
        }
        not_always_1700_44 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1700_44_end: ;
}
void Frames::event_func_11125()
{
    // event 1701_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1701_44_end;
        bosstailtracker_2182_instances.clear_selection();
        spread_value(bosstailtracker_2182_instances, 0, 0);
    }
    event_1701_44_end: ;
}
void Frames::event_func_11126()
{
    // event 1702_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1702_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (84))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1702_44_end;
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1702_44_end: ;
}
void Frames::event_func_11127()
{
    // event 1703_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1703_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1703_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 4);
        }
    }
    event_1703_44_end: ;
}
void Frames::event_func_11128()
{
    // event 1704_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1704_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1704_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, -4);
        }
    }
    event_1704_44_end: ;
}
void Frames::event_func_11129()
{
    // event 1705_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1705_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1705_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, cos_deg(((Active*)*it)->alterables->values.get(7))*3);
            ((Active*)*it)->alterables->values.add(6, sin_deg(((Active*)*it)->alterables->values.get(7))*-3);
        }
    }
    event_1705_44_end: ;
}
void Frames::event_func_11130()
{
    // event 1706_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1706_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1706_44_end: ;
}
void Frames::event_func_11131()
{
    // event 1707_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1707_44_end;
        bossroboshrimpblocker_2767_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpblocker_2767_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossroboshrimp_2783_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossroboshrimp_2783_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossroboshrimp_2783_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bossroboshrimp_2783_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpblocker_2767_instances.has_selection()) goto event_1707_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1707_44_end: ;
}
void Frames::event_func_11132()
{
    // event 1708_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1708_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1708_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        bossroboshrimplightning_2784_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1708_44_end: ;
}
void Frames::event_func_11133()
{
    // event 1709_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1709_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1709_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(10, 0+((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(11, (((Active*)*it)->alterables->values.get(11)+10)%MathHelper()%20);
        }
    }
    event_1709_44_end: ;
}
void Frames::event_func_11134()
{
    // event 1710_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1710_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1710_44_end;
        FrameObject * single_instance_1710_44_0; single_instance_1710_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosstailtracker_2182(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1710_44_0 == NULL)
                    single_instance_1710_44_0 = new_obj;
            }
        }
        if (single_instance_1710_44_0 == NULL) {
            single_instance_1710_44_0 = add_object(create_bosstailtracker_2182(0, 0), 0);
            single_instance_1710_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1710_44_0))->alterables->values.set(1, ((Active*)get_single(bossroboshrimp_2783_instances, default_active_instance))->alterables->values.get(7));
    }
    event_1710_44_end: ;
}
void Frames::event_func_11135()
{
    // event 1711_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1711_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1711_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(7), 0);
        }
    }
    event_1711_44_end: ;
}
void Frames::event_func_11136()
{
    // event 1712_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1712_44_end;
        bossroboshrimptail_2785_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(7), 0);
        }
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(7), 0);
        }
        bossroboshrimplightning_2784_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2784_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossroboshrimptail_2785_instances, it.current_index));
            if (parent == NULL) goto pos_end_1712_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1712_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimplightning_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossroboshrimptail_2785_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/20+((Active*)*it)->alterables->values.get(8))%MathHelper()%5);
        }
    }
    event_1712_44_end: ;
}
void Frames::event_func_11137()
{
    // event 1713_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1713_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1713_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1713_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1713_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1713_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1713_44_end: ;
}
void Frames::event_func_11138()
{
    // event 1714_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1714_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1714_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1714_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1714_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1714_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1714_44_end: ;
}
void Frames::event_func_11139()
{
    // event 1715_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1715_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (36))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1715_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1715_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1715_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1715_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1715_44_end: ;
}
void Frames::event_func_11140()
{
    // event 1716_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1716_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (48))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1716_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1716_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1716_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1716_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1716_44_end: ;
}
void Frames::event_func_11141()
{
    // event 1717_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1717_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1717_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1717_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1717_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1717_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1717_44_end: ;
}
void Frames::event_func_11142()
{
    // event 1718_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1718_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (72))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1718_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1718_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1718_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1718_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1718_44_end: ;
}
void Frames::event_func_11143()
{
    // event 1719_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1719_44_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (84))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1719_44_end;
        bossroboshrimptail_2785_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1719_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1719_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1719_44_end: ;
}
void Frames::event_func_11144()
{
    // event 1720_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1720_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1720_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->force_animation(8);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1720_44_0; single_instance_1720_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2782_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1720_44_0 == NULL)
                    single_instance_1720_44_0 = new_obj;
            }
        }
        if (single_instance_1720_44_0 == NULL) {
            single_instance_1720_44_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1720_44_0->destroy();
        }
    }
    event_1720_44_end: ;
}
void Frames::event_func_11145()
{
    // event 1721_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1721_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1721_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/15)%MathHelper()%2);
        }
    }
    event_1721_44_end: ;
}
void Frames::event_func_11146()
{
    // event 1722_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1722_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1722_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->force_animation(8);
        }
            group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1 = false;
    
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bossroboshrimptail_2785_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bossroboshrimplightning_2784_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
            group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1 = false;
    
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1722_44_end: ;
}
void Frames::event_func_11147()
{
    // event 1723_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1723_44_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1723_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (15))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1723_44_end;
        FrameObject * single_instance_1723_44_0; single_instance_1723_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1723_44_0 == NULL)
                    single_instance_1723_44_0 = new_obj;
            }
        }
        if (single_instance_1723_44_0 == NULL) {
            single_instance_1723_44_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1723_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1723_44_0))->set_x(((Active*)single_instance_1723_44_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1723_44_0))->set_y(((Active*)single_instance_1723_44_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        {
            if (loops == NULL) goto dynamic_1723_44_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1723_44_1_end;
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
        dynamic_1723_44_1_end: ;
        // {}
        // {(2783, 2): 'bossroboshrimp_2783_instances'}
    }
    event_1723_44_end: ;
}
void Frames::event_func_11148()
{
    // event 1724_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1724_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1724_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1724_44_end: ;
}
void Frames::event_func_11149()
{
    // event 1725_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1725_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (15))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1725_44_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1725_44_0; single_instance_1725_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_44_0 == NULL)
                    single_instance_1725_44_0 = new_obj;
            }
        }
        if (single_instance_1725_44_0 == NULL) {
            single_instance_1725_44_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1725_44_0->destroy();
        }
        SavedSelection extra_bossroboshrimp_2783_instances(bossroboshrimp_2783_instances);
        // Problem objs: set([(2783, 2)])
        {
            loop_boss_explode_running = true;
            int times = int(bossroboshrimpsegment_2782_instances.size());
            loop_boss_explode_index = 0;
            while (loop_boss_explode_index < times) {
                loop_boss_explode_44();
                if (!loop_boss_explode_running) break;
                loop_boss_explode_index++;
            }
        }
        // {(2783, 2): 'extra_bossroboshrimp_2783_instances'}
        // {(2783, 2): 'extra_bossroboshrimp_2783_instances'}
        for (SavedIterator it(extra_bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 99);
        }
        bossroboshrimptail_2785_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1725_44_end: ;
}
void Frames::event_func_11150()
{
    // event 1730_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1730_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (99))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (45))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1730_44_end;
        FrameObject * single_instance_1730_44_0; single_instance_1730_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_44_0 == NULL)
                    single_instance_1730_44_0 = new_obj;
            }
        }
        if (single_instance_1730_44_0 == NULL) {
            single_instance_1730_44_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1730_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1730_44_0))->set_x(((Active*)get_single(bossroboshrimp_2783_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossroboshrimp_2783_instances, default_active_instance))->alterables->values.get(17)*132)*(8+sin_deg(((Active*)get_single(bossroboshrimp_2783_instances, default_active_instance))->alterables->values.get(17)*2)*40));
        ((Active*)((Active*)single_instance_1730_44_0))->set_y(((Active*)get_single(bossroboshrimp_2783_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossroboshrimp_2783_instances, default_active_instance))->alterables->values.get(17)*5)*80);
        ((Active*)((Active*)single_instance_1730_44_0))->force_speed(30+cos_deg(((Active*)get_single(bossroboshrimp_2783_instances, default_active_instance))->alterables->values.get(17)*143)*10);
    }
    event_1730_44_end: ;
}
void Frames::event_func_11151()
{
    // event 1731_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1731_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (99))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2783_instances.has_selection()) goto event_1731_44_end;
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.add(17, 1);
        }
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1731_44_end: ;
}
void Frames::event_func_11152()
{
    // event 1732_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1732_44_end;
        if (!((bossroboshrimptail_2785_instances.size()) == (0))) goto event_1732_44_end;
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1732_44_end: ;
}
void Frames::event_func_11153()
{
    // event 1733_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1733_44_end;
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
        }
        if (!minibossrailing_967_instances.has_selection()) goto event_1733_44_end;
        if (not_always_1733_44 > loop_count) {
            not_always_1733_44 = loop_count + 2;
            goto event_1733_44_end;
        }
        not_always_1733_44 = loop_count + 2;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossrailing_967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1733_44_end: ;
}
void Frames::event_func_11154()
{
    // event 1734_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1734_44_end;
        bossroboshrimplightning_2784_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2784_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bossroboshrimplightning_2784_instances.has_selection()) goto event_1734_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(bossroboshrimplightning_2784_instances, player_406_instances)) goto event_1734_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1734_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1734_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1734_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1734_44_end: ;
}
void Frames::event_func_11155()
{
    // event 1898_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1898_44_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (96))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1898_44_end;
        if (!((global_values->get(4)) != (0))) goto event_1898_44_end;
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
                loop_gui_shiftdown_44();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(777, 2): 'levelcardintro3_777_instances', (478, 2): 'levelcardfade_478_instances', (778, 2): 'levelcardintro2_778_instances'}
    }
    event_1898_44_end: ;
}
void Frames::event_func_11156()
{
    // event 1899_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1899_44_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1899_44_end;
        if (!((global_values->get(4)) != (0))) goto event_1899_44_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2772_instances)) goto event_1899_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1899_44_end: ;
}
void Frames::event_func_11157()
{
    // event 1943_44
    {
        if (!(group_main_engine_1)) goto event_1943_44_end;
        ((Active*)get_instance(bubblepatch_823_instances))->set_y(frame_bottom()+32);
    }
    event_1943_44_end: ;
}
void Frames::event_func_11158()
{
    // event 1944_44
    {
        if (!(group_pause_1)) goto event_1944_44_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1944_44_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1944_44_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1944_44_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1944_44_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossroboshrimplightning_2784_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossroboshrimptail_2785_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        levelscrollingplatformflame1_2779_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelscrollingplatformflame2_2780_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        magmaflow_2786_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1944_44_end: ;
}
void Frames::event_func_11159()
{
    // event 1945_44
    bool or_result_1945_44 = false;
    bool or_temp_result_1945_44_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1945_44_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1945_44_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1945_44_0_end;
        or_result_1945_44 = true;
        or_temp_result_1945_44_0 = true;
    }
    or_event_1945_44_0_end: ;
    // event 1945_44
    bool or_temp_result_1945_44_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1945_44_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1945_44_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1945_44_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1945_44_1_end;
        or_result_1945_44 = true;
        or_temp_result_1945_44_1 = true;
        or_event_1945_44_1_end: ;
        if (!or_result_1945_44) goto or_final_or_event_1945_44_1_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossroboshrimplightning_2784_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossroboshrimptail_2785_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelscrollingplatformflame2_2780_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelscrollingplatformflame1_2779_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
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
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        magmaflow_2786_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1945_44_1_end: ;
}
void Frames::handle_frame_45_events()
{
    test_collisions_44();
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
    event_func_11063();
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
    event_func_10980();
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
    event_func_10982();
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
    event_func_10983();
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
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_10984();
    event_func_10985();
    event_func_10986();
    event_func_10987();
    event_func_10988();
    event_func_10989();
    event_func_10990();
    event_func_10991();
    event_func_10992();
    event_func_10993();
    event_func_10994();
    event_func_10995();
    event_func_10996();
    event_func_10997();
    event_func_10998();
    event_func_10999();
    event_func_11000();
    event_func_11001();
    event_func_11002();
    event_func_11003();
    event_func_11004();
    event_func_11005();
    event_func_11006();
    event_func_11007();
    event_func_11008();
    event_func_11009();
    event_func_11010();
    event_func_11011();
    event_func_11012();
    event_func_11013();
    event_func_11014();
    event_func_11015();
    event_func_11016();
    event_func_11017();
    event_func_11018();
    event_func_11019();
    event_func_11020();
    event_func_11021();
    event_func_11022();
    event_func_11023();
    event_func_11024();
    event_func_11025();
    event_func_11026();
    event_func_11027();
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
    event_func_11028();
    event_func_11029();
    event_func_11029();
    event_func_11029();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10419();
    event_func_11030();
    event_func_10421();
    event_func_11031();
    event_func_10423();
    event_func_11032();
    event_func_10425();
    event_func_10426();
    event_func_10427();
    event_func_11033();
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
    event_func_11036();
    event_func_11037();
    event_func_11038();
    event_func_11039();
    event_func_11040();
    event_func_11041();
    event_func_11042();
    event_func_11043();
    event_func_11044();
    event_func_11045();
    event_func_11046();
    event_func_11047();
    event_func_11048();
    event_func_11049();
    event_func_11050();
    event_func_11051();
    event_func_11052();
    event_func_11053();
    event_func_11054();
    event_func_11055();
    event_func_11056();
    event_func_11057();
    event_func_11058();
    event_func_11059();
    event_func_11060();
    event_func_11061();
    event_func_11062();
    event_func_11064();
    event_func_11065();
    event_func_11066();
    event_func_11067();
    event_func_11068();
    event_func_11069();
    event_func_11070();
    event_func_11071();
    event_func_11072();
    event_func_11073();
    event_func_11074();
    event_func_11075();
    event_func_11076();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    event_func_11077();
    event_func_11078();
    event_func_11079();
    event_func_11080();
    event_func_11081();
    event_func_11082();
    event_func_11083();
    event_func_11084();
    event_func_11085();
    event_func_11086();
    event_func_11087();
    event_func_11088();
    event_func_11089();
    event_func_11090();
    event_func_11091();
    event_func_11092();
    event_func_11093();
    event_func_11094();
    event_func_11095();
    event_func_11095();
    event_func_11096();
    event_func_11096();
    event_func_11097();
    event_func_11097();
    event_func_11098();
    event_func_11099();
    event_func_11099();
    event_func_11100();
    event_func_11101();
    event_func_11102();
    event_func_11103();
    event_func_11104();
    event_func_11105();
    event_func_11106();
    event_func_11107();
    event_func_11108();
    event_func_11109();
    event_func_11110();
    event_func_11111();
    event_func_11112();
    event_func_11113();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_11114();
    event_func_11115();
    event_func_11116();
    event_func_11117();
    event_func_11118();
    event_func_11119();
    event_func_11120();
    event_func_11121();
    event_func_11122();
    event_func_11123();
    event_func_11124();
    if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1) goto group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1_end;
    event_func_11125();
    event_func_11126();
    event_func_11127();
    event_func_11128();
    if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1) goto group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1_end;
    event_func_11129();
    event_func_11130();
    event_func_11131();
    event_func_11132();
    event_func_11133();
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1) goto group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1_end;
    event_func_11134();
    event_func_11135();
    event_func_11136();
    event_func_11137();
    event_func_11138();
    event_func_11139();
    event_func_11140();
    event_func_11141();
    event_func_11142();
    event_func_11143();
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1_end: ;
    event_func_11144();
    event_func_11145();
    event_func_11146();
    event_func_11147();
    event_func_11148();
    event_func_11149();
    event_func_11150();
    event_func_11151();
    event_func_11152();
    event_func_11153();
    event_func_11154();
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1_end: ;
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
    event_func_4049();
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4094();
    event_func_4095();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_11155();
    event_func_11156();
    event_func_4102();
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
    event_func_11157();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_11158();
    event_func_11159();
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
void Frames::handle_frame_45_pre_events()
{
    event_func_2781();
}
void Frames::event_func_11160()
{
    // event 4_44
    {
        if (!(group_main_engine_1)) goto event_4_44_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 61);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 26);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_4_44_end: ;
}
void Frames::event_func_11161()
{
    // event 21_44
    {
        if (!(group_main_engine_1)) goto event_21_44_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.84);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.6);
    }
    event_21_44_end: ;
}
void Frames::event_func_11162()
{
    // event 1414_44
    {
        if (!(group_main_engine_1)) goto event_1414_44_end;
        levellift_2772_instances.clear_selection();
        levellifttop_2775_instances.clear_selection();
        if (!check_overlap(levellift_2772_instances, levellifttop_2775_instances)) goto event_1414_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 2);
        }
    }
    event_1414_44_end: ;
}
void Frames::event_func_11163()
{
    // event 1426_44
    {
        if (!(group_main_engine_1)) goto event_1426_44_end;
        levelfireplatform1_2771_instances.clear_selection();
        spread_value(levelfireplatform1_2771_instances, 17, 0);
        for (ObjectIterator it(levelfireplatform1_2771_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(17)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(17)*189);
        }
    }
    event_1426_44_end: ;
}
void Frames::event_func_11164()
{
    // event 1436_44
    {
        if (!(group_main_engine_1)) goto event_1436_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(9));
        }
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(9));
        }
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, ((Active*)get_instance(levelscrollingplatformend_2789_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(levelscrollingplatformstart_2790_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, ((Active*)get_instance(levelscrollingplatformend_2789_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(levelscrollingplatformstart_2790_instances, it.current_index, default_active_instance))->get_x());
        }
        levelscrollingplatformend_2789_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformend_2789_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelscrollingplatformstart_2790_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformstart_2790_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1436_44_end: ;
}
void Frames::event_func_11165()
{
    // event 1571_44
    {
        if (!(group_main_engine_1)) goto event_1571_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1571_44_end: ;
}
void Frames::event_func_11166()
{
    // event 1599_44
    {
        if (!(group_main_engine_1)) goto event_1599_44_end;
        enemypushuphitbox_2778_instances.clear_selection();
        spread_value(enemypushuphitbox_2778_instances, 4, 0);
        enemypushup_2781_instances.clear_selection();
        spread_value(enemypushup_2781_instances, 4, 0);
    }
    event_1599_44_end: ;
}
void Frames::event_func_11167()
{
    // event 1646_44
    {
        if (!(group_main_engine_1)) goto event_1646_44_end;
        lockeddoorterminal_2731_instances.clear_selection();
        spread_value(lockeddoorterminal_2731_instances, 1, 0);
        lockeddoorseal_2797_instances.clear_selection();
        spread_value(lockeddoorseal_2797_instances, 1, 0);
        lockeddoorfront_2796_instances.clear_selection();
        spread_value(lockeddoorfront_2796_instances, 1, 0);
        lockeddoorback_2730_instances.clear_selection();
        spread_value(lockeddoorback_2730_instances, 1, 0);
        lockeddoorbarrier_2792_instances.clear_selection();
        spread_value(lockeddoorbarrier_2792_instances, 1, 0);
    }
    event_1646_44_end: ;
}
void Frames::event_func_11168()
{
    // event 1688_44
    {
        if (!(group_main_engine_1)) goto event_1688_44_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1688_44_end: ;
}
void Frames::event_func_11169()
{
    // event 1694_44
    {
        if (!(group_main_engine_1)) goto event_1694_44_end;
        bossroboshrimp_2783_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        bossroboshrimptail_2785_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        spread_value(bossroboshrimpsegment_2782_instances, 8, 0);
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossroboshrimp_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1694_44_end: ;
}
void Frames::event_func_11170()
{
    // event 1888_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1888_44_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1888_44_end: ;
}
void Frames::event_func_11171()
{
    // event 1889_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1889_44_end;
        if (!((global_values->get(1)) >= (2))) goto event_1889_44_end;
        if (!((global_values->get(1)) <= (4))) goto event_1889_44_end;
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1889_44_end: ;
}
void Frames::on_frame_45_start_events()
{
    event_func_4117();
    event_func_8464();
    event_func_4271();
    event_func_11160();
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
    event_func_11161();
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
    event_func_2815();
    event_func_2816();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_11162();
    event_func_11163();
    event_func_11164();
    event_func_10933();
    event_func_11165();
    event_func_11166();
    event_func_2817();
    event_func_2818();
    event_func_11167();
    event_func_11168();
    event_func_11169();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_11170();
    event_func_11171();
    event_func_4136();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_45_init()
{
    index = 44;
    width = 10496;
    height = 2400;
    virtual_width = 10496;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_45_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfireplatform1_2771_instances, &airventplatform_2793_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levelfireplatform1_2771_instances, &airventplatform_2793_instances, &hazardspikesup_575_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyseeker_2773_instances, &enemyelitemask_2636_instances, &enemypushuphitbox_2778_instances, &bossroboshrimpsegment_2782_instances, &bossroboshrimp_2783_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levellift_2772_instances, &levelscrollingplatform1_2787_instances, &levelscrollingplatform2_2788_instances, &lockeddoorbarrier_2792_instances, &hazardspikesup_575_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfireplatform1_2771_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfireplatform1_2771_instances, &levellift_2772_instances, &levelscrollingplatform1_2787_instances, &levelscrollingplatform2_2788_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2688(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2689(0, 128), 0);
    add_background_object(create_levelparallaxpiece2_2690(0, 288), 0);
    add_background_object(create_levelparallaxpiece5_2691(0, 512), 0);
    add_background_object(create_levelparallaxpiece6_2692(0, 696), 0);
    add_object(create_bubblepatch_823(-544, 319), 1);
    add_background_object(create_tbwall3_2698(6640, 1944), 2);
    add_background_object(create_tbwall4_2699(7600, 1416), 2);
    add_background_object(create_tbwall4_2699(7696, 1416), 2);
    add_background_object(create_tbwall1_2700(7312, 1464), 2);
    add_background_object(create_tbwall1_2700(7408, 1464), 2);
    add_background_object(create_tbwall1_2700(7984, 1464), 2);
    add_background_object(create_tbwall1_2700(8080, 1464), 2);
    add_background_object(create_tbwall1_2700(7984, 1368), 2);
    add_background_object(create_tbwall1_2700(8080, 1368), 2);
    add_background_object(create_tbtunnelbottom1_2701(9336, 1320), 2);
    add_background_object(create_tbtunneltop1_2702(9336, 1272), 2);
    add_background_object(create_tbtunnelwall_2703(6000, 1144), 2);
    add_background_object(create_tbtunnelwall_2703(6120, 1144), 2);
    add_background_object(create_tbtunnelwall_2703(6000, 1208), 2);
    add_background_object(create_tbtunnelwall_2703(6120, 1208), 2);
    add_background_object(create_tbtunnelwall_2703(6000, 1272), 2);
    add_background_object(create_tbtunnelwall_2703(6120, 1272), 2);
    add_background_object(create_tbtunnelwall_2703(6000, 1336), 2);
    add_background_object(create_tbtunnelwall_2703(6120, 1336), 2);
    add_background_object(create_tbtunneltop1_2702(6072, 1080), 2);
    add_background_object(create_tbtunneltop1_2702(5952, 1080), 2);
    add_background_object(create_tbtunnelbottom1_2701(5952, 1400), 2);
    add_background_object(create_tbtunnelbottom1_2701(6072, 1400), 2);
    add_background_object(create_tbtunnelwall_2703(5096, 1720), 2);
    add_background_object(create_tbtunnelwall_2703(5216, 1720), 2);
    add_background_object(create_tbtunnelbottom1_2701(5168, 1784), 2);
    add_background_object(create_tbtunneltop1_2702(5168, 1656), 2);
    add_background_object(create_tbtunnelbottom1_2701(5048, 1784), 2);
    add_background_object(create_tbtunneltop1_2702(5048, 1656), 2);
    add_background_object(create_tbwall4_2699(5088, 2136), 2);
    add_background_object(create_tbtunneltop1_2702(6240, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2701(5216, 2200), 2);
    add_background_object(create_tbtunneltop6_2704(5216, 2072), 2);
    add_background_object(create_tbwall3_2698(4704, 2168), 2);
    add_background_object(create_tbwall3_2698(3784, 1944), 2);
    add_background_object(create_tbwall3_2698(3976, 1944), 2);
    add_background_object(create_tbwall3_2698(4168, 1944), 2);
    add_background_object(create_tbtunneltop1_2702(768, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2701(768, 1976), 2);
    add_background_object(create_tbtunnelwall_2703(816, 1912), 2);
    add_background_object(create_tbwall3_2698(288, 1944), 2);
    add_background_object(create_tbwall3_2698(96, 1944), 2);
    add_background_object(create_tbwall3_2698(384, 1944), 2);
    add_background_object(create_tbwall2_2705(96, 1848), 2);
    add_background_object(create_tbwall3_2698(576, 1944), 2);
    add_background_object(create_tbwall1_2700(288, 1848), 2);
    add_background_object(create_tbwall1_2700(480, 1848), 2);
    add_background_object(create_tbwalledge1_2706(768, 1848), 2);
    add_background_object(create_tbwall1_2700(672, 1752), 2);
    add_background_object(create_tbwall1_2700(96, 1752), 2);
    add_background_object(create_tbwall2_2705(576, 1848), 2);
    add_background_object(create_tbwall1_2700(576, 1752), 2);
    add_background_object(create_tbwall1_2700(480, 1752), 2);
    add_background_object(create_tbwall1_2700(288, 1752), 2);
    add_background_object(create_tbwall1_2700(192, 1752), 2);
    add_background_object(create_tbwall1_2700(384, 1848), 2);
    add_background_object(create_tbwall1_2700(384, 1752), 2);
    add_background_object(create_tbwalllight_2707(344, 1944), 2);
    add_background_object(create_tbwalllight_2707(480, 1944), 2);
    add_background_object(create_tbtunneltop1_2702(896, 1848), 2);
    add_background_object(create_tbtunneltop4_2708(1280, 1944), 2);
    add_background_object(create_tbtunnelbottom4_2709(1280, 2104), 2);
    add_background_object(create_tbtunneltop3_2710(1152, 1880), 2);
    add_background_object(create_tbtunnelbottom3_2711(1152, 2040), 2);
    add_background_object(create_tbtunneltop2_2712(1024, 1848), 2);
    add_background_object(create_tbtunnelbottom2_2713(1024, 1984), 2);
    add_background_object(create_tbtunnelbottom1_2701(896, 1976), 2);
    add_background_object(create_tbtunnelwall_2703(944, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(1328, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(1200, 1976), 2);
    add_background_object(create_tbtunnelwall_2703(1072, 1920), 2);
    add_background_object(create_tbtunneltop5_2714(1664, 1944), 2);
    add_background_object(create_tbtunnelbottom5_2715(1664, 2104), 2);
    add_background_object(create_tbtunneltop6_2704(1792, 1880), 2);
    add_background_object(create_tbtunnelbottom6_2716(1792, 2040), 2);
    add_background_object(create_tbtunneltop7_2717(1920, 1848), 2);
    add_background_object(create_tbtunnelbottom7_2718(1920, 1984), 2);
    add_background_object(create_tbtunneltop1_2702(2048, 1848), 2);
    add_background_object(create_tbtunneltop1_2702(2176, 1848), 2);
    add_background_object(create_tbtunneltop1_2702(2304, 1848), 2);
    add_background_object(create_tbtunnelwall_2703(2224, 1912), 2);
    add_background_object(create_tbtunneltop1_2702(2432, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2701(2048, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2701(2176, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2701(2304, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2701(2432, 1976), 2);
    add_background_object(create_tbtunnelwall_2703(2352, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(2480, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(2096, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(1968, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(1840, 1976), 2);
    add_background_object(create_tbtunnelwall_2703(1712, 2040), 2);
    add_background_object(create_tbtunneltop1_2702(1408, 1976), 2);
    add_background_object(create_tbtunneltop1_2702(1536, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2701(1408, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2701(1536, 2104), 2);
    add_background_object(create_tbtunnelwall_2703(1584, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(1456, 2040), 2);
    add_background_object(create_tbwall1_2700(2560, 1752), 2);
    add_background_object(create_tbwalledge2_2719(2512, 1848), 2);
    add_background_object(create_tbwall3_2698(2560, 1944), 2);
    add_background_object(create_tbwall1_2700(2848, 1848), 2);
    add_background_object(create_tbwall1_2700(2560, 1848), 2);
    add_background_object(create_tbwall2_2705(2656, 1848), 2);
    add_background_object(create_tbwall3_2698(2752, 1944), 2);
    add_background_object(create_tbwall2_2705(2944, 1848), 2);
    add_background_object(create_tbwall1_2700(2560, 1656), 2);
    add_background_object(create_tbwall1_2700(2656, 1752), 2);
    add_background_object(create_tbwall1_2700(2656, 1656), 2);
    add_background_object(create_tbwall1_2700(2752, 1752), 2);
    add_background_object(create_tbwall1_2700(2752, 1656), 2);
    add_background_object(create_tbwall1_2700(2848, 1752), 2);
    add_background_object(create_tbwall1_2700(2848, 1656), 2);
    add_background_object(create_tbwall1_2700(2944, 1752), 2);
    add_background_object(create_tbwall1_2700(2944, 1656), 2);
    add_background_object(create_tbwall1_2700(3040, 1752), 2);
    add_background_object(create_tbwall1_2700(3040, 1656), 2);
    add_background_object(create_tbwall1_2700(3136, 1752), 2);
    add_background_object(create_tbwall1_2700(3136, 1656), 2);
    add_background_object(create_tbwall1_2700(3136, 1848), 2);
    add_background_object(create_tbwall1_2700(3232, 1848), 2);
    add_background_object(create_tbwall1_2700(3328, 1848), 2);
    add_background_object(create_tbwall1_2700(3424, 1848), 2);
    add_background_object(create_tbwalllight_2707(2552, 1944), 2);
    add_background_object(create_tbwalllight3_2720(3376, 1848), 2);
    add_background_object(create_tbwall1_2700(3520, 1848), 2);
    add_background_object(create_tbwall1_2700(3616, 1848), 2);
    add_background_object(create_tbwall1_2700(3712, 1848), 2);
    add_background_object(create_tbwall2_2705(3808, 1848), 2);
    add_background_object(create_tbwall2_2705(4096, 1848), 2);
    add_background_object(create_tbwall1_2700(4000, 1848), 2);
    add_background_object(create_tbwall1_2700(4288, 1848), 2);
    add_background_object(create_tbwall1_2700(4000, 1752), 2);
    add_background_object(create_tbwall1_2700(3904, 1752), 2);
    add_background_object(create_tbwall1_2700(3808, 1752), 2);
    add_background_object(create_tbwall1_2700(4288, 1752), 2);
    add_background_object(create_tbwall1_2700(4192, 1752), 2);
    add_background_object(create_tbwall1_2700(4096, 1752), 2);
    add_background_object(create_tbwall1_2700(4000, 1656), 2);
    add_background_object(create_tbwall1_2700(3904, 1656), 2);
    add_background_object(create_tbwall1_2700(3808, 1656), 2);
    add_background_object(create_tbwall1_2700(4288, 1656), 2);
    add_background_object(create_tbwall1_2700(4192, 1656), 2);
    add_background_object(create_tbwall1_2700(4096, 1656), 2);
    add_background_object(create_tbwall1_2700(4384, 1848), 2);
    add_background_object(create_tbwall1_2700(4384, 1752), 2);
    add_background_object(create_tbwall1_2700(4384, 1656), 2);
    add_background_object(create_tbwall1_2700(4480, 1752), 2);
    add_background_object(create_tbwall1_2700(4480, 1656), 2);
    add_background_object(create_tbwall1_2700(4576, 1752), 2);
    add_background_object(create_tbwall1_2700(4576, 1656), 2);
    add_background_object(create_tbwall1_2700(4672, 1848), 2);
    add_background_object(create_tbwall1_2700(4672, 1752), 2);
    add_background_object(create_tbwall1_2700(4672, 1656), 2);
    add_background_object(create_tbwall1_2700(4768, 1848), 2);
    add_background_object(create_tbwall5_2721(4864, 1848), 2);
    add_background_object(create_tbwall1_2700(4768, 1752), 2);
    add_background_object(create_tbwall1_2700(4768, 1656), 2);
    add_background_object(create_tbwall1_2700(5384, 1656), 2);
    add_background_object(create_tbwall1_2700(5384, 1560), 2);
    add_background_object(create_tbwall1_2700(5384, 1464), 2);
    add_background_object(create_tbliftback_2722(4704, 1944), 2);
    add_background_object(create_tbliftback_2722(4704, 2040), 2);
    add_background_object(create_tbliftback_2722(4704, 2136), 2);
    add_background_object(create_tbliftback_2722(4704, 2232), 2);
    add_background_object(create_tbliftback_2722(4704, 2328), 2);
    add_background_object(create_tbwall1_2700(5480, 1656), 2);
    add_background_object(create_tbwall2_2705(4480, 1848), 2);
    add_background_object(create_tbwalledge1_2706(5280, 2072), 2);
    add_background_object(create_tbwall3_2698(4896, 2168), 2);
    add_background_object(create_tbwall3_2698(5088, 2168), 2);
    add_background_object(create_tbwallshadow_2723(4800, 2168), 2);
    add_background_object(create_tbtunneltop6_2704(5344, 2008), 2);
    add_background_object(create_tbtunneltop6_2704(5472, 1944), 2);
    add_background_object(create_tbtunneltop6_2704(5600, 1880), 2);
    add_background_object(create_tbtunnelwall_2703(5392, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2701(5344, 2200), 2);
    add_background_object(create_tbtunnelwall_2703(5392, 2136), 2);
    add_background_object(create_tbtunnelwall_2703(5520, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(5648, 1976), 2);
    add_background_object(create_tbtunnelwall_2703(5520, 2104), 2);
    add_background_object(create_tbtunnelwall_2703(5648, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(5520, 2168), 2);
    add_background_object(create_tbtunnelwall_2703(5776, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(5776, 1984), 2);
    add_background_object(create_tbtunnelwall_2703(5776, 2048), 2);
    add_background_object(create_tbtunneltop7_2717(5728, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2701(5856, 2040), 2);
    add_background_object(create_tbtunneltop1_2702(5856, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2701(6112, 2040), 2);
    add_background_object(create_tbtunneltop1_2702(6112, 1848), 2);
    add_background_object(create_tbtunnelwall_2703(5904, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(5904, 1976), 2);
    add_background_object(create_tbtunnelwall_2703(6160, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(6160, 1976), 2);
    add_background_object(create_tbwalledge2_2719(6336, 1848), 2);
    add_background_object(create_tbtunnelwall_2703(6288, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(6288, 1936), 2);
    add_background_object(create_tbtunnelwall_2703(6288, 1992), 2);
    add_background_object(create_tbwall3_2698(6384, 1944), 2);
    add_background_object(create_tbwall2_2705(6384, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2701(5984, 2040), 2);
    add_background_object(create_tbtunneltop1_2702(5984, 1848), 2);
    add_background_object(create_tbtunnelwall_2703(6032, 1912), 2);
    add_background_object(create_tbtunnelwall_2703(6032, 1976), 2);
    add_background_object(create_tbwall1_2700(5576, 1656), 2);
    add_background_object(create_tbwall1_2700(5576, 1560), 2);
    add_background_object(create_tbwall1_2700(5576, 1464), 2);
    add_background_object(create_tbwall3_2698(5576, 1368), 2);
    add_background_object(create_tbwall1_2700(5672, 1272), 2);
    add_background_object(create_tbwall1_2700(5768, 1272), 2);
    add_background_object(create_tbwall1_2700(5576, 1176), 2);
    add_background_object(create_tbwall1_2700(5672, 1176), 2);
    add_background_object(create_tbwall1_2700(5768, 1176), 2);
    add_background_object(create_tbwall4_2699(5184, 2104), 2);
    add_background_object(create_tbwall1_2700(5576, 1272), 2);
    add_background_object(create_tbwalledge2_2719(5240, 1656), 2);
    add_background_object(create_tbwalledge4_2724(5528, 1464), 2);
    add_background_object(create_tbwall3_2698(5288, 1752), 2);
    add_background_object(create_tbwall1_2700(5288, 1656), 2);
    add_background_object(create_tbwall1_2700(4864, 1752), 2);
    add_background_object(create_tbwall1_2700(4864, 1656), 2);
    add_background_object(create_tbwall1_2700(4960, 1656), 2);
    add_background_object(create_tbwall1_2700(4960, 1752), 2);
    add_background_object(create_tbwalledge3_2725(5056, 1656), 2);
    add_background_object(create_tbwall3_2698(5768, 1368), 2);
    add_background_object(create_tbwall1_2700(5864, 1272), 2);
    add_background_object(create_tbwall1_2700(5864, 1176), 2);
    add_background_object(create_tbwall5_2721(4960, 1848), 2);
    add_background_object(create_tbwall5_2721(5480, 1752), 2);
    add_background_object(create_tbwall5_2721(5576, 1752), 2);
    add_background_object(create_tbwalledge3_2725(5480, 1464), 2);
    add_background_object(create_tbwall4_2699(5816, 2056), 2);
    add_background_object(create_tbliftback_2722(6672, 2328), 2);
    add_background_object(create_tbliftback_2722(6672, 2232), 2);
    add_background_object(create_tbliftback_2722(6672, 2136), 2);
    add_background_object(create_tbliftback_2722(6672, 2040), 2);
    add_background_object(create_tbwall1_2700(6576, 1848), 2);
    add_background_object(create_tbwall3_2698(6576, 1944), 2);
    add_background_object(create_tbliftback_2722(6672, 1944), 2);
    add_background_object(create_tbliftback_2722(6672, 1848), 2);
    add_background_object(create_backdrop36_2726(6672, 2040), 2);
    add_background_object(create_tbliftback_2722(6672, 1752), 2);
    add_background_object(create_tbliftback_2722(6672, 1656), 2);
    add_background_object(create_tbliftback_2722(6672, 1560), 2);
    add_background_object(create_tbliftback_2722(6672, 1464), 2);
    add_background_object(create_backdrop36_2726(6672, 1176), 2);
    add_background_object(create_tbwall3_2698(6576, 1368), 2);
    add_background_object(create_tbwall3_2698(6384, 1368), 2);
    add_background_object(create_tbwall3_2698(6192, 1368), 2);
    add_background_object(create_tbwalledge2_2719(6144, 1272), 2);
    add_background_object(create_tbwalledge1_2706(5960, 1272), 2);
    add_background_object(create_tbwall1_2700(6192, 1272), 2);
    add_background_object(create_tbwall1_2700(6288, 1272), 2);
    add_background_object(create_tbwall1_2700(6384, 1272), 2);
    add_background_object(create_tbwall1_2700(6480, 1272), 2);
    add_background_object(create_tbwall1_2700(6576, 1272), 2);
    add_background_object(create_tbwall1_2700(6672, 1272), 2);
    add_background_object(create_tbwall1_2700(6288, 1176), 2);
    add_background_object(create_tbwall1_2700(6384, 1176), 2);
    add_background_object(create_tbwall1_2700(6480, 1176), 2);
    add_background_object(create_tbwall1_2700(6576, 1176), 2);
    add_background_object(create_tbwall1_2700(6672, 1176), 2);
    add_background_object(create_tbwall1_2700(6192, 1176), 2);
    add_background_object(create_tbwalledge3_2725(5960, 1080), 2);
    add_background_object(create_tbwalledge4_2724(6144, 1080), 2);
    add_background_object(create_tbwall1_2700(5864, 1080), 2);
    add_background_object(create_tbwall1_2700(6288, 1080), 2);
    add_background_object(create_tbwall1_2700(6384, 1080), 2);
    add_background_object(create_tbwall1_2700(6480, 1080), 2);
    add_background_object(create_tbwall1_2700(6576, 1080), 2);
    add_background_object(create_tbwall1_2700(6672, 1080), 2);
    add_background_object(create_tbwall1_2700(6192, 1080), 2);
    add_background_object(create_backdrop36_2726(4704, 2264), 2);
    add_background_object(create_tbwall3_2698(6832, 1944), 2);
    add_background_object(create_tbwall3_2698(7216, 1944), 2);
    add_background_object(create_tbwalllight_2707(4848, 2168), 2);
    add_background_object(create_tbwalllight_2707(5040, 2168), 2);
    add_background_object(create_tbwalllight_2707(6616, 1944), 2);
    add_background_object(create_tbwalllight_2707(6784, 1944), 2);
    add_background_object(create_tbliftback_2722(6672, 1368), 2);
    add_background_object(create_tbliftback_2722(6672, 1272), 2);
    add_background_object(create_tbliftback_2722(6672, 1176), 2);
    add_background_object(create_tbwall3_2698(7408, 1944), 2);
    add_background_object(create_tbwall3_2698(7600, 1944), 2);
    add_background_object(create_tbwalllight_2707(7264, 1944), 2);
    add_background_object(create_tbwall1_2700(7408, 1848), 2);
    add_background_object(create_tbwall1_2700(7408, 1656), 2);
    add_background_object(create_tbwall1_2700(7312, 1848), 2);
    add_background_object(create_tbwall1_2700(7312, 1656), 2);
    add_background_object(create_tbwall1_2700(7504, 1464), 2);
    add_background_object(create_tbwall1_2700(7600, 1464), 2);
    add_background_object(create_tbwall1_2700(7696, 1464), 2);
    add_background_object(create_tbwall2_2705(7312, 1752), 2);
    add_background_object(create_tbwall1_2700(7408, 1560), 2);
    add_background_object(create_tbwall1_2700(7312, 1560), 2);
    add_background_object(create_tbwall1_2700(7216, 1464), 2);
    add_background_object(create_tbwall1_2700(7120, 1464), 2);
    add_background_object(create_tbwall1_2700(7792, 1464), 2);
    add_background_object(create_tbwall1_2700(7792, 1560), 2);
    add_background_object(create_tbwall1_2700(7888, 1464), 2);
    add_background_object(create_tbwall1_2700(7888, 1560), 2);
    add_background_object(create_tbwall1_2700(7984, 1560), 2);
    add_background_object(create_tbwall1_2700(8080, 1560), 2);
    add_background_object(create_tbwall1_2700(7888, 1368), 2);
    add_background_object(create_tbwall1_2700(8176, 1560), 2);
    add_background_object(create_tbwall1_2700(7888, 1272), 2);
    add_background_object(create_tbwall1_2700(7984, 1272), 2);
    add_background_object(create_tbsyntaxpanel1_2727(7376, 1512), 2);
    add_background_object(create_tbwall1_2700(8080, 1272), 2);
    add_background_object(create_tbwall1_2700(8176, 1272), 2);
    add_background_object(create_tbwall1_2700(8272, 1464), 2);
    add_background_object(create_tbwall1_2700(8272, 1560), 2);
    add_background_object(create_tbwall1_2700(8272, 1368), 2);
    add_background_object(create_tbwall1_2700(8272, 1272), 2);
    add_background_object(create_tbwall1_2700(8368, 1560), 2);
    add_background_object(create_tbwall1_2700(8368, 1272), 2);
    add_background_object(create_tbwalledge3_2725(8176, 1368), 2);
    add_background_object(create_tbwalledge4_2724(8224, 1368), 2);
    add_background_object(create_tbwalledge3_2725(8368, 1368), 2);
    add_background_object(create_tbwalledge4_2724(8416, 1368), 2);
    add_background_object(create_tbwall1_2700(8464, 1464), 2);
    add_background_object(create_tbwall1_2700(8464, 1560), 2);
    add_background_object(create_tbwall1_2700(8464, 1368), 2);
    add_background_object(create_tbwall1_2700(8464, 1272), 2);
    add_background_object(create_tbwall1_2700(8560, 1464), 2);
    add_background_object(create_tbwall1_2700(8560, 1560), 2);
    add_background_object(create_tbwall1_2700(8560, 1368), 2);
    add_background_object(create_tbwall1_2700(8560, 1272), 2);
    add_background_object(create_tbwall1_2700(8656, 1464), 2);
    add_background_object(create_tbwall1_2700(8656, 1560), 2);
    add_background_object(create_tbwall1_2700(8656, 1368), 2);
    add_background_object(create_tbwall1_2700(8656, 1272), 2);
    add_background_object(create_tbwall1_2700(8752, 1464), 2);
    add_background_object(create_tbwall1_2700(8752, 1560), 2);
    add_background_object(create_tbwall1_2700(8752, 1368), 2);
    add_background_object(create_tbwall1_2700(8752, 1272), 2);
    add_background_object(create_tbwall1_2700(8848, 1464), 2);
    add_background_object(create_tbwall1_2700(8848, 1560), 2);
    add_background_object(create_tbwall1_2700(8848, 1368), 2);
    add_background_object(create_tbwall1_2700(8848, 1272), 2);
    add_background_object(create_tbwall1_2700(8944, 1464), 2);
    add_background_object(create_tbwall1_2700(8944, 1560), 2);
    add_background_object(create_tbwall1_2700(9040, 1464), 2);
    add_background_object(create_tbwall1_2700(9040, 1560), 2);
    add_background_object(create_tbwall1_2700(9040, 1368), 2);
    add_background_object(create_tbwall1_2700(9040, 1272), 2);
    add_background_object(create_tbwalledge3_2725(8944, 1272), 2);
    add_background_object(create_tbwalledge4_2724(8992, 1272), 2);
    add_background_object(create_tbwall1_2700(9136, 1464), 2);
    add_background_object(create_tbwall1_2700(9136, 1560), 2);
    add_background_object(create_tbwall1_2700(9232, 1464), 2);
    add_background_object(create_tbwall1_2700(9232, 1560), 2);
    add_background_object(create_tbwall1_2700(9232, 1368), 2);
    add_background_object(create_tbwall1_2700(9232, 1272), 2);
    add_background_object(create_tbwalledge3_2725(9136, 1272), 2);
    add_background_object(create_tbwalledge4_2724(9184, 1272), 2);
    add_background_object(create_tbwalledge3_2725(9328, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2701(9464, 1320), 2);
    add_background_object(create_tbtunneltop1_2702(9464, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2701(9592, 1320), 2);
    add_background_object(create_tbtunneltop1_2702(9592, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2701(9720, 1320), 2);
    add_background_object(create_tbtunneltop1_2702(9720, 1272), 2);
    add_background_object(create_tbwall1_2700(7792, 1368), 2);
    add_background_object(create_tbsyntaxpanel1_2727(7776, 1440), 2);
    add_background_object(create_tbtunnelbottom1_2701(9848, 1320), 2);
    add_background_object(create_tbtunneltop1_2702(9848, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2701(9976, 1320), 2);
    add_background_object(create_tbtunneltop1_2702(9976, 1272), 2);
    add_background_object(create_tbwalledge4_2724(10064, 1272), 2);
    add_background_object(create_tbwall1_2700(10112, 1272), 2);
    add_background_object(create_tbwall1_2700(10208, 1272), 2);
    add_background_object(create_tbwall1_2700(10112, 1368), 2);
    add_background_object(create_tbwall1_2700(10208, 1368), 2);
    add_background_object(create_tbwall1_2700(10144, 1464), 2);
    add_background_object(create_tbwall1_2700(10240, 1464), 2);
    add_background_object(create_tbwall1_2700(10336, 1464), 2);
    add_background_object(create_tbwall1_2700(10048, 1464), 2);
    add_background_object(create_tbwall1_2700(10336, 1560), 2);
    add_background_object(create_tbwall1_2700(10048, 1560), 2);
    add_background_object(create_tbwall1_2700(10336, 1656), 2);
    add_background_object(create_tbwall1_2700(10048, 1656), 2);
    add_background_object(create_tbwalledge4_2724(10288, 1560), 2);
    add_background_object(create_tbwalledge3_2725(10144, 1560), 2);
    add_background_object(create_tbwall1_2700(10336, 1752), 2);
    add_background_object(create_tbwall1_2700(10048, 1752), 2);
    add_background_object(create_tbwall1_2700(10336, 1848), 2);
    add_background_object(create_tbwall1_2700(10048, 1848), 2);
    add_background_object(create_tbwalledge4_2724(10288, 1752), 2);
    add_background_object(create_tbwalledge3_2725(10144, 1752), 2);
    add_background_object(create_tbwall3_2698(7792, 1944), 2);
    add_background_object(create_tbwall3_2698(7984, 1944), 2);
    add_background_object(create_tbwall1_2700(8080, 1848), 2);
    add_background_object(create_tbwall1_2700(7984, 1848), 2);
    add_background_object(create_tbwall1_2700(7888, 1848), 2);
    add_background_object(create_tbwall1_2700(7792, 1848), 2);
    add_background_object(create_tbwalledge1_2706(8176, 1848), 2);
    add_background_object(create_tbwalledge4_2724(8224, 1848), 2);
    add_background_object(create_tbwall1_2700(8272, 1848), 2);
    add_background_object(create_tbwall1_2700(8272, 1944), 2);
    add_background_object(create_tbwall1_2700(8176, 2040), 2);
    add_background_object(create_tbwall1_2700(8080, 2040), 2);
    add_background_object(create_tbwall1_2700(7984, 2040), 2);
    add_background_object(create_tbwall1_2700(8176, 2136), 2);
    add_background_object(create_tbwall1_2700(8080, 2136), 2);
    add_background_object(create_tbwall1_2700(7984, 2136), 2);
    add_background_object(create_tbwall1_2700(8464, 2040), 2);
    add_background_object(create_tbwall1_2700(8368, 2040), 2);
    add_background_object(create_tbwall1_2700(8272, 2040), 2);
    add_background_object(create_tbwall1_2700(8464, 2136), 2);
    add_background_object(create_tbwall1_2700(8368, 2136), 2);
    add_background_object(create_tbwall1_2700(8272, 2136), 2);
    add_background_object(create_tbwall1_2700(8560, 1848), 2);
    add_background_object(create_tbwall1_2700(8464, 1848), 2);
    add_background_object(create_tbwall1_2700(8368, 1848), 2);
    add_background_object(create_tbwall1_2700(8560, 1944), 2);
    add_background_object(create_tbwall1_2700(8464, 1944), 2);
    add_background_object(create_tbwall1_2700(8368, 1944), 2);
    add_background_object(create_tbwall1_2700(8752, 2040), 2);
    add_background_object(create_tbwall1_2700(8560, 2040), 2);
    add_background_object(create_tbwall1_2700(8752, 2136), 2);
    add_background_object(create_tbwall1_2700(8656, 2136), 2);
    add_background_object(create_tbwall1_2700(8560, 2136), 2);
    add_background_object(create_tbwall1_2700(8848, 1848), 2);
    add_background_object(create_tbwall1_2700(8752, 1848), 2);
    add_background_object(create_tbwall1_2700(8656, 1848), 2);
    add_background_object(create_tbwall1_2700(8848, 1944), 2);
    add_background_object(create_tbwall1_2700(8752, 1944), 2);
    add_background_object(create_tbwall1_2700(9040, 2040), 2);
    add_background_object(create_tbwall1_2700(8944, 2040), 2);
    add_background_object(create_tbwall1_2700(8848, 2040), 2);
    add_background_object(create_tbwall1_2700(9040, 2136), 2);
    add_background_object(create_tbwall1_2700(8944, 2136), 2);
    add_background_object(create_tbwall1_2700(8848, 2136), 2);
    add_background_object(create_tbwall1_2700(9136, 1848), 2);
    add_background_object(create_tbwall1_2700(9040, 1848), 2);
    add_background_object(create_tbwall1_2700(8944, 1848), 2);
    add_background_object(create_tbwall1_2700(8944, 1944), 2);
    add_background_object(create_tbwall1_2700(9328, 2040), 2);
    add_background_object(create_tbwall1_2700(9232, 2040), 2);
    add_background_object(create_tbwall1_2700(9136, 2040), 2);
    add_background_object(create_tbwall1_2700(9136, 2136), 2);
    add_background_object(create_tbwall1_2700(9424, 1848), 2);
    add_background_object(create_tbwall1_2700(9328, 1848), 2);
    add_background_object(create_tbwall1_2700(9232, 1848), 2);
    add_background_object(create_tbwall1_2700(9232, 1944), 2);
    add_background_object(create_tbwalllight_2707(7848, 1944), 2);
    add_background_object(create_tbwalllight_2707(7680, 1944), 2);
    add_background_object(create_tbwalllight_2707(8008, 1944), 2);
    add_background_object(create_tbwall1_2700(9424, 2040), 2);
    add_background_object(create_tbwall1_2700(9520, 1848), 2);
    add_background_object(create_tbwall1_2700(9328, 1944), 2);
    add_background_object(create_tbwall1_2700(9520, 2040), 2);
    add_background_object(create_tbwall1_2700(9616, 1848), 2);
    add_background_object(create_tbwall1_2700(9616, 1944), 2);
    add_background_object(create_tbwall1_2700(9616, 2040), 2);
    add_background_object(create_tbwall1_2700(9712, 1848), 2);
    add_background_object(create_tbwall1_2700(9712, 1944), 2);
    add_background_object(create_tbwall1_2700(9712, 2040), 2);
    add_background_object(create_tbwall3_2698(9616, 2136), 2);
    add_background_object(create_tbwall3_2698(9424, 2136), 2);
    add_background_object(create_tbwalledge1_2706(9808, 2040), 2);
    add_background_object(create_tbtunnelbottom1_2701(9856, 2168), 2);
    add_background_object(create_tbtunneltop1_2702(9856, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(9904, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2701(9984, 2168), 2);
    add_background_object(create_tbtunneltop1_2702(9984, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(10032, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2701(10112, 2168), 2);
    add_background_object(create_tbtunneltop1_2702(10112, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(10160, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2701(10240, 2168), 2);
    add_background_object(create_tbtunneltop1_2702(10240, 2040), 2);
    add_background_object(create_tbtunnelwall_2703(10288, 2104), 2);
    add_background_object(create_tbwalledge2_2719(10368, 2040), 2);
    add_background_object(create_tbwall3_2698(10416, 2136), 2);
    add_background_object(create_tbwall1_2700(10416, 2040), 2);
    add_background_object(create_tbwall1_2700(10512, 2040), 2);
    add_background_object(create_tbwalledge4_2724(8704, 1944), 2);
    add_background_object(create_tbwalledge3_2725(8656, 1944), 2);
    add_background_object(create_tbwall2_2705(9424, 1944), 2);
    add_background_object(create_tbsyntaxpanel1_2727(9296, 1968), 2);
    add_background_object(create_tbwall2_2705(9040, 1944), 2);
    add_background_object(create_tbwall1_2700(7888, 1176), 2);
    add_background_object(create_tbwall1_2700(7888, 1080), 2);
    add_background_object(create_tbwall1_2700(7888, 984), 2);
    add_background_object(create_tbwall1_2700(7896, 888), 2);
    add_background_object(create_tbwall1_2700(7992, 888), 2);
    add_background_object(create_tbwall1_2700(7984, 984), 2);
    add_background_object(create_tbwall1_2700(7984, 1080), 2);
    add_background_object(create_tbwall1_2700(7984, 1176), 2);
    add_background_object(create_tbwall1_2700(8088, 792), 2);
    add_background_object(create_tbwall1_2700(8088, 888), 2);
    add_background_object(create_tbwall1_2700(8184, 792), 2);
    add_background_object(create_tbwall1_2700(8184, 888), 2);
    add_background_object(create_tbwall1_2700(7896, 792), 2);
    add_background_object(create_tbwall1_2700(7992, 792), 2);
    add_background_object(create_tbwall3_2698(7024, 1944), 2);
    add_background_object(create_tbwall1_2700(6920, 1848), 2);
    add_background_object(create_tbwall1_2700(6824, 1848), 2);
    add_background_object(create_tbwall1_2700(10304, 1272), 2);
    add_background_object(create_tbwall1_2700(10400, 1272), 2);
    add_background_object(create_tbwall1_2700(10400, 1368), 2);
    add_background_object(create_tbwall1_2700(10304, 1368), 2);
    add_background_object(create_tbwallshadow_2723(9160, 2136), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(10496, -43), 2);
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
    add_object(create_tbwalllightanim_2728(344, 1944), 2);
    add_object(create_tbwalllightanim_2728(480, 1944), 2);
    add_object(create_tbwalllightanim_2728(2552, 1944), 2);
    add_object(create_tbwalllightanim_2728(3376, 1848), 2);
    add_object(create_metaldoorback_2729(3448, 1896), 2);
    add_object(create_metaldoorback_2729(3768, 1896), 2);
    add_object(create_metaldoorback_2729(4952, 2216), 2);
    add_object(create_metaldoorback_2729(7592, 1512), 2);
    add_object(create_lockeddoorback_2730(7592, 1992), 2);
    add_object(create_lockeddoorterminal_2731(7528, 2040), 2);
    add_object(create_tbwalllightanim_2728(4848, 2168), 2);
    add_object(create_tbwalllightanim_2728(5040, 2168), 2);
    add_object(create_tbwalllightanim_2728(6616, 1944), 2);
    add_object(create_tbwalllightanim_2728(6784, 1944), 2);
    add_object(create_tbwalllightanim_2728(7264, 1944), 2);
    add_object(create_levelscrollingplatformmask1_2732(8280, 1520), 2);
    add_object(create_levelscrollingplatformmask2_2733(8104, 1479), 2);
    add_object(create_levelscrollingplatformmask1_2732(8496, 1480), 2);
    add_object(create_levelscrollingplatformmask1_2732(8696, 1448), 2);
    add_object(create_levelscrollingplatformmask1_2732(8968, 1520), 2);
    add_object(create_levelscrollingplatformmask1_2732(9160, 1448), 2);
    add_object(create_npcsyntaxeye_2734(7424, 1560), 2);
    add_object(create_metaldoorback_2729(9816, 1336), 2);
    add_object(create_npcsyntaxeye_2734(7824, 1488), 2);
    add_object(create_levelscrollingplatformmask2_2733(8696, 1383), 2);
    add_object(create_metaldoorback_2729(10008, 1336), 2);
    add_object(create_levelscrollingplatformmask1_2732(8144, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2732(8400, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2732(8656, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2732(8912, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2732(9168, 2088), 2);
    add_object(create_tbwalllightanim_2728(7848, 1944), 2);
    add_object(create_tbwalllightanim_2728(7680, 1944), 2);
    add_object(create_tbwalllightanim_2728(8008, 1944), 2);
    add_object(create_metaldoorback_2729(10456, 2184), 2);
    add_object(create_npcsyntaxeye_2734(9344, 2016), 2);
    add_object(create_lockeddoorback_2730(7152, 1992), 2);
    add_object(create_lockeddoorterminal_2731(7088, 2040), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwallshadow_2723(7336, 1560), 3);
    add_background_object(create_tbwallshadow_2723(7864, 1848), 3);
    add_background_object(create_tbwallshadow_2723(9776, 1848), 3);
    add_background_object(create_tbwallshadow_2723(10416, 1848), 3);
    add_background_object(create_tbwallshadow_2723(10048, 1848), 3);
    add_background_object(create_tbwallshadow_2723(10416, 1304), 3);
    add_background_object(create_tbwallshadow_2723(9288, 1400), 3);
    add_background_object(create_tbwallshadow_2723(7912, 1528), 3);
    add_background_object(create_tbwallshadow_2723(7992, 1528), 3);
    add_background_object(create_tbwall8_2735(10304, 1240), 3);
    add_background_object(create_tbwall8_2735(10368, 1240), 3);
    add_background_object(create_tbwall6_2736(8952, 1160), 3);
    add_background_object(create_tbwall6_2736(9016, 1160), 3);
    add_background_object(create_tbwall6_2736(9080, 1160), 3);
    add_background_object(create_tbwall6_2736(8024, 1208), 3);
    add_background_object(create_tbwall6_2736(8088, 1208), 3);
    add_background_object(create_tbwall6_2736(8152, 1208), 3);
    add_background_object(create_tbwall8_2735(10432, 2072), 3);
    add_background_object(create_tbwall8_2735(9984, 1224), 3);
    add_background_object(create_tbwall6_2736(9856, 1400), 3);
    add_background_object(create_tbwall6_2736(9920, 1400), 3);
    add_background_object(create_tbwall6_2736(9984, 1400), 3);
    add_background_object(create_tbwall6_2736(10048, 1400), 3);
    add_background_object(create_tbwall6_2736(10112, 1400), 3);
    add_background_object(create_tbwall6_2736(9792, 1160), 3);
    add_background_object(create_tbwall6_2736(9792, 1400), 3);
    add_background_object(create_tbsyntaxpanel2_2737(7744, 1408), 3);
    add_background_object(create_watervent_742(4688, 2264), 3);
    add_background_object(create_watervent_742(4752, 2264), 3);
    add_background_object(create_watervent_742(6656, 2040), 3);
    add_background_object(create_watervent_742(6720, 2040), 3);
    add_background_object(create_tbfloor19_2738(6768, 1024), 3);
    add_background_object(create_tbfloor1_2739(4832, 2264), 3);
    add_background_object(create_tbfloor20_2740(4800, 2264), 3);
    add_background_object(create_tbfloor17_2741(4800, 2104), 3);
    add_background_object(create_tbfloor19_2738(3232, 1632), 3);
    add_background_object(create_tbfloor19_2738(480, 2096), 3);
    add_background_object(create_tbfloor19_2738(360, 2096), 3);
    add_background_object(create_tbfloor1_2739(768, 2040), 3);
    add_background_object(create_tbfloor16_2742(360, 1688), 3);
    add_background_object(create_tbfloor8_2743(1792, 2104), 3);
    add_background_object(create_tbfloor11_2744(1152, 2072), 3);
    add_background_object(create_tbfloor2_2745(768, 1784), 3);
    add_background_object(create_tbfloor1_2739(2048, 2040), 3);
    add_background_object(create_tbfloor1_2739(2304, 2040), 3);
    add_background_object(create_tbfloor2_2745(2304, 1784), 3);
    add_background_object(create_tbfloor2_2745(2048, 1784), 3);
    add_background_object(create_tbfloor4_2746(1664, 2136), 3);
    add_background_object(create_tbfloor10_2747(1280, 2136), 3);
    add_background_object(create_tbfloor7_2748(1920, 1792), 3);
    add_background_object(create_tbfloor15_2749(1024, 1792), 3);
    add_background_object(create_tbfloor5_2750(1920, 2040), 3);
    add_background_object(create_tbfloor12_2751(1024, 2040), 3);
    add_background_object(create_tbfloor6_2752(1664, 1888), 3);
    add_background_object(create_tbfloor13_2753(1280, 1888), 3);
    add_background_object(create_tbfloor8_2743(1856, 2072), 3);
    add_background_object(create_tbfloor9_2754(1856, 1824), 3);
    add_background_object(create_tbfloor9_2754(1792, 1856), 3);
    add_background_object(create_tbfloor14_2755(1152, 1824), 3);
    add_background_object(create_tbfloor14_2755(1216, 1856), 3);
    add_background_object(create_tbfloor11_2744(1216, 2104), 3);
    add_background_object(create_tbfloor1_2739(1408, 2168), 3);
    add_background_object(create_tbfloor2_2745(1408, 1912), 3);
    add_background_object(create_tbfloor1_2739(512, 2040), 3);
    add_background_object(create_tbfloor2_2745(504, 1688), 3);
    add_background_object(create_tbfloor1_2739(96, 2040), 3);
    add_background_object(create_tbfloor2_2745(104, 1688), 3);
    add_background_object(create_tbfloor17_2741(768, 1784), 3);
    add_background_object(create_tbfloor18_2756(760, 1688), 3);
    add_background_object(create_tbfloor19_2738(768, 1752), 3);
    add_background_object(create_tbwallshadow_2723(96, 1752), 3);
    add_background_object(create_tbfloor17_2741(72, 1688), 3);
    add_background_object(create_tbfloor20_2740(480, 2040), 3);
    add_background_object(create_tbfloor21_2757(352, 2040), 3);
    add_background_object(create_tbfloor19_2738(72, 1752), 3);
    add_background_object(create_tbfloor19_2738(72, 1816), 3);
    add_background_object(create_tbfloor19_2738(72, 1880), 3);
    add_background_object(create_tbfloor19_2738(72, 1944), 3);
    add_background_object(create_tbfloor19_2738(72, 2008), 3);
    add_background_object(create_backdrop36_2726(384, 2040), 3);
    add_background_object(create_tbwallshadow_2723(96, 1848), 3);
    add_background_object(create_tbwallshadow_2723(96, 1944), 3);
    add_background_object(create_tbwallshadow_2723(752, 1752), 3);
    add_background_object(create_backdrop33_2758(-120, 1752), 3);
    add_background_object(create_tbliftback_2722(384, 2064), 3);
    add_background_object(create_tbfloor20_2740(72, 2040), 3);
    add_background_object(create_tbfloor16_2742(440, 1688), 3);
    add_background_object(create_tbfloor3_2759(2560, 2040), 3);
    add_background_object(create_tbliftback_2722(384, 2160), 3);
    add_background_object(create_tbfloor19_2738(480, 2160), 3);
    add_background_object(create_tbfloor19_2738(360, 2160), 3);
    add_background_object(create_tbfloor19_2738(480, 2224), 3);
    add_background_object(create_tbfloor19_2738(360, 2224), 3);
    add_background_object(create_tbfloor19_2738(480, 2288), 3);
    add_background_object(create_tbfloor19_2738(360, 2288), 3);
    add_background_object(create_tbfloor19_2738(480, 2352), 3);
    add_background_object(create_tbfloor19_2738(360, 2352), 3);
    add_background_object(create_tbliftback_2722(384, 2256), 3);
    add_background_object(create_tbliftback_2722(384, 2352), 3);
    add_background_object(create_tbfloor22_2760(416, 1688), 3);
    add_background_object(create_tbfloor1_2739(2624, 2040), 3);
    add_background_object(create_tbfloor3_2759(2880, 2040), 3);
    add_background_object(create_tbfloor20_2740(2944, 1944), 3);
    add_background_object(create_tbfloor19_2738(2944, 1976), 3);
    add_background_object(create_tbfloor21_2757(2936, 2040), 3);
    add_background_object(create_tbfloor1_2739(2976, 1944), 3);
    add_background_object(create_tbfloor18_2756(2552, 1784), 3);
    add_background_object(create_tbfloor19_2738(2560, 1632), 3);
    add_background_object(create_tbfloor19_2738(2560, 1696), 3);
    add_background_object(create_tbfloor17_2741(2560, 1592), 3);
    add_background_object(create_tbfloor19_2738(2560, 1760), 3);
    add_background_object(create_tbfloor2_2745(2592, 1592), 3);
    add_background_object(create_tbfloor2_2745(2912, 1592), 3);
    add_background_object(create_tbfloor16_2742(2848, 1592), 3);
    add_background_object(create_tbwallshadow_2723(2584, 1656), 3);
    add_background_object(create_tbwallshadow_2723(2584, 1752), 3);
    add_background_object(create_tbwallshadow_2723(2928, 1944), 3);
    add_background_object(create_tbfloor16_2742(3168, 1592), 3);
    add_background_object(create_tbfloor1_2739(3232, 1944), 3);
    add_background_object(create_tbfloor2_2745(3264, 1784), 3);
    add_background_object(create_tbfloor17_2741(3232, 1784), 3);
    add_background_object(create_tbfloor18_2756(3224, 1592), 3);
    add_background_object(create_tbwallshadow_2723(3216, 1656), 3);
    add_background_object(create_tbwallshadow_2723(3216, 1752), 3);
    add_background_object(create_tbfloor19_2738(3232, 1696), 3);
    add_background_object(create_tbfloor19_2738(3232, 1760), 3);
    add_background_object(create_tbfloor1_2739(3520, 1944), 3);
    add_background_object(create_tbfloor2_2745(3520, 1784), 3);
    add_background_object(create_tbwallshadow_2723(3488, 1848), 3);
    add_background_object(create_tbfloor18_2756(3776, 1784), 3);
    add_background_object(create_tbfloor19_2738(3784, 1760), 3);
    add_background_object(create_tbfloor19_2738(3784, 1696), 3);
    add_background_object(create_tbfloor19_2738(3784, 1632), 3);
    add_background_object(create_tbfloor17_2741(3784, 1592), 3);
    add_background_object(create_tbfloor21_2757(3776, 1944), 3);
    add_background_object(create_tbfloor3_2759(3472, 1944), 3);
    add_background_object(create_tbfloor20_2740(3784, 2040), 3);
    add_background_object(create_tbfloor1_2739(3816, 2040), 3);
    add_background_object(create_tbfloor19_2738(3784, 1976), 3);
    add_background_object(create_tbladder_2761(3920, 1800), 3);
    add_background_object(create_tbfloor2_2745(3816, 1592), 3);
    add_background_object(create_tbfloor1_2739(4072, 2040), 3);
    add_background_object(create_tbfloor2_2745(4072, 1592), 3);
    add_background_object(create_tbfloor20_2740(3960, 1800), 3);
    add_background_object(create_tbfloor1_2739(3992, 1800), 3);
    add_background_object(create_tbfloor21_2757(4248, 1800), 3);
    add_background_object(create_tbladder_2761(3920, 1832), 3);
    add_background_object(create_tbladder_2761(3920, 1864), 3);
    add_background_object(create_tbladder_2761(3920, 1896), 3);
    add_background_object(create_tbladder_2761(3920, 1928), 3);
    add_background_object(create_tbwallshadow_2723(3808, 1752), 3);
    add_background_object(create_tbwallshadow_2723(3808, 1656), 3);
    add_background_object(create_tbwallshadow_2723(3808, 1944), 3);
    add_background_object(create_tbwallshadow_2723(3808, 1848), 3);
    add_background_object(create_tbfloor21_2757(4328, 2040), 3);
    add_background_object(create_tbfloor20_2740(4336, 1944), 3);
    add_background_object(create_tbfloor19_2738(4336, 1976), 3);
    add_background_object(create_tbfloor1_2739(4416, 1944), 3);
    add_background_object(create_tbfloor3_2759(4360, 1944), 3);
    add_background_object(create_tbfloor2_2745(4328, 1592), 3);
    add_background_object(create_tbfloor2_2745(4584, 1592), 3);
    add_background_object(create_tbfloor19_2738(480, 2416), 3);
    add_background_object(create_tbfloor19_2738(360, 2416), 3);
    add_background_object(create_tbfloor19_2738(480, 2480), 3);
    add_background_object(create_tbfloor19_2738(360, 2480), 3);
    add_background_object(create_tbliftback_2722(384, 2448), 3);
    add_background_object(create_tbfloor21_2757(4672, 1944), 3);
    add_background_object(create_tbfloor20_2740(4800, 1912), 3);
    add_background_object(create_tbfloor19_2738(4800, 2088), 3);
    add_background_object(create_tbfloor19_2738(4680, 2088), 3);
    add_background_object(create_tbfloor19_2738(4680, 2152), 3);
    add_background_object(create_tbfloor19_2738(4680, 2216), 3);
    add_background_object(create_tbfloor19_2738(4800, 2280), 3);
    add_background_object(create_tbfloor19_2738(4680, 2280), 3);
    add_background_object(create_tbfloor19_2738(4800, 2344), 3);
    add_background_object(create_tbfloor19_2738(4680, 2344), 3);
    add_background_object(create_tbfloor19_2738(4800, 2024), 3);
    add_background_object(create_tbfloor19_2738(4680, 2024), 3);
    add_background_object(create_tbfloor19_2738(4800, 1960), 3);
    add_background_object(create_tbfloor19_2738(4680, 1960), 3);
    add_background_object(create_tbfloor2_2745(4832, 2104), 3);
    add_background_object(create_tbfloor1_2739(5152, 2264), 3);
    add_background_object(create_tbfloor21_2757(5664, 1784), 3);
    add_background_object(create_tbfloor19_2738(5672, 1744), 3);
    add_background_object(create_tbfloor19_2738(5672, 1552), 3);
    add_background_object(create_tbfloor1_2739(5704, 1464), 3);
    add_background_object(create_backdrop36_2726(4704, 1944), 3);
    add_background_object(create_tbfloor6_2752(5088, 2080), 3);
    add_background_object(create_tbfloor9_2754(5216, 2048), 3);
    add_background_object(create_tbfloor9_2754(5280, 2016), 3);
    add_background_object(create_tbfloor9_2754(5344, 1984), 3);
    add_background_object(create_tbfloor9_2754(5408, 1952), 3);
    add_background_object(create_tbfloor3_2759(5088, 2264), 3);
    add_background_object(create_tbfloor3_2759(5400, 2264), 3);
    add_background_object(create_tbfloor21_2757(5456, 2264), 3);
    add_background_object(create_tbfloor20_2740(5464, 2176), 3);
    add_background_object(create_tbfloor19_2738(5464, 2208), 3);
    add_background_object(create_tbfloor3_2759(5496, 2176), 3);
    add_background_object(create_tbfloor3_2759(5560, 2176), 3);
    add_background_object(create_tbfloor21_2757(5624, 2176), 3);
    add_background_object(create_tbfloor20_2740(5632, 2088), 3);
    add_background_object(create_tbfloor19_2738(5632, 2120), 3);
    add_background_object(create_tbfloor3_2759(5656, 2088), 3);
    add_background_object(create_tbfloor3_2759(5712, 2088), 3);
    add_background_object(create_tbfloor21_2757(5768, 2088), 3);
    add_background_object(create_tbwall6_2736(5800, 2024), 3);
    add_background_object(create_tbfloor9_2754(5472, 1920), 3);
    add_background_object(create_tbfloor9_2754(5536, 1888), 3);
    add_background_object(create_tbfloor9_2754(5600, 1856), 3);
    add_background_object(create_tbfloor9_2754(5664, 1824), 3);
    add_background_object(create_tbfloor7_2748(5728, 1792), 3);
    add_background_object(create_tbfloor20_2740(5928, 2104), 3);
    add_background_object(create_tbfloor2_2745(5856, 1784), 3);
    add_background_object(create_tbfloor4_2746(6064, 2072), 3);
    add_background_object(create_tbfloor5_2750(6192, 2040), 3);
    add_background_object(create_tbfloor2_2745(6320, 1784), 3);
    add_background_object(create_tbfloor1_2739(6320, 2040), 3);
    add_background_object(create_tbfloor2_2745(6088, 1784), 3);
    add_background_object(create_tbfloor3_2759(5952, 2104), 3);
    add_background_object(create_tbfloor3_2759(6008, 2104), 3);
    add_background_object(create_tbfloor3_2759(5600, 1784), 3);
    add_background_object(create_tbfloor18_2756(5568, 1400), 3);
    add_background_object(create_tbfloor19_2738(5576, 1368), 3);
    add_background_object(create_tbfloor19_2738(5576, 1304), 3);
    add_background_object(create_tbfloor19_2738(5576, 1240), 3);
    add_background_object(create_tbfloor4_2746(4832, 1880), 3);
    add_background_object(create_tbfloor5_2750(4960, 1848), 3);
    add_background_object(create_tbfloor1_2739(5088, 1848), 3);
    add_background_object(create_tbfloor4_2746(5344, 1816), 3);
    add_background_object(create_tbfloor5_2750(5472, 1784), 3);
    add_background_object(create_tbfloor19_2738(5672, 1616), 3);
    add_background_object(create_tbfloor19_2738(5672, 1680), 3);
    add_background_object(create_tbfloor16_2742(5504, 1400), 3);
    add_background_object(create_tbfloor16_2742(5448, 1400), 3);
    add_background_object(create_tbfloor16_2742(5392, 1400), 3);
    add_background_object(create_tbfloor17_2741(5360, 1400), 3);
    add_background_object(create_tbfloor19_2738(5360, 1504), 3);
    add_background_object(create_tbfloor18_2756(5352, 1592), 3);
    add_background_object(create_tbfloor19_2738(5360, 1568), 3);
    add_background_object(create_tbfloor19_2738(5360, 1440), 3);
    add_background_object(create_tbfloor2_2745(5096, 1592), 3);
    add_background_object(create_tbfloor2_2745(4840, 1592), 3);
    add_background_object(create_tbwallshadow_2723(5384, 1464), 3);
    add_background_object(create_tbwallshadow_2723(5384, 1560), 3);
    add_background_object(create_tbwallshadow_2723(5656, 1464), 3);
    add_background_object(create_tbwallshadow_2723(5656, 1560), 3);
    add_background_object(create_tbwallshadow_2723(5656, 1656), 3);
    add_background_object(create_tbcornercurve1_2762(5608, 1720), 3);
    add_background_object(create_tbwallshadow_2723(4320, 1944), 3);
    add_background_object(create_tbwallshadow_2723(5600, 1368), 3);
    add_background_object(create_tbwallshadow_2723(5600, 1272), 3);
    add_background_object(create_tbfloor2_2745(5592, 1112), 3);
    add_background_object(create_tbfloor19_2738(5576, 1176), 3);
    add_background_object(create_tbwallshadow_2723(5600, 1176), 3);
    add_background_object(create_tbfloor20_2740(5672, 1464), 3);
    add_background_object(create_tbfloor19_2738(5672, 1488), 3);
    add_background_object(create_tbfloor21_2757(6640, 2040), 3);
    add_background_object(create_tbfloor19_2738(6648, 2048), 3);
    add_background_object(create_tbfloor19_2738(6648, 2112), 3);
    add_background_object(create_tbfloor19_2738(6648, 2176), 3);
    add_background_object(create_tbfloor19_2738(6648, 2240), 3);
    add_background_object(create_tbfloor19_2738(6648, 2304), 3);
    add_background_object(create_tbfloor19_2738(6648, 2368), 3);
    add_background_object(create_tbfloor19_2738(6768, 2048), 3);
    add_background_object(create_tbfloor19_2738(6768, 2112), 3);
    add_background_object(create_tbfloor19_2738(6768, 2176), 3);
    add_background_object(create_tbfloor19_2738(6768, 2240), 3);
    add_background_object(create_tbfloor19_2738(6768, 2304), 3);
    add_background_object(create_tbfloor19_2738(6768, 2368), 3);
    add_background_object(create_tbfloor3_2759(6576, 2040), 3);
    add_background_object(create_tbfloor19_2738(6768, 1728), 3);
    add_background_object(create_tbfloor19_2738(6768, 1472), 3);
    add_background_object(create_tbfloor19_2738(6768, 1536), 3);
    add_background_object(create_tbfloor19_2738(6768, 1600), 3);
    add_background_object(create_tbfloor19_2738(6768, 1664), 3);
    add_background_object(create_tbfloor16_2742(6576, 1784), 3);
    add_background_object(create_tbfloor19_2738(6648, 1728), 3);
    add_background_object(create_tbfloor19_2738(6648, 1536), 3);
    add_background_object(create_tbfloor19_2738(6648, 1600), 3);
    add_background_object(create_tbfloor19_2738(6648, 1664), 3);
    add_background_object(create_tbfloor18_2756(6640, 1784), 3);
    add_background_object(create_tbfloor1_2739(6024, 1464), 3);
    add_background_object(create_tbfloor1_2739(6344, 1464), 3);
    add_background_object(create_tbfloor3_2759(5960, 1464), 3);
    add_background_object(create_tbfloor3_2759(6280, 1464), 3);
    add_background_object(create_tbfloor3_2759(6584, 1464), 3);
    add_background_object(create_tbfloor21_2757(6640, 1464), 3);
    add_background_object(create_tbfloor19_2738(6648, 1472), 3);
    add_background_object(create_tbfloor19_2738(6768, 1280), 3);
    add_background_object(create_tbfloor19_2738(6768, 1344), 3);
    add_background_object(create_tbfloor19_2738(6768, 1408), 3);
    add_background_object(create_tbfloor19_2738(6768, 1216), 3);
    add_background_object(create_tbfloor19_2738(6768, 1152), 3);
    add_background_object(create_tbfloor19_2738(6768, 1088), 3);
    add_background_object(create_tbfloor17_2741(5576, 1112), 3);
    add_background_object(create_tbfloor18_2756(5832, 1112), 3);
    add_background_object(create_tbfloor19_2738(5840, 1080), 3);
    add_background_object(create_tbfloor17_2741(5840, 1016), 3);
    add_background_object(create_tbfloor2_2745(5936, 1016), 3);
    add_background_object(create_tbfloor2_2745(6248, 1016), 3);
    add_background_object(create_tbfloor2_2745(6504, 1016), 3);
    add_background_object(create_tbfloor16_2742(5872, 1016), 3);
    add_background_object(create_tbfloor16_2742(6192, 1016), 3);
    add_background_object(create_tbfloor18_2756(6760, 1016), 3);
    add_background_object(create_tbwallshadow_2723(6656, 1848), 3);
    add_background_object(create_tbwallshadow_2723(6656, 1944), 3);
    add_background_object(create_tbwall6_2736(5864, 2024), 3);
    add_background_object(create_tbwall6_2736(5800, 2088), 3);
    add_background_object(create_tbwall7_2763(7864, 1592), 3);
    add_background_object(create_tbwall6_2736(5864, 2088), 3);
    add_background_object(create_tbfloor17_2741(6768, 1880), 3);
    add_background_object(create_tbfloor20_2740(6768, 2040), 3);
    add_background_object(create_tbfloor1_2739(6800, 2040), 3);
    add_background_object(create_tbwallshadow_2723(6768, 1944), 3);
    add_background_object(create_tbwallshadow_2723(4992, 2168), 3);
    add_background_object(create_tbfloor19_2738(6768, 1792), 3);
    add_background_object(create_tbfloor19_2738(6768, 1856), 3);
    add_background_object(create_tbfloor1_2739(7568, 2040), 3);
    add_background_object(create_tbwall7_2763(8024, 1592), 3);
    add_background_object(create_tbfloor1_2739(7864, 1816), 3);
    add_background_object(create_tbfloor3_2759(8120, 1816), 3);
    add_background_object(create_tbfloor19_2738(6648, 1344), 3);
    add_background_object(create_tbfloor19_2738(6648, 1408), 3);
    add_background_object(create_tbfloor19_2738(6648, 1280), 3);
    add_background_object(create_tbfloor19_2738(6648, 1216), 3);
    add_background_object(create_tbfloor21_2757(6640, 1176), 3);
    add_background_object(create_tbfloor3_2759(6576, 1176), 3);
    add_background_object(create_tbfloor20_2740(6544, 1176), 3);
    add_background_object(create_tbfloor1_2739(7312, 2040), 3);
    add_background_object(create_tbwall6_2736(7608, 1880), 3);
    add_background_object(create_tbwall6_2736(7672, 1880), 3);
    add_background_object(create_tbwall6_2736(7736, 1880), 3);
    add_background_object(create_tbwall6_2736(7800, 1880), 3);
    add_background_object(create_tbwall6_2736(7608, 1560), 3);
    add_background_object(create_tbwall6_2736(7672, 1560), 3);
    add_background_object(create_tbwall6_2736(7736, 1560), 3);
    add_background_object(create_tbwall6_2736(7800, 1560), 3);
    add_background_object(create_tbwall6_2736(7544, 1880), 3);
    add_background_object(create_tbwall6_2736(7544, 1560), 3);
    add_background_object(create_tbwall6_2736(7544, 1816), 3);
    add_background_object(create_tbwall6_2736(7800, 1816), 3);
    add_background_object(create_tbfloor18_2756(7304, 1880), 3);
    add_background_object(create_tbwall6_2736(7800, 1752), 3);
    add_background_object(create_tbwall6_2736(7544, 1752), 3);
    add_background_object(create_tbwall6_2736(7544, 1688), 3);
    add_background_object(create_tbwall6_2736(7544, 1624), 3);
    add_background_object(create_tbwall6_2736(7800, 1688), 3);
    add_background_object(create_tbwall6_2736(7800, 1624), 3);
    add_background_object(create_tbfloor19_2738(7312, 1720), 3);
    add_background_object(create_tbfloor19_2738(7312, 1656), 3);
    add_background_object(create_tbfloor19_2738(7312, 1784), 3);
    add_background_object(create_tbfloor19_2738(7312, 1848), 3);
    add_background_object(create_tbfloor17_2741(7104, 1400), 3);
    add_background_object(create_tbfloor2_2745(7384, 1400), 3);
    add_background_object(create_tbladder_2761(7504, 1560), 3);
    add_background_object(create_tbladder_2761(7504, 1592), 3);
    add_background_object(create_tbladder_2761(7504, 1624), 3);
    add_background_object(create_tbladder_2761(7504, 1656), 3);
    add_background_object(create_tbladder_2761(7504, 1688), 3);
    add_background_object(create_tbladder_2761(7504, 1720), 3);
    add_background_object(create_tbladder_2761(7504, 1752), 3);
    add_background_object(create_tbladder_2761(7504, 1784), 3);
    add_background_object(create_tbladder_2761(7504, 1816), 3);
    add_background_object(create_tbladder_2761(7504, 1848), 3);
    add_background_object(create_tbladder_2761(7504, 1880), 3);
    add_background_object(create_tbladder_2761(7504, 1912), 3);
    add_background_object(create_tbfloor2_2745(7136, 1400), 3);
    add_background_object(create_tbfloor3_2759(7240, 1560), 3);
    add_background_object(create_tbfloor21_2757(7304, 1560), 3);
    add_background_object(create_tbfloor19_2738(7312, 1592), 3);
    add_background_object(create_tbfloor3_2759(7192, 1560), 3);
    add_background_object(create_tbfloor3_2759(7136, 1560), 3);
    add_background_object(create_tbfloor20_2740(7104, 1560), 3);
    add_background_object(create_tbfloor19_2738(7104, 1512), 3);
    add_background_object(create_tbfloor19_2738(7104, 1448), 3);
    add_background_object(create_tbwall8_2735(7608, 1816), 3);
    add_background_object(create_tbwall6_2736(7608, 1688), 3);
    add_background_object(create_tbwall8_2735(7608, 1624), 3);
    add_background_object(create_tbwall6_2736(7608, 1752), 3);
    add_background_object(create_tbwall6_2736(7672, 1624), 3);
    add_background_object(create_tbwall8_2735(7672, 1752), 3);
    add_background_object(create_tbwall6_2736(7672, 1816), 3);
    add_background_object(create_tbwall6_2736(7672, 1688), 3);
    add_background_object(create_tbwall8_2735(7736, 1624), 3);
    add_background_object(create_tbwall6_2736(7736, 1688), 3);
    add_background_object(create_tbwall8_2735(7736, 1816), 3);
    add_background_object(create_tbwall6_2736(7736, 1752), 3);
    add_background_object(create_tbwall7_2763(8184, 1592), 3);
    add_background_object(create_tbwall7_2763(8344, 1592), 3);
    add_background_object(create_tbfloor1_2739(8184, 1816), 3);
    add_background_object(create_tbfloor3_2759(8440, 1816), 3);
    add_background_object(create_tbfloor18_2756(7880, 1336), 3);
    add_background_object(create_tbfloor19_2738(7888, 1248), 3);
    add_background_object(create_tbwall7_2763(8504, 1592), 3);
    add_background_object(create_tbwall7_2763(8664, 1592), 3);
    add_background_object(create_tbfloor1_2739(8504, 1816), 3);
    add_background_object(create_tbfloor3_2759(8760, 1816), 3);
    add_background_object(create_tbfloor2_2745(8304, 1208), 3);
    add_background_object(create_tbfloor2_2745(8560, 1208), 3);
    add_background_object(create_tbfloor16_2742(8816, 1208), 3);
    add_background_object(create_tbwall7_2763(8824, 1592), 3);
    add_background_object(create_tbwall7_2763(8984, 1592), 3);
    add_background_object(create_tbfloor1_2739(8824, 1816), 3);
    add_background_object(create_tbfloor3_2759(9080, 1816), 3);
    add_background_object(create_tbfloor2_2745(8880, 1208), 3);
    add_background_object(create_tbfloor2_2745(9136, 1208), 3);
    add_background_object(create_tbwall7_2763(9144, 1592), 3);
    add_background_object(create_tbfloor1_2739(9144, 1816), 3);
    add_background_object(create_tbfloor3_2759(9384, 1816), 3);
    add_background_object(create_tbwall6_2736(9304, 1624), 3);
    add_background_object(create_tbwall6_2736(9304, 1560), 3);
    add_background_object(create_tbwall6_2736(9368, 1560), 3);
    add_background_object(create_tbwall6_2736(9304, 1496), 3);
    add_background_object(create_tbwall6_2736(9304, 1432), 3);
    add_background_object(create_tbwall6_2736(9368, 1432), 3);
    add_background_object(create_tbwall8_2735(9368, 1496), 3);
    add_background_object(create_tbwall8_2735(9368, 1624), 3);
    add_background_object(create_tbwall6_2736(9432, 1624), 3);
    add_background_object(create_tbwall6_2736(9432, 1560), 3);
    add_background_object(create_tbwall6_2736(9432, 1496), 3);
    add_background_object(create_tbwall6_2736(9432, 1432), 3);
    add_background_object(create_tbfloor1_2739(9272, 1384), 3);
    add_background_object(create_tbfloor20_2740(9240, 1384), 3);
    add_background_object(create_tbfloor2_2745(9392, 1208), 3);
    add_background_object(create_tbsyntaxpanel2_2737(7344, 1480), 3);
    add_background_object(create_tbladder_2761(9200, 1384), 3);
    add_background_object(create_tbladder_2761(9200, 1416), 3);
    add_background_object(create_tbladder_2761(9200, 1448), 3);
    add_background_object(create_tbladder_2761(9200, 1480), 3);
    add_background_object(create_tbladder_2761(9200, 1512), 3);
    add_background_object(create_tbfloor1_2739(9528, 1384), 3);
    add_background_object(create_tbwall8_2735(9792, 1224), 3);
    add_background_object(create_tbfloor2_2745(9648, 1208), 3);
    add_background_object(create_tbwall6_2736(7928, 1528), 3);
    add_background_object(create_tbfloor6_2752(7640, 1376), 3);
    add_background_object(create_tbfloor7_2748(7768, 1344), 3);
    add_background_object(create_tbfloor19_2738(7888, 1312), 3);
    add_background_object(create_tbwall6_2736(9792, 1464), 3);
    add_background_object(create_tbwall6_2736(9792, 1528), 3);
    add_background_object(create_tbwall6_2736(9792, 1720), 3);
    add_background_object(create_tbwall6_2736(9792, 1784), 3);
    add_background_object(create_tbwall6_2736(9792, 904), 3);
    add_background_object(create_tbwall6_2736(9792, 968), 3);
    add_background_object(create_tbwall6_2736(9792, 1032), 3);
    add_background_object(create_tbwall6_2736(9792, 1096), 3);
    add_background_object(create_tbwall6_2736(7864, 1752), 3);
    add_background_object(create_tbwall6_2736(7864, 1688), 3);
    add_background_object(create_tbwall6_2736(7928, 1752), 3);
    add_background_object(create_tbwall6_2736(7928, 1688), 3);
    add_background_object(create_tbwall6_2736(7992, 1752), 3);
    add_background_object(create_tbwall6_2736(7992, 1688), 3);
    add_background_object(create_tbwall6_2736(8056, 1752), 3);
    add_background_object(create_tbwall6_2736(8056, 1688), 3);
    add_background_object(create_tbwall6_2736(8120, 1752), 3);
    add_background_object(create_tbwall6_2736(8120, 1688), 3);
    add_background_object(create_tbwall6_2736(8184, 1752), 3);
    add_background_object(create_tbwall6_2736(8184, 1688), 3);
    add_background_object(create_tbwall6_2736(8248, 1752), 3);
    add_background_object(create_tbwall6_2736(8248, 1688), 3);
    add_background_object(create_tbwall6_2736(8312, 1752), 3);
    add_background_object(create_tbwall6_2736(8312, 1688), 3);
    add_background_object(create_tbwall6_2736(8376, 1752), 3);
    add_background_object(create_tbwall6_2736(8376, 1688), 3);
    add_background_object(create_tbwall6_2736(8440, 1752), 3);
    add_background_object(create_tbwall6_2736(8440, 1688), 3);
    add_background_object(create_tbwall6_2736(8504, 1752), 3);
    add_background_object(create_tbwall6_2736(8504, 1688), 3);
    add_background_object(create_tbwall6_2736(8568, 1752), 3);
    add_background_object(create_tbwall6_2736(8568, 1688), 3);
    add_background_object(create_tbwall6_2736(8632, 1752), 3);
    add_background_object(create_tbwall6_2736(8632, 1688), 3);
    add_background_object(create_tbwall6_2736(8696, 1752), 3);
    add_background_object(create_tbwall6_2736(8696, 1688), 3);
    add_background_object(create_tbwall6_2736(8760, 1752), 3);
    add_background_object(create_tbwall6_2736(8760, 1688), 3);
    add_background_object(create_tbwall6_2736(8824, 1752), 3);
    add_background_object(create_tbwall6_2736(8824, 1688), 3);
    add_background_object(create_tbwall6_2736(8888, 1752), 3);
    add_background_object(create_tbwall6_2736(8888, 1688), 3);
    add_background_object(create_tbwall6_2736(8952, 1752), 3);
    add_background_object(create_tbwall6_2736(8952, 1688), 3);
    add_background_object(create_tbwall6_2736(9016, 1752), 3);
    add_background_object(create_tbwall6_2736(9016, 1688), 3);
    add_background_object(create_tbwall6_2736(9080, 1752), 3);
    add_background_object(create_tbwall6_2736(9080, 1688), 3);
    add_background_object(create_tbwall6_2736(9144, 1752), 3);
    add_background_object(create_tbwall6_2736(9144, 1688), 3);
    add_background_object(create_tbwall6_2736(9208, 1752), 3);
    add_background_object(create_tbwall6_2736(9208, 1688), 3);
    add_background_object(create_tbwall6_2736(9272, 1752), 3);
    add_background_object(create_tbwall6_2736(9272, 1688), 3);
    add_background_object(create_tbwall6_2736(9336, 1752), 3);
    add_background_object(create_tbwall6_2736(9336, 1688), 3);
    add_background_object(create_tbwall6_2736(9400, 1752), 3);
    add_background_object(create_tbwall6_2736(9400, 1688), 3);
    add_background_object(create_tbwall6_2736(9464, 1752), 3);
    add_background_object(create_tbwall6_2736(9464, 1688), 3);
    add_background_object(create_tbfloor21_2757(7952, 2040), 3);
    add_background_object(create_tbwall6_2736(9856, 1464), 3);
    add_background_object(create_tbwall6_2736(9856, 1528), 3);
    add_background_object(create_tbwall6_2736(9856, 1720), 3);
    add_background_object(create_tbwall6_2736(9856, 1784), 3);
    add_background_object(create_tbwall6_2736(9920, 1464), 3);
    add_background_object(create_tbwall6_2736(9920, 1528), 3);
    add_background_object(create_tbwall6_2736(9920, 1720), 3);
    add_background_object(create_tbwall6_2736(9920, 1784), 3);
    add_background_object(create_tbwall6_2736(9984, 1528), 3);
    add_background_object(create_tbwall6_2736(9984, 1784), 3);
    add_background_object(create_tbfloor2_2745(9904, 1208), 3);
    add_background_object(create_tbfloor21_2757(10144, 1384), 3);
    add_background_object(create_tbfloor1_2739(9784, 1384), 3);
    add_background_object(create_tbfloor2_2745(10160, 1208), 3);
    add_background_object(create_tbfloor2_2745(10416, 1208), 3);
    add_background_object(create_tbwall6_2736(10432, 1272), 3);
    add_background_object(create_tbwall6_2736(10432, 1336), 3);
    add_background_object(create_tbwall6_2736(10432, 1400), 3);
    add_background_object(create_tbwall6_2736(10432, 1528), 3);
    add_background_object(create_tbfloor3_2759(10032, 1384), 3);
    add_background_object(create_tbfloor3_2759(10088, 1384), 3);
    add_background_object(create_tbwall6_2736(10368, 1400), 3);
    add_background_object(create_tbwall6_2736(10304, 1400), 3);
    add_background_object(create_tbwall6_2736(10432, 1784), 3);
    add_background_object(create_tbwall6_2736(9792, 1848), 3);
    add_background_object(create_tbwall6_2736(9856, 1848), 3);
    add_background_object(create_tbwall6_2736(9920, 1848), 3);
    add_background_object(create_tbwall8_2735(10432, 1464), 3);
    add_background_object(create_tbwall8_2735(10432, 1720), 3);
    add_background_object(create_tbwall8_2735(10432, 1848), 3);
    add_background_object(create_tbwall9_2764(10176, 1912), 3);
    add_background_object(create_tbwall8_2735(9984, 1464), 3);
    add_background_object(create_tbwall8_2735(9984, 1720), 3);
    add_background_object(create_tbwall8_2735(9984, 1848), 3);
    add_background_object(create_tbwall6_2736(9792, 1912), 3);
    add_background_object(create_tbwall6_2736(9856, 1912), 3);
    add_background_object(create_tbwall6_2736(9920, 1912), 3);
    add_background_object(create_tbwall6_2736(9984, 1912), 3);
    add_background_object(create_tbwall6_2736(10048, 1912), 3);
    add_background_object(create_tbwall6_2736(10112, 1912), 3);
    add_background_object(create_tbwall6_2736(10304, 1912), 3);
    add_background_object(create_tbwall6_2736(10368, 1912), 3);
    add_background_object(create_tbwall6_2736(10432, 1912), 3);
    add_background_object(create_tbwall6_2736(9792, 1976), 3);
    add_background_object(create_tbwall6_2736(9856, 1976), 3);
    add_background_object(create_tbwall6_2736(9920, 1976), 3);
    add_background_object(create_tbwall6_2736(9984, 1976), 3);
    add_background_object(create_tbwall6_2736(10048, 1976), 3);
    add_background_object(create_tbwall6_2736(10112, 1976), 3);
    add_background_object(create_tbwall6_2736(10176, 1976), 3);
    add_background_object(create_tbwall6_2736(10240, 1976), 3);
    add_background_object(create_tbwall6_2736(10304, 1976), 3);
    add_background_object(create_tbwall6_2736(10368, 1976), 3);
    add_background_object(create_tbwall6_2736(10432, 1976), 3);
    add_background_object(create_tbwall6_2736(10432, 1656), 3);
    add_background_object(create_tbwall8_2735(10432, 1592), 3);
    add_background_object(create_tbwall6_2736(9792, 1592), 3);
    add_background_object(create_tbwall6_2736(9792, 1656), 3);
    add_background_object(create_tbwall6_2736(9856, 1592), 3);
    add_background_object(create_tbwall6_2736(9856, 1656), 3);
    add_background_object(create_tbwall6_2736(9920, 1592), 3);
    add_background_object(create_tbwall6_2736(9920, 1656), 3);
    add_background_object(create_tbwall6_2736(9984, 1656), 3);
    add_background_object(create_tbwall8_2735(9984, 1592), 3);
    add_background_object(create_tbladder_2761(10264, 1464), 3);
    add_background_object(create_tbladder_2761(10264, 1496), 3);
    add_background_object(create_tbladder_2761(10264, 1528), 3);
    add_background_object(create_tbladder_2761(10264, 1560), 3);
    add_background_object(create_tbladder_2761(10264, 1592), 3);
    add_background_object(create_tbladder_2761(10264, 1624), 3);
    add_background_object(create_tbladder_2761(10264, 1656), 3);
    add_background_object(create_tbfloor19_2738(7960, 2072), 3);
    add_background_object(create_tbfloor19_2738(7960, 2136), 3);
    add_background_object(create_tbfloor3_2759(7824, 2040), 3);
    add_background_object(create_tbfloor3_2759(7888, 2040), 3);
    add_background_object(create_tbfloor21_2757(8208, 2040), 3);
    add_background_object(create_tbfloor20_2740(8176, 2040), 3);
    add_background_object(create_tbwall6_2736(8088, 2232), 3);
    add_background_object(create_tbfloor19_2738(7960, 2200), 3);
    add_background_object(create_tbwall6_2736(8024, 2232), 3);
    add_background_object(create_tbwall6_2736(8216, 2232), 3);
    add_background_object(create_tbwall6_2736(8152, 2232), 3);
    add_background_object(create_tbwall6_2736(8088, 2296), 3);
    add_background_object(create_tbwall6_2736(8024, 2296), 3);
    add_background_object(create_tbwall6_2736(8216, 2296), 3);
    add_background_object(create_tbwall6_2736(8152, 2296), 3);
    add_background_object(create_tbwall6_2736(8088, 2360), 3);
    add_background_object(create_tbwall6_2736(8024, 2360), 3);
    add_background_object(create_tbwall6_2736(8216, 2360), 3);
    add_background_object(create_tbwall6_2736(8152, 2360), 3);
    add_background_object(create_tbwall6_2736(8344, 2232), 3);
    add_background_object(create_tbwall6_2736(8280, 2232), 3);
    add_background_object(create_tbwall6_2736(8472, 2232), 3);
    add_background_object(create_tbwall6_2736(8408, 2232), 3);
    add_background_object(create_tbwall6_2736(8344, 2296), 3);
    add_background_object(create_tbwall6_2736(8280, 2296), 3);
    add_background_object(create_tbwall6_2736(8472, 2296), 3);
    add_background_object(create_tbwall6_2736(8408, 2296), 3);
    add_background_object(create_tbwall6_2736(8344, 2360), 3);
    add_background_object(create_tbwall6_2736(8280, 2360), 3);
    add_background_object(create_tbwall6_2736(8472, 2360), 3);
    add_background_object(create_tbwall6_2736(8408, 2360), 3);
    add_background_object(create_tbwall6_2736(8600, 2232), 3);
    add_background_object(create_tbwall6_2736(8536, 2232), 3);
    add_background_object(create_tbwall6_2736(8728, 2232), 3);
    add_background_object(create_tbwall6_2736(8664, 2232), 3);
    add_background_object(create_tbwall6_2736(8600, 2296), 3);
    add_background_object(create_tbwall6_2736(8536, 2296), 3);
    add_background_object(create_tbwall6_2736(8728, 2296), 3);
    add_background_object(create_tbwall6_2736(8664, 2296), 3);
    add_background_object(create_tbwall6_2736(8600, 2360), 3);
    add_background_object(create_tbwall6_2736(8536, 2360), 3);
    add_background_object(create_tbwall6_2736(8728, 2360), 3);
    add_background_object(create_tbwall6_2736(8664, 2360), 3);
    add_background_object(create_tbwall6_2736(8856, 2232), 3);
    add_background_object(create_tbwall6_2736(8792, 2232), 3);
    add_background_object(create_tbwall6_2736(8984, 2232), 3);
    add_background_object(create_tbwall6_2736(8920, 2232), 3);
    add_background_object(create_tbwall6_2736(8856, 2296), 3);
    add_background_object(create_tbwall6_2736(8792, 2296), 3);
    add_background_object(create_tbwall6_2736(8984, 2296), 3);
    add_background_object(create_tbwall6_2736(8920, 2296), 3);
    add_background_object(create_tbwall6_2736(8856, 2360), 3);
    add_background_object(create_tbwall6_2736(8792, 2360), 3);
    add_background_object(create_tbwall6_2736(8984, 2360), 3);
    add_background_object(create_tbwall6_2736(8920, 2360), 3);
    add_background_object(create_tbwall6_2736(9048, 2232), 3);
    add_background_object(create_tbwall6_2736(9176, 2232), 3);
    add_background_object(create_tbwall6_2736(9112, 2232), 3);
    add_background_object(create_tbwall6_2736(9048, 2296), 3);
    add_background_object(create_tbwall6_2736(9176, 2296), 3);
    add_background_object(create_tbwall6_2736(9112, 2296), 3);
    add_background_object(create_tbwall6_2736(9048, 2360), 3);
    add_background_object(create_tbwall6_2736(9176, 2360), 3);
    add_background_object(create_tbwall6_2736(9112, 2360), 3);
    add_background_object(create_tbwall6_2736(9240, 2232), 3);
    add_background_object(create_tbwall6_2736(9368, 2232), 3);
    add_background_object(create_tbwall6_2736(9304, 2232), 3);
    add_background_object(create_tbwall6_2736(9240, 2296), 3);
    add_background_object(create_tbwall6_2736(9368, 2296), 3);
    add_background_object(create_tbwall6_2736(9304, 2296), 3);
    add_background_object(create_tbwall6_2736(9240, 2360), 3);
    add_background_object(create_tbwall6_2736(9368, 2360), 3);
    add_background_object(create_tbwall6_2736(9304, 2360), 3);
    add_background_object(create_tbwall6_2736(9368, 2168), 3);
    add_background_object(create_tbwall6_2736(9304, 2168), 3);
    add_background_object(create_tbwall6_2736(9496, 2232), 3);
    add_background_object(create_tbwall6_2736(9432, 2232), 3);
    add_background_object(create_tbwall6_2736(9496, 2296), 3);
    add_background_object(create_tbwall6_2736(9432, 2296), 3);
    add_background_object(create_tbwall6_2736(9496, 2360), 3);
    add_background_object(create_tbwall6_2736(9432, 2360), 3);
    add_background_object(create_tbwall6_2736(9496, 2168), 3);
    add_background_object(create_tbwall6_2736(9432, 2168), 3);
    add_background_object(create_tbwall6_2736(7960, 2232), 3);
    add_background_object(create_tbwall6_2736(7960, 2296), 3);
    add_background_object(create_tbwall6_2736(7960, 2360), 3);
    add_background_object(create_tbwall6_2736(9240, 2168), 3);
    add_background_object(create_tbwall6_2736(9176, 2168), 3);
    add_background_object(create_tbfloor1_2739(9432, 1816), 3);
    add_background_object(create_tbfloor3_2759(9664, 1816), 3);
    add_background_object(create_tbfloor3_2759(9728, 1816), 3);
    add_background_object(create_tbwall6_2736(9528, 1752), 3);
    add_background_object(create_tbwall6_2736(9528, 1688), 3);
    add_background_object(create_tbwall6_2736(9592, 1752), 3);
    add_background_object(create_tbwall6_2736(9592, 1688), 3);
    add_background_object(create_tbwall6_2736(9656, 1752), 3);
    add_background_object(create_tbwall6_2736(9656, 1688), 3);
    add_background_object(create_tbwall6_2736(9720, 1752), 3);
    add_background_object(create_tbwall6_2736(9720, 1688), 3);
    add_background_object(create_tbfloor1_2739(9560, 2232), 3);
    add_background_object(create_tbfloor1_2739(9816, 2232), 3);
    add_background_object(create_tbwall6_2736(10368, 2040), 3);
    add_background_object(create_tbwall6_2736(10432, 2040), 3);
    add_background_object(create_tbfloor1_2739(10072, 2232), 3);
    add_background_object(create_tbfloor1_2739(10328, 2232), 3);
    add_background_object(create_tbsyntaxpanel2_2737(9264, 1936), 3);
    add_background_object(create_tbwall6_2736(8024, 1144), 3);
    add_background_object(create_tbwall6_2736(8088, 1144), 3);
    add_background_object(create_tbwall6_2736(8152, 1144), 3);
    add_background_object(create_tbwall6_2736(8024, 952), 3);
    add_background_object(create_tbwall6_2736(8088, 1080), 3);
    add_background_object(create_tbwall6_2736(8152, 952), 3);
    add_background_object(create_tbwall6_2736(8952, 1096), 3);
    add_background_object(create_tbwall6_2736(9016, 1096), 3);
    add_background_object(create_tbwall6_2736(9080, 1096), 3);
    add_background_object(create_tbwall6_2736(8952, 1032), 3);
    add_background_object(create_tbwall6_2736(9016, 1032), 3);
    add_background_object(create_tbwall6_2736(9080, 1032), 3);
    add_background_object(create_tbfloor19_2738(7888, 1120), 3);
    add_background_object(create_tbfloor19_2738(7888, 1184), 3);
    add_background_object(create_tbfloor19_2738(7888, 864), 3);
    add_background_object(create_tbfloor19_2738(7888, 1056), 3);
    add_background_object(create_tbfloor19_2738(7888, 800), 3);
    add_background_object(create_tbfloor2_2745(7920, 760), 3);
    add_background_object(create_tbfloor17_2741(8280, 1208), 3);
    add_background_object(create_tbfloor16_2742(8160, 760), 3);
    add_background_object(create_tbfloor19_2738(8280, 784), 3);
    add_background_object(create_tbfloor19_2738(8280, 848), 3);
    add_background_object(create_tbfloor19_2738(8280, 1040), 3);
    add_background_object(create_tbfloor19_2738(8280, 1104), 3);
    add_background_object(create_tbfloor19_2738(8280, 1168), 3);
    add_background_object(create_tbfloor16_2742(8208, 760), 3);
    add_background_object(create_tbfloor19_2738(8280, 1200), 3);
    add_background_object(create_tbwall6_2736(8216, 1208), 3);
    add_background_object(create_tbwall6_2736(8216, 1144), 3);
    add_background_object(create_tbwall6_2736(8216, 952), 3);
    add_background_object(create_tbfloor19_2738(8280, 912), 3);
    add_background_object(create_tbfloor19_2738(8280, 976), 3);
    add_background_object(create_tbwall6_2736(8024, 1016), 3);
    add_background_object(create_tbwall6_2736(8024, 1080), 3);
    add_background_object(create_tbwall6_2736(8152, 1016), 3);
    add_background_object(create_tbwall6_2736(8216, 1016), 3);
    add_background_object(create_tbwall6_2736(8152, 1080), 3);
    add_background_object(create_tbwall6_2736(8216, 1080), 3);
    add_background_object(create_tbfloor19_2738(7888, 992), 3);
    add_background_object(create_tbfloor19_2738(7888, 928), 3);
    add_background_object(create_tbwall6_2736(8088, 952), 3);
    add_background_object(create_tbwall6_2736(8088, 1016), 3);
    add_background_object(create_tbladder_2761(7984, 952), 3);
    add_background_object(create_tbladder_2761(7984, 984), 3);
    add_background_object(create_tbladder_2761(7984, 1016), 3);
    add_background_object(create_tbfloor2_2745(7048, 1880), 3);
    add_background_object(create_tbfloor1_2739(7056, 2040), 3);
    add_background_object(create_tbfloor17_2741(7016, 1880), 3);
    add_background_object(create_tbfloor18_2756(6792, 1880), 3);
    add_background_object(create_tbfloor17_2741(6800, 1800), 3);
    add_background_object(create_tbfloor18_2756(7008, 1800), 3);
    add_background_object(create_tbfloor16_2742(6832, 1800), 3);
    add_background_object(create_tbfloor16_2742(6944, 1800), 3);
    add_background_object(create_tbfloor16_2742(6888, 1800), 3);
    add_background_object(create_tbfloor19_2738(6800, 1856), 3);
    add_background_object(create_tbfloor19_2738(7016, 1856), 3);
    add_background_object(create_tbfloor20_2740(9176, 2120), 3);
    add_background_object(create_tbfloor21_2757(9528, 2120), 3);
    add_background_object(create_tbfloor1_2739(9240, 2120), 3);
    add_background_object(create_tbfloor3_2759(9472, 2120), 3);
    add_background_object(create_tbfloor3_2759(9200, 2120), 3);
    add_background_object(create_tbladder_2761(10264, 1432), 3);
    add_background_object(create_tbladder_2761(10264, 1400), 3);
    add_background_object(create_tbladder_2761(10176, 1448), 3);
    add_background_object(create_tbladder_2761(10176, 1480), 3);
    add_background_object(create_tbladder_2761(10176, 1512), 3);
    add_background_object(create_tbladder_2761(10176, 1544), 3);
    add_background_object(create_tbladder_2761(10176, 1576), 3);
    add_background_object(create_tbladder_2761(10176, 1608), 3);
    add_background_object(create_tbladder_2761(10176, 1640), 3);
    add_background_object(create_tbladder_2761(10176, 1656), 3);
    add_background_object(create_tbladder_2761(10176, 1416), 3);
    add_background_object(create_tbladder_2761(10176, 1384), 3);
    add_background_object(create_tbwallshadow_2723(8008, 1176), 3);
    add_background_object(create_tbwallshadow_2723(7912, 1208), 3);
    add_background_object(create_tbwallshadow_2723(7912, 1112), 3);
    add_background_object(create_tbwallshadow_2723(7912, 1016), 3);
    add_background_object(create_tbwallshadow_2723(7912, 920), 3);
    add_background_object(create_tbwallshadow_2723(7912, 824), 3);
    add_background_object(create_tbwallshadow_2723(8008, 1080), 3);
    add_background_object(create_tbladder_2761(7984, 1112), 3);
    add_background_object(create_tbladder_2761(7984, 1080), 3);
    add_background_object(create_tbladder_2761(7984, 1048), 3);
    add_background_object(create_tbwallshadow_2723(7912, 1304), 3);
    add_background_object(create_tbfloor18_2756(8272, 760), 3);
    add_background_object(create_tbfloor17_2741(7888, 760), 3);
    add_background_object(create_tbwallshadow_2723(9288, 1496), 3);
    add_background_object(create_tbwallshadow_2723(10048, 1464), 3);
    add_background_object(create_tbwallshadow_2723(10048, 1560), 3);
    add_background_object(create_tbwallshadow_2723(10048, 1656), 3);
    add_background_object(create_tbwallshadow_2723(10048, 1752), 3);
    add_background_object(create_tbwallshadow_2723(10416, 1464), 3);
    add_background_object(create_tbwallshadow_2723(10416, 1560), 3);
    add_background_object(create_tbwallshadow_2723(10416, 1656), 3);
    add_background_object(create_tbwallshadow_2723(10416, 1752), 3);
    add_background_object(create_tbwallshadow_2723(9560, 2136), 3);
    add_background_object(create_tbwallshadow_2723(9776, 1944), 3);
    add_background_object(create_tbwallshadow_2723(7984, 2136), 3);
    add_background_object(create_tbwallshadow_2723(7984, 2040), 3);
    add_background_object(create_tbwallshadow_2723(7336, 1656), 3);
    add_background_object(create_tbwallshadow_2723(7336, 1752), 3);
    add_background_object(create_tbwallshadow_2723(7336, 1848), 3);
    add_background_object(create_tbwallshadow_2723(7128, 1464), 3);
    add_background_object(create_tbladder_2761(10264, 1688), 3);
    add_background_object(create_tbladder_2761(10176, 1688), 3);
    add_background_object(create_tbedgeoverlay_2765(1280, 1936), 3);
    add_background_object(create_tbedgeoverlay_2765(1216, 1912), 3);
    add_background_object(create_tbedgeoverlay_2765(1152, 1880), 3);
    add_background_object(create_tbedgeoverlay_2765(1088, 1848), 3);
    add_background_object(create_tbedgeoverlay_2765(1728, 1936), 3);
    add_background_object(create_tbedgeoverlay_2765(1792, 1912), 3);
    add_background_object(create_tbedgeoverlay_2765(1856, 1880), 3);
    add_background_object(create_tbedgeoverlay_2765(1920, 1848), 3);
    add_background_object(create_tbedgeoverlay_2765(5152, 2128), 3);
    add_background_object(create_tbedgeoverlay_2765(5216, 2104), 3);
    add_background_object(create_tbedgeoverlay_2765(5280, 2072), 3);
    add_background_object(create_tbedgeoverlay_2765(5344, 2040), 3);
    add_background_object(create_tbedgeoverlay_2765(5408, 2008), 3);
    add_background_object(create_tbedgeoverlay_2765(5472, 1976), 3);
    add_background_object(create_tbedgeoverlay_2765(5536, 1944), 3);
    add_background_object(create_tbedgeoverlay_2765(5600, 1912), 3);
    add_background_object(create_tbedgeoverlay_2765(5664, 1880), 3);
    add_background_object(create_tbedgeoverlay_2765(5728, 1848), 3);
    add_background_object(create_tbhandlebar_2766(6416, 1080), 3);
    add_background_object(create_tbhandlebar_2766(5408, 1464), 3);
    add_background_object(create_tbhandlebar_2766(5832, 1848), 3);
    add_background_object(create_tbhandlebar_2766(5952, 1848), 3);
    add_background_object(create_tbhandlebar_2766(6080, 1848), 3);
    add_background_object(create_tbhandlebar_2766(6208, 1848), 3);
    add_object(create_bossroboshrimpblocker_2767(10400, 1880), 3);
    add_object(create_objectkeycard_2768(10400, 1344), 3);
    add_object(create_levelfireplatformflame1_2769(2956, 1791), 3);
    add_object(create_levelfireplatformflame2_2770(3060, 1791), 3);
    add_object(create_levelfireplatform1_2771(3008, 1792), 3);
    add_object(create_levellift_2772(4752, 1944), 3);
    add_object(create_playerstartingpoint_375(429, 2349), 3);
    add_object(create_enemyseeker_2773(903, 1976), 3);
    add_object(create_enemyelitemask_2636(1532, 2168), 3);
    add_object(create_enemyelite_2635(1535, 2167), 3);
    add_object(create_enemyelitemask_2636(3924, 2040), 3);
    add_object(create_enemyelite_2635(3927, 2039), 3);
    add_object(create_enemylimiter_367(4253, 2002), 3);
    add_object(create_enemylimiter_367(1709, 2130), 3);
    add_object(create_enemylimiter_367(1389, 2130), 3);
    add_object(create_laddertop_374(3940, 1823), 3);
    add_object(create_enemyseeker_2773(2191, 1968), 3);
    add_object(create_enemyseeker_2773(2335, 1920), 3);
    add_object(create_enemyseeker_2773(2479, 1952), 3);
    add_object(create_enemyseeker_2773(2767, 1976), 3);
    add_object(create_levellift_2772(432, 2400), 3);
    add_object(create_levellifttop_2775(400, 2040), 3);
    add_object(create_levelliftbottom_2776(400, 2400), 3);
    add_object(create_levellifttop_2775(4720, 1944), 3);
    add_object(create_levelliftbottom_2776(4720, 2264), 3);
    add_object(create_levellift_2772(6720, 1176), 3);
    add_object(create_levellifttop_2775(6688, 1176), 3);
    add_object(create_levelliftbottom_2776(6688, 2040), 3);
    add_object(create_enemyseeker_2773(5335, 2216), 3);
    add_object(create_gimmickhangingidlesensor_757(5865, 1872), 3);
    add_object(create_gimmickhangingidlesensor_757(5985, 1872), 3);
    add_object(create_gimmickhangingidlesensor_757(6113, 1872), 3);
    add_object(create_gimmickhangingidlesensor_757(6241, 1872), 3);
    add_object(create_gimmickhangingidlesensor_757(5441, 1488), 3);
    add_object(create_active5_2777(5708, 2471), 3);
    add_object(create_enemypushuphitbox_2778(5549, 2105), 3);
    add_object(create_levelscrollingplatformflame1_2779(8321, 1579), 3);
    add_object(create_levelscrollingplatformflame2_2780(8145, 1419), 3);
    add_object(create_enemyseeker_2773(3127, 1864), 3);
    add_object(create_levelfireplatformflame1_2769(4292, 1799), 3);
    add_object(create_levelfireplatformflame2_2770(4396, 1799), 3);
    add_object(create_levelfireplatform1_2771(4344, 1800), 3);
    add_object(create_levelfireplatformflame1_2769(5844, 1367), 3);
    add_object(create_levelfireplatformflame2_2770(5948, 1367), 3);
    add_object(create_levelfireplatform1_2771(5896, 1368), 3);
    add_object(create_levelfireplatformflame1_2769(6028, 1295), 3);
    add_object(create_levelfireplatformflame2_2770(6132, 1295), 3);
    add_object(create_levelfireplatform1_2771(6080, 1296), 3);
    add_object(create_levelfireplatformflame1_2769(6228, 1295), 3);
    add_object(create_levelfireplatformflame2_2770(6332, 1295), 3);
    add_object(create_levelfireplatform1_2771(6280, 1296), 3);
    add_object(create_objectcrystal_296(5653, 1482), 3);
    add_object(create_objectcrystal_296(5653, 1522), 3);
    add_object(create_objectcrystal_296(5653, 1562), 3);
    add_object(create_objectcrystal_296(5653, 1602), 3);
    add_object(create_objectcrystal_296(5653, 1642), 3);
    add_object(create_objectcrystal_296(5653, 1682), 3);
    add_object(create_objectpetal_319(5441, 1521), 3);
    add_object(create_monitorcrate_426(264, 2008), 3);
    add_object(create_monitorcrate_426(232, 2008), 3);
    add_object(create_monitorcrate_426(536, 2008), 3);
    add_object(create_objectcrystal_296(1381, 2018), 3);
    add_object(create_objectcrystal_296(1437, 2018), 3);
    add_object(create_objectcrystal_296(1509, 2018), 3);
    add_object(create_objectcrystal_296(1565, 2018), 3);
    add_object(create_objectcrystal_296(1637, 2018), 3);
    add_object(create_objectcrystal_296(1693, 2018), 3);
    add_object(create_objectcrystal_296(1381, 2146), 3);
    add_object(create_objectcrystal_296(1437, 2146), 3);
    add_object(create_objectcrystal_296(1509, 2146), 3);
    add_object(create_objectcrystal_296(1565, 2146), 3);
    add_object(create_objectcrystal_296(1637, 2146), 3);
    add_object(create_objectcrystal_296(1693, 2146), 3);
    add_object(create_objectpetal_319(2985, 1705), 3);
    add_object(create_objectpetal_319(3033, 1705), 3);
    add_object(create_objectpetal_319(3009, 1673), 3);
    add_object(create_objectcrystal_296(4037, 1754), 3);
    add_object(create_objectcrystal_296(4197, 1754), 3);
    add_object(create_objectcrystal_296(4077, 1722), 3);
    add_object(create_objectcrystal_296(4157, 1722), 3);
    add_object(create_objectcrystal_296(4117, 1754), 3);
    add_object(create_objectcrystal_296(4117, 1690), 3);
    add_object(create_objectcrystal_296(5877, 1266), 3);
    add_object(create_objectcrystal_296(5917, 1218), 3);
    add_object(create_objectcrystal_296(5877, 1218), 3);
    add_object(create_objectcrystal_296(5917, 1266), 3);
    add_object(create_objectcrystal_296(6061, 1210), 3);
    add_object(create_objectcrystal_296(6101, 1210), 3);
    add_object(create_objectcrystal_296(6261, 1210), 3);
    add_object(create_objectcrystal_296(6301, 1210), 3);
    add_object(create_objectcrystal_296(6101, 1258), 3);
    add_object(create_objectcrystal_296(6061, 1258), 3);
    add_object(create_objectcrystal_296(6301, 1258), 3);
    add_object(create_objectcrystal_296(6261, 1258), 3);
    add_object(create_objectcrystal_296(5941, 1882), 3);
    add_object(create_objectcrystal_296(5901, 1882), 3);
    add_object(create_objectcrystal_296(6069, 1882), 3);
    add_object(create_objectcrystal_296(6029, 1882), 3);
    add_object(create_objectcrystal_296(6197, 1882), 3);
    add_object(create_objectcrystal_296(6157, 1882), 3);
    add_object(create_gimmickhangingidlesensor_757(6449, 1104), 3);
    add_object(create_objectpetal_319(5441, 1569), 3);
    add_object(create_laddertop_374(7524, 1583), 3);
    add_object(create_levelfireplatformflame1_2769(7348, 1695), 3);
    add_object(create_levelfireplatformflame2_2770(7452, 1695), 3);
    add_object(create_levelfireplatform1_2771(7400, 1696), 3);
    add_object(create_monitorwatershield_344(7200, 1528), 3);
    add_object(create_objectcrystal_296(7165, 1538), 3);
    add_object(create_objectcrystal_296(7269, 1538), 3);
    add_object(create_objectcrystal_296(7189, 1514), 3);
    add_object(create_objectcrystal_296(7245, 1514), 3);
    add_object(create_enemypushup_2781(5548, 2175), 3);
    add_object(create_enemypushup_2781(5172, 1847), 3);
    add_object(create_enemypushuphitbox_2778(5173, 1777), 3);
    add_object(create_enemypushup_2781(5988, 2103), 3);
    add_object(create_enemypushuphitbox_2778(5989, 2033), 3);
    add_object(create_enemypushup_2781(7404, 2039), 3);
    add_object(create_enemypushuphitbox_2778(7405, 1969), 3);
    add_object(create_enemypushup_2781(5764, 1463), 3);
    add_object(create_enemypushuphitbox_2778(5765, 1393), 3);
    add_object(create_monitorbomb_580(2880, 2008), 3);
    add_object(create_monitorbomb_580(296, 2008), 3);
    add_object(create_monitorbomb_580(96, 2008), 3);
    add_object(create_monitorbomb_580(128, 2008), 3);
    add_object(create_monitorbomb_580(6616, 1432), 3);
    add_object(create_monitorbomb_580(5768, 2056), 3);
    add_object(create_monitorbomb_580(5632, 2056), 3);
    add_object(create_monitorbomb_580(6584, 1432), 3);
    add_object(create_monitorbomb_580(6552, 1432), 3);
    add_object(create_monitorbomb_580(6520, 1432), 3);
    add_object(create_monitorbomb_580(6488, 1432), 3);
    add_object(create_monitorbomb_580(6456, 1432), 3);
    add_object(create_monitorbomb_580(6424, 1432), 3);
    add_object(create_monitorbomb_580(6392, 1432), 3);
    add_object(create_monitorbomb_580(6360, 1432), 3);
    add_object(create_monitorbomb_580(6328, 1432), 3);
    add_object(create_monitorbomb_580(6296, 1432), 3);
    add_object(create_monitorbomb_580(6264, 1432), 3);
    add_object(create_monitorbomb_580(6232, 1432), 3);
    add_object(create_monitorbomb_580(6200, 1432), 3);
    add_object(create_monitorbomb_580(6168, 1432), 3);
    add_object(create_monitorcrate_426(7864, 1560), 3);
    add_object(create_bossroboshrimpsegment_2782(10736, 1944), 3);
    add_object(create_bossroboshrimpsegment_2782(10704, 1944), 3);
    add_object(create_bossroboshrimpsegment_2782(10672, 1944), 3);
    add_object(create_bossroboshrimpsegment_2782(10640, 1944), 3);
    add_object(create_bossroboshrimpsegment_2782(10608, 1944), 3);
    add_object(create_bossroboshrimpsegment_2782(10576, 1944), 3);
    add_object(create_bossroboshrimp_2783(10236, 1972), 3);
    add_object(create_bossroboshrimplightning_2784(10607, 1884), 3);
    add_object(create_bossroboshrimptail_2785(10532, 1944), 3);
    add_object(create_magmaflow_2786(8208, 1592), 3);
    add_object(create_magmaflow_2786(8048, 1592), 3);
    add_object(create_magmaflow_2786(8368, 1592), 3);
    add_object(create_magmaflow_2786(8528, 1592), 3);
    add_object(create_magmaflow_2786(8688, 1592), 3);
    add_object(create_magmaflow_2786(8848, 1592), 3);
    add_object(create_magmaflow_2786(9008, 1592), 3);
    add_object(create_levelscrollingplatformflame1_2779(8537, 1539), 3);
    add_object(create_levelscrollingplatformflame1_2779(8737, 1507), 3);
    add_object(create_levelscrollingplatformflame1_2779(9009, 1579), 3);
    add_object(create_levelscrollingplatformflame1_2779(9201, 1507), 3);
    add_object(create_enemyseeker_2773(6383, 1944), 3);
    add_object(create_enemyseeker_2773(6559, 1992), 3);
    add_object(create_enemyseeker_2773(6655, 1128), 3);
    add_object(create_levelscrollingplatform1_2787(8280, 1536), 3);
    add_object(create_levelscrollingplatform2_2788(8104, 1463), 3);
    add_object(create_levelscrollingplatform1_2787(8496, 1496), 3);
    add_object(create_levelscrollingplatform1_2787(8696, 1464), 3);
    add_object(create_levelscrollingplatform1_2787(8968, 1536), 3);
    add_object(create_levelscrollingplatform1_2787(9160, 1464), 3);
    add_object(create_laddertop_374(9220, 1407), 3);
    add_object(create_objectcrystal_296(5653, 1722), 3);
    add_object(create_objectcrystal_296(5653, 1442), 3);
    add_object(create_objectpetal_319(5657, 1201), 3);
    add_object(create_objectpetal_319(5657, 1241), 3);
    add_object(create_objectpetal_319(5657, 1281), 3);
    add_object(create_monitorrings_424(2912, 2008), 3);
    add_object(create_objectcrystal_296(3621, 1914), 3);
    add_object(create_objectcrystal_296(3661, 1914), 3);
    add_object(create_objectcrystal_296(3581, 1914), 3);
    add_object(create_objectpetal_319(9289, 1297), 3);
    add_object(create_objectpetal_319(9337, 1297), 3);
    add_object(create_monitorcrate_426(7896, 1560), 3);
    add_object(create_monitorcrate_426(7896, 1528), 3);
    add_object(create_enemyseeker_2773(9527, 1328), 3);
    add_object(create_levelscrollingplatform2_2788(8696, 1367), 3);
    add_object(create_levelscrollingplatformflame2_2780(8737, 1323), 3);
    add_object(create_levelscrollingplatformend_2789(8096, 1536), 3);
    add_object(create_levelscrollingplatformstart_2790(9056, 1536), 3);
    add_object(create_levelscrollingplatformplayerpush_2791(9096, 1256), 3);
    add_object(create_objectcrystal_296(8693, 1426), 3);
    add_object(create_objectcrystal_296(8789, 1426), 3);
    add_object(create_objectcrystal_296(8741, 1426), 3);
    add_object(create_objectcrystal_296(8837, 1426), 3);
    add_object(create_objectcrystal_296(8933, 1426), 3);
    add_object(create_objectcrystal_296(8885, 1426), 3);
    add_object(create_objectcrystal_296(8549, 1426), 3);
    add_object(create_objectcrystal_296(8645, 1426), 3);
    add_object(create_objectcrystal_296(8597, 1426), 3);
    add_object(create_objectcrystal_296(8501, 1426), 3);
    add_object(create_lockeddoorbarrier_2792(7592, 1944), 3);
    add_object(create_bossroboshrimpblocker_2767(10144, 1880), 3);
    add_object(create_bossroboshrimpblocker_2767(10208, 1880), 3);
    add_object(create_bossroboshrimpblocker_2767(10272, 1880), 3);
    add_object(create_bossroboshrimpblocker_2767(10336, 1880), 3);
    add_object(create_bossroboshrimpblocker_2767(10080, 1688), 3);
    add_object(create_bossroboshrimpblocker_2767(10080, 1752), 3);
    add_object(create_bossroboshrimpblocker_2767(10080, 1816), 3);
    add_object(create_bossroboshrimpblocker_2767(10400, 1688), 3);
    add_object(create_bossroboshrimpblocker_2767(10400, 1752), 3);
    add_object(create_bossroboshrimpblocker_2767(10400, 1816), 3);
    add_object(create_bossroboshrimpblocker_2767(10144, 1624), 3);
    add_object(create_bossroboshrimpblocker_2767(10208, 1624), 3);
    add_object(create_bossroboshrimpblocker_2767(10272, 1624), 3);
    add_object(create_bossroboshrimpblocker_2767(10336, 1624), 3);
    add_object(create_laddertop_374(10284, 1423), 3);
    add_object(create_bossroboshrimpblocker_2767(10400, 1624), 3);
    add_object(create_bossroboshrimpblocker_2767(10080, 1880), 3);
    add_object(create_bossroboshrimpblocker_2767(10080, 1624), 3);
    add_object(create_levelscrollingplatformflame1_2779(8185, 2147), 3);
    add_object(create_levelscrollingplatform1_2787(8144, 2104), 3);
    add_object(create_airventplatform_2793(8048, 2040), 3);
    add_object(create_airventplatform_2793(8112, 2040), 3);
    add_object(create_levelscrollingplatformflame1_2779(8441, 2147), 3);
    add_object(create_levelscrollingplatform1_2787(8400, 2104), 3);
    add_object(create_levelscrollingplatformflame1_2779(8697, 2147), 3);
    add_object(create_levelscrollingplatform1_2787(8656, 2104), 3);
    add_object(create_levelscrollingplatformflame1_2779(8953, 2147), 3);
    add_object(create_levelscrollingplatform1_2787(8912, 2104), 3);
    add_object(create_levelscrollingplatformflame1_2779(9209, 2147), 3);
    add_object(create_levelscrollingplatform1_2787(9168, 2104), 3);
    add_object(create_hazardspikesup_2794(9144, 2200), 3);
    add_object(create_hazardspikesup_2794(9112, 2200), 3);
    add_object(create_hazardspikesup_2794(9080, 2200), 3);
    add_object(create_hazardspikesup_2794(9048, 2200), 3);
    add_object(create_hazardspikesup_2794(9016, 2200), 3);
    add_object(create_hazardspikesup_2794(8984, 2200), 3);
    add_object(create_hazardspikesup_2794(8952, 2200), 3);
    add_object(create_hazardspikesup_2794(8920, 2200), 3);
    add_object(create_hazardspikesup_2794(8888, 2200), 3);
    add_object(create_hazardspikesup_2794(8856, 2200), 3);
    add_object(create_hazardspikesup_2794(8824, 2200), 3);
    add_object(create_hazardspikesup_2794(8792, 2200), 3);
    add_object(create_hazardspikesup_2794(8760, 2200), 3);
    add_object(create_hazardspikesup_2794(8728, 2200), 3);
    add_object(create_hazardspikesup_2794(8696, 2200), 3);
    add_object(create_hazardspikesup_2794(8664, 2200), 3);
    add_object(create_hazardspikesup_2794(8632, 2200), 3);
    add_object(create_hazardspikesup_2794(8600, 2200), 3);
    add_object(create_hazardspikesup_2794(8568, 2200), 3);
    add_object(create_hazardspikesup_2794(8536, 2200), 3);
    add_object(create_hazardspikesup_2794(8504, 2200), 3);
    add_object(create_hazardspikesup_2794(8472, 2200), 3);
    add_object(create_hazardspikesup_2794(8440, 2200), 3);
    add_object(create_hazardspikesup_2794(8408, 2200), 3);
    add_object(create_hazardspikesup_2794(8376, 2200), 3);
    add_object(create_hazardspikesup_2794(8344, 2200), 3);
    add_object(create_hazardspikesup_2794(8312, 2200), 3);
    add_object(create_hazardspikesup_2794(8280, 2200), 3);
    add_object(create_yellowspringup_451(7992, 2216), 3);
    add_object(create_airventplatform_2793(7984, 2040), 3);
    add_object(create_enemyseeker_2773(8919, 2032), 3);
    add_object(create_enemyseeker_2773(9647, 2040), 3);
    add_object(create_objectcodec_371(8250, 885), 3);
    add_object(create_monitormetalshield_346(8184, 920), 3);
    add_object(create_monitorcrate_426(8248, 920), 3);
    add_object(create_monitorcrate_426(8216, 920), 3);
    add_object(create_laddertop_374(8004, 975), 3);
    add_object(create_lockeddoorbarrier_2792(7152, 1944), 3);
    add_object(create_objectkeycard_2768(6976, 1912), 3);
    add_object(create_airventplatform_2793(6952, 1936), 3);
    add_object(create_airventplatform_2793(6888, 1936), 3);
    add_object(create_minibossbarrier_968(10304, 1352), 3);
    add_object(create_laddertop_374(10196, 1407), 3);
    add_object(create_yellowspringupright_450(10048, 1880), 3);
    add_object(create_yellowspringupleft_449(10400, 1880), 3);
    add_object(create_minibossrailing_967(10320, 1352), 3);
    add_object(create_minibossbarrier_968(10304, 1304), 3);
    add_object(create_minibossrailing_967(10320, 1304), 3);
    add_object(create_monitorcrate_426(10400, 1368), 3);
    add_object(create_monitorcrate_426(10368, 1368), 3);
    add_object(create_enemylimiter_367(5997, 2074), 3);
    add_object(create_levelscrollingplatformplayerpush_2791(9032, 1256), 3);
    add_object(create_levelscrollingplatformplayerpush_2791(8968, 1256), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbfloor22_2760(384, 2336), 4);
    add_background_object(create_tbfloor22_2760(416, 2336), 4);
    add_background_object(create_tbfloor22_2760(448, 2336), 4);
    add_background_object(create_tbfloor22_2760(4704, 2336), 4);
    add_background_object(create_tbfloor22_2760(4768, 2336), 4);
    add_background_object(create_tbfloor22_2760(4736, 2336), 4);
    add_background_object(create_tbwall9_2764(10176, 1912), 4);
    add_background_object(create_tbwall8_2735(8088, 1208), 4);
    add_background_object(create_tbwall8_2735(8088, 1144), 4);
    add_background_object(create_tbwall8_2735(8088, 1080), 4);
    add_background_object(create_tbwall8_2735(8088, 1016), 4);
    add_background_object(create_tbwall8_2735(8088, 952), 4);
    add_object(create_metaldoorfront_2795(3448, 1896), 4);
    add_object(create_metaldoorfront_2795(3768, 1896), 4);
    add_object(create_metaldoorfront_2795(4952, 2216), 4);
    add_object(create_metaldoorfront_2795(7592, 1512), 4);
    add_object(create_lockeddoorfront_2796(7592, 1992), 4);
    add_object(create_lockeddoorseal_2797(7596, 2000), 4);
    add_object(create_metaldoorfront_2795(9816, 1336), 4);
    add_object(create_metaldoorfront_2795(10008, 1336), 4);
    add_object(create_metaldoorfront_2795(10456, 2184), 4);
    add_object(create_lockeddoorfront_2796(7152, 1992), 4);
    add_object(create_lockeddoorseal_2797(7156, 2000), 4);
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
    add_object(create_hazardspikesup_2794(-208, 392), 5);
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
    add_object(create_cameralimitbossbottom_437(10224, 1935), 5);
    add_object(create_cameralimitbossleft_438(9992, 1624), 5);
    add_object(create_cameralimitbossright_439(10487, 1632), 5);
    add_object(create_cameralimitbosstop_440(10208, 1216), 5);
    add_object(create_cameratriggerboss_441(10792, 1848), 5);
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
    add_object(create_mediumbubble_786(-468, 316), 5);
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
    add_object(create_guikeycards_2798(38, 231), 6);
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
    add_object(create_guikeycardicon_2799(16, 228), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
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
    loop_p_debris_running = false;
    loop_p_debris_index = 0;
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
    loop_boss_explode_running = false;
    loop_boss_explode_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_44, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_44, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_44, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_44, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_44, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_44, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_44, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_44, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_44, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_44, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_44, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_44, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_44, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_44, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_44, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_44, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_44, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_44, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_44, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_44, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_44, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_44, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_44, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_44, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_44, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_44, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_44, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_44, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_44, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_44, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_44, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_44, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_44, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_44, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_44, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_44, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_44, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_44, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_44, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_44, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_44, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_44, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_44, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_44, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_44, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_44, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_44, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_44, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_44, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_44, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_44, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_44, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_44, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_44, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1429_44 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1699_44 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1838_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_64_0 = loop_count;
    not_always_68_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_1733_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1685_44 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1 = true;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    once_condition_1691_44 = false;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    once_condition_1695_44 = false;
    once_condition_138_0 = false;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1430_44 = loop_count;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1642_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_602_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_1700_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_1643_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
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
    not_always_1686_44 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1 = true;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_11172()
{
    // event 1674_45
    {
        if (!(group_main_engine_1)) goto event_1674_45_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto event_1674_45_end;
        FrameObject * single_instance_1674_45_0; single_instance_1674_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2802_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1674_45_0 == NULL)
                    single_instance_1674_45_0 = new_obj;
            }
        }
        if (single_instance_1674_45_0 == NULL) {
            single_instance_1674_45_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1674_45_0->destroy();
        }
        ((Active*)((Active*)single_instance_1674_45_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1674_45_0))->force_frame(135+((Active*)get_single(enemylavasquiddebris_2802_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1674_45_end: ;
}
void Frames::event_func_11173()
{
    // event 1701_45
    {
        if (!(group_main_engine_1)) goto event_1701_45_end;
        enemywallpusher_2848_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemywallpusher_2848_instances.has_selection()) goto event_1701_45_end;
        FrameObject * single_instance_1701_45_0; single_instance_1701_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemywallpusher_2848_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1701_45_0 == NULL)
                    single_instance_1701_45_0 = new_obj;
            }
        }
        if (single_instance_1701_45_0 == NULL) {
            single_instance_1701_45_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1701_45_0->destroy();
        }
        ((Active*)((Active*)single_instance_1701_45_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1701_45_0))->force_frame(115+((Active*)get_single(enemywallpusher_2848_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemywallpusher_2848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1701_45_end: ;
}
void Frames::loop_spawndebris_45()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_10954();
    event_func_11172();
    event_func_11173();
}
void Frames::loop_wrapper_sound_kick1_45(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_45(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_45(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_45(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_45(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
