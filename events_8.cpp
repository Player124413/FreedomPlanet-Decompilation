#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_621()
{
    // event 217_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_217_3_end;
        if (not_always_217_3 > loop_count) {
            not_always_217_3 = loop_count + 2;
            goto event_217_3_end;
        }
        not_always_217_3 = loop_count + 2;
        if (!group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1) {
            group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1 = true;
        }
    }
    event_217_3_end: ;
}
void Frames::event_func_622()
{
    // event 218_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_218_3_end;
        if (!(is_key_pressed_once(SDLK_BACKSPACE))) goto event_218_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 0);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_218_3_end: ;
}
void Frames::event_func_623()
{
    // event 219_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_219_3_end;
        if (!(any_joystick_pressed_once(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0)))) goto event_219_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, get_joystick_last_press(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0)));
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_219_3_end: ;
}
void Frames::event_func_624()
{
    // event 220_3
    bool or_result_220_3 = false;
    bool or_temp_result_220_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_220_3_0_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (0))) goto or_event_220_3_0_end;
        or_result_220_3 = true;
        or_temp_result_220_3_0 = true;
    }
    or_event_220_3_0_end: ;
    // event 220_3
    bool or_temp_result_220_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_220_3_1_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (90))) goto or_event_220_3_1_end;
        or_result_220_3 = true;
        or_temp_result_220_3_1 = true;
    }
    or_event_220_3_1_end: ;
    // event 220_3
    bool or_temp_result_220_3_2 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_220_3_2_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (180))) goto or_event_220_3_2_end;
        or_result_220_3 = true;
        or_temp_result_220_3_2 = true;
    }
    or_event_220_3_2_end: ;
    // event 220_3
    bool or_temp_result_220_3_3 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto or_event_220_3_3_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (270))) goto or_event_220_3_3_end;
        or_result_220_3 = true;
        or_temp_result_220_3_3 = true;
        or_event_220_3_3_end: ;
        if (!or_result_220_3) goto or_final_or_event_220_3_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        iconjoypad_89_instances.clear_selection();
        for (ObjectIterator it(iconjoypad_89_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 1);
            ((Active*)*it)->alterables->values.set(25, get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_138_instances, it.current_index))->get_value(0, 0, 0)));
        }
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(89, 2): 'iconjoypad_89_instances', (29, 42): 'joystick2_29_instances'}
    }
    or_final_or_event_220_3_3_end: ;
}
void Frames::event_func_625()
{
    // event 221_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_221_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_221_3_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_221_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 2);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_221_3_end: ;
}
void Frames::event_func_626()
{
    // event 222_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_222_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_222_3_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_222_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 2);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_222_3_end: ;
}
void Frames::event_func_627()
{
    // event 223_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_223_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_223_3_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_223_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 3);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_223_3_end: ;
}
void Frames::event_func_628()
{
    // event 224_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_224_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_224_3_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_224_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 3);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_224_3_end: ;
}
void Frames::event_func_629()
{
    // event 225_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_225_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_225_3_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_225_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 4);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_225_3_end: ;
}
void Frames::event_func_630()
{
    // event 226_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_226_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_226_3_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_226_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 4);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_226_3_end: ;
}
void Frames::event_func_631()
{
    // event 227_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_227_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_227_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_227_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 5);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_227_3_end: ;
}
void Frames::event_func_632()
{
    // event 228_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_228_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_228_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_228_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 5);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_228_3_end: ;
}
void Frames::event_func_633()
{
    // event 229_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_229_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_229_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_229_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 6);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_229_3_end: ;
}
void Frames::event_func_634()
{
    // event 230_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_230_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_230_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_230_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 6);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_230_3_end: ;
}
void Frames::event_func_635()
{
    // event 231_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_231_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_231_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_231_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_231_3_end: ;
}
void Frames::event_func_636()
{
    // event 232_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_232_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_232_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_232_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_232_3_end: ;
}
void Frames::event_func_637()
{
    // event 233_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_233_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_233_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_233_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, 1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_233_3_end: ;
}
void Frames::event_func_638()
{
    // event 234_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_234_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            if (!((((FrameObject*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!joystick2_29_instances.has_selection()) goto event_234_3_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto event_234_3_end;
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(9, 1);
        }
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(iconjoypad_89_instances))->alterables->values.set(25, -1);
        {
            loop_save_input_running = true;
            int times = int(1);
            loop_save_input_index = 0;
            while (loop_save_input_index < times) {
                loop_save_input_3();
                if (!loop_save_input_running) break;
                loop_save_input_index++;
            }
        }
        // {}
        // {(29, 42): 'joystick2_29_instances'}
    }
    event_234_3_end: ;
}
void Frames::event_func_639()
{
    // event 236_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1 && group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1)) goto event_236_3_end;
        if (!(is_key_pressed_once(SDLK_ESCAPE))) goto event_236_3_end;
            group_controls_controls_assign_controller_1 = false;
    
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
        set_timer((0) / 1000.0);
    }
    event_236_3_end: ;
}
void Frames::event_func_640()
{
    // event 237_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_out_1)) goto event_237_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) > (736))) goto event_237_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_max(((Active*)get_instance(scrolldot_6_instances))->get_x()-30, 736));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_237_3_end: ;
}
void Frames::event_func_641()
{
    // event 238_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_out_1)) goto event_238_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) <= (736))) goto event_238_3_end;
            group_controls_controls_zoom_out_1 = false;
    
            group_controls_1 = false;
    
        if (!group_options_1) {
            group_options_1 = true;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
    }
    event_238_3_end: ;
}
void Frames::event_func_642()
{
    // event 239_3
    {
        if (!(group_controls_1)) goto event_239_3_end;
        if (not_always_239_3 > loop_count) {
            not_always_239_3 = loop_count + 2;
            goto event_239_3_end;
        }
        not_always_239_3 = loop_count + 2;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 0);
    }
    event_239_3_end: ;
}
void Frames::event_func_643()
{
    // event 240_3
    {
        if (!(group_controls_1)) goto event_240_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_240_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(type_80_instances));
            if (parent == NULL) goto pos_end_240_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_240_3_0: ;
        }
    }
    event_240_3_end: ;
}
void Frames::event_func_644()
{
    // event 241_3
    {
        if (!(group_controls_1)) goto event_241_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) > (0))) goto event_241_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (9))) goto event_241_3_end;
        controlbox_70_instances.clear_selection();
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlbox_70_instances.has_selection()) goto event_241_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->set_x(((Active*)get_single(controlbox_70_instances, default_active_instance))->get_x()-20);
        ((Active*)get_instance(crystalcursor_76_instances))->set_y(((Active*)get_single(controlbox_70_instances, default_active_instance))->get_y());
    }
    event_241_3_end: ;
}
void Frames::event_func_645()
{
    // event 242_3
    {
        if (!(group_controls_1)) goto event_242_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_242_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(okay2_79_instances));
            if (parent == NULL) goto pos_end_242_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_242_3_0: ;
        }
    }
    event_242_3_end: ;
}
void Frames::event_func_646()
{
    // event 243_3
    {
        if (!(group_controls_1)) goto event_243_3_end;
        if (!((global_values->get(7)) == (1))) goto event_243_3_end;
        if (is_joystick_attached(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) goto event_243_3_end;
        if (not_always_243_3 > loop_count) {
            not_always_243_3 = loop_count + 2;
            goto event_243_3_end;
        }
        not_always_243_3 = loop_count + 2;
        ((Active*)get_instance(warningbox_102_instances))->set_visible(true);
        ((TextBlitter*)get_instance(warningmessage_125_instances))->set_text(str_no_gamepad_was_detected_33+newline_character+str_a_compatible_gamepad_must_be_connected_to_port_1_34);
        ((TextBlitter*)get_instance(warningmessage_125_instances))->set_visible(true);
    }
    event_243_3_end: ;
}
void Frames::event_func_647()
{
    // event 244_3
    bool or_result_244_3 = false;
    bool or_temp_result_244_3_0 = false;
    {
        if (!(group_controls_1)) goto or_event_244_3_0_end;
        if (!((global_values->get(7)) == (1))) goto or_event_244_3_0_end;
        if (!(is_joystick_attached(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0)))) goto or_event_244_3_0_end;
        if (not_always_244_3 > loop_count) {
            not_always_244_3 = loop_count + 2;
            goto or_event_244_3_0_end;
        }
        not_always_244_3 = loop_count + 2;
        or_result_244_3 = true;
        or_temp_result_244_3_0 = true;
    }
    or_event_244_3_0_end: ;
    // event 244_3
    bool or_temp_result_244_3_1 = false;
    {
        if (!(group_controls_1)) goto or_event_244_3_1_end;
        if (!((global_values->get(7)) != (1))) goto or_event_244_3_1_end;
        if (not_always_244_3 > loop_count) {
            not_always_244_3 = loop_count + 2;
            goto or_event_244_3_1_end;
        }
        not_always_244_3 = loop_count + 2;
        or_result_244_3 = true;
        or_temp_result_244_3_1 = true;
        or_event_244_3_1_end: ;
        if (!or_result_244_3) goto or_final_or_event_244_3_1_end;
        warningbox_102_instances.clear_selection();
        for (ObjectIterator it(warningbox_102_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        warningmessage_125_instances.clear_selection();
        for (ObjectIterator it(warningmessage_125_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(false);
        }
    }
    or_final_or_event_244_3_1_end: ;
}
void Frames::event_func_648()
{
    // event 245_3
    {
        if (!(group_transition_1)) goto event_245_3_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(256))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_245_3_end;
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_layer(4-1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(fade_54_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_245_3_end: ;
}
void Frames::event_func_649()
{
    // event 246_3
    {
        if (!(group_transition_1)) goto event_246_3_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_246_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_246_3_end;
        if (!((global_values->get(0)) == (0))) goto event_246_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 6 + 0;    
    
    }
    event_246_3_end: ;
}
void Frames::event_func_650()
{
    // event 247_3
    {
        if (!(group_transition_1)) goto event_247_3_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_247_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_247_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 10 + 0;    
    
    }
    event_247_3_end: ;
}
void Frames::event_func_651()
{
    // event 248_3
    {
        if (!(group_transition_1)) goto event_248_3_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_248_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_248_3_end;
        has_quit = true;
    }
    event_248_3_end: ;
}
void Frames::event_func_652()
{
    // event 249_3
    {
        if (!(group_transition_1)) goto event_249_3_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_249_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_249_3_end;
        if (!((global_values->get(0)) != (0))) goto event_249_3_end;
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./file" + number_to_string(global_values->get(10)) + ".sav");
        if (!group_transition_adventure_transitions_1) {
            group_transition_adventure_transitions_1 = true;
        }
    }
    event_249_3_end: ;
}
void Frames::event_func_653()
{
    // event 250_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_250_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) == (-1))) goto event_250_3_end;
        if (not_always_250_3 > loop_count) {
            not_always_250_3 = loop_count + 2;
            goto event_250_3_end;
        }
        not_always_250_3 = loop_count + 2;
        ((ArrayObject*)get_instance(savedata_28_instances))->clear();
    }
    event_250_3_end: ;
}
void Frames::event_func_654()
{
    // event 251_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_251_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) > (-1))) goto event_251_3_end;
        if (not_always_251_3 > loop_count) {
            not_always_251_3 = loop_count + 2;
            goto event_251_3_end;
        }
        not_always_251_3 = loop_count + 2;
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./file" + number_to_string(global_values->get(10)) + ".sav");
        ((ArrayObject*)get_instance(savedata_28_instances))->load(str_file_14+number_to_string(global_values->get(10))+str_sav_15);
    }
    event_251_3_end: ;
}
void Frames::event_func_655()
{
    // event 252_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_252_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) > (-1))) goto event_252_3_end;
        if (not_always_252_3 > loop_count) {
            not_always_252_3 = loop_count + 2;
            goto event_252_3_end;
        }
        not_always_252_3 = loop_count + 2;
        set_lives(get_max(global_values->get(8), ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 1)));
        set_score(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 4));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 13));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_252_3_end: ;
}
void Frames::event_func_656()
{
    // event 253_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_253_3_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 9)) > (0))) goto event_253_3_end;
        if (not_always_253_3 > loop_count) {
            not_always_253_3 = loop_count + 2;
            goto event_253_3_end;
        }
        not_always_253_3 = loop_count + 2;
        ((Counter*)get_instance(guicrystal_128_instances))->set(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 9));
    }
    event_253_3_end: ;
}
void Frames::event_func_657()
{
    // event 254_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_254_3_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 9)) <= (0))) goto event_254_3_end;
        if (not_always_254_3 > loop_count) {
            not_always_254_3 = loop_count + 2;
            goto event_254_3_end;
        }
        not_always_254_3 = loop_count + 2;
        ((Counter*)get_instance(guicrystal_128_instances))->set(999);
    }
    event_254_3_end: ;
}
void Frames::event_func_658()
{
    // event 255_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_255_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) == (-1))) goto event_255_3_end;
        if (!((global_values->get(0)) != (-1))) goto event_255_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 82 + 0;    
    
        global_values->set(4, 2);
        global_values->set(0, 2);
    }
    event_255_3_end: ;
}
void Frames::event_func_659()
{
    // event 256_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_256_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) == (-1))) goto event_256_3_end;
        if (!((global_values->get(0)) == (-1))) goto event_256_3_end;
        media.set_channel_volume(32-1, 100);
        next_frame = 6 + 0;    
    
        global_values->set(4, 0);
        global_values->set(0, 1);
    }
    event_256_3_end: ;
}
void Frames::event_func_660()
{
    // event 257_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_257_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) > (-1))) goto event_257_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) < (13))) goto event_257_3_end;
        media.set_channel_volume(32-1, 100);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_135_instances))->get_paragraph(((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4))));
        next_frame = 8 + 0;    
    
    }
    event_257_3_end: ;
}
void Frames::event_func_661()
{
    // event 258_3
    {
        if (!(group_transition_1 && group_transition_adventure_transitions_1)) goto event_258_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) > (-1))) goto event_258_3_end;
        if (!((((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4)) >= (13))) goto event_258_3_end;
        media.set_channel_volume(32-1, 100);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_135_instances))->get_paragraph(((Active*)get_instance(filestageicon_105_instances))->alterables->values.get(4))));
        next_frame = 11 + 0;    
    
    }
    event_258_3_end: ;
}
void Frames::event_func_662()
{
    // event 261_3
    {
        ((Active*)get_instance(iconkeyboard_88_instances))->set_direction(global_values->get(7));
        ((Active*)get_instance(iconjoypad_89_instances))->set_direction(global_values->get(7));
        ((Counter*)get_instance(controllersensitivity_97_instances))->set(100-((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 2, 0));
    }
    event_261_3_end: ;
}
void Frames::event_func_663()
{
    // event 262_3
    {
        if (!((((Counter*)get_instance(screenres_95_instances))->value) == (1))) goto event_262_3_end;
        if (!((global_values->get(24)) != (1))) goto event_262_3_end;
        global_values->set(24, 1);
    WindowControl::set_width(global_values->get(16)+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        manager.set_scale_type(2);
        manager.set_window_scale(1.0);
        manager.set_window(false);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_95_instances))->set_visible(true);
        ((Active*)get_instance(active_100_instances))->force_frame(0);
    }
    event_262_3_end: ;
}
void Frames::event_func_664()
{
    // event 263_3
    {
        if (!((((Counter*)get_instance(screenres_95_instances))->value) == (2))) goto event_263_3_end;
        if (!((global_values->get(24)) != (2))) goto event_263_3_end;
        global_values->set(24, 2);
    WindowControl::set_width(global_values->get(16)*2+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*2+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        manager.set_scale_type(2);
        manager.set_window_scale(2.0);
        manager.set_window(false);
    WindowControl::set_placement(4);
        ((Active*)get_instance(active_100_instances))->force_frame(0);
        ((Counter*)get_instance(screenres_95_instances))->set_visible(true);
    }
    event_263_3_end: ;
}
void Frames::event_func_665()
{
    // event 264_3
    {
        if (!((((Counter*)get_instance(screenres_95_instances))->value) == (3))) goto event_264_3_end;
        if (!((global_values->get(24)) != (3))) goto event_264_3_end;
        global_values->set(24, 3);
    WindowControl::set_width(global_values->get(16)*3+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*3+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        manager.set_scale_type(2);
        manager.set_window_scale(3.0);
        manager.set_window(false);
    WindowControl::set_placement(4);
        ((Active*)get_instance(active_100_instances))->force_frame(0);
        ((Counter*)get_instance(screenres_95_instances))->set_visible(true);
    }
    event_264_3_end: ;
}
void Frames::event_func_666()
{
    // event 265_3
    {
        if (!((((Counter*)get_instance(screenres_95_instances))->value) == (4))) goto event_265_3_end;
        if (!((global_values->get(24)) != (4))) goto event_265_3_end;
        manager.set_scale_type(0);
        manager.set_window_scale(1.0);
        manager.set_window(true);
        ((Counter*)get_instance(screenres_95_instances))->set_visible(false);
        ((Active*)get_instance(active_100_instances))->force_frame(1);
        global_values->set(24, 4);
    }
    event_265_3_end: ;
}
void Frames::event_func_667()
{
    // event 447_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_447_3_end;
        if (!(is_key_pressed_once(SDLK_1))) goto event_447_3_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.add(0, 100);
    }
    event_447_3_end: ;
}
void Frames::event_func_668()
{
    // event 448_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_448_3_end;
        if (!(is_key_pressed_once(SDLK_2))) goto event_448_3_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)+1)%MathHelper()%6);
    }
    event_448_3_end: ;
}
void Frames::event_func_669()
{
    // event 449_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_449_3_end;
        if (!(is_key_pressed_once(SDLK_3))) goto event_449_3_end;
        ((Counter*)get_instance(guirings_130_instances))->add(99);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0);
    }
    event_449_3_end: ;
}
void Frames::event_func_670()
{
    // event 450_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_450_3_end;
        if (!(is_key_pressed_once(SDLK_4))) goto event_450_3_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 600);
    }
    event_450_3_end: ;
}
void Frames::event_func_671()
{
    // event 452_3
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_452_3_end;
        if (!(is_key_pressed_once(SDLK_9))) goto event_452_3_end;
        ((Counter*)get_instance(guirings_130_instances))->set(0);
    }
    event_452_3_end: ;
}
void Frames::event_func_672()
{
    // event 456_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F5))) goto event_456_3_end;
        manager.set_scale_type(2);
        manager.set_window_scale(1.0);
        manager.set_window(false);
    WindowControl::set_width(global_values->get(16)+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        global_values->set(24, 1);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_95_instances))->set(1);
    }
    event_456_3_end: ;
}
void Frames::event_func_673()
{
    // event 457_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F6))) goto event_457_3_end;
        manager.set_scale_type(2);
        manager.set_window_scale(2.0);
        manager.set_window(false);
    WindowControl::set_width(global_values->get(16)*2+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*2+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        global_values->set(24, 2);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_95_instances))->set(2);
    }
    event_457_3_end: ;
}
void Frames::event_func_674()
{
    // event 458_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F7))) goto event_458_3_end;
        manager.set_scale_type(2);
        manager.set_window_scale(3.0);
        manager.set_window(false);
    WindowControl::set_width(global_values->get(16)*3+get_abs(WindowControl::get_width()-WindowControl::get_width()));
    WindowControl::set_height(global_values->get(17)*3+get_abs(WindowControl::get_height()-WindowControl::get_height()));
        global_values->set(24, 3);
    WindowControl::set_placement(4);
        ((Counter*)get_instance(screenres_95_instances))->set(3);
    }
    event_458_3_end: ;
}
void Frames::event_func_675()
{
    // event 459_3
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F8))) goto event_459_3_end;
        manager.set_scale_type(0);
        manager.set_window_scale(1.0);
        manager.set_window(true);
        global_values->set(24, 4);
        ((Counter*)get_instance(screenres_95_instances))->set(4);
    }
    event_459_3_end: ;
}
void Frames::handle_frame_4_events()
{
    test_collisions_3();
    event_func_587();
    event_func_588();
    event_func_591();
    event_func_610();
    if (next_frame != -1) return;
    if (!group_load_keys_load_keys_keyboard_1) goto group_load_keys_load_keys_keyboard_1_end;
    group_load_keys_load_keys_keyboard_1_end: ;
    if (!group_load_keys_load_keys_controller_1) goto group_load_keys_load_keys_controller_1_end;
    group_load_keys_load_keys_controller_1_end: ;
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_446();
    event_func_447();
    group_fade_in_1_end: ;
    event_func_448();
    event_func_449();
    event_func_450();
    event_func_451();
    event_func_452();
    event_func_453();
    event_func_454();
    if (!group_select_an_option_1) goto group_select_an_option_1_end;
    event_func_455();
    event_func_456();
    event_func_457();
    event_func_458();
    event_func_459();
    event_func_460();
    event_func_461();
    event_func_462();
    event_func_463();
    event_func_464();
    event_func_465();
    event_func_466();
    event_func_467();
    group_select_an_option_1_end: ;
    if (!group_adventure_1) goto group_adventure_1_end;
    if (!group_adventure_adventure_zoom_in_1) goto group_adventure_adventure_zoom_in_1_end;
    event_func_468();
    event_func_469();
    group_adventure_adventure_zoom_in_1_end: ;
    if (!group_adventure_adventure_select_options_1) goto group_adventure_adventure_select_options_1_end;
    event_func_470();
    event_func_471();
    event_func_472();
    event_func_473();
    event_func_474();
    event_func_475();
    event_func_476();
    event_func_477();
    event_func_478();
    event_func_479();
    event_func_480();
    event_func_481();
    event_func_482();
    event_func_483();
    event_func_484();
    event_func_485();
    event_func_486();
    event_func_487();
    event_func_488();
    event_func_489();
    event_func_490();
    event_func_491();
    group_adventure_adventure_select_options_1_end: ;
    if (!group_adventure_adventure_file_options_1) goto group_adventure_adventure_file_options_1_end;
    event_func_492();
    event_func_493();
    event_func_494();
    event_func_495();
    event_func_496();
    event_func_497();
    event_func_498();
    event_func_499();
    event_func_500();
    event_func_501();
    event_func_502();
    event_func_503();
    event_func_504();
    event_func_505();
    event_func_506();
    event_func_507();
    event_func_508();
    event_func_509();
    event_func_510();
    group_adventure_adventure_file_options_1_end: ;
    if (!group_adventure_adventure_zoom_out_1) goto group_adventure_adventure_zoom_out_1_end;
    event_func_511();
    event_func_512();
    group_adventure_adventure_zoom_out_1_end: ;
    if (!group_adventure_adventure_menu_display_1) goto group_adventure_adventure_menu_display_1_end;
    event_func_513();
    event_func_514();
    event_func_515();
    event_func_516();
    event_func_517();
    event_func_518();
    event_func_519();
    event_func_520();
    event_func_521();
    event_func_522();
    event_func_523();
    event_func_524();
    event_func_525();
    event_func_526();
    event_func_527();
    event_func_528();
    event_func_529();
    event_func_530();
    event_func_531();
    event_func_532();
    event_func_533();
    event_func_534();
    event_func_535();
    event_func_536();
    group_adventure_adventure_menu_display_1_end: ;
    group_adventure_1_end: ;
    if (!group_clear_files_that_are_flagged_for_deletion_1) goto group_clear_files_that_are_flagged_for_deletion_1_end;
    event_func_537();
    event_func_538();
    group_clear_files_that_are_flagged_for_deletion_1_end: ;
    if (!group_options_1) goto group_options_1_end;
    if (!group_options_options_zoom_in_1) goto group_options_options_zoom_in_1_end;
    event_func_539();
    event_func_540();
    group_options_options_zoom_in_1_end: ;
    if (!group_options_options_select_options_1) goto group_options_options_select_options_1_end;
    event_func_541();
    event_func_542();
    event_func_543();
    event_func_544();
    event_func_545();
    event_func_546();
    event_func_547();
    event_func_548();
    event_func_549();
    event_func_550();
    event_func_551();
    event_func_552();
    event_func_553();
    event_func_554();
    event_func_555();
    event_func_556();
    event_func_557();
    event_func_558();
    event_func_559();
    event_func_560();
    event_func_561();
    event_func_562();
    event_func_563();
    event_func_564();
    event_func_565();
    event_func_566();
    event_func_567();
    event_func_568();
    event_func_569();
    event_func_570();
    event_func_571();
    event_func_572();
    event_func_573();
    group_options_options_select_options_1_end: ;
    if (!group_options_options_zoom_out_1) goto group_options_options_zoom_out_1_end;
    event_func_574();
    event_func_575();
    group_options_options_zoom_out_1_end: ;
    event_func_576();
    event_func_577();
    event_func_578();
    event_func_579();
    event_func_580();
    event_func_581();
    event_func_582();
    group_options_1_end: ;
    if (!group_controls_1) goto group_controls_1_end;
    event_func_583();
    if (!group_controls_controls_zoom_in_1) goto group_controls_controls_zoom_in_1_end;
    event_func_584();
    event_func_585();
    group_controls_controls_zoom_in_1_end: ;
    if (!group_controls_controls_select_options_1) goto group_controls_controls_select_options_1_end;
    event_func_586();
    event_func_589();
    event_func_590();
    event_func_592();
    event_func_593();
    event_func_594();
    event_func_595();
    event_func_596();
    event_func_597();
    event_func_598();
    event_func_599();
    group_controls_controls_select_options_1_end: ;
    if (!group_controls_controls_assign_key_1) goto group_controls_controls_assign_key_1_end;
    event_func_600();
    event_func_601();
    event_func_602();
    event_func_603();
    event_func_604();
    event_func_605();
    group_controls_controls_assign_key_1_end: ;
    if (!group_controls_controls_assign_controller_1) goto group_controls_controls_assign_controller_1_end;
    event_func_606();
    event_func_607();
    event_func_608();
    event_func_609();
    if (!group_controls_controls_assign_controller_p1_waiting_for_input_1) goto group_controls_controls_assign_controller_p1_waiting_for_input_1_end;
    event_func_611();
    event_func_612();
    event_func_613();
    event_func_614();
    event_func_615();
    event_func_616();
    event_func_617();
    event_func_618();
    event_func_619();
    event_func_620();
    event_func_621();
    if (!group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1) goto group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1_end;
    event_func_622();
    event_func_623();
    event_func_624();
    event_func_625();
    event_func_626();
    event_func_627();
    event_func_628();
    event_func_629();
    event_func_630();
    event_func_631();
    event_func_632();
    event_func_633();
    event_func_634();
    event_func_635();
    event_func_636();
    event_func_637();
    event_func_638();
    event_func_639();
    group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1_end: ;
    group_controls_controls_assign_controller_p1_waiting_for_input_1_end: ;
    group_controls_controls_assign_controller_1_end: ;
    if (!group_controls_controls_zoom_out_1) goto group_controls_controls_zoom_out_1_end;
    event_func_640();
    event_func_641();
    group_controls_controls_zoom_out_1_end: ;
    event_func_642();
    event_func_643();
    event_func_644();
    event_func_645();
    event_func_646();
    event_func_647();
    group_controls_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_648();
    event_func_649();
    event_func_650();
    event_func_651();
    event_func_652();
    if (!group_transition_adventure_transitions_1) goto group_transition_adventure_transitions_1_end;
    event_func_653();
    event_func_654();
    event_func_655();
    event_func_656();
    event_func_657();
    event_func_658();
    event_func_659();
    event_func_660();
    event_func_661();
    group_transition_adventure_transitions_1_end: ;
    group_transition_1_end: ;
    event_func_404();
    event_func_405();
    event_func_662();
    event_func_663();
    event_func_664();
    event_func_665();
    event_func_666();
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
    event_func_224();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_671();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_672();
    event_func_673();
    event_func_674();
    event_func_675();
}
void Frames::handle_frame_4_pre_events()
{
}
void Frames::event_func_676()
{
    // event 1_3
    {
        if (!((global_values->get(0)) == (-17))) goto event_1_3_end;
        global_values->set(0, 0);
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1_3_end: ;
}
void Frames::event_func_677()
{
    // event 2_3
    {
        {
            loop_create_particles_running = true;
            int times = int(30);
            loop_create_particles_index = 0;
            while (loop_create_particles_index < times) {
                loop_create_particles_3();
                if (!loop_create_particles_running) break;
                loop_create_particles_index++;
            }
        }
        // {}
        // {}
        ((SystemBox*)get_instance(backgroundsystembox2_60_instances))->alterables->values.set(0, ((SystemBox*)get_instance(backgroundsystembox2_60_instances))->get_y());
        ((Counter*)get_instance(livessetting_94_instances))->set(global_values->get(8));
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
        }
        controlbox_70_instances.clear_selection();
        spread_value(controlbox_70_instances, 0, 0);
        controlboxname_69_instances.clear_selection();
        spread_value(controlboxname_69_instances, 0, 0);
        ((Counter*)get_instance(screenres_95_instances))->set(global_values->get(24));
        ((Counter*)get_instance(musicvolume_96_instances))->set(global_values->get(25));
        filesaveslot_115_instances.clear_selection();
        spread_value(filesaveslot_115_instances, 7, 0);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./records.dat");
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_records_dat_9);
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_menu2_ogg_35, 32-1, 0);
        ((TextBlitter*)get_instance(warningmessage_125_instances))->load(str_data_font_bmp_7);
        buttonname_99_instances.clear_selection();
        for (ObjectIterator it(buttonname_99_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->load(str_data_font_bmp_7);
        }
        ((TextBlitter*)get_instance(filemessage_124_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(start_120_instances))->alterables->values.set(1, ((Active*)get_instance(start_120_instances))->get_y());
        ((Counter*)get_instance(guicrystal_128_instances))->set(0);
        global_values->set(31, 0);
        global_values->set(12, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 35)+1);
    }
    event_2_3_end: ;
}
void Frames::event_func_678()
{
    // event 3_3
    {
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 2, 0)) == (0))) goto event_3_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->set_value(30, 0, 2, 0);
    }
    event_3_3_end: ;
}
void Frames::event_func_679()
{
    // event 4_3
    {
        global_values->set(13, 0);
        global_values->set(3, 0);
        global_values->set(0, 0);
        global_values->set(14, 0);
        global_values->set(15, 0);
        set_score(0);
        set_lives(global_values->get(8));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, 0);
        ((Counter*)get_instance(guicrystal_128_instances))->set(999);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
        ((Counter*)get_instance(guirings_130_instances))->set(14);
        global_values->set(4, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(6);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(7);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        global_values->set(5, 0);
        global_values->set(6, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, 0);
    }
    event_4_3_end: ;
}
void Frames::event_func_680()
{
    // event 5_3
    {
        // group: Game Reset
        if (!((global_values->get(1)) == (3))) goto event_5_3_end;
        global_values->set(1, 2);
    }
    event_5_3_end: ;
}
void Frames::event_func_681()
{
    // event 6_3
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./control_keyboard.cfg");
        ((ArrayObject*)get_instance(mapdatatemporary_137_instances))->load(str_control_keyboard_cfg_12);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./control_gamepad.cfg");
        ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->load(str_control_gamepad_cfg_13);
        ((ArrayObject*)get_instance(mapdatatemporary_137_instances))->set_value(0, 0, 0, 0);
        ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->set_value(get_max(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0), 1), 0, 0, 0);
        {
            loop_load_keys_running = true;
            int times = int(8);
            loop_load_keys_index = 0;
            while (loop_load_keys_index < times) {
                loop_load_keys_3();
                if (!loop_load_keys_running) break;
                loop_load_keys_index++;
            }
        }
        // {}
        // {}
    }
    event_6_3_end: ;
}
void Frames::on_frame_4_start_events()
{
    event_func_676();
    event_func_677();
    event_func_678();
    event_func_679();
    event_func_680();
    event_func_681();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_4_init()
{
    index = 3;
    width = 1440;
    height = 480;
    virtual_width = 1440;
    virtual_height = 480;
    background_color = Color(0, 0, 80);
    timer_base = 0;
    reset_image_cache();
    load_frame_4_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.0, 0.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_2_instances[] = {&livessetting_94_instances, &screenres_95_instances, &musicvolume_96_instances, &controllersensitivity_97_instances, &filecurrentstage_104_instances, &fileid_116_instances, NULL};
    qualifier_2.set(6, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&filestageicon_105_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&mainoption1_71_instances, &mainoption2_72_instances, &mainoption3_73_instances, &mainoption4_74_instances, &mainoption5_75_instances, &okay_77_instances, &sensitivity_78_instances, &okay2_79_instances, &type_80_instances, &controls_81_instances, &difficulty_82_instances, &difficulty3_83_instances, &screensize_84_instances, &musicvolume_85_instances, &difficulty2_86_instances, &difficulty4_87_instances, &return_118_instances, &copy_119_instances, &start_120_instances, &filetext_121_instances, &yes_122_instances, NULL};
    qualifier_1.set(21, &qualifier_1_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&fileicon_106_instances, NULL};
    qualifier_4.set(1, &qualifier_4_instances[0]);
    add_background_object(create_quickbackdrop2_58(0, 0), 1);
    add_background_object(create_quickbackdrop_59(0, 120), 1);
    add_background_object(create_backgroundsystembox2_60(0, 176), 1);
    add_object(create_star_63(99, 35), 1);
    add_object(create_star_63(235, 51), 1);
    add_object(create_star_63(283, 11), 1);
    add_object(create_star_63(27, 51), 1);
    add_object(create_star_63(219, 83), 1);
    add_object(create_star_63(71, 41), 1);
    add_object(create_star_63(222, 43), 1);
    add_object(create_star_63(306, 66), 1);
    add_background_object(create_backdrop5_64(312, -24), 2);
    add_background_object(create_backdrop7_65(416, 224), 2);
    add_background_object(create_backdrop4_52(127, 224), 2);
    add_background_object(create_separatormasterobjects2_12(-168, 0), 2);
    add_background_object(create_backdrop6_66(696, 16), 2);
    add_background_object(create_backdrop_67(1088, 40), 2);
    add_background_object(create_fplogo_35(106, 16), 2);
    add_background_object(create_backdrop8_68(872, 120), 2);
    add_background_object(create_backdrop8_68(872, 176), 2);
    add_object(create_controlboxname_69(1104, 180), 2);
    add_object(create_controlboxname_69(1104, 160), 2);
    add_object(create_controlboxname_69(1104, 140), 2);
    add_object(create_controlboxname_69(1104, 120), 2);
    add_object(create_controlboxname_69(1104, 100), 2);
    add_object(create_controlboxname_69(1104, 80), 2);
    add_object(create_controlboxname_69(1104, 60), 2);
    add_object(create_controlboxname_69(1104, 40), 2);
    add_object(create_controlbox_70(1220, 190), 2);
    add_object(create_controlbox_70(1220, 170), 2);
    add_object(create_controlbox_70(1220, 150), 2);
    add_object(create_controlbox_70(1220, 130), 2);
    add_object(create_controlbox_70(1220, 110), 2);
    add_object(create_controlbox_70(1220, 90), 2);
    add_object(create_controlbox_70(1220, 70), 2);
    add_object(create_controlbox_70(1220, 50), 2);
    add_object(create_mainoption1_71(259, 131), 2);
    add_object(create_mainoption2_72(262, 151), 2);
    add_object(create_mainoption3_73(241, 191), 2);
    add_object(create_mainoption4_74(223, 211), 2);
    add_object(create_mainoption5_75(245, 171), 2);
    add_object(create_crystalcursor_76(219, 461), 2);
    add_object(create_okay_77(739, 216), 2);
    add_object(create_sensitivity_78(699, 184), 2);
    add_object(create_okay2_79(1212, 224), 2);
    add_object(create_type_80(1141, 20), 2);
    add_object(create_controls_81(659, 160), 2);
    add_object(create_difficulty_82(259, 424), 2);
    add_object(create_difficulty3_83(659, 72), 2);
    add_object(create_screensize_84(659, 104), 2);
    add_object(create_musicvolume_85(659, 128), 2);
    add_object(create_difficulty2_86(259, 424), 2);
    add_object(create_difficulty4_87(886, 72), 2);
    add_object(create_iconkeyboard_88(1259, 12), 2);
    add_object(create_iconjoypad_89(1323, 12), 2);
    add_object(create_playerinput_19(-152, 24), 2);
    add_object(create_masterinput_20(-128, 24), 2);
    add_object(create_inputsp1_21(-104, 24), 2);
    add_object(create_globalinputdata_22(-80, 24), 2);
    add_object(create_livessetting_94(774, -24), 2);
    add_object(create_screenres_95(870, 112), 2);
    add_object(create_musicvolume_96(874, 136), 2);
    add_object(create_controllersensitivity_97(874, 192), 2);
    add_object(create_scrolldot_6(256, 120), 2);
    add_object(create_buttonname_99(1216, 180), 2);
    add_object(create_buttonname_99(1216, 160), 2);
    add_object(create_buttonname_99(1216, 140), 2);
    add_object(create_buttonname_99(1216, 120), 2);
    add_object(create_buttonname_99(1216, 100), 2);
    add_object(create_buttonname_99(1216, 80), 2);
    add_object(create_buttonname_99(1216, 60), 2);
    add_object(create_buttonname_99(1216, 40), 2);
    add_object(create_active_100(899, 104), 2);
    add_object(create_controlnamelist_101(1104, 40), 2);
    add_object(create_warningbox_102(1105, 41), 2);
    add_object(create_fileback_103(256, 256), 2);
    add_object(create_filecurrentstage_104(46, 528), 2);
    add_object(create_filestageicon_105(152, 280), 2);
    add_object(create_fileicon_106(279, 270), 2);
    add_object(create_filelives_107(308, 277), 2);
    add_object(create_filetimemilli_108(360, 295), 2);
    add_object(create_filedeaths_109(360, 310), 2);
    add_object(create_filecrystals_110(360, 277), 2);
    add_object(create_filelabel_111(208, 271), 2);
    add_object(create_filelabel2_112(212, 284), 2);
    add_object(create_filetimes_113(334, 295), 2);
    add_object(create_filetimem_114(308, 295), 2);
    add_object(create_filesaveslot_115(376, 344), 2);
    add_object(create_filesaveslot_115(256, 344), 2);
    add_object(create_fileid_116(302, 408), 2);
    add_object(create_filesaveslotcharacter_117(256, 344), 2);
    add_object(create_filesaveslotcharacter_117(376, 344), 2);
    add_object(create_filesaveslot_115(496, 344), 2);
    add_object(create_filesaveslotcharacter_117(496, 344), 2);
    add_object(create_filesaveslot_115(616, 344), 2);
    add_object(create_filesaveslotcharacter_117(616, 344), 2);
    add_object(create_filesaveslot_115(736, 344), 2);
    add_object(create_filesaveslotcharacter_117(736, 344), 2);
    add_object(create_filesaveslot_115(856, 344), 2);
    add_object(create_filesaveslotcharacter_117(856, 344), 2);
    add_object(create_filesaveslot_115(976, 344), 2);
    add_object(create_filesaveslotcharacter_117(976, 344), 2);
    add_object(create_filesaveslot_115(1096, 344), 2);
    add_object(create_filesaveslotcharacter_117(1096, 344), 2);
    add_object(create_return_118(271, 455), 2);
    add_object(create_copy_119(575, 423), 2);
    add_object(create_start_120(575, 399), 2);
    add_object(create_filetext_121(271, 399), 2);
    add_object(create_yes_122(397, 536), 2);
    add_object(create_filesaveslotcopy_123(256, 320), 2);
    add_object(create_filemessage_124(144, 264), 2);
    add_object(create_warningmessage_125(1104, 80), 2);
    add_object(create_filesaveslotcharactercopy_126(256, 320), 2);
    add_object(create_copyarrow_127(256, 352), 2);
    add_object(create_sarassteampluginfreedomplanet_26(-88, 128), 2);
    add_object(create_guicrystal_128(-114, 211), 2);
    add_object(create_masterlevel_37(-312, 304), 2);
    add_object(create_guirings_130(-320, 168), 2);
    add_object(create_playerothers_131(-312, 280), 2);
    add_object(create_guienergy_132(-280, 192), 2);
    add_object(create_guilifebasemeter_133(-216, 232), 2);
    add_object(create_filemessagelist_134(-144, 280), 2);
    add_object(create_stageidlist_135(-144, 328), 2);
    add_object(create_controllermusic_136(-288, 280), 2);
    add_object(create_mapdata_30(-120, 80), 2);
    add_object(create_mapdata2_32(-120, 88), 2);
    add_object(create_mapdatatemporary_137(1192, -56), 2);
    add_object(create_mapdatatemporary2_138(1224, -56), 2);
    add_object(create_savedata_28(-120, 128), 2);
    add_object(create_windowcontrol_27(-120, 48), 2);
    add_object(create_recorddata_34(-152, 128), 2);
    add_object(create_fade_54(0, 0), 3);
    loop_load_running = false;
    loop_load_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_save_array_running = false;
    loop_save_array_index = 0;
    loop_save_input_running = false;
    loop_save_input_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_create_particles_running = false;
    loop_create_particles_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_check_keys_running = false;
    loop_check_keys_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_avatar_running = false;
    loop_avatar_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_load_keys_running = false;
    loop_load_keys_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_delete_running = false;
    loop_delete_index = 0;
    loops = NULL;
    not_always_180_3 = loop_count;
    not_always_253_3 = loop_count;
    not_always_243_3 = loop_count;
    group_transition_1 = false;
    not_always_211_3 = loop_count;
    not_always_213_3 = loop_count;
    not_always_244_3 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_121_0 = loop_count;
    once_condition_63_0 = false;
    group_controls_1 = false;
    not_always_97_0 = loop_count;
    group_load_keys_load_keys_controller_1 = false;
    group_adventure_adventure_select_options_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_212_3 = loop_count;
    not_always_84_3 = loop_count;
    group_adventure_1 = false;
    not_always_66_0 = loop_count;
    not_always_216_3 = loop_count;
    not_always_130_3 = loop_count;
    group_sound_events_spade_1 = false;
    group_controls_controls_select_options_1 = false;
    not_always_85_3 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_fade_in_1 = true;
    not_always_95_0 = loop_count;
    not_always_251_3 = loop_count;
    not_always_210_3 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_132_3 = loop_count;
    not_always_103_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_96_0 = loop_count;
    group_sound_events_carol_1 = false;
    group_options_options_zoom_out_1 = false;
    not_always_7_3 = loop_count;
    group_sound_events_lilac_1 = false;
    group_controls_controls_zoom_in_1 = true;
    group_controls_controls_assign_key_1 = false;
    not_always_250_3 = loop_count;
    not_always_99_0 = loop_count;
    not_always_209_3 = loop_count;
    group_mac_controls_1 = false;
    group_options_options_select_options_1 = false;
    group_adventure_adventure_zoom_out_1 = false;
    group_controls_controls_assign_controller_p1_waiting_for_input_1 = false;
    group_select_an_option_1 = false;
    group_transition_adventure_transitions_1 = false;
    group_debug_mode_1 = false;
    once_condition_138_0 = false;
    not_always_252_3 = loop_count;
    group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1 = true;
    not_always_168_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_239_3 = loop_count;
    group_controls_controls_zoom_out_1 = false;
    group_options_1 = false;
    not_always_197_3 = loop_count;
    not_always_98_0 = loop_count;
    not_always_205_3 = loop_count;
    not_always_208_3 = loop_count;
    not_always_150_0 = loop_count;
    group_adventure_adventure_file_options_1 = false;
    not_always_101_0 = loop_count;
    group_adventure_adventure_menu_display_1 = true;
    not_always_215_3 = loop_count;
    not_always_130_0 = loop_count;
    not_always_254_3 = loop_count;
    group_adventure_adventure_zoom_in_1 = true;
    not_always_100_0 = loop_count;
    not_always_214_3 = loop_count;
    not_always_140_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_217_3 = loop_count;
    group_clear_files_that_are_flagged_for_deletion_1 = false;
    group_options_options_zoom_in_1 = true;
    not_always_11_3 = loop_count;
    not_always_8_3 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_170_3 = loop_count;
    group_load_keys_load_keys_keyboard_1 = false;
    group_controls_controls_assign_controller_1 = false;
    not_always_102_0 = loop_count;
}
void Frames::test_collisions_4()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_682()
{
    // event 3_4
    {
        ((SystemBox*)get_instance(checkerpattern_140_instances))->set_global_position(((SystemBox*)get_instance(checkerpattern_140_instances))->get_x(), 0-((SystemBox*)get_instance(checkerpattern_140_instances))->alterables->values.get(0));
        ((SystemBox*)get_instance(checkerpattern_140_instances))->alterables->values.set(0, (((SystemBox*)get_instance(checkerpattern_140_instances))->alterables->values.get(0)+0.5)%MathHelper()%64);
        colorbox1_151_instances.clear_selection();
        for (ObjectIterator it(colorbox1_151_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        colorbox2_153_instances.clear_selection();
        for (ObjectIterator it(colorbox2_153_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(char1_149_instances))->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21));
        ((Active*)get_instance(char1_149_instances))->restore_frame();
        ((Active*)get_instance(char3_145_instances))->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22));
        ((Active*)get_instance(char3_145_instances))->restore_frame();
        colorbox3_152_instances.clear_selection();
        for (ObjectIterator it(colorbox3_152_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(char4_144_instances))->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24));
        ((Active*)get_instance(char4_144_instances))->restore_frame();
    }
    event_3_4_end: ;
}
void Frames::event_func_683()
{
    // event 4_4
    {
        if (!(group_fade_in_1)) goto event_4_4_end;
        fadein_157_instances.clear_selection();
        FrameObject * single_instance_4_4_0; single_instance_4_4_0 = pick_random(fadein_157_instances);
        if (single_instance_4_4_0 == NULL) goto event_4_4_end;
        ((Active*)((Active*)single_instance_4_4_0))->destroy();
    }
    event_4_4_end: ;
}
void Frames::event_func_684()
{
    // event 8_4
    {
        if (!(group_fade_in_1)) goto event_8_4_end;
        if (!((fadein_157_instances.size()) == (0))) goto event_8_4_end;
            group_fade_in_1 = false;
    
        if (!group_select_1) {
            group_select_1 = true;
        }
    }
    event_8_4_end: ;
}
void Frames::event_func_685()
{
    // event 9_4
    {
        if (!(group_fade_in_1)) goto event_9_4_end;
        fadein_157_instances.clear_selection();
        for (ObjectIterator it(fadein_157_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (1))) { it.deselect(); continue; }
        }
        if (!fadein_157_instances.has_selection()) goto event_9_4_end;
        if (not_always_9_4 > loop_count) {
            not_always_9_4 = loop_count + 2;
            goto event_9_4_end;
        }
        not_always_9_4 = loop_count + 2;
        backgroundsystembox_154_instances.clear_selection();
        for (ObjectIterator it(backgroundsystembox_154_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_9_4_end: ;
}
void Frames::event_func_686()
{
    // event 17_4
    {
        if (!(group_select_1)) goto event_17_4_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(false);
    }
    event_17_4_end: ;
}
void Frames::event_func_687()
{
    // event 18_4
    {
        if (!(group_select_1)) goto event_18_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_18_4_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_18_4_end;
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        ((Active*)get_instance(charname1_150_instances))->force_frame(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0));
        {
            FrameObject * parent = ((Active*)get_single(characterslot_141_instances));
            if (parent == NULL) goto pos_end_18_4_0;
            ((Active*)get_instance(charname1_150_instances))->set_global_position(parent->get_x() + 24, parent->get_y() + -16);
            pos_end_18_4_0: ;
        }
        ((Active*)get_instance(charname1_150_instances))->alterables->values.set(23, 0);
    }
    event_18_4_end: ;
}
void Frames::event_func_688()
{
    // event 19_4
    {
        if (!(group_select_1)) goto event_19_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_19_4_end;
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
    }
    event_19_4_end: ;
}
void Frames::event_func_689()
{
    // event 20_4
    bool or_result_20_4 = false;
    bool or_temp_result_20_4_0 = false;
    {
        if (!(group_select_1)) goto or_event_20_4_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_20_4_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_20_4_0_end;
        if (group_demo_mode_1) goto or_event_20_4_0_end;
        or_result_20_4 = true;
        or_temp_result_20_4_0 = true;
    }
    or_event_20_4_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_20_4_0) {
        crystalcursor_76_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 20_4
    bool or_temp_result_20_4_1 = false;
    {
        if (!(group_select_1)) goto or_event_20_4_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_20_4_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_20_4_1_end;
        if (!(group_demo_mode_1)) goto or_event_20_4_1_end;
        or_result_20_4 = true;
        or_temp_result_20_4_1 = true;
        or_event_20_4_1_end: ;
        if (or_temp_result_20_4_1) {
            crystalcursor_76_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_20_4) goto or_final_or_event_20_4_1_end;
        crystalcursor_76_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_20_4_0 || or_temp_result_20_4_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_20_4_0 || or_temp_result_20_4_1) {
            playerinput_19_instances.restore_selection();
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_20_4_1_end: ;
}
void Frames::event_func_690()
{
    // event 21_4
    {
        if (!(group_select_1)) goto event_21_4_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_21_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_21_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) > (0))) goto event_21_4_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_21_4_end: ;
}
void Frames::event_func_691()
{
    // event 22_4
    {
        if (!(group_select_1)) goto event_22_4_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_22_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) > (0))) goto event_22_4_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_22_4_end: ;
}
void Frames::event_func_692()
{
    // event 23_4
    {
        if (!(group_select_1)) goto event_23_4_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_23_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) < (1))) goto event_23_4_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_23_4_end: ;
}
void Frames::event_func_693()
{
    // event 24_4
    bool or_result_24_4 = false;
    bool or_temp_result_24_4_0 = false;
    {
        if (!(group_select_1)) goto or_event_24_4_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_24_4_0_end;
        or_result_24_4 = true;
        or_temp_result_24_4_0 = true;
    }
    or_event_24_4_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_24_4_0) {
        playerinput_19_instances.save_selection();
    }
    // event 24_4
    bool or_temp_result_24_4_1 = false;
    {
        if (!(group_select_1)) goto or_event_24_4_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_24_4_1_end;
        or_result_24_4 = true;
        or_temp_result_24_4_1 = true;
        or_event_24_4_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_24_4_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_24_4) goto or_final_or_event_24_4_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_24_4_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_24_4_1) {
            inputsp1_21_instances.restore_selection();
        }
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_24_4_1_end: ;
}
void Frames::event_func_694()
{
    // event 25_4
    {
        if (!(group_select_1)) goto event_25_4_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_25_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_25_4_end;
        if (not_always_25_4 > loop_count) {
            not_always_25_4 = loop_count + 2;
            goto event_25_4_end;
        }
        not_always_25_4 = loop_count + 2;
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)+1)%MathHelper()%5, 1, 21);
    }
    event_25_4_end: ;
}
void Frames::event_func_695()
{
    // event 26_4
    {
        if (!(group_select_1)) goto event_26_4_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_26_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_26_4_end;
        if (not_always_26_4 > loop_count) {
            not_always_26_4 = loop_count + 2;
            goto event_26_4_end;
        }
        not_always_26_4 = loop_count + 2;
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)+1)%MathHelper()%5, 1, 22);
    }
    event_26_4_end: ;
}
void Frames::event_func_696()
{
    // event 27_4
    {
        if (!(group_select_1)) goto event_27_4_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_27_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_27_4_end;
        if (not_always_27_4 > loop_count) {
            not_always_27_4 = loop_count + 2;
            goto event_27_4_end;
        }
        not_always_27_4 = loop_count + 2;
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)+1)%MathHelper()%5, 1, 24);
    }
    event_27_4_end: ;
}
void Frames::event_func_697()
{
    // event 28_4
    {
        if (!(group_select_1)) goto event_28_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) > (10))) goto event_28_4_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18), 50));
    }
    event_28_4_end: ;
}
void Frames::event_func_698()
{
    // event 29_4
    {
        if (!(group_select_1)) goto event_29_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) > (30))) goto event_29_4_end;
        ((Active*)get_instance(char3_145_instances))->set_direction(8);
        ((Active*)get_instance(char1_149_instances))->set_direction(8);
        ((Active*)get_instance(char2_146_instances))->set_direction(8);
        ((Active*)get_instance(char4_144_instances))->set_direction(8);
    }
    event_29_4_end: ;
}
void Frames::event_func_699()
{
    // event 30_4
    {
        if (!(group_select_1)) goto event_30_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) < (10))) goto event_30_4_end;
        ((Active*)get_instance(char1_149_instances))->set_direction(0);
        ((Active*)get_instance(char3_145_instances))->set_direction(0);
        ((Active*)get_instance(char2_146_instances))->set_direction(0);
        ((Active*)get_instance(char4_144_instances))->set_direction(0);
    }
    event_30_4_end: ;
}
void Frames::event_func_700()
{
    // event 31_4
    {
        if (!(group_select_1)) goto event_31_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_31_4_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_31_4_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
        ((Active*)get_instance(charname1_150_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(charname1_150_instances))->set_visible(true);
    }
    event_31_4_end: ;
}
void Frames::event_func_701()
{
    // event 32_4
    {
        if (!(group_select_1)) goto event_32_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_32_4_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_32_4_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(return_118_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
        ((Active*)get_instance(charname1_150_instances))->set_visible(false);
    }
    event_32_4_end: ;
}
void Frames::event_func_702()
{
    // event 33_4
    {
        if (!(group_select_1)) goto event_33_4_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_118_instances));
            if (parent == NULL) goto pos_end_33_4_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_33_4_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_33_4_end: ;
}
void Frames::event_func_703()
{
    // event 34_4
    {
        if (!(group_select_1)) goto event_34_4_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_34_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_34_4_end;
            group_select_1 = false;
    
        if (!group_character_selected_1) {
            group_character_selected_1 = true;
        }
        global_values->set(1, ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0));
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
    }
    event_34_4_end: ;
}
void Frames::event_func_704()
{
    // event 35_4
    bool or_result_35_4 = false;
    bool or_temp_result_35_4_0 = false;
    {
        if (!(group_select_1)) goto or_event_35_4_0_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto or_event_35_4_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_35_4_0_end;
        or_result_35_4 = true;
        or_temp_result_35_4_0 = true;
    }
    or_event_35_4_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    charname1_150_instances.clear_saved_selection();
    if (or_temp_result_35_4_0) {
        crystalcursor_76_instances.save_selection();
        charname1_150_instances.save_selection();
    }
    // event 35_4
    bool or_temp_result_35_4_1 = false;
    {
        if (!(group_select_1)) goto or_event_35_4_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_35_4_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_35_4_1_end;
        or_result_35_4 = true;
        or_temp_result_35_4_1 = true;
        or_event_35_4_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_35_4_1) {
            crystalcursor_76_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_35_4) goto or_final_or_event_35_4_1_end;
        crystalcursor_76_instances.empty_selection();
        charname1_150_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_35_4_0 || or_temp_result_35_4_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_35_4_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_35_4_0) {
            charname1_150_instances.restore_selection();
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_select_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.stop_channel(32-1);
        fade_54_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_54(0, 0), 3);
            fade_54_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 3);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    or_final_or_event_35_4_1_end: ;
}
void Frames::event_func_705()
{
    // event 36_4
    {
        if (!(group_select_1)) goto event_36_4_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_36_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) != (1))) goto event_36_4_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_36_4_end: ;
}
void Frames::event_func_706()
{
    // event 37_4
    {
        // group: Color Select
        colorbox1_151_instances.clear_selection();
        for (ObjectIterator it(colorbox1_151_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)))) { it.deselect(); continue; }
        }
        if (!colorbox1_151_instances.has_selection()) goto event_37_4_end;
        for (ObjectIterator it(colorbox1_151_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_37_4_end: ;
}
void Frames::event_func_707()
{
    // event 38_4
    {
        // group: Color Select
        colorbox2_153_instances.clear_selection();
        for (ObjectIterator it(colorbox2_153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)))) { it.deselect(); continue; }
        }
        if (!colorbox2_153_instances.has_selection()) goto event_38_4_end;
        for (ObjectIterator it(colorbox2_153_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_38_4_end: ;
}
void Frames::event_func_708()
{
    // event 39_4
    {
        // group: Color Select
        colorbox3_152_instances.clear_selection();
        for (ObjectIterator it(colorbox3_152_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)))) { it.deselect(); continue; }
        }
        if (!colorbox3_152_instances.has_selection()) goto event_39_4_end;
        for (ObjectIterator it(colorbox3_152_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_39_4_end: ;
}
void Frames::event_func_709()
{
    // event 40_4
    {
        if (!(group_character_selected_1)) goto event_40_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_40_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_40_4_end;
        global_values->set(1, 0);
    }
    event_40_4_end: ;
}
void Frames::event_func_710()
{
    // event 41_4
    {
        if (!(group_character_selected_1)) goto event_41_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_41_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_41_4_end;
        global_values->set(1, 2);
    }
    event_41_4_end: ;
}
void Frames::event_func_711()
{
    // event 42_4
    {
        if (!(group_character_selected_1)) goto event_42_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_42_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_42_4_end;
        global_values->set(1, 4);
    }
    event_42_4_end: ;
}
void Frames::event_func_712()
{
    // event 43_4
    {
        if (!(group_character_selected_1)) goto event_43_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_43_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_43_4_end;
        global_values->set(1, 1);
    }
    event_43_4_end: ;
}
void Frames::event_func_713()
{
    // event 44_4
    {
        if (!(group_character_selected_1)) goto event_44_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_44_4_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_44_4_end;
        global_values->set(1, 5);
    }
    event_44_4_end: ;
}
void Frames::event_func_714()
{
    // event 45_4
    {
        if (!(group_character_selected_1)) goto event_45_4_end;
        if (!((global_values->get(1)) == (0))) goto event_45_4_end;
        if (not_always_45_4 > loop_count) {
            not_always_45_4 = loop_count + 2;
            goto event_45_4_end;
        }
        not_always_45_4 = loop_count + 2;
        media.play_id(SOUND_LILAC_YES_220, -1, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(13, 1, 40);
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
    }
    event_45_4_end: ;
}
void Frames::event_func_715()
{
    // event 46_4
    {
        if (!(group_character_selected_1)) goto event_46_4_end;
        if (!((global_values->get(1)) == (1))) goto event_46_4_end;
        if (not_always_46_4 > loop_count) {
            not_always_46_4 = loop_count + 2;
            goto event_46_4_end;
        }
        not_always_46_4 = loop_count + 2;
        media.play_id(SOUND_SPADE_HMPH_242, -1, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(13, 1, 41);
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
    }
    event_46_4_end: ;
}
