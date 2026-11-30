#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1614()
{
    // event 259_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_charge_attack_1)) goto event_259_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(20)) == (20))) goto event_259_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(20, 1);
        {
            loop_color_dots_running = true;
            int times = int(4);
            loop_color_dots_index = 0;
            while (loop_color_dots_index < times) {
                loop_color_dots_13();
                if (!loop_color_dots_running) break;
                loop_color_dots_index++;
            }
        }
        // {}
        // {}
    }
    event_259_13_end: ;
}
void Frames::event_func_1615()
{
    // event 260_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_charge_attack_1)) goto event_260_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(20)) > (0))) goto event_260_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(20)) < (70))) goto event_260_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_260_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(20, 0);
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_260_13_end: ;
}
void Frames::event_func_1616()
{
    // event 261_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_charge_attack_1)) goto event_261_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(20)) >= (70))) goto event_261_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_261_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(20, -2);
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_261_13_end: ;
}
void Frames::event_func_1617()
{
    // event 262_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_262_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    
    }
    event_262_13_end: ;
}
void Frames::event_func_1618()
{
    // event 263_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_263_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_263_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = true;
        }
    }
    event_263_13_end: ;
}
void Frames::event_func_1619()
{
    // event 264_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_264_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (1))) goto event_264_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = true;
        }
    }
    event_264_13_end: ;
}
void Frames::event_func_1620()
{
    // event 265_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_265_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (2))) goto event_265_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = true;
        }
    }
    event_265_13_end: ;
}
void Frames::event_func_1621()
{
    // event 266_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_266_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (3))) goto event_266_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = true;
        }
    }
    event_266_13_end: ;
}
void Frames::event_func_1622()
{
    // event 267_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_267_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (4))) goto event_267_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = true;
        }
    }
    event_267_13_end: ;
}
void Frames::event_func_1623()
{
    // event 268_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_268_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_268_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
    }
    event_268_13_end: ;
}
void Frames::event_func_1624()
{
    // event 269_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_269_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (6))) goto event_269_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
    }
    event_269_13_end: ;
}
void Frames::event_func_1625()
{
    // event 270_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_270_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (8))) goto event_270_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = true;
        }
    }
    event_270_13_end: ;
}
void Frames::event_func_1626()
{
    // event 271_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_271_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_271_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) {
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = true;
        }
    }
    event_271_13_end: ;
}
void Frames::event_func_1627()
{
    // event 272_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (10))) goto event_272_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) {
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = true;
        }
    }
    event_272_13_end: ;
}
void Frames::event_func_1628()
{
    // event 273_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_273_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_273_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = true;
        }
    }
    event_273_13_end: ;
}
void Frames::event_func_1629()
{
    // event 274_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_274_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (12))) goto event_274_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = true;
        }
    }
    event_274_13_end: ;
}
void Frames::event_func_1630()
{
    // event 275_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_275_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (19))) goto event_275_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
    }
    event_275_13_end: ;
}
void Frames::event_func_1631()
{
    // event 276_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_276_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_276_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_276_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = true;
        }
    }
    event_276_13_end: ;
}
void Frames::event_func_1632()
{
    // event 277_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_277_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_277_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_277_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) {
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = true;
        }
    }
    event_277_13_end: ;
}
void Frames::event_func_1633()
{
    // event 278_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_278_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_278_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_278_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_278_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = true;
        }
    }
    event_278_13_end: ;
}
void Frames::event_func_1634()
{
    // event 279_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_279_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_279_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_279_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = true;
        }
    }
    event_279_13_end: ;
}
void Frames::event_func_1635()
{
    // event 280_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_280_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_280_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_280_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = true;
        }
    }
    event_280_13_end: ;
}
void Frames::event_func_1636()
{
    // event 281_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_281_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_281_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_281_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) {
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = true;
        }
    }
    event_281_13_end: ;
}
void Frames::event_func_1637()
{
    // event 282_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_282_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (22))) goto event_282_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = true;
        }
    }
    event_282_13_end: ;
}
void Frames::event_func_1638()
{
    // event 283_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_283_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (25))) goto event_283_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = true;
        }
    }
    event_283_13_end: ;
}
void Frames::event_func_1639()
{
    // event 284_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_284_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_284_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = true;
        }
    }
    event_284_13_end: ;
}
void Frames::event_func_1640()
{
    // event 285_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_285_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (27))) goto event_285_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = true;
        }
    }
    event_285_13_end: ;
}
void Frames::event_func_1641()
{
    // event 286_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_286_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (28))) goto event_286_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = true;
        }
    }
    event_286_13_end: ;
}
void Frames::event_func_1642()
{
    // event 287_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_287_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (30))) goto event_287_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = true;
        }
    }
    event_287_13_end: ;
}
void Frames::event_func_1643()
{
    // event 288_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_288_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (31))) goto event_288_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = true;
        }
    }
    event_288_13_end: ;
}
void Frames::event_func_1644()
{
    // event 289_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_289_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (32))) goto event_289_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = true;
        }
    }
    event_289_13_end: ;
}
void Frames::event_func_1645()
{
    // event 290_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_290_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (37))) goto event_290_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = true;
        }
    }
    event_290_13_end: ;
}
void Frames::event_func_1646()
{
    // event 291_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_291_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (38))) goto event_291_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = true;
        }
    }
    event_291_13_end: ;
}
void Frames::event_func_1647()
{
    // event 292_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_292_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_292_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = true;
        }
    }
    event_292_13_end: ;
}
void Frames::event_func_1648()
{
    // event 293_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_293_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (40))) goto event_293_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = true;
        }
    }
    event_293_13_end: ;
}
void Frames::event_func_1649()
{
    // event 294_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_294_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_294_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 0);
    }
    event_294_13_end: ;
}
void Frames::event_func_1650()
{
    // event 295_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_295_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (42))) goto event_295_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) {
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
    }
    event_295_13_end: ;
}
void Frames::event_func_1651()
{
    // event 296_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_296_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (43))) goto event_296_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = true;
        }
    }
    event_296_13_end: ;
}
void Frames::event_func_1652()
{
    // event 297_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_297_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_297_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = true;
        }
    }
    event_297_13_end: ;
}
void Frames::event_func_1653()
{
    // event 298_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_298_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (45))) goto event_298_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = true;
        }
    }
    event_298_13_end: ;
}
void Frames::event_func_1654()
{
    // event 299_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_299_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (46))) goto event_299_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = true;
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_299_13_end: ;
}
void Frames::event_func_1655()
{
    // event 300_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_300_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (47))) goto event_300_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = true;
        }
    }
    event_300_13_end: ;
}
void Frames::event_func_1656()
{
    // event 301_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_301_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (48))) goto event_301_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = true;
        }
    }
    event_301_13_end: ;
}
void Frames::event_func_1657()
{
    // event 302_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_302_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (50))) goto event_302_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = true;
        }
    }
    event_302_13_end: ;
}
void Frames::event_func_1658()
{
    // event 303_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_303_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_303_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) == (0))) goto event_303_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (48))) goto event_303_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (12))) goto event_303_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_303_13_end: ;
}
void Frames::event_func_1659()
{
    // event 304_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_304_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_304_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) > (0))) goto event_304_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (5))) goto event_304_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_304_13_end: ;
}
void Frames::event_func_1660()
{
    // event 305_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_305_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_305_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (5))) goto event_305_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_305_13_end: ;
}
void Frames::event_func_1661()
{
    // event 306_13
    bool or_result_306_13 = false;
    bool or_temp_result_306_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_306_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (13))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_306_13_0_end;
        or_result_306_13 = true;
        or_temp_result_306_13_0 = true;
    }
    or_event_306_13_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_306_13_0) {
        playerothers_131_instances.save_selection();
    }
    // event 306_13
    bool or_temp_result_306_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_306_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_306_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (22))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_306_13_1_end;
        or_result_306_13 = true;
        or_temp_result_306_13_1 = true;
        or_event_306_13_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_306_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_306_13) goto or_final_or_event_306_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_306_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_306_13_0 || or_temp_result_306_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    or_final_or_event_306_13_1_end: ;
}
void Frames::event_func_1662()
{
    // event 307_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_307_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_307_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_307_13_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_307_13_end;
        FrameObject * single_instance_307_13_0; single_instance_307_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_307_13_0 == NULL)
                    single_instance_307_13_0 = new_obj;
            }
        }
        if (single_instance_307_13_0 == NULL) {
            single_instance_307_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_307_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_307_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_307_13_0))->set_direction(24);
        ((Active*)((Active*)single_instance_307_13_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_frame()*45, 0);
        ((Active*)single_instance_307_13_0)->move_back(((Active*)get_instance(playerskincarolbike_399_instances)));
    }
    event_307_13_end: ;
}
void Frames::event_func_1663()
{
    // event 308_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_308_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (0))) goto event_308_13_end;
        if (not_always_308_13 > loop_count) {
            not_always_308_13 = loop_count + 2;
            goto event_308_13_end;
        }
        not_always_308_13 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, 0);
    }
    event_308_13_end: ;
}
void Frames::event_func_1664()
{
    // event 309_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_309_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_309_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) < (500))) goto event_309_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(12, 1);
    }
    event_309_13_end: ;
}
void Frames::event_func_1665()
{
    // event 310_13
    bool or_result_310_13 = false;
    bool or_temp_result_310_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_310_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_310_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_310_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_310_13_0_end;
        or_result_310_13 = true;
        or_temp_result_310_13_0 = true;
    }
    or_event_310_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_310_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 310_13
    bool or_temp_result_310_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_310_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_310_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_310_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_310_13_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_310_13_1_end;
        or_result_310_13 = true;
        or_temp_result_310_13_1 = true;
    }
    or_event_310_13_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_310_13_1) {
        playermovementvalues_257_instances.save_selection();
        playerskinspade_436_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 310_13
    bool or_temp_result_310_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_310_13_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_310_13_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_310_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_310_13_2_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_310_13_2_end;
        or_result_310_13 = true;
        or_temp_result_310_13_2 = true;
        or_event_310_13_2_end: ;
        playerskincarol_462_instances.clear_saved_selection();
        if (or_temp_result_310_13_2) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_310_13) goto or_final_or_event_310_13_2_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_310_13_0 || or_temp_result_310_13_1 || or_temp_result_310_13_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_310_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_310_13_0 || or_temp_result_310_13_1 || or_temp_result_310_13_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_310_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_310_13_0 || or_temp_result_310_13_1 || or_temp_result_310_13_2) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
    }
    or_final_or_event_310_13_2_end: ;
}
void Frames::event_func_1666()
{
    // event 311_13
    bool or_result_311_13 = false;
    bool or_temp_result_311_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_311_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (150))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_311_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_311_13_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_311_13_0_end;
        or_result_311_13 = true;
        or_temp_result_311_13_0 = true;
    }
    or_event_311_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_311_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 311_13
    bool or_temp_result_311_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_311_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_311_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_311_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_311_13_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_311_13_1_end;
        or_result_311_13 = true;
        or_temp_result_311_13_1 = true;
        or_event_311_13_1_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_311_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_311_13) goto or_final_or_event_311_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_311_13_0 || or_temp_result_311_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_311_13_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_311_13_0 || or_temp_result_311_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_311_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_311_13_0) {
            playerskincarolbike_399_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
    }
    or_final_or_event_311_13_1_end: ;
}
void Frames::event_func_1667()
{
    // event 312_13
    bool or_result_312_13 = false;
    bool or_temp_result_312_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_312_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_312_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_312_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_312_13_0_end;
        or_result_312_13 = true;
        or_temp_result_312_13_0 = true;
    }
    or_event_312_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_312_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 312_13
    bool or_temp_result_312_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_312_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_312_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_312_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_312_13_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_312_13_1_end;
        or_result_312_13 = true;
        or_temp_result_312_13_1 = true;
        or_event_312_13_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_312_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_312_13) goto or_final_or_event_312_13_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_312_13_0 || or_temp_result_312_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_312_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_312_13_0 || or_temp_result_312_13_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_312_13_0 || or_temp_result_312_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
    }
    or_final_or_event_312_13_1_end: ;
}
void Frames::event_func_1668()
{
    // event 313_13
    bool or_result_313_13 = false;
    bool or_temp_result_313_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_313_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_313_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_313_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_313_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_313_13_0_end;
        or_result_313_13 = true;
        or_temp_result_313_13_0 = true;
    }
    or_event_313_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_313_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 313_13
    bool or_temp_result_313_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_313_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_313_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_313_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_313_13_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_313_13_1_end;
        or_result_313_13 = true;
        or_temp_result_313_13_1 = true;
        or_event_313_13_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_313_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_313_13) goto or_final_or_event_313_13_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_313_13_0 || or_temp_result_313_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_313_13_0 || or_temp_result_313_13_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_313_13_0) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_313_13_0 || or_temp_result_313_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_313_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
    }
    or_final_or_event_313_13_1_end: ;
}
void Frames::event_func_1669()
{
    // event 314_13
    bool or_result_314_13 = false;
    bool or_temp_result_314_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_314_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_314_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_314_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_314_13_0_end;
        or_result_314_13 = true;
        or_temp_result_314_13_0 = true;
    }
    or_event_314_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_314_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 314_13
    bool or_temp_result_314_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_314_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_314_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_314_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_314_13_1_end;
        or_result_314_13 = true;
        or_temp_result_314_13_1 = true;
        or_event_314_13_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_314_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_314_13) goto or_final_or_event_314_13_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_314_13_0 || or_temp_result_314_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_314_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_314_13_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_314_13_0 || or_temp_result_314_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    or_final_or_event_314_13_1_end: ;
}
void Frames::event_func_1670()
{
    // event 315_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_315_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_315_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) == (500))) goto event_315_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_315_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_315_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()+4);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, get_min((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)+1), 8));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    event_315_13_end: ;
}
void Frames::event_func_1671()
{
    // event 316_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_316_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_316_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) == (500))) goto event_316_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_316_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_316_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()+4);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, get_min((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)+1), 8));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    event_316_13_end: ;
}
void Frames::event_func_1672()
{
    // event 317_13
    bool or_result_317_13 = false;
    bool or_temp_result_317_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_317_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_317_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_317_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_317_13_0_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_317_13_0_end;
        or_result_317_13 = true;
        or_temp_result_317_13_0 = true;
    }
    or_event_317_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_317_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 317_13
    bool or_temp_result_317_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_317_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_317_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_317_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_317_13_1_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_317_13_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_317_13_1_end;
        or_result_317_13 = true;
        or_temp_result_317_13_1 = true;
        or_event_317_13_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_317_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_317_13) goto or_final_or_event_317_13_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_317_13_0 || or_temp_result_317_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_317_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_317_13_0 || or_temp_result_317_13_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_317_13_0 || or_temp_result_317_13_1) {
            playerothers_131_instances.restore_selection();
        }
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
        {
            if (loops == NULL) goto dynamic_317_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_idle_66+number_to_string(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->alterables->values.get(9)));
            if (dyn_it == (*loops).end()) goto dynamic_317_13_0_end;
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
        dynamic_317_13_0_end: ;
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(257, 2): 'playermovementvalues_257_instances', (436, 2): 'playerskinspade_436_instances', (435, 2): 'extra_playerskinsash_435_instances', (221, 2): 'playerothers_131_instances'}
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(19);
        }
    }
    or_final_or_event_317_13_1_end: ;
}
void Frames::event_func_1673()
{
    // event 318_13
    bool or_result_318_13 = false;
    bool or_temp_result_318_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_318_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_318_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_318_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_318_13_0_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_318_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_318_13_0_end;
        or_result_318_13 = true;
        or_temp_result_318_13_0 = true;
    }
    or_event_318_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_318_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 318_13
    bool or_temp_result_318_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_318_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_318_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_318_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_318_13_1_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_318_13_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_318_13_1_end;
        or_result_318_13 = true;
        or_temp_result_318_13_1 = true;
        or_event_318_13_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_318_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_318_13) goto or_final_or_event_318_13_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_318_13_0 || or_temp_result_318_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_318_13_0 || or_temp_result_318_13_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_318_13_0) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_318_13_0 || or_temp_result_318_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_318_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
        {
            if (loops == NULL) goto dynamic_318_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_idle_66+number_to_string(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->alterables->values.get(9)));
            if (dyn_it == (*loops).end()) goto dynamic_318_13_0_end;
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
        dynamic_318_13_0_end: ;
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(257, 2): 'playermovementvalues_257_instances', (435, 2): 'extra_playerskinsash_435_instances', (221, 2): 'playerothers_131_instances', (463, 2): 'playerskinmilla_463_instances', (462, 2): 'playerskincarol_462_instances'}
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(19);
        }
    }
    or_final_or_event_318_13_1_end: ;
}
void Frames::event_func_1674()
{
    // event 319_13
    bool or_result_319_13 = false;
    bool or_temp_result_319_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_319_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_319_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_319_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_319_13_0_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_319_13_0_end;
        or_result_319_13 = true;
        or_temp_result_319_13_0 = true;
    }
    or_event_319_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_319_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 319_13
    bool or_temp_result_319_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_319_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_319_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_319_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_319_13_1_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_319_13_1_end;
        or_result_319_13 = true;
        or_temp_result_319_13_1 = true;
    }
    or_event_319_13_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_319_13_1) {
        playermovementvalues_257_instances.save_selection();
        playerskinspade_436_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 319_13
    bool or_temp_result_319_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_319_13_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_319_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_319_13_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_319_13_2_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_319_13_2_end;
        or_result_319_13 = true;
        or_temp_result_319_13_2 = true;
        or_event_319_13_2_end: ;
        playerskincarol_462_instances.clear_saved_selection();
        if (or_temp_result_319_13_2) {
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_319_13) goto or_final_or_event_319_13_2_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_319_13_0 || or_temp_result_319_13_1 || or_temp_result_319_13_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_319_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_319_13_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_319_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_319_13_0 || or_temp_result_319_13_1 || or_temp_result_319_13_2) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
    }
    or_final_or_event_319_13_2_end: ;
}
void Frames::event_func_1675()
{
    // event 320_13
    bool or_result_320_13 = false;
    bool or_temp_result_320_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_320_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_320_13_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_320_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_320_13_0_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_320_13_0_end;
        or_result_320_13 = true;
        or_temp_result_320_13_0 = true;
    }
    or_event_320_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_320_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 320_13
    bool or_temp_result_320_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_320_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_320_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_320_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_320_13_1_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_320_13_1_end;
        or_result_320_13 = true;
        or_temp_result_320_13_1 = true;
        or_event_320_13_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_320_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_320_13) goto or_final_or_event_320_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_320_13_0 || or_temp_result_320_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_320_13_0 || or_temp_result_320_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_320_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_320_13_0) {
            playerskincarolbike_399_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
    }
    or_final_or_event_320_13_1_end: ;
}
void Frames::event_func_1676()
{
    // event 321_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_321_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_321_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_321_13_end: ;
}
void Frames::event_func_1677()
{
    // event 322_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_322_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_322_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0.0))) goto event_322_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_322_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_322_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_322_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 2);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_322_13_end: ;
}
void Frames::event_func_1678()
{
    // event 323_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_323_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_323_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (2))) goto event_323_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_323_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_323_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_323_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 3);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_323_13_end: ;
}
void Frames::event_func_1679()
{
    // event 324_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_324_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_324_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_324_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_324_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_324_13_end: ;
}
void Frames::event_func_1680()
{
    // event 325_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_325_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_325_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_325_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_325_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_325_13_end: ;
}
void Frames::event_func_1681()
{
    // event 326_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_326_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_326_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_326_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_326_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_326_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_326_13_end: ;
}
void Frames::event_func_1682()
{
    // event 327_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_327_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_327_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_327_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_327_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_327_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_327_13_end: ;
}
void Frames::event_func_1683()
{
    // event 328_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_328_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_328_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_328_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_328_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (2))) goto event_328_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_328_13_end: ;
}
void Frames::event_func_1684()
{
    // event 329_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_329_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_329_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_329_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_329_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_329_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (2))) goto event_329_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_329_13_end: ;
}
void Frames::event_func_1685()
{
    // event 330_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_330_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_330_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_330_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_330_13_end: ;
}
void Frames::event_func_1686()
{
    // event 331_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_331_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_331_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_331_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_331_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))) < (0.2))) goto event_331_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_331_13_end: ;
}
void Frames::event_func_1687()
{
    // event 332_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_332_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_332_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_332_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_332_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))) < (0.2))) goto event_332_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_332_13_end: ;
}
void Frames::event_func_1688()
{
    // event 333_13
    bool or_result_333_13 = false;
    bool or_temp_result_333_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_333_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_333_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_333_13_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_333_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_333_13_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_333_13_0_end;
        or_result_333_13 = true;
        or_temp_result_333_13_0 = true;
    }
    or_event_333_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_333_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 333_13
    bool or_temp_result_333_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_333_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_333_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_333_13_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_333_13_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_333_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (43))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_333_13_1_end;
        or_result_333_13 = true;
        or_temp_result_333_13_1 = true;
        or_event_333_13_1_end: ;
        playerothers_131_instances.clear_saved_selection();
        if (or_temp_result_333_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_333_13) goto or_final_or_event_333_13_1_end;
        playerskinsash_435_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_333_13_0 || or_temp_result_333_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_333_13_0 || or_temp_result_333_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_333_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_333_13_0 || or_temp_result_333_13_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_333_13_1_end: ;
}
void Frames::event_func_1689()
{
    // event 334_13
    bool or_result_334_13 = false;
    bool or_temp_result_334_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_334_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (43))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_334_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_334_13_0_end;
        or_result_334_13 = true;
        or_temp_result_334_13_0 = true;
    }
    or_event_334_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_334_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 334_13
    bool or_temp_result_334_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_334_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (43))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_334_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_334_13_1_end;
        or_result_334_13 = true;
        or_temp_result_334_13_1 = true;
        or_event_334_13_1_end: ;
        if (or_temp_result_334_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_334_13) goto or_final_or_event_334_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_334_13_0 || or_temp_result_334_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_334_13_0 || or_temp_result_334_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
    }
    or_final_or_event_334_13_1_end: ;
}
void Frames::event_func_1690()
{
    // event 335_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_335_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_335_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (12))) goto event_335_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (9))) goto event_335_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_335_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-3))) goto event_335_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_335_13_end: ;
}
void Frames::event_func_1691()
{
    // event 336_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_336_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(15)+1, 10)*(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)));
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, get_max(((Active*)*it)->alterables->values.get(13)-1, 0));
        }
    }
    event_336_13_end: ;
}
void Frames::event_func_1692()
{
    // event 337_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_337_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_337_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_337_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_337_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
    }
    event_337_13_end: ;
}
void Frames::event_func_1693()
{
    // event 338_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_338_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_338_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_338_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_338_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(15)) >= (10))) goto event_338_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_338_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_338_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)*-1);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
    }
    event_338_13_end: ;
}
void Frames::event_func_1694()
{
    // event 339_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_339_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_339_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_339_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_339_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_339_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (2))) goto event_339_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_339_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
    }
    event_339_13_end: ;
}
void Frames::event_func_1695()
{
    // event 340_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_340_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_340_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_340_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_340_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_340_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (43))) goto event_340_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_340_13_end: ;
}
void Frames::event_func_1696()
{
    // event 341_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_341_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (43))) goto event_341_13_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_341_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_341_13_end;
        FrameObject * single_instance_341_13_0; single_instance_341_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_341_13_0 == NULL)
                    single_instance_341_13_0 = new_obj;
            }
        }
        if (single_instance_341_13_0 == NULL) {
            single_instance_341_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_341_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_341_13_0))->set_direction(7);
        ((Active*)((Active*)single_instance_341_13_0))->alterables->values.set(0, 2);
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-20+randrange_event(41));
        }
        ((Active*)((Active*)single_instance_341_13_0))->set_visible(false);
    }
    event_341_13_end: ;
}
void Frames::event_func_1697()
{
    // event 342_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_342_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (43))) goto event_342_13_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_342_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) != (1))) goto event_342_13_end;
        FrameObject * single_instance_342_13_0; single_instance_342_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_342_13_0 == NULL)
                    single_instance_342_13_0 = new_obj;
            }
        }
        if (single_instance_342_13_0 == NULL) {
            single_instance_342_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_342_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_342_13_0))->set_direction(9);
        ((Active*)((Active*)single_instance_342_13_0))->alterables->values.set(0, 2);
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-20+randrange_event(41));
        }
        ((Active*)((Active*)single_instance_342_13_0))->set_visible(false);
    }
    event_342_13_end: ;
}
void Frames::event_func_1698()
{
    // event 343_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_343_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_343_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_343_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_343_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_343_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_343_13_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
    }
    event_343_13_end: ;
}
void Frames::event_func_1699()
{
    // event 344_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_344_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_344_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_344_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)) > (0))) goto event_344_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 42);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2));
        }
    }
    event_344_13_end: ;
}
void Frames::event_func_1700()
{
    // event 345_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_345_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_345_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_345_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_345_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_345_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (2))) goto event_345_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.add(14, 1);
    }
    event_345_13_end: ;
}
void Frames::event_func_1701()
{
    // event 346_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_346_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_346_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (0))) goto event_346_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(-5, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 5)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_346_13_end: ;
}
void Frames::event_func_1702()
{
    // event 347_13
    bool or_result_347_13 = false;
    bool or_temp_result_347_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_347_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_347_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_347_13_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_347_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_347_13_0_end;
        or_result_347_13 = true;
        or_temp_result_347_13_0 = true;
    }
    or_event_347_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    guienergy_132_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_347_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        guienergy_132_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 347_13
    bool or_temp_result_347_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_347_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_347_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_347_13_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_347_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_347_13_1_end;
        or_result_347_13 = true;
        or_temp_result_347_13_1 = true;
        or_event_347_13_1_end: ;
        if (or_temp_result_347_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            guienergy_132_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_347_13) goto or_final_or_event_347_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_347_13_0 || or_temp_result_347_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_347_13_0 || or_temp_result_347_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_347_13_0 || or_temp_result_347_13_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_347_13_0 || or_temp_result_347_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 44);
        }
        {
            if (loops == NULL) goto dynamic_347_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_347_13_0_end;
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
        dynamic_347_13_0_end: ;
        // {}
        // {(257, 2): 'playermovementvalues_257_instances', (19, 2): 'playerinput_19_instances', (222, 2): 'guienergy_132_instances', (462, 2): 'playerskincarol_462_instances'}
    }
    or_final_or_event_347_13_1_end: ;
}
void Frames::event_func_1703()
{
    // event 348_13
    bool or_result_348_13 = false;
    bool or_temp_result_348_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_348_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_348_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_348_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_348_13_0_end;
        if (!check_not_overlap(playersensorrightbig_410_instances, qualifier_14)) goto or_event_348_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_348_13_0_end;
        or_result_348_13 = true;
        or_temp_result_348_13_0 = true;
    }
    or_event_348_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_348_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 348_13
    bool or_temp_result_348_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_348_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_348_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_348_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_348_13_1_end;
        if (!check_not_overlap(playersensorleftbig_408_instances, qualifier_14)) goto or_event_348_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_348_13_1_end;
        or_result_348_13 = true;
        or_temp_result_348_13_1 = true;
        or_event_348_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_348_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_348_13) goto or_final_or_event_348_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_348_13_0 || or_temp_result_348_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_348_13_0 || or_temp_result_348_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_348_13_0 || or_temp_result_348_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_348_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_348_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_348_13_1_end: ;
}
void Frames::event_func_1704()
{
    // event 349_13
    bool or_result_349_13 = false;
    bool or_temp_result_349_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_349_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_349_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_349_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_349_13_0_end;
        if (!check_not_overlap(playersensorrightbig_410_instances, qualifier_14)) goto or_event_349_13_0_end;
        or_result_349_13 = true;
        or_temp_result_349_13_0 = true;
    }
    or_event_349_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_349_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 349_13
    bool or_temp_result_349_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_349_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_349_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_349_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_349_13_1_end;
        if (!check_not_overlap(playersensorleftbig_408_instances, qualifier_14)) goto or_event_349_13_1_end;
        or_result_349_13 = true;
        or_temp_result_349_13_1 = true;
        or_event_349_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_349_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_349_13) goto or_final_or_event_349_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_349_13_0 || or_temp_result_349_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_349_13_0 || or_temp_result_349_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_349_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_349_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
    }
    or_final_or_event_349_13_1_end: ;
}
void Frames::event_func_1705()
{
    // event 350_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_350_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_350_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_350_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_350_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (24))) goto event_350_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        {
            loop_sound_pounce_running = true;
            int times = int(1);
            loop_sound_pounce_index = 0;
            while (loop_sound_pounce_index < times) {
                loop_sound_pounce_13();
                if (!loop_sound_pounce_running) break;
                loop_sound_pounce_index++;
            }
        }
        // {}
        // {}
    }
    event_350_13_end: ;
}
void Frames::event_func_1706()
{
    // event 351_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_351_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_351_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_351_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_351_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (24))) goto event_351_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        {
            loop_sound_pounce_running = true;
            int times = int(1);
            loop_sound_pounce_index = 0;
            while (loop_sound_pounce_index < times) {
                loop_sound_pounce_13();
                if (!loop_sound_pounce_running) break;
                loop_sound_pounce_index++;
            }
        }
        // {}
        // {}
    }
    event_351_13_end: ;
}
void Frames::event_func_1707()
{
    // event 352_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_352_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_352_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (24))) goto event_352_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) != (get_min(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -1))))) goto event_352_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_352_13_end: ;
}
void Frames::event_func_1708()
{
    // event 353_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_353_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_353_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (24))) goto event_353_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_353_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(6*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
    }
    event_353_13_end: ;
}
void Frames::event_func_1709()
{
    // event 354_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_354_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_354_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (24))) goto event_354_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_354_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(6*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
    }
    event_354_13_end: ;
}
void Frames::event_func_1710()
{
    // event 355_13
    bool or_result_355_13 = false;
    bool or_temp_result_355_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_355_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_355_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_355_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (24))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_355_13_0_end;
        or_result_355_13 = true;
        or_temp_result_355_13_0 = true;
    }
    or_event_355_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_355_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 355_13
    bool or_temp_result_355_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_355_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_355_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_355_13_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) <= (9))) goto or_event_355_13_1_end;
        or_result_355_13 = true;
        or_temp_result_355_13_1 = true;
        or_event_355_13_1_end: ;
        if (or_temp_result_355_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_355_13) goto or_final_or_event_355_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_355_13_0 || or_temp_result_355_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_355_13_0 || or_temp_result_355_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_355_13_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    or_final_or_event_355_13_1_end: ;
}
void Frames::event_func_1711()
{
    // event 356_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_356_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_356_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_356_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (1))) goto event_356_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_356_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_356_13_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, it.current_index, default_active_instance))->get_angle()+45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 32);
    }
    event_356_13_end: ;
}
void Frames::event_func_1712()
{
    // event 357_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_357_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_357_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_357_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_357_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_357_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_357_13_end: ;
}
void Frames::event_func_1713()
{
    // event 358_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_358_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_358_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_358_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_358_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_358_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_358_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_358_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 22);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_358_13_end: ;
}
