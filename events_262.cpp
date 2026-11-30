#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21161()
{
    // event 157_85
    {
        if (!(group_main_engine_1)) goto event_157_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (100))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_157_85_end;
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_157_85_end: ;
}
void Frames::event_func_21162()
{
    // event 158_85
    {
        if (!(group_main_engine_1)) goto event_158_85_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3419_instances.has_selection()) goto event_158_85_end;
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_158_85_end: ;
}
void Frames::event_func_21163()
{
    // event 160_85
    {
        if (!(group_main_engine_1)) goto event_160_85_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) == (((Active*)get_instance(enemythundercarrier_4295_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (40))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3419_instances.has_selection()) goto event_160_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_160_85_end;
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 40);
        }
    }
    event_160_85_end: ;
}
void Frames::event_func_21164()
{
    // event 162_85
    {
        if (!(group_main_engine_1)) goto event_162_85_end;
        if (!((((Active*)get_instance(playerdragonrider_4126_instances))->alterables->values.get(0)) <= (0))) goto event_162_85_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        playerdragonrider_4126_instances.clear_selection();
        if (!check_overlap(enemythundercarrierbolt_3419_instances, playerdragonrider_4126_instances)) goto event_162_85_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (0))) goto event_162_85_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerdragonrider_4126_instances))->alterables->flags.enable(5);
    }
    event_162_85_end: ;
}
void Frames::event_func_21165()
{
    // event 163_85
    {
        if (!(group_main_engine_1)) goto event_163_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (100))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_163_85_end;
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)-0.5, 0));
        }
    }
    event_163_85_end: ;
}
void Frames::event_func_21166()
{
    // event 164_85
    {
        if (!(group_main_engine_1)) goto event_164_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_164_85_end;
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_164_85_end: ;
}
void Frames::event_func_21167()
{
    // event 165_85
    {
        if (!(group_main_engine_1)) goto event_165_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (101))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_165_85_end;
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.1);
        }
    }
    event_165_85_end: ;
}
void Frames::event_func_21168()
{
    // event 166_85
    {
        if (!(group_main_engine_1)) goto event_166_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (101))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (-48))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_166_85_end;
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_166_85_end: ;
}
void Frames::event_func_21169()
{
    // event 167_85
    {
        if (!(group_main_engine_1)) goto event_167_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_167_85_end;
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(9, 6);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_85();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4295, 2): 'enemythundercarrier_4295_instances'}
    }
    event_167_85_end: ;
}
void Frames::event_func_21170()
{
    // event 169_85
    {
        if (!(group_main_engine_1)) goto event_169_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_169_85_end;
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_169_85_end: ;
}
void Frames::event_func_21171()
{
    // event 170_85
    {
        if (!(group_main_engine_1)) goto event_170_85_end;
        enemythundercarrier_4295_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4295_instances.has_selection()) goto event_170_85_end;
        for (ObjectIterator it(enemythundercarrier_4295_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_170_85_end: ;
}
void Frames::event_func_21172()
{
    // event 171_85
    {
        if (!(group_main_engine_1)) goto event_171_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+10))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_171_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_171_85_end: ;
}
void Frames::event_func_21173()
{
    // event 172_85
    {
        if (!(group_main_engine_1)) goto event_172_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_172_85_end: ;
}
void Frames::event_func_21174()
{
    // event 173_85
    {
        if (!(group_main_engine_1)) goto event_173_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_173_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_173_85_end: ;
}
void Frames::event_func_21175()
{
    // event 174_85
    {
        if (!(group_main_engine_1)) goto event_174_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_174_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_174_85_end: ;
}
void Frames::event_func_21176()
{
    // event 175_85
    {
        if (!(group_main_engine_1)) goto event_175_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_175_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_175_85_end: ;
}
void Frames::event_func_21177()
{
    // event 176_85
    {
        if (!(group_main_engine_1)) goto event_176_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (60))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_176_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_176_85_end: ;
}
void Frames::event_func_21178()
{
    // event 177_85
    {
        if (!(group_main_engine_1)) goto event_177_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (60))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_177_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, -2);
        }
    }
    event_177_85_end: ;
}
void Frames::event_func_21179()
{
    // event 178_85
    {
        if (!(group_main_engine_1)) goto event_178_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(1)-20+30))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_178_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_178_85_end: ;
}
void Frames::event_func_21180()
{
    // event 179_85
    {
        if (!(group_main_engine_1)) goto event_179_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(1)-20-30))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_179_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_179_85_end: ;
}
void Frames::event_func_21181()
{
    // event 180_85
    {
        if (!(group_main_engine_1)) goto event_180_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (75))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_180_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
        }
        FrameObject * single_instance_180_85_0; single_instance_180_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyufo_4298_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 8, parent->y + 0), parent->layer);
                if (single_instance_180_85_0 == NULL)
                    single_instance_180_85_0 = new_obj;
            }
        }
        if (single_instance_180_85_0 == NULL) {
            single_instance_180_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_180_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_180_85_0))->set_x_scale(0.25);
    }
    event_180_85_end: ;
}
void Frames::event_func_21182()
{
    // event 181_85
    {
        if (!(group_main_engine_1)) goto event_181_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-120))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_181_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_181_85_end: ;
}
void Frames::event_func_21183()
{
    // event 182_85
    {
        if (!(group_main_engine_1)) goto event_182_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_182_85_end;
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(9, 6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_85();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4298, 2): 'enemyufo_4298_instances'}
    }
    event_182_85_end: ;
}
void Frames::event_func_21184()
{
    // event 184_85
    {
        if (!(group_main_engine_1)) goto event_184_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_184_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_184_85_end: ;
}
void Frames::event_func_21185()
{
    // event 185_85
    {
        if (!(group_main_engine_1)) goto event_185_85_end;
        enemyufo_4298_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemyufo_4298_instances.has_selection()) goto event_185_85_end;
        for (ObjectIterator it(enemyufo_4298_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_185_85_end: ;
}
void Frames::event_func_21186()
{
    // event 187_85
    {
        if (!(group_main_engine_1)) goto event_187_85_end;
        if (!((((Counter*)get_instance(guidistance_4314_instances))->value) <= (0))) goto event_187_85_end;
        if (!((global_values->get(4)) < (2))) goto event_187_85_end;
        if (once_condition_187_85) goto event_187_85_end;
        once_condition_187_85 = true;
        global_values->set(4, 2);
        media.play(str_data_bgm_m_midboss_ogg_45, 32-1, 0);
    }
    event_187_85_end: ;
}
void Frames::event_func_21187()
{
    // event 188_85
    {
        if (!(group_main_engine_1)) goto event_188_85_end;
        if (!((((Counter*)get_instance(guidistance_4314_instances))->value) <= (0))) goto event_188_85_end;
        if (once_condition_188_85) goto event_188_85_end;
        once_condition_188_85 = true;
        ((Counter*)get_instance(guidistance_4314_instances))->set_visible(false);
        ((Active*)get_instance(guimeters_4315_instances))->set_direction(8);
        ((Active*)get_instance(guimeters_4315_instances))->set_y(frame_top()+60);
        ((Active*)get_instance(guimeters_4315_instances))->set_x(frame_left()+global_values->get(16)*0.5);
        if (!group_main_engine_bosses_boss_syntax_1) {
            group_main_engine_bosses_boss_syntax_1 = true;
        }
            group_main_engine_enemies_enemy_spawning_1 = false;
    
    }
    event_188_85_end: ;
}
void Frames::event_func_21188()
{
    // event 189_85
    {
        if (!(group_main_engine_1)) goto event_189_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+40))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_189_85_end;
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_189_85_end: ;
}
void Frames::event_func_21189()
{
    // event 190_85
    {
        if (!(group_main_engine_1)) goto event_190_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(3, 352);
    }
    event_190_85_end: ;
}
void Frames::event_func_21190()
{
    // event 191_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_191_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_191_85_end;
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.add(25, 1);
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_191_85_end: ;
}
void Frames::event_func_21191()
{
    // event 192_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_192_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (width))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_192_85_end;
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 0));
        }
    }
    event_192_85_end: ;
}
void Frames::event_func_21192()
{
    // event 193_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_193_85_end;
        if (!((((Active*)get_instance(guimeters_4315_instances))->alterables->values.get(25)) > (10))) goto event_193_85_end;
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(guimeters_4315_instances))->alterables->flags.toggle(1);
    }
    event_193_85_end: ;
}
void Frames::event_func_21193()
{
    // event 194_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_194_85_end;
        if (!(((Active*)get_instance(guimeters_4315_instances))->alterables->flags.is_off(1))) goto event_194_85_end;
        if (not_always_194_85 > loop_count) {
            not_always_194_85 = loop_count + 2;
            goto event_194_85_end;
        }
        not_always_194_85 = loop_count + 2;
        ((Active*)get_instance(guimeters_4315_instances))->set_visible(true);
    }
    event_194_85_end: ;
}
void Frames::event_func_21194()
{
    // event 195_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_195_85_end;
        if (!(((Active*)get_instance(guimeters_4315_instances))->alterables->flags.is_on(1))) goto event_195_85_end;
        if (not_always_195_85 > loop_count) {
            not_always_195_85 = loop_count + 2;
            goto event_195_85_end;
        }
        not_always_195_85 = loop_count + 2;
        ((Active*)get_instance(guimeters_4315_instances))->set_visible(false);
    }
    event_195_85_end: ;
}
void Frames::event_func_21195()
{
    // event 196_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_196_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_196_85_end;
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        ((Active*)get_instance(guimeters_4315_instances))->alterables->flags.enable(1);
    }
    event_196_85_end: ;
}
void Frames::event_func_21196()
{
    // event 197_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_197_85_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_197_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_197_85_end;
        FrameObject * single_instance_197_85_0; single_instance_197_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(syntax_4305_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectparticleabsorb_4299(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_197_85_0 == NULL)
                    single_instance_197_85_0 = new_obj;
            }
        }
        if (single_instance_197_85_0 == NULL) {
            single_instance_197_85_0 = add_object(create_effectparticleabsorb_4299(0, 0), 0);
            single_instance_197_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_197_85_0))->set_x(((Active*)get_single(syntax_4305_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(syntax_4305_instances, default_active_instance))->alterables->values.get(2))*200);
        ((Active*)((Active*)single_instance_197_85_0))->set_y(((Active*)get_single(syntax_4305_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(syntax_4305_instances, default_active_instance))->alterables->values.get(2))*200);
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 150);
        }
    }
    event_197_85_end: ;
}
void Frames::event_func_21197()
{
    // event 198_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_198_85_end;
        effectparticleabsorb_4299_instances.clear_selection();
        for (ObjectIterator it(effectparticleabsorb_4299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(syntax_4305_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(syntax_4305_instances, it.current_index, default_active_instance))->get_y())*0.1);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_198_85_end: ;
}
void Frames::event_func_21198()
{
    // event 199_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_199_85_end;
        effectparticleabsorb_4299_instances.clear_selection();
        for (ObjectIterator it(effectparticleabsorb_4299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!effectparticleabsorb_4299_instances.has_selection()) goto event_199_85_end;
        for (ObjectIterator it(effectparticleabsorb_4299_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_199_85_end: ;
}
void Frames::event_func_21199()
{
    // event 200_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_200_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_200_85_end;
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_200_85_end: ;
}
void Frames::event_func_21200()
{
    // event 201_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_201_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_201_85_end;
        if (!((levelcardfade_478_instances.size()) == (0))) goto event_201_85_end;
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 3);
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
    }
    event_201_85_end: ;
}
void Frames::event_func_21201()
{
    // event 202_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_202_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (30))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_202_85_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
        }
    }
    event_202_85_end: ;
}
void Frames::event_func_21202()
{
    // event 203_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_203_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_203_85_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_203_85_end;
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_y(-80);
        }
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(4, 120);
        effectparticleabsorb_4299_instances.clear_selection();
        for (ObjectIterator it(effectparticleabsorb_4299_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_bosses_boss_syntax_boss_main_1) {
            group_main_engine_bosses_boss_syntax_boss_main_1 = true;
        }
    }
    event_203_85_end: ;
}
void Frames::event_func_21203()
{
    // event 204_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_204_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_204_85_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
        }
    }
    event_204_85_end: ;
}
void Frames::event_func_21204()
{
    // event 205_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_205_85_end;
        syntax_4305_instances.clear_selection();
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!syntax_4305_instances.has_selection()) goto event_205_85_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_205_85_end;
            group_main_engine_bosses_boss_syntax_boss_intro_1 = false;
    
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(syntax_4305_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_205_85_end: ;
}
void Frames::event_func_21205()
{
    // event 206_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_206_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(5, (((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5)+2)%MathHelper()%360);
    }
    event_206_85_end: ;
}
void Frames::event_func_21206()
{
    // event 207_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_207_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(3));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_y(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(4));
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(4));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(4));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 180);
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 180);
        }
    }
    event_207_85_end: ;
}
void Frames::event_func_21207()
{
    // event 208_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_208_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4312_instances))->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5)*2)*10*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6));
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5)*2-90)*10*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5)*2-90)*10*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6));
        }
    }
    event_208_85_end: ;
}
void Frames::event_func_21208()
{
    // event 209_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_209_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4312_instances))->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5)*2)*5*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7));
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5))*60+180)*56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5))*60+180)*56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5))*60+180)*56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5))*60+180)*-56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)+(0-sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5)-30)*45)*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)+(sin_deg(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(5)-30)*45)*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7));
        }
    }
    event_209_85_end: ;
}
void Frames::event_func_21209()
{
    // event 210_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_210_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4312_instances))->get_x()+24*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8));
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-48*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8));
        }
    }
    event_210_85_end: ;
}
void Frames::event_func_21210()
{
    // event 211_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_211_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4312_instances))->get_x()+24*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9));
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-48*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-56*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9));
        }
    }
    event_211_85_end: ;
}
void Frames::event_func_21211()
{
    // event 212_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_212_85_end;
        bosscancerforceclawtop1_4308_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4308_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandtop_4306_instances, it.current_index));
            if (parent == NULL) goto pos_end_212_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_212_85_0: ;
        }
        bosscancerforceclawtop2_4310_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4310_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandtop_4306_instances, it.current_index));
            if (parent == NULL) goto pos_end_212_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_212_85_1: ;
        }
        bosscancerforceclawbottom1_4309_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4309_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandbottom_4307_instances, it.current_index));
            if (parent == NULL) goto pos_end_212_85_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_212_85_2: ;
        }
        bosscancerforceclawbottom2_4311_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4311_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandbottom_4307_instances, it.current_index));
            if (parent == NULL) goto pos_end_212_85_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_212_85_3: ;
        }
        for (ObjectIterator it(bosscancerforceclawtop1_4308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandtop_4306_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandtop_4306_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-1, 0);
        }
        for (ObjectIterator it(bosscancerforceclawtop2_4310_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandtop_4306_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandtop_4306_instances, it.current_index, default_active_instance))->alterables->values.get(6), 0);
        }
        for (ObjectIterator it(bosscancerforceclawbottom2_4311_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandbottom_4307_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandbottom_4307_instances, it.current_index, default_active_instance))->alterables->values.get(6), 0);
        }
        for (ObjectIterator it(bosscancerforceclawbottom1_4309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandbottom_4307_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandbottom_4307_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-1, 0);
        }
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(180-((Active*)get_instance(bosscancerforcehandbottom_4307_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(180-((Active*)get_single(bosscancerforcehandtop_4306_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
    }
    event_212_85_end: ;
}
void Frames::event_func_21212()
{
    // event 213_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_213_85_end;
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandtop_4306_instances.has_selection()) goto event_213_85_end;
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_213_85_end: ;
}
void Frames::event_func_21213()
{
    // event 214_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_214_85_end;
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandtop_4306_instances.has_selection()) goto event_214_85_end;
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_214_85_end: ;
}
void Frames::event_func_21214()
{
    // event 215_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_215_85_end;
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandbottom_4307_instances.has_selection()) goto event_215_85_end;
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_215_85_end: ;
}
void Frames::event_func_21215()
{
    // event 216_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_216_85_end;
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandbottom_4307_instances.has_selection()) goto event_216_85_end;
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_216_85_end: ;
}
void Frames::event_func_21216()
{
    // event 217_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_217_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (0))) goto event_217_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(4)*19+((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(1))*0.05);
    }
    event_217_85_end: ;
}
void Frames::event_func_21217()
{
    // event 218_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_218_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (3))) goto event_218_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) < (40))) goto event_218_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(4)*9+((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(1))*0.1);
    }
    event_218_85_end: ;
}
void Frames::event_func_21218()
{
    // event 219_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_219_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (4))) goto event_219_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) < (40))) goto event_219_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(4)*9+((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(1)-30)*0.1);
    }
    event_219_85_end: ;
}
void Frames::event_func_21219()
{
    // event 220_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_220_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (0))) goto event_220_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 1);
    }
    event_220_85_end: ;
}
void Frames::event_func_21220()
{
    // event 221_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_221_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (0))) goto event_221_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (60))) goto event_221_85_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.is_off(1))) goto event_221_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.toggle(1);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(10, 3);
    }
    event_221_85_end: ;
}
void Frames::event_func_21221()
{
    // event 222_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_222_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (0))) goto event_222_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (60))) goto event_222_85_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.is_on(1))) goto event_222_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.toggle(1);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(10, 1);
    }
    event_222_85_end: ;
}
void Frames::event_func_21222()
{
    // event 223_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_223_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (1))) goto event_223_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6)-0.05, 0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(7, get_min(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7)+0.05, 1));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 1);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(4)*19+120)*0.05);
    }
    event_223_85_end: ;
}
void Frames::event_func_21223()
{
    // event 224_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_224_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7)) == (1))) goto event_224_85_end;
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_224_85_end: ;
}
void Frames::event_func_21224()
{
    // event 225_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_225_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7)) == (1))) goto event_225_85_end;
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (60))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandtop_4306_instances.has_selection()) goto event_225_85_end;
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 45);
        }
        FrameObject * single_instance_225_85_0; single_instance_225_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandtop_4306_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4300(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_225_85_0 == NULL)
                    single_instance_225_85_0 = new_obj;
            }
        }
        if (single_instance_225_85_0 == NULL) {
            single_instance_225_85_0 = add_object(create_bosscancerforcelaser_4300(0, 0), 0);
            single_instance_225_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_225_85_0))->alterables->values.set(3, ((Active*)single_instance_225_85_0)->get_x());
        ((Active*)((Active*)single_instance_225_85_0))->alterables->values.set(4, ((Active*)single_instance_225_85_0)->get_y());
        ((Active*)((Active*)single_instance_225_85_0))->set_angle(((Active*)get_single(bosscancerforcehandtop_4306_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)((Active*)single_instance_225_85_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bosscancerforcehandtop_4306_instances, default_active_instance))->alterables->values.get(5))*4);
        ((Active*)((Active*)single_instance_225_85_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bosscancerforcehandtop_4306_instances, default_active_instance))->alterables->values.get(5))*-4);
        ((Active*)single_instance_225_85_0)->move_back(((Active*)get_single(bosscancerforcehandtop_4306_instances)));
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
    }
    event_225_85_end: ;
}
void Frames::event_func_21225()
{
    // event 226_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_226_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7)) == (1))) goto event_226_85_end;
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (60))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandbottom_4307_instances.has_selection()) goto event_226_85_end;
        FrameObject * single_instance_226_85_0; single_instance_226_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandbottom_4307_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4300(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_226_85_0 == NULL)
                    single_instance_226_85_0 = new_obj;
            }
        }
        if (single_instance_226_85_0 == NULL) {
            single_instance_226_85_0 = add_object(create_bosscancerforcelaser_4300(0, 0), 0);
            single_instance_226_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_226_85_0))->alterables->values.set(3, ((Active*)single_instance_226_85_0)->get_x());
        ((Active*)((Active*)single_instance_226_85_0))->alterables->values.set(4, ((Active*)single_instance_226_85_0)->get_y());
        ((Active*)((Active*)single_instance_226_85_0))->set_angle(((Active*)get_single(bosscancerforcehandbottom_4307_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)((Active*)single_instance_226_85_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bosscancerforcehandbottom_4307_instances, default_active_instance))->alterables->values.get(5))*4);
        ((Active*)((Active*)single_instance_226_85_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bosscancerforcehandbottom_4307_instances, default_active_instance))->alterables->values.get(5))*-4);
        ((Active*)single_instance_226_85_0)->move_back(((Active*)get_single(bosscancerforcehandbottom_4307_instances)));
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 45);
        }
    }
    event_226_85_end: ;
}
void Frames::event_func_21226()
{
    // event 227_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_227_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (1))) goto event_227_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (450))) goto event_227_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(10, 1);
    }
    event_227_85_end: ;
}
void Frames::event_func_21227()
{
    // event 228_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_228_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (2))) goto event_228_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6)+0.05, 1));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7)-0.05, 0));
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
    }
    event_228_85_end: ;
}
void Frames::event_func_21228()
{
    // event 229_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_229_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (2))) goto event_229_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7)) <= (0))) goto event_229_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(10, 0);
    }
    event_229_85_end: ;
}
void Frames::event_func_21229()
{
    // event 230_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_230_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (3))) goto event_230_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(8, get_min(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8)+0.1, 1));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 1);
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
    }
    event_230_85_end: ;
}
void Frames::event_func_21230()
{
    // event 231_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_231_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (3))) goto event_231_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (40))) goto event_231_85_end;
        media.play_id(SOUND_BREVONMECH_LASER_343, -1, 1);
    }
    event_231_85_end: ;
}
void Frames::event_func_21231()
{
    // event 232_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_232_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (3))) goto event_232_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (40))) goto event_232_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) < (80))) goto event_232_85_end;
        FrameObject * single_instance_232_85_0; single_instance_232_85_0 = NULL;
        // select single: true false false
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator p_it(bosscancerforcehandtop_4306_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4300(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_232_85_0 == NULL)
                    single_instance_232_85_0 = new_obj;
            }
        }
        if (single_instance_232_85_0 == NULL) {
            single_instance_232_85_0 = add_object(create_bosscancerforcelaser_4300(0, 0), 0);
            single_instance_232_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_232_85_0))->alterables->values.set(3, ((Active*)single_instance_232_85_0)->get_x());
        ((Active*)((Active*)single_instance_232_85_0))->alterables->values.set(4, ((Active*)single_instance_232_85_0)->get_y());
        ((Active*)((Active*)single_instance_232_85_0))->alterables->values.set(5, -31);
        ((Active*)single_instance_232_85_0)->move_back(((Active*)get_single(bosscancerforcehandtop_4306_instances)));
        ((Active*)((Active*)single_instance_232_85_0))->set_direction(8);
    }
    event_232_85_end: ;
}
void Frames::event_func_21232()
{
    // event 233_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_233_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (3))) goto event_233_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (80))) goto event_233_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(10, 1);
    }
    event_233_85_end: ;
}
void Frames::event_func_21233()
{
    // event 234_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_234_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (4))) goto event_234_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9)+0.1, 1));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 1);
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
    }
    event_234_85_end: ;
}
void Frames::event_func_21234()
{
    // event 235_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_235_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (4))) goto event_235_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (40))) goto event_235_85_end;
        media.play_id(SOUND_BREVONMECH_LASER_343, -1, 1);
    }
    event_235_85_end: ;
}
void Frames::event_func_21235()
{
    // event 236_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_236_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (4))) goto event_236_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (40))) goto event_236_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) < (80))) goto event_236_85_end;
        FrameObject * single_instance_236_85_0; single_instance_236_85_0 = NULL;
        // select single: true false false
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator p_it(bosscancerforcehandbottom_4307_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4300(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_236_85_0 == NULL)
                    single_instance_236_85_0 = new_obj;
            }
        }
        if (single_instance_236_85_0 == NULL) {
            single_instance_236_85_0 = add_object(create_bosscancerforcelaser_4300(0, 0), 0);
            single_instance_236_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_236_85_0))->alterables->values.set(3, ((Active*)single_instance_236_85_0)->get_x());
        ((Active*)((Active*)single_instance_236_85_0))->alterables->values.set(4, ((Active*)single_instance_236_85_0)->get_y());
        ((Active*)((Active*)single_instance_236_85_0))->alterables->values.set(5, -31);
        ((Active*)single_instance_236_85_0)->move_back(((Active*)get_single(bosscancerforcehandbottom_4307_instances)));
        ((Active*)((Active*)single_instance_236_85_0))->set_direction(8);
    }
    event_236_85_end: ;
}
void Frames::event_func_21236()
{
    // event 237_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_237_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (4))) goto event_237_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (80))) goto event_237_85_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.is_off(2))) goto event_237_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(10, 3);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.enable(2);
    }
    event_237_85_end: ;
}
void Frames::event_func_21237()
{
    // event 238_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_238_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (4))) goto event_238_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (80))) goto event_238_85_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.is_on(2))) goto event_238_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(10, 1);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->flags.disable(2);
    }
    event_238_85_end: ;
}
void Frames::event_func_21238()
{
    // event 239_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_239_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (5))) goto event_239_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6)+0.05, 1));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9)-0.05, 0));
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
    }
    event_239_85_end: ;
}
void Frames::event_func_21239()
{
    // event 240_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_240_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (5))) goto event_240_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9)) <= (0))) goto event_240_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(10, 0);
    }
    event_240_85_end: ;
}
void Frames::event_func_21240()
{
    // event 241_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_241_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(13)) < (1))) goto event_241_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(0)) < (((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(12)))) goto event_241_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(12, ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(13, 5);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_direction(1);
    }
    event_241_85_end: ;
}
void Frames::event_func_21241()
{
    // event 242_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_242_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(13)) == (2))) goto event_242_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_direction(0);
    }
    event_242_85_end: ;
}
void Frames::event_func_21242()
{
    // event 243_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_243_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->force_frame(get_floor(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(0)/MathHelper()/150));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(13, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(13)-1, 0));
    }
    event_243_85_end: ;
}
void Frames::event_func_21243()
{
    // event 244_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_244_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(0)) <= (0))) goto event_244_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) < (9))) goto event_244_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(10, 9);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(11, 0);
    }
    event_244_85_end: ;
}
void Frames::event_func_21244()
{
    // event 245_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_245_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_245_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(7)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(8)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(9)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(6)+0.1, 1));
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->force_animation(7);
        bosscancerforceclawbottom2_4311_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4311_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforceclawtop2_4310_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4310_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforceclawbottom1_4309_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforceclawtop1_4308_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4308_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawtop1_4308_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawbottom1_4309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawtop2_4310_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawbottom2_4311_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 1);
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-1, 0));
    }
    event_245_85_end: ;
}
void Frames::event_func_21245()
{
    // event 246_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_246_85_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_246_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_246_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) < (160))) goto event_246_85_end;
        FrameObject * single_instance_246_85_0; single_instance_246_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehead_4312_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_246_85_0 == NULL)
                    single_instance_246_85_0 = new_obj;
            }
        }
        if (single_instance_246_85_0 == NULL) {
            single_instance_246_85_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_246_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_246_85_0))->set_x(((Active*)single_instance_246_85_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_246_85_0))->set_y(((Active*)single_instance_246_85_0)->get_y()-60+randrange_event(121));
        {
            if (loops == NULL) goto dynamic_246_85_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_246_85_1_end;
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
        dynamic_246_85_1_end: ;
        // {}
        // {}
    }
    event_246_85_end: ;
}
void Frames::event_func_21246()
{
    // event 247_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_247_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_247_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (160))) goto event_247_85_end;
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_85();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawtop1_4308_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawtop2_4310_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4310_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_247_85_end: ;
}
void Frames::event_func_21247()
{
    // event 248_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_248_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_248_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (180))) goto event_248_85_end;
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_85();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawbottom1_4309_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawbottom2_4311_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4311_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_248_85_end: ;
}
void Frames::event_func_21248()
{
    // event 249_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_249_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_249_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (200))) goto event_249_85_end;
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_85();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_visible(false);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(4, -200);
    }
    event_249_85_end: ;
}
void Frames::event_func_21249()
{
    // event 253_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_253_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(25)) >= (8))) goto event_253_85_end;
        bosscancerforcedebris_4301_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcedebris_4301_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawbottom2_4311_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4311_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawbottom1_4309_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4309_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforcehandbottom_4307_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4307_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawtop2_4310_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4310_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforcehandtop_4306_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4306_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawtop1_4308_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->set_visible(false);
    }
    event_253_85_end: ;
}
void Frames::event_func_21250()
{
    // event 254_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_254_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_254_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (300))) goto event_254_85_end;
        if (!((global_values->get(1)) == (0))) goto event_254_85_end;
        media.play_id(SOUND_DRAGONROAR_6_334, -1, 1);
    }
    event_254_85_end: ;
}
void Frames::event_func_21251()
{
    // event 255_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_255_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_255_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (300))) goto event_255_85_end;
        if (!((global_values->get(1)) != (0))) goto event_255_85_end;
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_255_85_end: ;
}
void Frames::event_func_21252()
{
    // event 256_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_256_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(10)) == (9))) goto event_256_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (300))) goto event_256_85_end;
            group_main_engine_player_player_ship_dragon_dragon_movement_1 = false;
    
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->flags.enable(12);
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 1);
            group_pause_1 = false;
    
            group_main_engine_player_player_ship_tank_tank_movement_1 = false;
    
    }
    event_256_85_end: ;
}
void Frames::event_func_21253()
{
    // event 257_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_257_85_end;
        if (!(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->flags.is_on(12))) goto event_257_85_end;
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.add(0, get_min((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)-300)*0.2, 6));
        ((Active*)get_instance(playerzaotank_4155_instances))->alterables->values.add(0, get_min((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)-300)*0.2, 6));
    }
    event_257_85_end: ;
}
void Frames::event_func_21254()
{
    // event 258_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_258_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (400))) goto event_258_85_end;
        if (!((global_values->get(1)) > (0))) goto event_258_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 99);
    }
    event_258_85_end: ;
}
void Frames::event_func_21255()
{
    // event 259_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_259_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) == (500))) goto event_259_85_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.add(11, 1);
    }
    event_259_85_end: ;
}
void Frames::event_func_21256()
{
    // event 260_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_260_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (500))) goto event_260_85_end;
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
    event_260_85_end: ;
}
void Frames::event_func_21257()
{
    // event 261_85
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_261_85_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.get(11)) > (500))) goto event_261_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_261_85_end;
        next_frame = 59 + 0;    
    
        global_values->set(4, 0);
    }
    event_261_85_end: ;
}
void Frames::event_func_21258()
{
    // event 262_85
    {
        if (!(group_main_engine_1)) goto event_262_85_end;
        ((Counter*)get_instance(guilives_471_instances))->set(manager.lives);
        set_display_center(-1, 120+randrange_event(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(9)));
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(9, get_max(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(9)-0.2, 0));
    }
    event_262_85_end: ;
}
void Frames::event_func_21259()
{
    // event 264_85
    {
        if (!(group_main_engine_1)) goto event_264_85_end;
        if (!((global_values->get(1)) == (0))) goto event_264_85_end;
        ((Active*)get_instance(guienergy_132_instances))->set_x_scale(get_max((((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(4)-20)*0.0077, 0));
    }
    event_264_85_end: ;
}
void Frames::event_func_21260()
{
    // event 265_85
    {
        if (!(group_main_engine_1)) goto event_265_85_end;
        if (!((global_values->get(1)) != (0))) goto event_265_85_end;
        ((Active*)get_instance(guienergy_132_instances))->set_x_scale(get_max(0, get_min(((Active*)get_instance(playerzaotank2_4154_instances))->alterables->values.get(3)*0.01, 1)));
    }
    event_265_85_end: ;
}
