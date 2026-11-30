#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5029()
{
    // event 1523_22
    {
        if (!(group_main_engine_1)) goto event_1523_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(4))) goto event_1523_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3)) >= (0))) goto event_1523_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3)) <= (2))) goto event_1523_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.sub(1, 1);
    }
    event_1523_22_end: ;
}
void Frames::event_func_5030()
{
    // event 1524_22
    {
        if (!(group_main_engine_1)) goto event_1524_22_end;
        gimmickboulder_1176_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(gimmickboulder_1176_instances, qualifier_20)) goto event_1524_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_off(4))) goto event_1524_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(7)) <= (0))) goto event_1524_22_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1524_22_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3)+4);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 6+get_abs(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3)/MathHelper()/5));
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(7, 4);
    }
    event_1524_22_end: ;
}
void Frames::event_func_5031()
{
    // event 1525_22
    {
        if (!(group_main_engine_1)) goto event_1525_22_end;
        gimmickboulder_1176_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickboulder_1176_instances, gimmickbridgelog_429_instances)) goto event_1525_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(gimmickboulder_1176_instances, gimmickbridge12logs_370_instances)) goto event_1525_22_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1525_22_end: ;
}
void Frames::event_func_5032()
{
    // event 1526_22
    {
        if (!(group_main_engine_1)) goto event_1526_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_1526_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->get_x()) > (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(0)))) goto event_1526_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->get_x()) < (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(2)))) goto event_1526_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->get_y()) > ((((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(3)+((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(1))/MathHelper()/2-40))) goto event_1526_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->get_y()) < ((((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(3)+((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(1))/MathHelper()/2))) goto event_1526_22_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1526_22_end: ;
}
void Frames::event_func_5033()
{
    // event 1527_22
    {
        if (!(group_main_engine_1)) goto event_1527_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_1527_22_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(0)-4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(2)+4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1527_22_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1527_22_end: ;
}
void Frames::event_func_5034()
{
    // event 1528_22
    {
        if (!(group_main_engine_1)) goto event_1528_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_1528_22_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1528_22_end: ;
}
void Frames::event_func_5035()
{
    // event 1529_22
    {
        if (!(group_main_engine_1)) goto event_1529_22_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1529_22_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(7, get_max(0, ((Active*)*it)->alterables->values.get(6)));
            ((Active*)*it)->alterables->values.add(6, 0.3);
        }
    }
    event_1529_22_end: ;
}
void Frames::event_func_5036()
{
    // event 1530_22
    {
        if (!(group_main_engine_1)) goto event_1530_22_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1530_22_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1530_22_end: ;
}
void Frames::event_func_5037()
{
    // event 1531_22
    {
        if (!(group_main_engine_1)) goto event_1531_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1531_22_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1531_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_off(2))) goto event_1531_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.enable(2);
        FrameObject * single_instance_1531_22_0; single_instance_1531_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1531_22_0 == NULL)
                    single_instance_1531_22_0 = new_obj;
            }
        }
        if (single_instance_1531_22_0 == NULL) {
            single_instance_1531_22_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1531_22_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1531_22_0))->set_x(((Active*)get_instance(gimmickboulder_1176_instances))->get_x());
        ((Active*)((Active*)single_instance_1531_22_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(3, 0);
        ((Active*)((Active*)single_instance_1531_22_0))->set_x_scale(2);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(2, ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(2)*0.5);
    }
    event_1531_22_end: ;
}
void Frames::event_func_5038()
{
    // event 1532_22
    {
        if (!(group_main_engine_1)) goto event_1532_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(2))) goto event_1532_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(4))) goto event_1532_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.disable(1);
    }
    event_1532_22_end: ;
}
void Frames::event_func_5039()
{
    // event 1534_22
    {
        if (!(group_main_engine_1)) goto event_1534_22_end;
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->layer->index+1);
            ((Active*)*it)->set_layer(((Active*)get_instance(playersensortopbig_412_instances))->layer->index+1-1);
        }
    }
    event_1534_22_end: ;
}
void Frames::event_func_5040()
{
    // event 1535_22
    {
        if (!(group_main_engine_1)) goto event_1535_22_end;
        playersensortopbig_412_instances.clear_selection();
        waterfallfront_1185_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, waterfallfront_1185_instances)) goto event_1535_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (5))) goto event_1535_22_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1535_22_end;
        FrameObject * single_instance_1535_22_0; single_instance_1535_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1535_22_0 == NULL)
                    single_instance_1535_22_0 = new_obj;
            }
        }
        if (single_instance_1535_22_0 == NULL) {
            single_instance_1535_22_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_1535_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1535_22_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1535_22_0))->alterables->values.set(0, -8+randrange_event(17));
        ((Active*)((Active*)single_instance_1535_22_0))->alterables->values.set(1, -32+randrange_event(4));
    }
    event_1535_22_end: ;
}
void Frames::event_func_5041()
{
    // event 1536_22
    {
        if (!(group_main_engine_1)) goto event_1536_22_end;
        playersensortopbig_412_instances.clear_selection();
        waterfallfront_1185_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, waterfallfront_1185_instances)) goto event_1536_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (5))) goto event_1536_22_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1536_22_end;
        FrameObject * single_instance_1536_22_0; single_instance_1536_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1536_22_0 == NULL)
                    single_instance_1536_22_0 = new_obj;
            }
        }
        if (single_instance_1536_22_0 == NULL) {
            single_instance_1536_22_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_1536_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1536_22_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1536_22_0))->alterables->values.set(0, -8+randrange_event(17));
        ((Active*)((Active*)single_instance_1536_22_0))->alterables->values.set(1, -16+randrange_event(4));
    }
    event_1536_22_end: ;
}
void Frames::event_func_5042()
{
    // event 1537_22
    {
        if (!(group_main_engine_1)) goto event_1537_22_end;
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(0)-1);
        }
        waterfallback_1140_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1140_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%8);
        }
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((global_values->get_int(3)+3)/MathHelper()/6)%MathHelper()%8);
        }
        waterfallfront2_1159_instances.clear_selection();
        for (ObjectIterator it(waterfallfront2_1159_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
        waterfallfront3_1160_instances.clear_selection();
        for (ObjectIterator it(waterfallfront3_1160_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
        waterfallfront4_1186_instances.clear_selection();
        for (ObjectIterator it(waterfallfront4_1186_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1537_22_end: ;
}
void Frames::event_func_5043()
{
    // event 1538_22
    {
        if (!(group_main_engine_1)) goto event_1538_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1137_instances.has_selection()) goto event_1538_22_end;
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(1, 1.5);
        }
    }
    event_1538_22_end: ;
}
void Frames::event_func_5044()
{
    // event 1539_22
    {
        if (!(group_main_engine_1)) goto event_1539_22_end;
        waterfallloggenerator_1161_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-160))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1161_instances.has_selection()) goto event_1539_22_end;
        {
            loop_waterfalllog_running = true;
            int times = int(1);
            loop_waterfalllog_index = 0;
            while (loop_waterfalllog_index < times) {
                loop_waterfalllog_22();
                if (!loop_waterfalllog_running) break;
                loop_waterfalllog_index++;
            }
        }
        // {}
        // {(1161, 2): 'waterfallloggenerator_1161_instances'}
    }
    event_1539_22_end: ;
}
void Frames::event_func_5045()
{
    // event 1552_22
    {
        if (!(group_main_engine_1)) goto event_1552_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1552_22_end;
        {
            loop_trunk_running = true;
            int times = int(1);
            loop_trunk_index = 0;
            while (loop_trunk_index < times) {
                loop_trunk_22();
                if (!loop_trunk_running) break;
                loop_trunk_index++;
            }
        }
        // {}
        // {(1158, 2): 'treetrunk_1158_instances'}
    }
    event_1552_22_end: ;
}
void Frames::event_func_5046()
{
    // event 1556_22
    {
        if (!(group_main_engine_1)) goto event_1556_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1556_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0))) goto event_1556_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1556_22_end: ;
}
void Frames::event_func_5047()
{
    // event 1557_22
    {
        if (!(group_main_engine_1)) goto event_1557_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1557_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1557_22_end;
        playersensorleftbig_408_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, treetrunk_1158_instances)) goto event_1557_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1557_22_end: ;
}
void Frames::event_func_5048()
{
    // event 1558_22
    {
        if (!(group_main_engine_1)) goto event_1558_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1558_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1558_22_end;
        playersensorrightbig_410_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, treetrunk_1158_instances)) goto event_1558_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1558_22_end: ;
}
void Frames::event_func_5049()
{
    // event 1559_22
    {
        if (!(group_main_engine_1)) goto event_1559_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1559_22_end;
        playersensorleftbig_408_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, treetrunk_1158_instances)) goto event_1559_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1559_22_end: ;
}
void Frames::event_func_5050()
{
    // event 1560_22
    {
        if (!(group_main_engine_1)) goto event_1560_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1560_22_end;
        playersensorrightbig_410_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, treetrunk_1158_instances)) goto event_1560_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1560_22_end: ;
}
void Frames::event_func_5051()
{
    // event 1561_22
    {
        if (!(group_main_engine_1)) goto event_1561_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1561_22_end;
        playersensorleftbig_408_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, treetrunk_1158_instances)) goto event_1561_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1561_22_end: ;
}
void Frames::event_func_5052()
{
    // event 1562_22
    {
        if (!(group_main_engine_1)) goto event_1562_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1562_22_end;
        playersensorrightbig_410_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, treetrunk_1158_instances)) goto event_1562_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1562_22_end: ;
}
void Frames::event_func_5053()
{
    // event 1573_22
    {
        if (!(group_main_engine_1)) goto event_1573_22_end;
        gimmickbamboospike2_1181_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike2_1181_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickbamboospike_1141_instances, it.current_index));
            if (parent == NULL) goto pos_end_1573_22_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1573_22_0: ;
        }
        gimmickbamboospike3_1180_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike3_1180_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickbamboospike_1141_instances, it.current_index));
            if (parent == NULL) goto pos_end_1573_22_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1573_22_1: ;
        }
        for (ObjectIterator it(gimmickbamboospike3_1180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-((Active*)get_instance(gimmickbamboospike_1141_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2)*((Active*)*it)->alterables->values.get(3), 0);
        }
        gimmickbamboospike4_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike4_1182_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickbamboospike3_1180_instances, it.current_index));
            if (parent == NULL) goto pos_end_1573_22_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1573_22_2: ;
        }
    }
    event_1573_22_end: ;
}
void Frames::event_func_5054()
{
    // event 1574_22
    {
        if (!(group_main_engine_1)) goto event_1574_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1574_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1574_22_end;
        playercharactersensor_400_instances.clear_selection();
        gimmickbamboospike2_1181_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, gimmickbamboospike2_1181_instances)) goto event_1574_22_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1574_22_end: ;
}
void Frames::event_func_5055()
{
    // event 1575_22
    bool or_result_1575_22 = false;
    bool or_temp_result_1575_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_22_0_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto or_event_1575_22_0_end;
        or_result_1575_22 = true;
        or_temp_result_1575_22_0 = true;
    }
    or_event_1575_22_0_end: ;
    gimmickbamboospike_1141_instances.clear_saved_selection();
    if (or_temp_result_1575_22_0) {
        gimmickbamboospike_1141_instances.save_selection();
    }
    // event 1575_22
    bool or_temp_result_1575_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_22_1_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto or_event_1575_22_1_end;
        or_result_1575_22 = true;
        or_temp_result_1575_22_1 = true;
        or_event_1575_22_1_end: ;
        if (or_temp_result_1575_22_1) {
            gimmickbamboospike_1141_instances.save_selection();
        }
        if (!or_result_1575_22) goto or_final_or_event_1575_22_1_end;
        gimmickbamboospike_1141_instances.empty_selection();
        if (or_temp_result_1575_22_0 || or_temp_result_1575_22_1) {
            gimmickbamboospike_1141_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_1575_22_1_end: ;
}
void Frames::event_func_5056()
{
    // event 1576_22
    bool or_result_1576_22 = false;
    bool or_temp_result_1576_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1576_22_0_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto or_event_1576_22_0_end;
        or_result_1576_22 = true;
        or_temp_result_1576_22_0 = true;
    }
    or_event_1576_22_0_end: ;
    gimmickbamboospike_1141_instances.clear_saved_selection();
    if (or_temp_result_1576_22_0) {
        gimmickbamboospike_1141_instances.save_selection();
    }
    // event 1576_22
    bool or_temp_result_1576_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1576_22_1_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto or_event_1576_22_1_end;
        or_result_1576_22 = true;
        or_temp_result_1576_22_1 = true;
        or_event_1576_22_1_end: ;
        if (or_temp_result_1576_22_1) {
            gimmickbamboospike_1141_instances.save_selection();
        }
        if (!or_result_1576_22) goto or_final_or_event_1576_22_1_end;
        gimmickbamboospike_1141_instances.empty_selection();
        if (or_temp_result_1576_22_0 || or_temp_result_1576_22_1) {
            gimmickbamboospike_1141_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1576_22_1_end: ;
}
void Frames::event_func_5057()
{
    // event 1577_22
    {
        if (!(group_main_engine_1)) goto event_1577_22_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto event_1577_22_end;
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 5);
        }
    }
    event_1577_22_end: ;
}
void Frames::event_func_5058()
{
    // event 1578_22
    {
        if (!(group_main_engine_1)) goto event_1578_22_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (70))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto event_1578_22_end;
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1578_22_end: ;
}
void Frames::event_func_5059()
{
    // event 1579_22
    {
        if (!(group_main_engine_1)) goto event_1579_22_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto event_1579_22_end;
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, -5);
        }
    }
    event_1579_22_end: ;
}
void Frames::event_func_5060()
{
    // event 1580_22
    {
        if (!(group_main_engine_1)) goto event_1580_22_end;
        gimmickbamboospike_1141_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1141_instances.has_selection()) goto event_1580_22_end;
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-1);
        }
    }
    event_1580_22_end: ;
}
void Frames::event_func_5061()
{
    // event 1733_22
    {
        if (!(group_main_engine_1)) goto event_1733_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8100))) goto event_1733_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (width-100))) goto event_1733_22_end;
        if (!((global_values->get(4)) != (2))) goto event_1733_22_end;
        global_values->set(4, 2);
        global_values->set(5, 7720);
        global_values->set(6, 2535);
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
    event_1733_22_end: ;
}
void Frames::event_func_5062()
{
    // event 1734_22
    {
        if (!(group_main_engine_1)) goto event_1734_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (0))) goto event_1734_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_1734_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (21))) goto event_1734_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1734_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1734_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1734_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddleft1_1175_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddleft1_1175_instances)) goto event_1734_22_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) < (((Active*)get_single(minibosstreddleft1_1175_instances, default_active_instance))->get_y()+8))) goto event_1734_22_end;
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1175_instances.has_selection()) goto event_1734_22_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1734_22_end: ;
}
void Frames::event_func_5063()
{
    // event 1735_22
    {
        if (!(group_main_engine_1)) goto event_1735_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (0))) goto event_1735_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_1735_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (21))) goto event_1735_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1735_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1735_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1735_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddright1_1169_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddright1_1169_instances)) goto event_1735_22_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) < (((Active*)get_single(minibosstreddright1_1169_instances, default_active_instance))->get_y()+8))) goto event_1735_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1175_instances.has_selection()) goto event_1735_22_end;
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1169_instances.has_selection()) goto event_1735_22_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1735_22_end: ;
}
void Frames::event_func_5064()
{
    // event 1736_22
    {
        if (!(group_main_engine_1)) goto event_1736_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (0))) goto event_1736_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_1736_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (21))) goto event_1736_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1736_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1736_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddleft3_1174_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddleft3_1174_instances)) goto event_1736_22_end;
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft3_1174_instances.has_selection()) goto event_1736_22_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1736_22_end: ;
}
void Frames::event_func_5065()
{
    // event 1737_22
    {
        if (!(group_main_engine_1)) goto event_1737_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (0))) goto event_1737_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_1737_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (21))) goto event_1737_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1737_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1737_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddright3_1167_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddright3_1167_instances)) goto event_1737_22_end;
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright3_1167_instances.has_selection()) goto event_1737_22_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1737_22_end: ;
}
void Frames::event_func_5066()
{
    // event 1738_22
    {
        if (!(group_main_engine_1)) goto event_1738_22_end;
        minibosstreddleft3_1174_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(minibosstreddleft3_1174_instances, breakablerock_1003_instances)) goto event_1738_22_end;
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft3_1174_instances.has_selection()) goto event_1738_22_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1738_22_end: ;
}
void Frames::event_func_5067()
{
    // event 1739_22
    {
        if (!(group_main_engine_1)) goto event_1739_22_end;
        minibosstreddright3_1167_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(minibosstreddright3_1167_instances, breakablerock_1003_instances)) goto event_1739_22_end;
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright3_1167_instances.has_selection()) goto event_1739_22_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1739_22_end: ;
}
void Frames::event_func_5068()
{
    // event 1740_22
    {
        if (!(group_main_engine_1)) goto event_1740_22_end;
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    
    }
    event_1740_22_end: ;
}
void Frames::event_func_5069()
{
    // event 1741_22
    {
        if (!(group_main_engine_1)) goto event_1741_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1741_22_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = true;
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = true;
        }
    }
    event_1741_22_end: ;
}
void Frames::event_func_5070()
{
    // event 1742_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1742_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (80))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1742_22_end;
        if (once_condition_1742_22) goto event_1742_22_end;
        once_condition_1742_22 = true;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 230);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1742_22_end: ;
}
void Frames::event_func_5071()
{
    // event 1743_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1743_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1743_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1743_22_end: ;
}
void Frames::event_func_5072()
{
    // event 1744_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1744_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1744_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1744_22_end: ;
}
void Frames::event_func_5073()
{
    // event 1745_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1745_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((0-(sin_deg((((Active*)*it)->alterables->values.get(7))*0.5)*MathHelper()*8)+1)*MathHelper()*4-0.5));
            ((Active*)*it)->alterables->values.set(3, (0-sin_deg(((Active*)*it)->alterables->values.get(7))*MathHelper()*4)+(cos_deg(((Active*)*it)->alterables->values.get(7)+70)*MathHelper()*40));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*((Active*)*it)->alterables->values.get(9)*1.76);
            ((Active*)*it)->alterables->values.set(6, (0.88-get_abs(((Active*)*it)->alterables->values.get(5)))*((Active*)*it)->alterables->values.get(9)*2.2);
        }
    }
    event_1745_22_end: ;
}
void Frames::event_func_5074()
{
    // event 1746_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1746_22_end;
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+32+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+64+get_min(0, ((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1)*2));
        }
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+8+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)-8+((Active*)get_instance(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(3)*16);
        }
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+32+((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+64+get_min(0, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1)*2));
        }
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+8+((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(4)-8+((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(1, 1+((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.5));
        }
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(1, 1+((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.5));
        }
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)get_single(minibosstredd_1168_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
    }
    event_1746_22_end: ;
}
void Frames::event_func_5075()
{
    // event 1747_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1747_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (284))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1747_22_end;
        media.play_id(SOUND_TREDDSTEP_52, -1, 1);
    }
    event_1747_22_end: ;
}
void Frames::event_func_5076()
{
    // event 1748_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1748_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (284))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1748_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1748_22_end: ;
}
void Frames::event_func_5077()
{
    // event 1749_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1749_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (340))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1749_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 140);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1749_22_end: ;
}
void Frames::event_func_5078()
{
    // event 1750_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1750_22_end;
        minibosstredd_1168_instances.clear_selection();
        if (!check_not_overlap(minibosstredd_1168_instances, enemytreddpushleft_1184_instances)) goto event_1750_22_end;
        if (!check_not_overlap(minibosstredd_1168_instances, enemytreddpushleft2_1183_instances)) goto event_1750_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1750_22_end: ;
}
void Frames::event_func_5079()
{
    // event 1751_22
    bool or_result_1751_22 = false;
    bool or_temp_result_1751_22_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto or_event_1751_22_0_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto or_event_1751_22_0_end;
        enemytreddpushleft_1184_instances.clear_selection();
        if (!check_overlap(minibosstredd_1168_instances, enemytreddpushleft_1184_instances)) goto or_event_1751_22_0_end;
        or_result_1751_22 = true;
        or_temp_result_1751_22_0 = true;
    }
    or_event_1751_22_0_end: ;
    minibosstredd_1168_instances.clear_saved_selection();
    enemytreddpushleft_1184_instances.clear_saved_selection();
    if (or_temp_result_1751_22_0) {
        minibosstredd_1168_instances.save_selection();
        enemytreddpushleft_1184_instances.save_selection();
    }
    // event 1751_22
    bool or_temp_result_1751_22_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto or_event_1751_22_1_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto or_event_1751_22_1_end;
        enemytreddpushleft2_1183_instances.clear_selection();
        if (!check_overlap(minibosstredd_1168_instances, enemytreddpushleft2_1183_instances)) goto or_event_1751_22_1_end;
        or_result_1751_22 = true;
        or_temp_result_1751_22_1 = true;
        or_event_1751_22_1_end: ;
        enemytreddpushleft2_1183_instances.clear_saved_selection();
        if (or_temp_result_1751_22_1) {
            minibosstredd_1168_instances.save_selection();
            enemytreddpushleft2_1183_instances.save_selection();
        }
        if (!or_result_1751_22) goto or_final_or_event_1751_22_1_end;
        minibosstredd_1168_instances.clear_selection();
        enemytreddpushleft2_1183_instances.clear_selection();
        enemytreddpushleft_1184_instances.clear_selection();
        if (or_temp_result_1751_22_0 || or_temp_result_1751_22_1) {
            minibosstredd_1168_instances.restore_selection();
        }
        if (or_temp_result_1751_22_1) {
            enemytreddpushleft2_1183_instances.restore_selection();
        }
        if (or_temp_result_1751_22_0) {
            enemytreddpushleft_1184_instances.restore_selection();
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    or_final_or_event_1751_22_1_end: ;
}
void Frames::event_func_5080()
{
    // event 1752_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1752_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (202))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1752_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*-1);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1752_22_end: ;
}
void Frames::event_func_5081()
{
    // event 1753_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1753_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1753_22_end;
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1753_22_end: ;
}
void Frames::event_func_5082()
{
    // event 1754_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1754_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1754_22_end;
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1754_22_end: ;
}
void Frames::event_func_5083()
{
    // event 1755_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1755_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1755_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1.5);
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6)*(0.88*2));
        }
    }
    event_1755_22_end: ;
}
void Frames::event_func_5084()
{
    // event 1756_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1756_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (150))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1756_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1756_22_end: ;
}
void Frames::event_func_5085()
{
    // event 1757_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1757_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (140))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1175_instances.has_selection()) goto event_1757_22_end;
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1757_22_end: ;
}
void Frames::event_func_5086()
{
    // event 1758_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1758_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (140))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1175_instances.has_selection()) goto event_1758_22_end;
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1758_22_end: ;
}
void Frames::event_func_5087()
{
    // event 1759_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1759_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (200))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1175_instances.has_selection()) goto event_1759_22_end;
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1759_22_end: ;
}
void Frames::event_func_5088()
{
    // event 1760_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1760_22_end;
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (200))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1169_instances.has_selection()) goto event_1760_22_end;
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1760_22_end: ;
}
void Frames::event_func_5089()
{
    // event 1761_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1761_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (280))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1175_instances.has_selection()) goto event_1761_22_end;
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1761_22_end: ;
}
void Frames::event_func_5090()
{
    // event 1762_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1762_22_end;
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (280))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1169_instances.has_selection()) goto event_1762_22_end;
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1762_22_end: ;
}
void Frames::event_func_5091()
{
    // event 1763_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1763_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (300))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1763_22_end;
        FrameObject * single_instance_1763_22_0; single_instance_1763_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1168_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1139(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1763_22_0 == NULL)
                    single_instance_1763_22_0 = new_obj;
            }
        }
        if (single_instance_1763_22_0 == NULL) {
            single_instance_1763_22_0 = add_object(create_minibosstreddbomb_1139(0, 0), 0);
            single_instance_1763_22_0->destroy();
        }
        ((Active*)single_instance_1763_22_0)->move_back(((Active*)get_single(minibosstredd_1168_instances)));
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1763_22_end: ;
}
void Frames::event_func_5092()
{
    // event 1764_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1764_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (300))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1764_22_end;
        FrameObject * single_instance_1764_22_0; single_instance_1764_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1168_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1139(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1764_22_0 == NULL)
                    single_instance_1764_22_0 = new_obj;
            }
        }
        if (single_instance_1764_22_0 == NULL) {
            single_instance_1764_22_0 = add_object(create_minibosstreddbomb_1139(0, 0), 0);
            single_instance_1764_22_0->destroy();
        }
        ((Active*)single_instance_1764_22_0)->move_back(((Active*)get_single(minibosstredd_1168_instances)));
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1764_22_end: ;
}
void Frames::event_func_5093()
{
    // event 1765_22
    {
        if (!(group_main_engine_1)) goto event_1765_22_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1139_instances.has_selection()) goto event_1765_22_end;
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1765_22_end: ;
}
void Frames::event_func_5094()
{
    // event 1766_22
    {
        if (!(group_main_engine_1)) goto event_1766_22_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 12));
        }
    }
    event_1766_22_end: ;
}
void Frames::event_func_5095()
{
    // event 1769_22
    {
        if (!(group_main_engine_1)) goto event_1769_22_end;
        if (!((minibosstreddleft1_1175_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1769_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        FrameObject * single_instance_1769_22_0; single_instance_1769_22_0 = pick_random(minibosstreddleft1_1175_instances);
        if (single_instance_1769_22_0 == NULL) goto event_1769_22_end;
        ((Active*)((Active*)single_instance_1769_22_0))->destroy();
    }
    event_1769_22_end: ;
}
void Frames::event_func_5096()
{
    // event 1770_22
    {
        if (!(group_main_engine_1)) goto event_1770_22_end;
        if (!((minibosstreddleft2_1173_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1770_22_end;
        minibosstreddleft2_1173_instances.clear_selection();
        FrameObject * single_instance_1770_22_0; single_instance_1770_22_0 = pick_random(minibosstreddleft2_1173_instances);
        if (single_instance_1770_22_0 == NULL) goto event_1770_22_end;
        ((Active*)((Active*)single_instance_1770_22_0))->destroy();
    }
    event_1770_22_end: ;
}
void Frames::event_func_5097()
{
    // event 1771_22
    {
        if (!(group_main_engine_1)) goto event_1771_22_end;
        if (!((minibosstreddleft3_1174_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1771_22_end;
        minibosstreddleft3_1174_instances.clear_selection();
        FrameObject * single_instance_1771_22_0; single_instance_1771_22_0 = pick_random(minibosstreddleft3_1174_instances);
        if (single_instance_1771_22_0 == NULL) goto event_1771_22_end;
        ((Active*)((Active*)single_instance_1771_22_0))->destroy();
    }
    event_1771_22_end: ;
}
void Frames::event_func_5098()
{
    // event 1772_22
    {
        if (!(group_main_engine_1)) goto event_1772_22_end;
        if (!((minibosstreddleft4_1171_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1772_22_end;
        minibosstreddleft4_1171_instances.clear_selection();
        FrameObject * single_instance_1772_22_0; single_instance_1772_22_0 = pick_random(minibosstreddleft4_1171_instances);
        if (single_instance_1772_22_0 == NULL) goto event_1772_22_end;
        ((Active*)((Active*)single_instance_1772_22_0))->destroy();
    }
    event_1772_22_end: ;
}
void Frames::event_func_5099()
{
    // event 1773_22
    {
        if (!(group_main_engine_1)) goto event_1773_22_end;
        if (!((minibosstreddleft5_1172_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1773_22_end;
        minibosstreddleft5_1172_instances.clear_selection();
        FrameObject * single_instance_1773_22_0; single_instance_1773_22_0 = pick_random(minibosstreddleft5_1172_instances);
        if (single_instance_1773_22_0 == NULL) goto event_1773_22_end;
        ((Active*)((Active*)single_instance_1773_22_0))->destroy();
    }
    event_1773_22_end: ;
}
void Frames::event_func_5100()
{
    // event 1774_22
    {
        if (!(group_main_engine_1)) goto event_1774_22_end;
        if (!((minibosstreddleft6_1170_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1774_22_end;
        minibosstreddleft6_1170_instances.clear_selection();
        FrameObject * single_instance_1774_22_0; single_instance_1774_22_0 = pick_random(minibosstreddleft6_1170_instances);
        if (single_instance_1774_22_0 == NULL) goto event_1774_22_end;
        ((Active*)((Active*)single_instance_1774_22_0))->destroy();
    }
    event_1774_22_end: ;
}
void Frames::event_func_5101()
{
    // event 1775_22
    {
        if (!(group_main_engine_1)) goto event_1775_22_end;
        if (!((minibosstreddright1_1169_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1775_22_end;
        minibosstreddright1_1169_instances.clear_selection();
        FrameObject * single_instance_1775_22_0; single_instance_1775_22_0 = pick_random(minibosstreddright1_1169_instances);
        if (single_instance_1775_22_0 == NULL) goto event_1775_22_end;
        ((Active*)((Active*)single_instance_1775_22_0))->destroy();
    }
    event_1775_22_end: ;
}
void Frames::event_func_5102()
{
    // event 1776_22
    {
        if (!(group_main_engine_1)) goto event_1776_22_end;
        if (!((minibosstreddright2_1163_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1776_22_end;
        minibosstreddright2_1163_instances.clear_selection();
        FrameObject * single_instance_1776_22_0; single_instance_1776_22_0 = pick_random(minibosstreddright2_1163_instances);
        if (single_instance_1776_22_0 == NULL) goto event_1776_22_end;
        ((Active*)((Active*)single_instance_1776_22_0))->destroy();
    }
    event_1776_22_end: ;
}
void Frames::event_func_5103()
{
    // event 1777_22
    {
        if (!(group_main_engine_1)) goto event_1777_22_end;
        if (!((minibosstreddright3_1167_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1777_22_end;
        minibosstreddright3_1167_instances.clear_selection();
        FrameObject * single_instance_1777_22_0; single_instance_1777_22_0 = pick_random(minibosstreddright3_1167_instances);
        if (single_instance_1777_22_0 == NULL) goto event_1777_22_end;
        ((Active*)((Active*)single_instance_1777_22_0))->destroy();
    }
    event_1777_22_end: ;
}
void Frames::event_func_5104()
{
    // event 1778_22
    {
        if (!(group_main_engine_1)) goto event_1778_22_end;
        if (!((minibosstreddright4_1164_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1778_22_end;
        minibosstreddright4_1164_instances.clear_selection();
        FrameObject * single_instance_1778_22_0; single_instance_1778_22_0 = pick_random(minibosstreddright4_1164_instances);
        if (single_instance_1778_22_0 == NULL) goto event_1778_22_end;
        ((Active*)((Active*)single_instance_1778_22_0))->destroy();
    }
    event_1778_22_end: ;
}
void Frames::event_func_5105()
{
    // event 1779_22
    {
        if (!(group_main_engine_1)) goto event_1779_22_end;
        if (!((minibosstreddright5_1166_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1779_22_end;
        minibosstreddright5_1166_instances.clear_selection();
        FrameObject * single_instance_1779_22_0; single_instance_1779_22_0 = pick_random(minibosstreddright5_1166_instances);
        if (single_instance_1779_22_0 == NULL) goto event_1779_22_end;
        ((Active*)((Active*)single_instance_1779_22_0))->destroy();
    }
    event_1779_22_end: ;
}
void Frames::event_func_5106()
{
    // event 1780_22
    {
        if (!(group_main_engine_1)) goto event_1780_22_end;
        if (!((minibosstreddright6_1165_instances.size()) > (minibosstredd_1168_instances.size()))) goto event_1780_22_end;
        minibosstreddright6_1165_instances.clear_selection();
        FrameObject * single_instance_1780_22_0; single_instance_1780_22_0 = pick_random(minibosstreddright6_1165_instances);
        if (single_instance_1780_22_0 == NULL) goto event_1780_22_end;
        ((Active*)((Active*)single_instance_1780_22_0))->destroy();
    }
    event_1780_22_end: ;
}
void Frames::event_func_5107()
{
    // event 1781_22
    {
        if (!(group_main_engine_1)) goto event_1781_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1781_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1781_22_end: ;
}
void Frames::event_func_5108()
{
    // event 1782_22
    {
        if (!(group_main_engine_1)) goto event_1782_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1782_22_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1782_22_end;
        FrameObject * single_instance_1782_22_0; single_instance_1782_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1168_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1782_22_0 == NULL)
                    single_instance_1782_22_0 = new_obj;
            }
        }
        if (single_instance_1782_22_0 == NULL) {
            single_instance_1782_22_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1782_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1782_22_0))->set_x(((Active*)single_instance_1782_22_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1782_22_0))->set_y(((Active*)single_instance_1782_22_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        {
            if (loops == NULL) goto dynamic_1782_22_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1782_22_1_end;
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
        dynamic_1782_22_1_end: ;
        // {}
        // {(1168, 2): 'minibosstredd_1168_instances'}
    }
    event_1782_22_end: ;
}
void Frames::event_func_5109()
{
    // event 1783_22
    {
        if (!(group_main_engine_1)) goto event_1783_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (15))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1783_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(18, 10);
        }
    }
    event_1783_22_end: ;
}
void Frames::event_func_5110()
{
    // event 1784_22
    {
        if (!(group_main_engine_1)) goto event_1784_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (16))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1784_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1784_22_end: ;
}
void Frames::event_func_5111()
{
    // event 1785_22
    {
        if (!(group_main_engine_1)) goto event_1785_22_end;
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1175_instances.has_selection()) goto event_1785_22_end;
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1785_22_0; single_instance_1785_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft1_1175_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1785_22_0 == NULL)
                    single_instance_1785_22_0 = new_obj;
            }
        }
        if (single_instance_1785_22_0 == NULL) {
            single_instance_1785_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1785_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_22_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1785_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1785_22_0))->get_movement()->set_speed(((Active*)single_instance_1785_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1785_22_end: ;
}
void Frames::event_func_5112()
{
    // event 1786_22
    {
        if (!(group_main_engine_1)) goto event_1786_22_end;
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft2_1173_instances.has_selection()) goto event_1786_22_end;
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1786_22_0; single_instance_1786_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft2_1173_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1786_22_0 == NULL)
                    single_instance_1786_22_0 = new_obj;
            }
        }
        if (single_instance_1786_22_0 == NULL) {
            single_instance_1786_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1786_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1786_22_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1786_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1786_22_0))->get_movement()->set_speed(((Active*)single_instance_1786_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1786_22_end: ;
}
void Frames::event_func_5113()
{
    // event 1787_22
    {
        if (!(group_main_engine_1)) goto event_1787_22_end;
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft3_1174_instances.has_selection()) goto event_1787_22_end;
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1787_22_0; single_instance_1787_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft3_1174_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1787_22_0 == NULL)
                    single_instance_1787_22_0 = new_obj;
            }
        }
        if (single_instance_1787_22_0 == NULL) {
            single_instance_1787_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1787_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1787_22_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1787_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1787_22_0))->get_movement()->set_speed(((Active*)single_instance_1787_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1787_22_end: ;
}
void Frames::event_func_5114()
{
    // event 1788_22
    {
        if (!(group_main_engine_1)) goto event_1788_22_end;
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft4_1171_instances.has_selection()) goto event_1788_22_end;
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1788_22_0; single_instance_1788_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft4_1171_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_22_0 == NULL)
                    single_instance_1788_22_0 = new_obj;
            }
        }
        if (single_instance_1788_22_0 == NULL) {
            single_instance_1788_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1788_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1788_22_0))->force_frame(4);
        ((Active*)((Active*)single_instance_1788_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1788_22_0))->get_movement()->set_speed(((Active*)single_instance_1788_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1788_22_end: ;
}
void Frames::event_func_5115()
{
    // event 1789_22
    {
        if (!(group_main_engine_1)) goto event_1789_22_end;
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft5_1172_instances.has_selection()) goto event_1789_22_end;
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1789_22_0; single_instance_1789_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft5_1172_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1789_22_0 == NULL)
                    single_instance_1789_22_0 = new_obj;
            }
        }
        if (single_instance_1789_22_0 == NULL) {
            single_instance_1789_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1789_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1789_22_0))->force_frame(5);
        ((Active*)((Active*)single_instance_1789_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1789_22_0))->get_movement()->set_speed(((Active*)single_instance_1789_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1789_22_end: ;
}
void Frames::event_func_5116()
{
    // event 1790_22
    {
        if (!(group_main_engine_1)) goto event_1790_22_end;
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft6_1170_instances.has_selection()) goto event_1790_22_end;
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1790_22_0; single_instance_1790_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft6_1170_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1790_22_0 == NULL)
                    single_instance_1790_22_0 = new_obj;
            }
        }
        if (single_instance_1790_22_0 == NULL) {
            single_instance_1790_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1790_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1790_22_0))->force_frame(6);
        ((Active*)((Active*)single_instance_1790_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1790_22_0))->get_movement()->set_speed(((Active*)single_instance_1790_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1790_22_end: ;
}
void Frames::event_func_5117()
{
    // event 1791_22
    {
        if (!(group_main_engine_1)) goto event_1791_22_end;
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1169_instances.has_selection()) goto event_1791_22_end;
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1791_22_0; single_instance_1791_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright1_1169_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1791_22_0 == NULL)
                    single_instance_1791_22_0 = new_obj;
            }
        }
        if (single_instance_1791_22_0 == NULL) {
            single_instance_1791_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1791_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1791_22_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1791_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1791_22_0))->get_movement()->set_speed(((Active*)single_instance_1791_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1791_22_end: ;
}
void Frames::event_func_5118()
{
    // event 1792_22
    {
        if (!(group_main_engine_1)) goto event_1792_22_end;
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright2_1163_instances.has_selection()) goto event_1792_22_end;
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1792_22_0; single_instance_1792_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright2_1163_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1792_22_0 == NULL)
                    single_instance_1792_22_0 = new_obj;
            }
        }
        if (single_instance_1792_22_0 == NULL) {
            single_instance_1792_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1792_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1792_22_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1792_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1792_22_0))->get_movement()->set_speed(((Active*)single_instance_1792_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1792_22_end: ;
}
void Frames::event_func_5119()
{
    // event 1793_22
    {
        if (!(group_main_engine_1)) goto event_1793_22_end;
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright3_1167_instances.has_selection()) goto event_1793_22_end;
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1793_22_0; single_instance_1793_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright3_1167_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1793_22_0 == NULL)
                    single_instance_1793_22_0 = new_obj;
            }
        }
        if (single_instance_1793_22_0 == NULL) {
            single_instance_1793_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1793_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1793_22_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1793_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1793_22_0))->get_movement()->set_speed(((Active*)single_instance_1793_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1793_22_end: ;
}
void Frames::event_func_5120()
{
    // event 1794_22
    {
        if (!(group_main_engine_1)) goto event_1794_22_end;
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright4_1164_instances.has_selection()) goto event_1794_22_end;
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1794_22_0; single_instance_1794_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright4_1164_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1794_22_0 == NULL)
                    single_instance_1794_22_0 = new_obj;
            }
        }
        if (single_instance_1794_22_0 == NULL) {
            single_instance_1794_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1794_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1794_22_0))->force_frame(4);
        ((Active*)((Active*)single_instance_1794_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1794_22_0))->get_movement()->set_speed(((Active*)single_instance_1794_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1794_22_end: ;
}
void Frames::event_func_5121()
{
    // event 1795_22
    {
        if (!(group_main_engine_1)) goto event_1795_22_end;
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright5_1166_instances.has_selection()) goto event_1795_22_end;
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1795_22_0; single_instance_1795_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright5_1166_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1795_22_0 == NULL)
                    single_instance_1795_22_0 = new_obj;
            }
        }
        if (single_instance_1795_22_0 == NULL) {
            single_instance_1795_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1795_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1795_22_0))->force_frame(5);
        ((Active*)((Active*)single_instance_1795_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1795_22_0))->get_movement()->set_speed(((Active*)single_instance_1795_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1795_22_end: ;
}
void Frames::event_func_5122()
{
    // event 1796_22
    {
        if (!(group_main_engine_1)) goto event_1796_22_end;
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright6_1165_instances.has_selection()) goto event_1796_22_end;
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1796_22_0; single_instance_1796_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright6_1165_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1138(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1796_22_0 == NULL)
                    single_instance_1796_22_0 = new_obj;
            }
        }
        if (single_instance_1796_22_0 == NULL) {
            single_instance_1796_22_0 = add_object(create_minibosstredddebris_1138(0, 0), 0);
            single_instance_1796_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1796_22_0))->force_frame(6);
        ((Active*)((Active*)single_instance_1796_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1796_22_0))->get_movement()->set_speed(((Active*)single_instance_1796_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1796_22_end: ;
}
void Frames::event_func_5123()
{
    // event 1797_22
    {
        if (!(group_main_engine_1)) goto event_1797_22_end;
        minibosstredd_1168_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (2))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1168_instances.has_selection()) goto event_1797_22_end;
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1797_22_0; single_instance_1797_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1168_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1797_22_0 == NULL)
                    single_instance_1797_22_0 = new_obj;
            }
        }
        if (single_instance_1797_22_0 == NULL) {
            single_instance_1797_22_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1797_22_0->destroy();
        }
        FrameObject * single_instance_1797_22_1; single_instance_1797_22_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1168_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1797_22_1 == NULL)
                    single_instance_1797_22_1 = new_obj;
            }
        }
        if (single_instance_1797_22_1 == NULL) {
            single_instance_1797_22_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1797_22_1->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1797_22_end: ;
}
void Frames::event_func_5124()
{
    // event 1798_22
    {
        if (!(group_main_engine_1)) goto event_1798_22_end;
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!minibosstredddebris_1138_instances.has_selection()) goto event_1798_22_end;
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1798_22_end: ;
}
void Frames::event_func_5125()
{
    // event 1800_22
    {
        if (!(group_main_engine_1)) goto event_1800_22_end;
        if (!(!media.is_channel_playing(31-1))) goto event_1800_22_end;
        media.play_id(SOUND_WATERFALL_153, 31-1, 0);
    }
    event_1800_22_end: ;
}
void Frames::event_func_5126()
{
    // event 1801_22
    {
        if (!(group_main_engine_1)) goto event_1801_22_end;
        media.set_channel_pan(31-1, sin_deg(global_values->get_int(3))*5);
        ((Active*)get_instance(treefront_1162_instances))->alterables->values.set(0, 0);
    }
    event_1801_22_end: ;
}
void Frames::event_func_5127()
{
    // event 1802_22
    {
        if (!(group_main_engine_1)) goto event_1802_22_end;
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-250)) { it.deselect(); continue; }
        }
        if (!waterfallfront_1185_instances.has_selection()) goto event_1802_22_end;
        ((Active*)get_instance(treefront_1162_instances))->alterables->values.add(0, 1);
    }
    event_1802_22_end: ;
}
void Frames::event_func_5128()
{
    // event 1803_22
    {
        if (!(group_main_engine_1)) goto event_1803_22_end;
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!waterfallfront_1185_instances.has_selection()) goto event_1803_22_end;
        ((Active*)get_instance(treefront_1162_instances))->alterables->values.add(0, 1);
    }
    event_1803_22_end: ;
}
