#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1063()
{
    // event 70_10
    {
        if (!(group_gallery_1)) goto event_70_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_70_10_end;
        if (not_always_70_10 > loop_count) {
            not_always_70_10 = loop_count + 2;
            goto event_70_10_end;
        }
        not_always_70_10 = loop_count + 2;
        achievement_269_instances.clear_selection();
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(empty_string);
        ((Active*)get_instance(blackborder_284_instances))->set_visible(false);
        ((Active*)get_instance(return2_286_instances))->set_visible(false);
        ((Active*)get_instance(return3_287_instances))->set_visible(false);
        ((Active*)get_instance(return4_288_instances))->set_visible(false);
        ((Active*)get_instance(return5_289_instances))->set_visible(false);
    }
    event_70_10_end: ;
}
void Frames::event_func_1064()
{
    // event 71_10
    {
        if (!(group_gallery_1)) goto event_71_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_71_10_end;
        if (not_always_71_10 > loop_count) {
            not_always_71_10 = loop_count + 2;
            goto event_71_10_end;
        }
        not_always_71_10 = loop_count + 2;
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        achievement_269_instances.clear_selection();
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(return5_289_instances))->set_visible(false);
        ((Active*)get_instance(return4_288_instances))->set_visible(false);
        ((Active*)get_instance(return3_287_instances))->set_visible(false);
        ((Active*)get_instance(return2_286_instances))->set_visible(false);
    }
    event_71_10_end: ;
}
void Frames::event_func_1065()
{
    // event 72_10
    {
        if (!(group_gallery_1)) goto event_72_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_72_10_end;
        if (not_always_72_10 > loop_count) {
            not_always_72_10 = loop_count + 2;
            goto event_72_10_end;
        }
        not_always_72_10 = loop_count + 2;
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        achievement_269_instances.clear_selection();
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(return2_286_instances))->set_visible(true);
        ((Active*)get_instance(return3_287_instances))->set_visible(true);
        ((Active*)get_instance(return4_288_instances))->set_visible(true);
        ((Active*)get_instance(return5_289_instances))->set_visible(true);
    }
    event_72_10_end: ;
}
void Frames::event_func_1066()
{
    // event 73_10
    {
        if (!(group_gallery_1)) goto event_73_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_73_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_73_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_single(stageicon1_224_instances));
            if (parent == NULL) goto pos_end_73_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_x() + -24, parent->get_y() + 16);
            pos_end_73_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
    }
    event_73_10_end: ;
}
void Frames::event_func_1067()
{
    // event 74_10
    {
        if (!(group_gallery_1)) goto event_74_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_74_10_end;
        achievement_269_instances.clear_selection();
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)*8+1+((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(8)))) { it.deselect(); continue; }
        }
        if (!achievement_269_instances.has_selection()) goto event_74_10_end;
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(8);
        {
            FrameObject * parent = ((Active*)get_single(achievement_269_instances));
            if (parent == NULL) goto pos_end_74_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_x() + 16, parent->get_y() + 0);
            pos_end_74_10_0: ;
        }
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(((Text*)get_instance(listnames_271_instances))->get_paragraph(((Active*)get_single(achievement_269_instances, default_active_instance))->alterables->values.get(0)-1)+newline_character+((Text*)get_instance(listdescriptions_280_instances))->get_paragraph(((Active*)get_single(achievement_269_instances, default_active_instance))->alterables->values.get(0)-1));
        ((Active*)get_instance(blackborder_284_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(true);
    }
    event_74_10_end: ;
}
void Frames::event_func_1068()
{
    // event 75_10
    {
        if (!(group_gallery_1)) goto event_75_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_75_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_75_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return2_286_instances));
            if (parent == NULL) goto pos_end_75_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_75_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
    }
    event_75_10_end: ;
}
void Frames::event_func_1069()
{
    // event 76_10
    {
        if (!(group_gallery_1)) goto event_76_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_76_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_76_10_end;
        if (not_always_76_10 > loop_count) {
            not_always_76_10 = loop_count + 2;
            goto event_76_10_end;
        }
        not_always_76_10 = loop_count + 2;
        ((Active*)get_instance(return2_286_instances))->alterables->values.set(25, 4);
    }
    event_76_10_end: ;
}
void Frames::event_func_1070()
{
    // event 77_10
    {
        if (!(group_gallery_1)) goto event_77_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_77_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_77_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return3_287_instances));
            if (parent == NULL) goto pos_end_77_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_77_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
    }
    event_77_10_end: ;
}
void Frames::event_func_1071()
{
    // event 78_10
    {
        if (!(group_gallery_1)) goto event_78_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_78_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_78_10_end;
        if (not_always_78_10 > loop_count) {
            not_always_78_10 = loop_count + 2;
            goto event_78_10_end;
        }
        not_always_78_10 = loop_count + 2;
        ((Active*)get_instance(return3_287_instances))->alterables->values.set(25, 4);
    }
    event_78_10_end: ;
}
void Frames::event_func_1072()
{
    // event 79_10
    {
        if (!(group_gallery_1)) goto event_79_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_79_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (2))) goto event_79_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return4_288_instances));
            if (parent == NULL) goto pos_end_79_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_79_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
    }
    event_79_10_end: ;
}
void Frames::event_func_1073()
{
    // event 80_10
    {
        if (!(group_gallery_1)) goto event_80_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_80_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (2))) goto event_80_10_end;
        if (not_always_80_10 > loop_count) {
            not_always_80_10 = loop_count + 2;
            goto event_80_10_end;
        }
        not_always_80_10 = loop_count + 2;
        ((Active*)get_instance(return4_288_instances))->alterables->values.set(25, 4);
    }
    event_80_10_end: ;
}
void Frames::event_func_1074()
{
    // event 81_10
    {
        if (!(group_gallery_1)) goto event_81_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_81_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (3))) goto event_81_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return5_289_instances));
            if (parent == NULL) goto pos_end_81_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_81_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
    }
    event_81_10_end: ;
}
void Frames::event_func_1075()
{
    // event 82_10
    {
        if (!(group_gallery_1)) goto event_82_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_82_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (3))) goto event_82_10_end;
        if (not_always_82_10 > loop_count) {
            not_always_82_10 = loop_count + 2;
            goto event_82_10_end;
        }
        not_always_82_10 = loop_count + 2;
        ((Active*)get_instance(return5_289_instances))->alterables->values.set(25, 4);
    }
    event_82_10_end: ;
}
void Frames::event_func_1076()
{
    // event 83_10
    {
        if (!(group_gallery_1)) goto event_83_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_83_10_end;
        ((Active*)get_instance(blackborder_284_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(empty_string);
    }
    event_83_10_end: ;
}
void Frames::event_func_1077()
{
    // event 84_10
    {
        if (!(group_gallery_1)) goto event_84_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_84_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_84_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_84_10_end;
        if (!((((Active*)get_instance(return2_286_instances))->alterables->values.get(0)) == (1))) goto event_84_10_end;
        ((Active*)get_instance(blackborder_284_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(((Text*)get_instance(listwarnings_281_instances))->get_paragraph(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(true);
    }
    event_84_10_end: ;
}
void Frames::event_func_1078()
{
    // event 85_10
    {
        if (!(group_gallery_1)) goto event_85_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_85_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_85_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_85_10_end;
        if (!((((Active*)get_instance(return3_287_instances))->alterables->values.get(0)) == (1))) goto event_85_10_end;
        ((Active*)get_instance(blackborder_284_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(((Text*)get_instance(listwarnings_281_instances))->get_paragraph(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(true);
    }
    event_85_10_end: ;
}
void Frames::event_func_1079()
{
    // event 86_10
    {
        if (!(group_gallery_1)) goto event_86_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_86_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (2))) goto event_86_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_86_10_end;
        if (!((((Active*)get_instance(return4_288_instances))->alterables->values.get(0)) == (1))) goto event_86_10_end;
        ((Active*)get_instance(blackborder_284_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(((Text*)get_instance(listwarnings_281_instances))->get_paragraph(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(true);
    }
    event_86_10_end: ;
}
void Frames::event_func_1080()
{
    // event 87_10
    {
        if (!(group_gallery_1)) goto event_87_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_87_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (3))) goto event_87_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_87_10_end;
        if (!((((Active*)get_instance(return5_289_instances))->alterables->values.get(0)) == (1))) goto event_87_10_end;
        ((Active*)get_instance(blackborder_284_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(((Text*)get_instance(listwarnings_281_instances))->get_paragraph(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(true);
    }
    event_87_10_end: ;
}
void Frames::event_func_1081()
{
    // event 88_10
    {
        if (!(group_gallery_1)) goto event_88_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (-1))) goto event_88_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(header_278_instances));
            if (parent == NULL) goto pos_end_88_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_88_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
        ((Active*)get_instance(blackborder_284_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->set_text(empty_string);
    }
    event_88_10_end: ;
}
void Frames::event_func_1082()
{
    // event 89_10
    {
        if (!(group_gallery_1)) goto event_89_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (-2))) goto event_89_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_118_instances));
            if (parent == NULL) goto pos_end_89_10_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_89_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
    }
    event_89_10_end: ;
}
void Frames::event_func_1083()
{
    // event 90_10
    {
        if (!(group_gallery_1)) goto event_90_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (stageicon1_224_instances.size()))) goto event_90_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
    }
    event_90_10_end: ;
}
void Frames::event_func_1084()
{
    // event 91_10
    {
        if (!(group_gallery_1)) goto event_91_10_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_91_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (-2))) goto event_91_10_end;
        ((Active*)get_instance(return_118_instances))->alterables->values.set(25, 4);
    }
    event_91_10_end: ;
}
void Frames::event_func_1085()
{
    // event 92_10
    {
        if (!(group_gallery_1)) goto event_92_10_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_92_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
    }
    event_92_10_end: ;
}
void Frames::event_func_1086()
{
    // event 93_10
    {
        if (!(group_gallery_1 && group_gallery_character_selected_1)) goto event_93_10_end;
        if (not_always_93_10 > loop_count) {
            not_always_93_10 = loop_count + 2;
            goto event_93_10_end;
        }
        not_always_93_10 = loop_count + 2;
            group_gallery_character_selected_1 = false;
    
        if (!group_gallery_transition_1) {
            group_gallery_transition_1 = true;
        }
        fade_54_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_54(0, 0), 0);
            fade_54_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 0);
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
    event_93_10_end: ;
}
void Frames::event_func_1087()
{
    // event 94_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_94_10_end;
        if (once_condition_94_10) goto event_94_10_end;
        once_condition_94_10 = true;
        if (!((((Active*)get_instance(return2_286_instances))->alterables->values.get(0)) == (1))) goto event_94_10_end;
        {
            loop_cleartimes_running = true;
            int times = int(20);
            loop_cleartimes_index = 0;
            while (loop_cleartimes_index < times) {
                loop_cleartimes_10();
                if (!loop_cleartimes_running) break;
                loop_cleartimes_index++;
            }
        }
        // {}
        // {}
    }
    event_94_10_end: ;
}
void Frames::event_func_1088()
{
    // event 96_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_96_10_end;
        if (once_condition_96_10) goto event_96_10_end;
        once_condition_96_10 = true;
        if (!((((Active*)get_instance(return3_287_instances))->alterables->values.get(0)) == (1))) goto event_96_10_end;
        {
            loop_clearcrystals_running = true;
            int times = int(20);
            loop_clearcrystals_index = 0;
            while (loop_clearcrystals_index < times) {
                loop_clearcrystals_10();
                if (!loop_clearcrystals_running) break;
                loop_clearcrystals_index++;
            }
        }
        // {}
        // {}
    }
    event_96_10_end: ;
}
void Frames::event_func_1089()
{
    // event 98_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_98_10_end;
        if (once_condition_98_10) goto event_98_10_end;
        once_condition_98_10 = true;
        if (!((((Active*)get_instance(return4_288_instances))->alterables->values.get(0)) == (1))) goto event_98_10_end;
        {
            loop_clearcards_running = true;
            int times = int(50);
            loop_clearcards_index = 0;
            while (loop_clearcards_index < times) {
                loop_clearcards_10();
                if (!loop_clearcards_running) break;
                loop_clearcards_index++;
            }
        }
        // {}
        // {}
    }
    event_98_10_end: ;
}
void Frames::event_func_1090()
{
    // event 100_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_100_10_end;
        if (once_condition_100_10) goto event_100_10_end;
        once_condition_100_10 = true;
        if (!((((Active*)get_instance(return5_289_instances))->alterables->values.get(0)) == (1))) goto event_100_10_end;
        {
            loop_clearach_running = true;
            int times = int(50);
            loop_clearach_index = 0;
            while (loop_clearach_index < times) {
                loop_clearach_10();
                if (!loop_clearach_running) break;
                loop_clearach_index++;
            }
        }
        // {}
        // {}
    }
    event_100_10_end: ;
}
void Frames::event_func_1091()
{
    // event 103_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_103_10_end;
        if (once_condition_103_10) goto event_103_10_end;
        once_condition_103_10 = true;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_103_10_end: ;
}
void Frames::event_func_1092()
{
    // event 104_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_104_10_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(256))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_104_10_end;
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
    event_104_10_end: ;
}
void Frames::event_func_1093()
{
    // event 105_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_105_10_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_105_10_end;
        next_frame = 3 + 0;    
    
    }
    event_105_10_end: ;
}
void Frames::event_func_1094()
{
    // event 106_10
    {
        if (!(group_gallery_1)) goto event_106_10_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_106_10_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_106_10_end: ;
}
void Frames::event_func_1095()
{
    // event 107_10
    {
        if (!(group_gallery_1)) goto event_107_10_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_107_10_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25)*0.5);
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25)-0.4, 0));
        }
    }
    event_107_10_end: ;
}
void Frames::event_func_1096()
{
    // event 108_10
    {
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
    }
    event_108_10_end: ;
}
void Frames::handle_frame_11_events()
{
    test_collisions_10();
    if (next_frame != -1) return;
    if (!group_gallery_1) goto group_gallery_1_end;
    if (!group_gallery_fade_in_1) goto group_gallery_fade_in_1_end;
    event_func_1008();
    event_func_1008();
    event_func_1008();
    event_func_1008();
    event_func_1009();
    event_func_1010();
    group_gallery_fade_in_1_end: ;
    event_func_1011();
    if (!group_gallery_content_display_1) goto group_gallery_content_display_1_end;
    event_func_1012();
    event_func_1013();
    event_func_1014();
    event_func_1015();
    event_func_1016();
    event_func_1017();
    event_func_1018();
    event_func_1019();
    event_func_1020();
    event_func_1021();
    event_func_1022();
    event_func_1023();
    event_func_1024();
    event_func_1025();
    event_func_1026();
    event_func_1027();
    group_gallery_content_display_1_end: ;
    event_func_1028();
    event_func_1029();
    if (!group_gallery_main_menu_select_1) goto group_gallery_main_menu_select_1_end;
    event_func_1030();
    event_func_1031();
    event_func_1032();
    event_func_1033();
    event_func_1034();
    event_func_1035();
    event_func_1036();
    event_func_1037();
    event_func_1038();
    event_func_1039();
    event_func_1040();
    event_func_1041();
    event_func_1042();
    event_func_1043();
    event_func_1044();
    event_func_1045();
    event_func_1046();
    event_func_1047();
    event_func_1048();
    event_func_1049();
    event_func_1050();
    event_func_1051();
    event_func_1052();
    event_func_1053();
    event_func_1054();
    event_func_1055();
    event_func_1056();
    event_func_1057();
    event_func_1058();
    group_gallery_main_menu_select_1_end: ;
    event_func_1059();
    event_func_1060();
    event_func_1061();
    event_func_1062();
    event_func_1063();
    event_func_1064();
    event_func_1065();
    event_func_1066();
    event_func_1067();
    event_func_1068();
    event_func_1069();
    event_func_1070();
    event_func_1071();
    event_func_1072();
    event_func_1073();
    event_func_1074();
    event_func_1075();
    event_func_1076();
    event_func_1077();
    event_func_1078();
    event_func_1079();
    event_func_1080();
    event_func_1081();
    event_func_1082();
    event_func_1083();
    event_func_1084();
    event_func_1085();
    if (!group_gallery_character_selected_1) goto group_gallery_character_selected_1_end;
    event_func_1086();
    group_gallery_character_selected_1_end: ;
    if (!group_gallery_transition_1) goto group_gallery_transition_1_end;
    event_func_1087();
    event_func_1088();
    event_func_1089();
    event_func_1090();
    event_func_1091();
    event_func_1092();
    event_func_1093();
    group_gallery_transition_1_end: ;
    event_func_1094();
    event_func_1095();
    group_gallery_1_end: ;
    event_func_1096();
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
    event_func_225();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
}
void Frames::handle_frame_11_pre_events()
{
}
void Frames::event_func_1097()
{
    // event 2_10
    {
        {
            loop_check_a_running = true;
            int times = int(10);
            loop_check_a_index = 0;
            while (loop_check_a_index < times) {
                loop_check_a_10();
                if (!loop_check_a_running) break;
                loop_check_a_index++;
            }
        }
        // {}
        // {}
    }
    event_2_10_end: ;
}
void Frames::event_func_1098()
{
    // event 4_10
    {
        // group: Check cards
        if (!(((Active*)get_instance(arrow1_282_instances))->alterables->flags.is_on(5))) goto event_4_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_4_10_end: ;
}
void Frames::event_func_1099()
{
    // event 5_10
    {
        // group: Check cards
        if (!(((Active*)get_instance(arrow1_282_instances))->alterables->flags.is_on(5))) goto event_5_10_end;
            group_gallery_1 = false;
    
        next_frame = 9 + 0;    
    
        global_values->set(0, -3);
    }
    event_5_10_end: ;
}
void Frames::event_func_1100()
{
    // event 6_10
    {
        if (!(group_gallery_1)) goto event_6_10_end;
        set_display_center(320+(106-global_values->get(19)*53), -1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((TextBlitter*)get_instance(achievementdescription_285_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(helpmessage_156_instances))->load(str_data_font_bmp_7);
        stageicon1_224_instances.clear_selection();
        spread_value(stageicon1_224_instances, 0, 0);
        spread_value(stageicon1_224_instances, 4, 0);
        mapicon_277_instances.clear_selection();
        spread_value(mapicon_277_instances, 0, 1);
        global_values->set(3, 0);
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(0)*123)%MathHelper()%300);
        }
        ((Active*)get_instance(arrow1_282_instances))->alterables->values.set(0, ((Active*)get_instance(arrow1_282_instances))->get_x());
        ((Active*)get_instance(arrow2_283_instances))->alterables->values.set(0, ((Active*)get_instance(arrow2_283_instances))->get_x());
        achievement_269_instances.clear_selection();
        spread_value(achievement_269_instances, 0, 1);
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(blackborder_284_instances))->set_x_scale(322);
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
    }
    event_6_10_end: ;
}
void Frames::event_func_1101()
{
    // event 7_10
    {
        if (!(group_gallery_1)) goto event_7_10_end;
        if (!(!media.is_channel_playing(32-1))) goto event_7_10_end;
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_results_ogg_39, 32-1, 0);
    }
    event_7_10_end: ;
}
void Frames::event_func_1102()
{
    // event 14_10
    {
        if (!(group_gallery_1)) goto event_14_10_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
    }
    event_14_10_end: ;
}
void Frames::on_frame_11_start_events()
{
    event_func_843();
    event_func_1097();
    event_func_1098();
    event_func_1099();
    event_func_1100();
    event_func_1101();
    event_func_1102();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_11_init()
{
    index = 10;
    width = 644;
    height = 1600;
    virtual_width = 644;
    virtual_height = 1600;
    background_color = Color(8, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_11_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_3_instances[] = {&stageicon1_224_instances, &achievement_269_instances, &mapicon_277_instances, &header_278_instances, &arrow1_282_instances, &arrow2_283_instances, NULL};
    qualifier_3.set(6, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&return_118_instances, &charname1_150_instances, &return2_286_instances, &return3_287_instances, &return4_288_instances, &return5_289_instances, NULL};
    qualifier_1.set(6, &qualifier_1_instances[0]);
    add_background_object(create_quickbackdrop_274(0, 0), 1);
    add_background_object(create_checkerpattern_275(472, 0), 1);
    add_background_object(create_checkerpattern_275(8, 0), 1);
    add_object(create_achievement_269(444, 342), 1);
    add_object(create_achievement_269(404, 342), 1);
    add_object(create_achievement_269(364, 342), 1);
    add_object(create_achievement_269(324, 342), 1);
    add_object(create_achievement_269(284, 342), 1);
    add_object(create_achievement_269(244, 342), 1);
    add_object(create_achievement_269(204, 342), 1);
    add_object(create_achievement_269(164, 342), 1);
    add_object(create_achievement_269(444, 302), 1);
    add_object(create_achievement_269(404, 302), 1);
    add_object(create_achievement_269(364, 302), 1);
    add_object(create_achievement_269(324, 302), 1);
    add_object(create_achievement_269(284, 302), 1);
    add_object(create_achievement_269(244, 302), 1);
    add_object(create_achievement_269(204, 302), 1);
    add_object(create_achievement_269(164, 302), 1);
    add_object(create_achievement_269(444, 262), 1);
    add_object(create_achievement_269(404, 262), 1);
    add_object(create_achievement_269(364, 262), 1);
    add_object(create_achievement_269(324, 262), 1);
    add_object(create_achievement_269(284, 262), 1);
    add_object(create_achievement_269(244, 262), 1);
    add_object(create_achievement_269(204, 262), 1);
    add_object(create_achievement_269(164, 262), 1);
    add_object(create_achievement_269(444, 222), 1);
    add_object(create_achievement_269(404, 222), 1);
    add_object(create_achievement_269(364, 222), 1);
    add_object(create_achievement_269(324, 222), 1);
    add_object(create_achievement_269(284, 222), 1);
    add_object(create_achievement_269(244, 222), 1);
    add_object(create_achievement_269(204, 222), 1);
    add_object(create_achievement_269(164, 222), 1);
    add_object(create_achievement_269(444, 182), 1);
    add_object(create_achievement_269(404, 182), 1);
    add_object(create_achievement_269(364, 182), 1);
    add_object(create_achievement_269(324, 182), 1);
    add_object(create_achievement_269(284, 182), 1);
    add_object(create_achievement_269(244, 182), 1);
    add_object(create_achievement_269(204, 182), 1);
    add_object(create_achievement_269(164, 182), 1);
    add_object(create_achievement_269(444, 142), 1);
    add_object(create_achievement_269(404, 142), 1);
    add_object(create_achievement_269(364, 142), 1);
    add_object(create_achievement_269(324, 142), 1);
    add_object(create_achievement_269(284, 142), 1);
    add_object(create_achievement_269(244, 142), 1);
    add_object(create_achievement_269(204, 142), 1);
    add_object(create_achievement_269(164, 142), 1);
    add_object(create_achievement_269(444, 102), 1);
    add_object(create_achievement_269(404, 102), 1);
    add_object(create_achievement_269(364, 102), 1);
    add_object(create_achievement_269(324, 102), 1);
    add_object(create_achievement_269(284, 102), 1);
    add_object(create_achievement_269(244, 102), 1);
    add_object(create_achievement_269(204, 102), 1);
    add_object(create_achievement_269(164, 102), 1);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 2);
    add_object(create_playerinput_19(-176, 0), 2);
    add_object(create_masterinput_20(-152, 0), 2);
    add_object(create_inputsp1_21(-128, 0), 2);
    add_object(create_globalinputdata_22(-104, 0), 2);
    add_object(create_ringsparkle_147(-73, 167), 2);
    add_object(create_charname1_150(40, 335), 2);
    add_object(create_active2_276(-8, -280), 2);
    add_object(create_mapicon_277(454, 475), 2);
    add_object(create_mapicon_277(430, 475), 2);
    add_object(create_mapicon_277(406, 475), 2);
    add_object(create_mapicon_277(382, 475), 2);
    add_object(create_mapicon_277(358, 475), 2);
    add_object(create_mapicon_277(334, 475), 2);
    add_object(create_mapicon_277(310, 475), 2);
    add_object(create_mapicon_277(286, 475), 2);
    add_object(create_mapicon_277(262, 475), 2);
    add_object(create_mapicon_277(238, 475), 2);
    add_object(create_mapicon_277(454, 435), 2);
    add_object(create_mapicon_277(430, 435), 2);
    add_object(create_mapicon_277(406, 435), 2);
    add_object(create_mapicon_277(382, 435), 2);
    add_object(create_mapicon_277(358, 435), 2);
    add_object(create_mapicon_277(334, 435), 2);
    add_object(create_mapicon_277(310, 435), 2);
    add_object(create_mapicon_277(286, 435), 2);
    add_object(create_mapicon_277(262, 435), 2);
    add_object(create_mapicon_277(238, 435), 2);
    add_object(create_mapicon_277(454, 395), 2);
    add_object(create_mapicon_277(430, 395), 2);
    add_object(create_mapicon_277(406, 395), 2);
    add_object(create_mapicon_277(382, 395), 2);
    add_object(create_mapicon_277(358, 395), 2);
    add_object(create_mapicon_277(334, 395), 2);
    add_object(create_mapicon_277(310, 395), 2);
    add_object(create_mapicon_277(286, 395), 2);
    add_object(create_mapicon_277(262, 395), 2);
    add_object(create_mapicon_277(238, 395), 2);
    add_object(create_mapicon_277(454, 355), 2);
    add_object(create_mapicon_277(430, 355), 2);
    add_object(create_mapicon_277(406, 355), 2);
    add_object(create_mapicon_277(382, 355), 2);
    add_object(create_mapicon_277(358, 355), 2);
    add_object(create_mapicon_277(334, 355), 2);
    add_object(create_mapicon_277(310, 355), 2);
    add_object(create_mapicon_277(286, 355), 2);
    add_object(create_mapicon_277(262, 355), 2);
    add_object(create_mapicon_277(238, 355), 2);
    add_object(create_mapicon_277(454, 315), 2);
    add_object(create_mapicon_277(430, 315), 2);
    add_object(create_mapicon_277(406, 315), 2);
    add_object(create_mapicon_277(382, 315), 2);
    add_object(create_mapicon_277(358, 315), 2);
    add_object(create_mapicon_277(334, 315), 2);
    add_object(create_mapicon_277(310, 315), 2);
    add_object(create_mapicon_277(286, 315), 2);
    add_object(create_mapicon_277(262, 315), 2);
    add_object(create_mapicon_277(238, 315), 2);
    add_object(create_mapicon_277(454, 275), 2);
    add_object(create_mapicon_277(430, 275), 2);
    add_object(create_mapicon_277(406, 275), 2);
    add_object(create_mapicon_277(382, 275), 2);
    add_object(create_mapicon_277(358, 275), 2);
    add_object(create_mapicon_277(334, 275), 2);
    add_object(create_mapicon_277(310, 275), 2);
    add_object(create_mapicon_277(286, 275), 2);
    add_object(create_mapicon_277(262, 275), 2);
    add_object(create_mapicon_277(238, 275), 2);
    add_object(create_mapicon_277(454, 235), 2);
    add_object(create_mapicon_277(430, 235), 2);
    add_object(create_mapicon_277(406, 235), 2);
    add_object(create_mapicon_277(382, 235), 2);
    add_object(create_mapicon_277(358, 235), 2);
    add_object(create_mapicon_277(334, 235), 2);
    add_object(create_mapicon_277(310, 235), 2);
    add_object(create_mapicon_277(286, 235), 2);
    add_object(create_mapicon_277(262, 235), 2);
    add_object(create_mapicon_277(238, 235), 2);
    add_object(create_mapicon_277(454, 195), 2);
    add_object(create_mapicon_277(430, 195), 2);
    add_object(create_mapicon_277(406, 195), 2);
    add_object(create_mapicon_277(382, 195), 2);
    add_object(create_mapicon_277(358, 195), 2);
    add_object(create_mapicon_277(334, 195), 2);
    add_object(create_mapicon_277(310, 195), 2);
    add_object(create_mapicon_277(286, 195), 2);
    add_object(create_mapicon_277(262, 195), 2);
    add_object(create_mapicon_277(238, 195), 2);
    add_object(create_mapicon_277(454, 155), 2);
    add_object(create_mapicon_277(430, 155), 2);
    add_object(create_mapicon_277(406, 155), 2);
    add_object(create_mapicon_277(382, 155), 2);
    add_object(create_mapicon_277(358, 155), 2);
    add_object(create_mapicon_277(334, 155), 2);
    add_object(create_mapicon_277(310, 155), 2);
    add_object(create_mapicon_277(286, 155), 2);
    add_object(create_mapicon_277(262, 155), 2);
    add_object(create_mapicon_277(238, 155), 2);
    add_object(create_mapicon_277(454, 115), 2);
    add_object(create_mapicon_277(430, 115), 2);
    add_object(create_mapicon_277(406, 115), 2);
    add_object(create_mapicon_277(382, 115), 2);
    add_object(create_mapicon_277(358, 115), 2);
    add_object(create_mapicon_277(334, 115), 2);
    add_object(create_mapicon_277(310, 115), 2);
    add_object(create_mapicon_277(286, 115), 2);
    add_object(create_mapicon_277(262, 115), 2);
    add_object(create_mapicon_277(238, 115), 2);
    add_object(create_stageicon1_224(172, 462), 2);
    add_object(create_stageicon1_224(172, 422), 2);
    add_object(create_stageicon1_224(172, 382), 2);
    add_object(create_stageicon1_224(172, 342), 2);
    add_object(create_stageicon1_224(172, 302), 2);
    add_object(create_stageicon1_224(172, 262), 2);
    add_object(create_stageicon1_224(172, 222), 2);
    add_object(create_stageicon1_224(172, 182), 2);
    add_object(create_stageicon1_224(172, 142), 2);
    add_object(create_stageicon1_224(172, 102), 2);
    add_object(create_return_118(327, 45), 2);
    add_object(create_sarassteampluginfreedomplanet_26(64, -40), 2);
    add_object(create_header_278(325, 76), 2);
    add_object(create_listnames_279(-176, 112), 2);
    add_object(create_listdescriptions_280(-176, 144), 2);
    add_object(create_listwarnings_281(-176, 176), 2);
    add_object(create_crystalcursor_148(147, 115), 2);
    add_object(create_arrow1_282(200, 78), 2);
    add_object(create_arrow2_283(440, 78), 2);
    add_object(create_blackborder_284(0, 36), 2);
    add_object(create_achievementdescription_285(120, 8), 2);
    add_object(create_return2_286(304, 117), 2);
    add_object(create_return3_287(304, 142), 2);
    add_object(create_return4_288(304, 165), 2);
    add_object(create_return5_289(304, 189), 2);
    add_object(create_mapdata_30(-144, 56), 2);
    add_object(create_savedata_28(128, -40), 2);
    add_object(create_windowcontrol_27(-144, 24), 2);
    add_object(create_mapdata2_32(-144, 64), 2);
    add_object(create_recorddata_34(96, -40), 2);
    add_background_object(create_backgroundsystembox_154(0, 0), 3);
    add_background_object(create_backdrop_290(96, 200), 3);
    add_background_object(create_backdrop_290(272, 200), 3);
    add_background_object(create_backdrop_290(448, 200), 3);
    add_object(create_helpmessage_291(112, 216), 3);
    add_object(create_fade_54(48, -376), 3);
    add_object(create_fadein_157(192, 0), 3);
    add_object(create_fadein_157(224, 0), 3);
    add_object(create_fadein_157(256, 0), 3);
    add_object(create_fadein_157(288, 0), 3);
    add_object(create_fadein_157(320, 0), 3);
    add_object(create_fadein_157(352, 0), 3);
    add_object(create_fadein_157(384, 0), 3);
    add_object(create_fadein_157(416, 0), 3);
    add_object(create_fadein_157(448, 0), 3);
    add_object(create_fadein_157(480, 0), 3);
    add_object(create_fadein_157(192, 32), 3);
    add_object(create_fadein_157(224, 32), 3);
    add_object(create_fadein_157(256, 32), 3);
    add_object(create_fadein_157(288, 32), 3);
    add_object(create_fadein_157(320, 32), 3);
    add_object(create_fadein_157(352, 32), 3);
    add_object(create_fadein_157(384, 32), 3);
    add_object(create_fadein_157(416, 32), 3);
    add_object(create_fadein_157(448, 32), 3);
    add_object(create_fadein_157(480, 32), 3);
    add_object(create_fadein_157(192, 64), 3);
    add_object(create_fadein_157(224, 64), 3);
    add_object(create_fadein_157(256, 64), 3);
    add_object(create_fadein_157(288, 64), 3);
    add_object(create_fadein_157(320, 64), 3);
    add_object(create_fadein_157(352, 64), 3);
    add_object(create_fadein_157(384, 64), 3);
    add_object(create_fadein_157(416, 64), 3);
    add_object(create_fadein_157(448, 64), 3);
    add_object(create_fadein_157(480, 64), 3);
    add_object(create_fadein_157(192, 96), 3);
    add_object(create_fadein_157(224, 96), 3);
    add_object(create_fadein_157(256, 96), 3);
    add_object(create_fadein_157(288, 96), 3);
    add_object(create_fadein_157(320, 96), 3);
    add_object(create_fadein_157(352, 96), 3);
    add_object(create_fadein_157(384, 96), 3);
    add_object(create_fadein_157(416, 96), 3);
    add_object(create_fadein_157(448, 96), 3);
    add_object(create_fadein_157(480, 96), 3);
    add_object(create_fadein_157(192, 128), 3);
    add_object(create_fadein_157(224, 128), 3);
    add_object(create_fadein_157(256, 128), 3);
    add_object(create_fadein_157(288, 128), 3);
    add_object(create_fadein_157(320, 128), 3);
    add_object(create_fadein_157(352, 128), 3);
    add_object(create_fadein_157(384, 128), 3);
    add_object(create_fadein_157(416, 128), 3);
    add_object(create_fadein_157(448, 128), 3);
    add_object(create_fadein_157(480, 128), 3);
    add_object(create_fadein_157(192, 160), 3);
    add_object(create_fadein_157(224, 160), 3);
    add_object(create_fadein_157(256, 160), 3);
    add_object(create_fadein_157(288, 160), 3);
    add_object(create_fadein_157(320, 160), 3);
    add_object(create_fadein_157(352, 160), 3);
    add_object(create_fadein_157(384, 160), 3);
    add_object(create_fadein_157(416, 160), 3);
    add_object(create_fadein_157(448, 160), 3);
    add_object(create_fadein_157(480, 160), 3);
    add_object(create_fadein_157(192, 192), 3);
    add_object(create_fadein_157(224, 192), 3);
    add_object(create_fadein_157(256, 192), 3);
    add_object(create_fadein_157(288, 192), 3);
    add_object(create_fadein_157(320, 192), 3);
    add_object(create_fadein_157(352, 192), 3);
    add_object(create_fadein_157(384, 192), 3);
    add_object(create_fadein_157(416, 192), 3);
    add_object(create_fadein_157(448, 192), 3);
    add_object(create_fadein_157(480, 192), 3);
    add_object(create_fadein_157(192, 224), 3);
    add_object(create_fadein_157(224, 224), 3);
    add_object(create_fadein_157(256, 224), 3);
    add_object(create_fadein_157(288, 224), 3);
    add_object(create_fadein_157(320, 224), 3);
    add_object(create_fadein_157(352, 224), 3);
    add_object(create_fadein_157(384, 224), 3);
    add_object(create_fadein_157(416, 224), 3);
    add_object(create_fadein_157(448, 224), 3);
    add_object(create_fadein_157(480, 224), 3);
    add_object(create_fadein_157(160, 0), 3);
    add_object(create_fadein_157(160, 32), 3);
    add_object(create_fadein_157(160, 64), 3);
    add_object(create_fadein_157(160, 96), 3);
    add_object(create_fadein_157(160, 128), 3);
    add_object(create_fadein_157(160, 160), 3);
    add_object(create_fadein_157(160, 192), 3);
    add_object(create_fadein_157(160, 224), 3);
    add_object(create_fadein_157(512, 0), 3);
    add_object(create_fadein_157(512, 32), 3);
    add_object(create_fadein_157(512, 64), 3);
    add_object(create_fadein_157(512, 96), 3);
    add_object(create_fadein_157(512, 128), 3);
    add_object(create_fadein_157(512, 160), 3);
    add_object(create_fadein_157(512, 192), 3);
    add_object(create_fadein_157(512, 224), 3);
    add_object(create_fadein_157(128, 0), 3);
    add_object(create_fadein_157(128, 32), 3);
    add_object(create_fadein_157(128, 64), 3);
    add_object(create_fadein_157(128, 96), 3);
    add_object(create_fadein_157(128, 128), 3);
    add_object(create_fadein_157(128, 160), 3);
    add_object(create_fadein_157(128, 192), 3);
    add_object(create_fadein_157(128, 224), 3);
    add_object(create_fadein_157(96, 0), 3);
    add_object(create_fadein_157(96, 32), 3);
    add_object(create_fadein_157(96, 64), 3);
    add_object(create_fadein_157(96, 96), 3);
    add_object(create_fadein_157(96, 128), 3);
    add_object(create_fadein_157(96, 160), 3);
    add_object(create_fadein_157(96, 192), 3);
    add_object(create_fadein_157(96, 224), 3);
    loop_ac_running = false;
    loop_ac_index = 0;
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
    loop_clearcards_running = false;
    loop_clearcards_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_cleartimes_running = false;
    loop_cleartimes_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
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
    loop_clearcrystals_running = false;
    loop_clearcrystals_index = 0;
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
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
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
    loop_check_a_running = false;
    loop_check_a_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_cards_running = false;
    loop_cards_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_clearach_running = false;
    loop_clearach_index = 0;
    loops = NULL;
    once_condition_98_10 = false;
    not_always_80_10 = loop_count;
    not_always_70_10 = loop_count;
    once_condition_18_10 = false;
    not_always_65_0 = loop_count;
    group_gallery_1 = true;
    group_sound_events_torque_1 = false;
    not_always_121_0 = loop_count;
    group_gallery_character_selected_1 = false;
    group_gallery_content_display_1 = true;
    not_always_98_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    group_sound_events_spade_1 = false;
    not_always_23_10 = loop_count;
    not_always_95_0 = loop_count;
    once_condition_16_10 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_96_10 = false;
    group_sound_events_milla_1 = false;
    group_gallery_transition_1 = false;
    not_always_103_0 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_140_0 = loop_count;
    group_sound_events_lilac_1 = false;
    once_condition_138_0 = false;
    not_always_99_0 = loop_count;
    not_always_96_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_63_0 = false;
    once_condition_103_10 = false;
    group_debug_mode_1 = false;
    not_always_13_10 = loop_count;
    not_always_24_10 = loop_count;
    not_always_72_10 = loop_count;
    not_always_71_10 = loop_count;
    not_always_168_0 = loop_count;
    group_gallery_main_menu_select_1 = true;
    not_always_93_10 = loop_count;
    not_always_66_0 = loop_count;
    not_always_78_10 = loop_count;
    not_always_97_0 = loop_count;
    not_always_150_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_100_0 = loop_count;
    once_condition_94_10 = false;
    once_condition_100_10 = false;
    not_always_82_10 = loop_count;
    group_gallery_fade_in_1 = true;
    not_always_102_0 = loop_count;
    not_always_21_10 = loop_count;
    not_always_22_10 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_25_10 = loop_count;
    not_always_76_10 = loop_count;
}
void Frames::test_collisions_11()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_1103()
{
    // event 3_11
    {
        checkerpattern_140_instances.clear_selection();
        for (ObjectIterator it(checkerpattern_140_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->get_x(), 0-((SystemBox*)*it)->alterables->values.get(0));
            ((SystemBox*)*it)->alterables->values.set(0, (((SystemBox*)*it)->alterables->values.get(0)+0.5)%MathHelper()%64);
        }
    }
    event_3_11_end: ;
}
void Frames::event_func_1104()
{
    // event 8_11
    {
        if (!(group_fade_in_1)) goto event_8_11_end;
        if (!((fadein_157_instances.size()) == (0))) goto event_8_11_end;
            group_fade_in_1 = false;
    
        if (!group_main_menu_select_1) {
            group_main_menu_select_1 = true;
        }
    }
    event_8_11_end: ;
}
void Frames::event_func_1105()
{
    // event 14_11
    {
        // group: Stage IDs
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(4, ((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)+1);
    }
    event_14_11_end: ;
}
void Frames::event_func_1106()
{
    // event 15_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) == (0))) goto event_15_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) >= (7))) goto event_15_11_end;
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(4, ((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)+2);
    }
    event_15_11_end: ;
}
void Frames::event_func_1107()
{
    // event 16_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) == (4))) goto event_16_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) == (0))) goto event_16_11_end;
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(4, 0);
    }
    event_16_11_end: ;
}
void Frames::event_func_1108()
{
    // event 17_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) >= (2))) goto event_17_11_end;
        if (!((global_values->get(1)) <= (4))) goto event_17_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) == (5))) goto event_17_11_end;
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(4, 8);
    }
    event_17_11_end: ;
}
void Frames::event_func_1109()
{
    // event 18_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) >= (2))) goto event_18_11_end;
        if (!((global_values->get(1)) <= (4))) goto event_18_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) == (6))) goto event_18_11_end;
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(4, 6);
    }
    event_18_11_end: ;
}
void Frames::event_func_1110()
{
    // event 19_11
    {
        // group: Stage IDs
        if (!((global_values->get(1)) >= (2))) goto event_19_11_end;
        if (!((global_values->get(1)) <= (4))) goto event_19_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) >= (7))) goto event_19_11_end;
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(4, ((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)+2);
    }
    event_19_11_end: ;
}
void Frames::event_func_1111()
{
    // event 20_11
    {
        if (!(group_main_menu_select_1)) goto event_20_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_20_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) > (0))) goto event_20_11_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, -1);
    }
    event_20_11_end: ;
}
void Frames::event_func_1112()
{
    // event 21_11
    {
        if (!(group_main_menu_select_1)) goto event_21_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_21_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) < (1))) goto event_21_11_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, 1);
    }
    event_21_11_end: ;
}
void Frames::event_func_1113()
{
    // event 22_11
    bool or_result_22_11 = false;
    bool or_temp_result_22_11_0 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_22_11_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_22_11_0_end;
        or_result_22_11 = true;
        or_temp_result_22_11_0 = true;
    }
    or_event_22_11_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_22_11_0) {
        playerinput_19_instances.save_selection();
    }
    // event 22_11
    bool or_temp_result_22_11_1 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_22_11_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_22_11_1_end;
        or_result_22_11 = true;
        or_temp_result_22_11_1 = true;
        or_event_22_11_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_22_11_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_22_11) goto or_final_or_event_22_11_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_22_11_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_22_11_1) {
            inputsp1_21_instances.restore_selection();
        }
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_22_11_1_end: ;
}
void Frames::event_func_1114()
{
    // event 23_11
    {
        if (!(group_main_menu_select_1)) goto event_23_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_23_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_23_11_end;
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(0, (((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)+1)%MathHelper()%12);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(25, 3);
    }
    event_23_11_end: ;
}
void Frames::event_func_1115()
{
    // event 24_11
    {
        if (!(group_main_menu_select_1)) goto event_24_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_24_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_24_11_end;
        ((Active*)get_instance(stageicon1_224_instances))->alterables->values.set(0, (((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)+11)%MathHelper()%12);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(25, 3);
    }
    event_24_11_end: ;
}
void Frames::event_func_1116()
{
    // event 25_11
    {
        if (!(group_main_menu_select_1)) goto event_25_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) > (10))) goto event_25_11_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18), 50));
    }
    event_25_11_end: ;
}
void Frames::event_func_1117()
{
    // event 26_11
    {
        if (!(group_main_menu_select_1)) goto event_26_11_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_26_11_end: ;
}
void Frames::event_func_1118()
{
    // event 27_11
    bool or_result_27_11 = false;
    bool or_temp_result_27_11_0 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_27_11_0_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto or_event_27_11_0_end;
        or_result_27_11 = true;
        or_temp_result_27_11_0 = true;
    }
    or_event_27_11_0_end: ;
    charname1_150_instances.clear_saved_selection();
    if (or_temp_result_27_11_0) {
        charname1_150_instances.save_selection();
    }
    // event 27_11
    bool or_temp_result_27_11_1 = false;
    {
        if (!(group_main_menu_select_1)) goto or_event_27_11_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_27_11_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_27_11_1_end;
        or_result_27_11 = true;
        or_temp_result_27_11_1 = true;
        or_event_27_11_1_end: ;
        crystalcursor_76_instances.clear_saved_selection();
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_27_11_1) {
            crystalcursor_76_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_27_11) goto or_final_or_event_27_11_1_end;
        crystalcursor_76_instances.empty_selection();
        charname1_150_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_27_11_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_27_11_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_27_11_0) {
            charname1_150_instances.restore_selection();
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_main_menu_select_1 = false;
    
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
    or_final_or_event_27_11_1_end: ;
}
void Frames::event_func_1119()
{
    // event 28_11
    {
        if (!(group_main_menu_select_1)) goto event_28_11_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_28_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) != (1))) goto event_28_11_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_28_11_end: ;
}
void Frames::event_func_1120()
{
    // event 29_11
    {
        // group: Selected options
        ((Active*)get_instance(stageicon1_224_instances))->force_frame(((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(4));
        ((TextBlitter*)get_instance(filemessage_124_instances))->set_text(((Text*)get_instance(stagelist_38_instances))->get_paragraph(((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(4)));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_135_instances))->get_paragraph(((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(4)-1)));
        ((Active*)get_instance(stagename_225_instances))->force_frame(((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(4));
    }
    event_29_11_end: ;
}
void Frames::event_func_1121()
{
    // event 30_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(4)) == (6))) goto event_30_11_end;
        if (!((global_values->get(1)) != (0))) goto event_30_11_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_135_instances))->get_paragraph(8)));
    }
    event_30_11_end: ;
}
void Frames::event_func_1122()
{
    // event 31_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(4)) == (9))) goto event_31_11_end;
        if (!((global_values->get(1)) != (0))) goto event_31_11_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, string_to_number(((Text*)get_instance(stageidlist_135_instances))->get_paragraph(6)));
    }
    event_31_11_end: ;
}
void Frames::event_func_1123()
{
    // event 32_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_32_11_end;
        {
            FrameObject * parent = ((Active*)get_instance(stageicon1_224_instances));
            if (parent == NULL) goto pos_end_32_11_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_x() + 24, parent->get_y() + -8);
            pos_end_32_11_0: ;
        }
        ((Active*)get_instance(arrow1_282_instances))->set_x(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(0)-((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3));
        {
            ((Active*)get_instance(arrow1_282_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3)*2);
        }
        ((Active*)get_instance(arrow1_282_instances))->alterables->values.set(3, (((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3)+2)%MathHelper()%48);
        ((Active*)get_instance(arrow2_283_instances))->set_x(((Active*)get_instance(arrow2_283_instances))->alterables->values.get(0)+((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3));
        {
            ((Active*)get_instance(arrow2_283_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3)*2);
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(8);
    }
    event_32_11_end: ;
}
void Frames::event_func_1124()
{
    // event 33_11
    {
        // group: Selected options
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_33_11_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_118_instances));
            if (parent == NULL) goto pos_end_33_11_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_33_11_0: ;
        }
        ((Active*)get_instance(arrow1_282_instances))->set_x(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(0));
        ((Active*)get_instance(arrow1_282_instances))->alterables->values.set(3, 0);
        {
            ((Active*)get_instance(arrow1_282_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(arrow2_283_instances))->set_x(((Active*)get_instance(arrow2_283_instances))->alterables->values.get(0));
        {
            ((Active*)get_instance(arrow2_283_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(crystalcursor_76_instances))->set_direction(0);
    }
    event_33_11_end: ;
}
void Frames::event_func_1125()
{
    // event 34_11
    {
        // group: Selected options
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_34_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_34_11_end;
        ((Active*)get_instance(return_118_instances))->alterables->values.set(25, 4);
    }
    event_34_11_end: ;
}
void Frames::event_func_1126()
{
    // event 35_11
    {
        // group: Selected options
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_35_11_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
    }
    event_35_11_end: ;
}
void Frames::event_func_1127()
{
    // event 37_11
    {
        if (!(group_transition_1)) goto event_37_11_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_37_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_37_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) == (0))) goto event_37_11_end;
        if (!((global_values->get(1)) != (4))) goto event_37_11_end;
        next_frame = 20 + 0;    
    
        global_values->set(4, 0);
    }
    event_37_11_end: ;
}
void Frames::event_func_1128()
{
    // event 38_11
    {
        if (!(group_transition_1)) goto event_38_11_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_38_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_38_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) == (0))) goto event_38_11_end;
        if (!((global_values->get(1)) == (4))) goto event_38_11_end;
        next_frame = 16 + 0;    
    
        global_values->set(4, 0);
    }
    event_38_11_end: ;
}
void Frames::event_func_1129()
{
    // event 39_11
    {
        if (!(group_transition_1)) goto event_39_11_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_39_11_end;
        if (!((((Active*)get_instance(stageicon1_224_instances))->alterables->values.get(0)) > (0))) goto event_39_11_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_39_11_end;
        next_frame = 8 + 0;    
    
    }
    event_39_11_end: ;
}
void Frames::handle_frame_12_events()
{
    test_collisions_11();
    if (next_frame != -1) return;
    event_func_1103();
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_683();
    event_func_683();
    event_func_683();
    event_func_683();
    event_func_1104();
    event_func_685();
    group_fade_in_1_end: ;
    event_func_1105();
    event_func_1106();
    event_func_1107();
    event_func_1108();
    event_func_1109();
    event_func_1110();
    if (!group_main_menu_select_1) goto group_main_menu_select_1_end;
    event_func_1111();
    event_func_1112();
    event_func_1113();
    event_func_1114();
    event_func_1115();
    event_func_1116();
    event_func_1117();
    event_func_1118();
    event_func_1119();
    group_main_menu_select_1_end: ;
    event_func_1120();
    event_func_1121();
    event_func_1122();
    event_func_1123();
    event_func_1124();
    event_func_1125();
    event_func_1126();
    if (!group_transition_1) goto group_transition_1_end;
    event_func_648();
    event_func_1127();
    event_func_1128();
    event_func_1129();
    event_func_725();
    group_transition_1_end: ;
    event_func_404();
    event_func_405();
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
    event_func_225();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
}
void Frames::handle_frame_12_pre_events()
{
}
void Frames::event_func_1130()
{
    // event 1_11
    {
        set_display_center(320+(106-global_values->get(19)*53), -1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((TextBlitter*)get_instance(filemessage_124_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(helpmessage_156_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
        ((Active*)get_instance(arrow1_282_instances))->alterables->values.set(0, ((Active*)get_instance(arrow1_282_instances))->get_x());
        ((Active*)get_instance(arrow2_283_instances))->alterables->values.set(0, ((Active*)get_instance(arrow2_283_instances))->get_x());
        global_values->set(31, 1);
    }
    event_1_11_end: ;
}
void Frames::on_frame_12_start_events()
{
    event_func_1130();
    event_func_727();
    event_func_729();
    event_func_730();
    event_func_731();
    event_func_732();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_12_init()
{
    index = 11;
    width = 644;
    height = 244;
    virtual_width = 644;
    virtual_height = 244;
    background_color = Color(8, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_12_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_3_instances[] = {&stageicon1_224_instances, &arrow1_282_instances, &arrow2_283_instances, NULL};
    qualifier_3.set(3, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&return_118_instances, &charname1_150_instances, &stagename_225_instances, NULL};
    qualifier_1.set(3, &qualifier_1_instances[0]);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 1);
    add_background_object(create_quickbackdrop_274(0, 0), 1);
    add_background_object(create_checkerpattern_275(472, 0), 1);
    add_background_object(create_checkerpattern_275(8, 0), 1);
    add_object(create_stageselect_227(324, 27), 1);
    add_object(create_playerinput_19(-176, 0), 1);
    add_object(create_masterinput_20(-152, 0), 1);
    add_object(create_inputsp1_21(-128, 0), 1);
    add_object(create_globalinputdata_22(-104, 0), 1);
    add_object(create_ringsparkle_147(-73, 167), 1);
    add_object(create_return_118(479, 183), 1);
    add_object(create_charname1_150(192, 303), 1);
    add_object(create_filemessage_292(272, -88), 1);
    add_object(create_active2_276(-8, -280), 1);
    add_object(create_stageicon1_224(296, 80), 1);
    add_object(create_stagelist_293(-152, 144), 1);
    add_object(create_masterlevel_37(-144, 176), 1);
    add_object(create_arrow1_282(248, 96), 1);
    add_object(create_arrow2_283(392, 96), 1);
    add_object(create_crystalcursor_148(422, 184), 1);
    add_object(create_stageidlist_135(-184, 144), 1);
    add_object(create_stagename_225(322, 128), 1);
    add_object(create_mapdata_30(-144, 56), 1);
    add_object(create_savedata_28(128, -40), 1);
    add_object(create_windowcontrol_27(-144, 24), 1);
    add_object(create_mapdata2_32(-144, 64), 1);
    add_background_object(create_backgroundsystembox_154(0, 0), 2);
    add_background_object(create_backdrop_290(0, 200), 2);
    add_background_object(create_backdrop_290(176, 200), 2);
    add_background_object(create_backdrop_290(352, 200), 2);
    add_background_object(create_backdrop_290(528, 200), 2);
    add_object(create_helpmessage_233(112, 216), 2);
    add_object(create_fade_54(48, -376), 2);
    add_object(create_fadein_157(176, 0), 2);
    add_object(create_fadein_157(208, 0), 2);
    add_object(create_fadein_157(240, 0), 2);
    add_object(create_fadein_157(272, 0), 2);
    add_object(create_fadein_157(304, 0), 2);
    add_object(create_fadein_157(336, 0), 2);
    add_object(create_fadein_157(368, 0), 2);
    add_object(create_fadein_157(400, 0), 2);
    add_object(create_fadein_157(432, 0), 2);
    add_object(create_fadein_157(464, 0), 2);
    add_object(create_fadein_157(176, 32), 2);
    add_object(create_fadein_157(208, 32), 2);
    add_object(create_fadein_157(240, 32), 2);
    add_object(create_fadein_157(272, 32), 2);
    add_object(create_fadein_157(304, 32), 2);
    add_object(create_fadein_157(336, 32), 2);
    add_object(create_fadein_157(368, 32), 2);
    add_object(create_fadein_157(400, 32), 2);
    add_object(create_fadein_157(432, 32), 2);
    add_object(create_fadein_157(464, 32), 2);
    add_object(create_fadein_157(176, 64), 2);
    add_object(create_fadein_157(208, 64), 2);
    add_object(create_fadein_157(240, 64), 2);
    add_object(create_fadein_157(272, 64), 2);
    add_object(create_fadein_157(304, 64), 2);
    add_object(create_fadein_157(336, 64), 2);
    add_object(create_fadein_157(368, 64), 2);
    add_object(create_fadein_157(400, 64), 2);
    add_object(create_fadein_157(432, 64), 2);
    add_object(create_fadein_157(464, 64), 2);
    add_object(create_fadein_157(176, 96), 2);
    add_object(create_fadein_157(208, 96), 2);
    add_object(create_fadein_157(240, 96), 2);
    add_object(create_fadein_157(272, 96), 2);
    add_object(create_fadein_157(304, 96), 2);
    add_object(create_fadein_157(336, 96), 2);
    add_object(create_fadein_157(368, 96), 2);
    add_object(create_fadein_157(400, 96), 2);
    add_object(create_fadein_157(432, 96), 2);
    add_object(create_fadein_157(464, 96), 2);
    add_object(create_fadein_157(176, 128), 2);
    add_object(create_fadein_157(208, 128), 2);
    add_object(create_fadein_157(240, 128), 2);
    add_object(create_fadein_157(272, 128), 2);
    add_object(create_fadein_157(304, 128), 2);
    add_object(create_fadein_157(336, 128), 2);
    add_object(create_fadein_157(368, 128), 2);
    add_object(create_fadein_157(400, 128), 2);
    add_object(create_fadein_157(432, 128), 2);
    add_object(create_fadein_157(464, 128), 2);
    add_object(create_fadein_157(176, 160), 2);
    add_object(create_fadein_157(208, 160), 2);
    add_object(create_fadein_157(240, 160), 2);
    add_object(create_fadein_157(272, 160), 2);
    add_object(create_fadein_157(304, 160), 2);
    add_object(create_fadein_157(336, 160), 2);
    add_object(create_fadein_157(368, 160), 2);
    add_object(create_fadein_157(400, 160), 2);
    add_object(create_fadein_157(432, 160), 2);
    add_object(create_fadein_157(464, 160), 2);
    add_object(create_fadein_157(176, 192), 2);
    add_object(create_fadein_157(208, 192), 2);
    add_object(create_fadein_157(240, 192), 2);
    add_object(create_fadein_157(272, 192), 2);
    add_object(create_fadein_157(304, 192), 2);
    add_object(create_fadein_157(336, 192), 2);
    add_object(create_fadein_157(368, 192), 2);
    add_object(create_fadein_157(400, 192), 2);
    add_object(create_fadein_157(432, 192), 2);
    add_object(create_fadein_157(464, 192), 2);
    add_object(create_fadein_157(176, 224), 2);
    add_object(create_fadein_157(208, 224), 2);
    add_object(create_fadein_157(240, 224), 2);
    add_object(create_fadein_157(272, 224), 2);
    add_object(create_fadein_157(304, 224), 2);
    add_object(create_fadein_157(336, 224), 2);
    add_object(create_fadein_157(368, 224), 2);
    add_object(create_fadein_157(400, 224), 2);
    add_object(create_fadein_157(432, 224), 2);
    add_object(create_fadein_157(464, 224), 2);
    add_object(create_fadein_157(144, 0), 2);
    add_object(create_fadein_157(144, 32), 2);
    add_object(create_fadein_157(144, 64), 2);
    add_object(create_fadein_157(144, 96), 2);
    add_object(create_fadein_157(144, 128), 2);
    add_object(create_fadein_157(144, 160), 2);
    add_object(create_fadein_157(144, 192), 2);
    add_object(create_fadein_157(144, 224), 2);
    add_object(create_fadein_157(496, 0), 2);
    add_object(create_fadein_157(496, 32), 2);
    add_object(create_fadein_157(496, 64), 2);
    add_object(create_fadein_157(496, 96), 2);
    add_object(create_fadein_157(496, 128), 2);
    add_object(create_fadein_157(496, 160), 2);
    add_object(create_fadein_157(496, 192), 2);
    add_object(create_fadein_157(496, 224), 2);
    add_object(create_fadein_157(112, 0), 2);
    add_object(create_fadein_157(112, 32), 2);
    add_object(create_fadein_157(112, 64), 2);
    add_object(create_fadein_157(112, 96), 2);
    add_object(create_fadein_157(112, 128), 2);
    add_object(create_fadein_157(112, 160), 2);
    add_object(create_fadein_157(112, 192), 2);
    add_object(create_fadein_157(112, 224), 2);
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    group_transition_1 = false;
    group_sound_events_torque_1 = false;
    not_always_121_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_mac_controls_1 = false;
    group_fade_in_1 = true;
    group_sound_events_milla_1 = false;
    not_always_103_0 = loop_count;
    group_sound_events_carol_1 = false;
    group_main_menu_select_1 = false;
    group_sound_events_lilac_1 = false;
    once_condition_138_0 = false;
    not_always_99_0 = loop_count;
    not_always_96_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_debug_mode_1 = false;
    not_always_66_0 = loop_count;
    not_always_97_0 = loop_count;
    not_always_150_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_102_0 = loop_count;
    not_always_168_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_9_4 = loop_count;
    not_always_140_0 = loop_count;
}
void Frames::event_func_1131()
{
    // event 35_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_35_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (1))) goto event_35_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(0, 1);
    }
    event_35_12_end: ;
}
void Frames::event_func_1132()
{
    // event 36_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_36_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (2))) goto event_36_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(1, 1);
    }
    event_36_12_end: ;
}
void Frames::event_func_1133()
{
    // event 37_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_37_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (3))) goto event_37_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(2, 1);
    }
    event_37_12_end: ;
}
void Frames::event_func_1134()
{
    // event 38_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_38_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (4))) goto event_38_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(3, 1);
    }
    event_38_12_end: ;
}
void Frames::event_func_1135()
{
    // event 39_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_39_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (5))) goto event_39_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(4, 1);
    }
    event_39_12_end: ;
}
void Frames::event_func_1136()
{
    // event 40_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_40_12_end;
        if (!((((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13))) == (6))) goto event_40_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.sub(5, 1);
    }
    event_40_12_end: ;
}
void Frames::event_func_1137()
{
    // event 41_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_41_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(((ArrayObject*)get_instance(addtile_299_instances))->get_value(((Active*)get_instance(discardpile_310_instances))->alterables->values.get(13)), ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos, ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos, ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos);
            group_shuffle_tiles_add_tile_1 = false;
    
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(12, 0);
    }
    event_41_12_end: ;
}
void Frames::loop_pick_tile_12()
{
    event_func_1131();
    event_func_1132();
    event_func_1133();
    event_func_1134();
    event_func_1135();
    event_func_1136();
    event_func_1137();
}
void Frames::event_func_1138()
{
    // event 28_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_28_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_28_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(1);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(7, 1);
    }
    event_28_12_end: ;
}
void Frames::event_func_1139()
{
    // event 29_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_29_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_29_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_29_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(2);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(8, 1);
    }
    event_29_12_end: ;
}
void Frames::event_func_1140()
{
    // event 30_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_30_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_30_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_30_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_30_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(3);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(9, 1);
    }
    event_30_12_end: ;
}
void Frames::event_func_1141()
{
    // event 31_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_31_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_31_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_31_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_31_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_31_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(4);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(10, 1);
    }
    event_31_12_end: ;
}
void Frames::event_func_1142()
{
    // event 32_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_32_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(11)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(4)))) goto event_32_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(5);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(11, 1);
    }
    event_32_12_end: ;
}
void Frames::event_func_1143()
{
    // event 33_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(11)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(4)))) goto event_33_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(12)) < (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(5)))) goto event_33_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->set_value(6);
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos++;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(12, 1);
    }
    event_33_12_end: ;
}
void Frames::event_func_1144()
{
    // event 34_12
    {
        if (!(group_shuffle_tiles_1 && group_shuffle_tiles_add_tile_1)) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(7)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(0)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(8)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(1)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(9)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(2)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(10)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(3)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(11)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(4)))) goto event_34_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(12)) >= (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(5)))) goto event_34_12_end;
            loop_add_tile_running = false;
    
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(13, randrange_event(((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos-1)+1);
        {
            loop_pick_tile_running = true;
            int times = int(1);
            loop_pick_tile_index = 0;
            while (loop_pick_tile_index < times) {
                loop_pick_tile_12();
                if (!loop_pick_tile_running) break;
                loop_pick_tile_index++;
            }
        }
        // {}
        // {}
    }
    event_34_12_end: ;
}
void Frames::loop_add_tile_12()
{
    event_func_1138();
    event_func_1139();
    event_func_1140();
    event_func_1141();
    event_func_1142();
    event_func_1143();
    event_func_1144();
}
void Frames::event_func_1145()
{
    // event 19_12
    {
        if (!(group_shuffle_tiles_1)) goto event_19_12_end;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.add(6, 1);
    }
    event_19_12_end: ;
}
void Frames::event_func_1146()
{
    // event 20_12
    {
        if (!(group_shuffle_tiles_1)) goto event_20_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (47))) goto event_20_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)%MathHelper()%48)%MathHelper()%8+1;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = (((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)%MathHelper()%48)/MathHelper()/8+1;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 1;
    }
    event_20_12_end: ;
}
void Frames::event_func_1147()
{
    // event 21_12
    {
        if (!(group_shuffle_tiles_1)) goto event_21_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (48))) goto event_21_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (49))) goto event_21_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-44;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 2;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_21_12_end: ;
}
void Frames::event_func_1148()
{
    // event 22_12
    {
        if (!(group_shuffle_tiles_1)) goto event_22_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (50))) goto event_22_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (53))) goto event_22_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-47;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 3;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_22_12_end: ;
}
void Frames::event_func_1149()
{
    // event 23_12
    {
        if (!(group_shuffle_tiles_1)) goto event_23_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (54))) goto event_23_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (57))) goto event_23_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-51;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 4;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_23_12_end: ;
}
void Frames::event_func_1150()
{
    // event 24_12
    {
        if (!(group_shuffle_tiles_1)) goto event_24_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (58))) goto event_24_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (59))) goto event_24_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-54;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 5;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 2;
    }
    event_24_12_end: ;
}
void Frames::event_func_1151()
{
    // event 25_12
    {
        if (!(group_shuffle_tiles_1)) goto event_25_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (60))) goto event_25_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (61))) goto event_25_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-56;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 3;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 3;
    }
    event_25_12_end: ;
}
