#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12409()
{
    // event 1499_55
    {
        if (!(group_main_engine_1)) goto event_1499_55_end;
        ((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.set(0, (((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(0)+1)%MathHelper()%210);
        ((Active*)get_instance(objectvanishingblock_3159_instances))->force_frame(((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(1));
    }
    event_1499_55_end: ;
}
void Frames::event_func_12410()
{
    // event 1500_55
    {
        if (!(group_main_engine_1)) goto event_1500_55_end;
        if (((Active*)get_instance(objectvanishingblock_3159_instances))->is_near_border(-32)) goto event_1500_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(0)) == (60))) goto event_1500_55_end;
        if (not_always_1500_55 > loop_count) {
            not_always_1500_55 = loop_count + 2;
            goto event_1500_55_end;
        }
        not_always_1500_55 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_APPEAR_330, -1, 1);
    }
    event_1500_55_end: ;
}
void Frames::event_func_12411()
{
    // event 1501_55
    {
        if (!(group_main_engine_1)) goto event_1501_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(0)) >= (60))) goto event_1501_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(0)) < (150))) goto event_1501_55_end;
        ((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.set(1, get_max(((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(1)-1, 0));
    }
    event_1501_55_end: ;
}
void Frames::event_func_12412()
{
    // event 1502_55
    {
        if (!(group_main_engine_1)) goto event_1502_55_end;
        if (((Active*)get_instance(objectvanishingblock_3159_instances))->is_near_border(-32)) goto event_1502_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(0)) == (150))) goto event_1502_55_end;
        if (not_always_1502_55 > loop_count) {
            not_always_1502_55 = loop_count + 2;
            goto event_1502_55_end;
        }
        not_always_1502_55 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_VANISH_331, -1, 1);
    }
    event_1502_55_end: ;
}
void Frames::event_func_12413()
{
    // event 1503_55
    {
        if (!(group_main_engine_1)) goto event_1503_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(0)) >= (150))) goto event_1503_55_end;
        ((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.set(1, get_min(((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(1)+1, 14));
    }
    event_1503_55_end: ;
}
void Frames::event_func_12414()
{
    // event 1504_55
    {
        if (!(group_main_engine_1)) goto event_1504_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(1)) >= (14))) goto event_1504_55_end;
        ((Active*)get_instance(objectvanishingblock_3159_instances))->set_visible(false);
    }
    event_1504_55_end: ;
}
void Frames::event_func_12415()
{
    // event 1505_55
    {
        if (!(group_main_engine_1)) goto event_1505_55_end;
        if (!(((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->flags.is_off(0))) goto event_1505_55_end;
        ((Active*)get_instance(objectvanishingblock_3159_instances))->set_visible(true);
    }
    event_1505_55_end: ;
}
void Frames::event_func_12416()
{
    // event 1506_55
    {
        if (!(group_main_engine_1)) goto event_1506_55_end;
        if (!(((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->flags.is_off(0))) goto event_1506_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(1)) >= (14))) goto event_1506_55_end;
        ((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->flags.enable(0);
    }
    event_1506_55_end: ;
}
void Frames::event_func_12417()
{
    // event 1508_55
    {
        if (!(group_main_engine_1)) goto event_1508_55_end;
        ((Active*)get_instance(gimmickspinball_1299_instances))->set_x(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*120);
        ((Active*)get_instance(gimmickspinball_1299_instances))->set_y(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*-120);
        ((Active*)get_instance(gimmickspinballchain_3155_instances))->set_x(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain_3155_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain_3155_instances))->set_y(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain_3155_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinballchain2_3156_instances))->set_x(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain2_3156_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain2_3156_instances))->set_y(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain2_3156_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinballchain3_3157_instances))->set_x(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain3_3157_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain3_3157_instances))->set_y(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain3_3157_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinballchain4_3158_instances))->set_x(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain4_3158_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain4_3158_instances))->set_y(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain4_3158_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.set(3, (((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)+358)%MathHelper()%360);
    }
    event_1508_55_end: ;
}
void Frames::event_func_12418()
{
    // event 1629_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1629_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1629_55_end;
        if (!((global_values->get(0)) != (2))) goto event_1629_55_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_boss_defeated_1) {
            group_main_engine_level_specific_methods_frame_transition_boss_defeated_1 = true;
        }
    }
    event_1629_55_end: ;
}
void Frames::event_func_12419()
{
    // event 1630_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1630_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1630_55_end;
        if (!((global_values->get(0)) == (2))) goto event_1630_55_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 = true;
        }
    }
    event_1630_55_end: ;
}
void Frames::event_func_12420()
{
    // event 1631_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_defeated_1)) goto event_1631_55_end;
        if (not_always_1631_55 > loop_count) {
            not_always_1631_55 = loop_count + 2;
            goto event_1631_55_end;
        }
        not_always_1631_55 = loop_count + 2;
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
    }
    event_1631_55_end: ;
}
void Frames::event_func_12421()
{
    // event 1632_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_defeated_1)) goto event_1632_55_end;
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
    event_1632_55_end: ;
}
void Frames::event_func_12422()
{
    // event 1633_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_defeated_1)) goto event_1633_55_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1633_55_end;
        next_frame = 8 + 0;    
    
    }
    event_1633_55_end: ;
}
void Frames::event_func_12423()
{
    // event 1635_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1635_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1635_55_end: ;
}
void Frames::event_func_12424()
{
    // event 1636_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1636_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(objectstonedoor1_3118_instances))->get_x()+48))) goto event_1636_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+2, ((Active*)get_instance(objectstonedoor1_3118_instances))->get_x()+48));
    }
    event_1636_55_end: ;
}
void Frames::event_func_12425()
{
    // event 1637_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1637_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(objectstonedoor1_3118_instances))->get_x()+48))) goto event_1637_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-2, ((Active*)get_instance(objectstonedoor1_3118_instances))->get_x()+48));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1637_55_end: ;
}
void Frames::event_func_12426()
{
    // event 1638_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1638_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) == (((Active*)get_instance(objectstonedoor1_3118_instances))->get_x()+48))) goto event_1638_55_end;
        if (not_always_1638_55 > loop_count) {
            not_always_1638_55 = loop_count + 2;
            goto event_1638_55_end;
        }
        not_always_1638_55 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(objectstonedoor1_3118_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor3_3119_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor4_3120_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor2_3121_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
    }
    event_1638_55_end: ;
}
void Frames::event_func_12427()
{
    // event 1640_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1640_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->values.get(2)) == (120))) goto event_1640_55_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->values.add(2, 1);
    }
    event_1640_55_end: ;
}
void Frames::event_func_12428()
{
    // event 1642_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1642_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->values.get(2)) > (120))) goto event_1642_55_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1642_55_end;
        if (!((global_values->get(4)) < (3))) goto event_1642_55_end;
        global_values->set(4, 3);
        global_values->set(5, 4480);
        global_values->set(6, 208);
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
    event_1642_55_end: ;
}
void Frames::event_func_12429()
{
    // event 1643_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1643_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->values.get(2)) > (120))) goto event_1643_55_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1643_55_end;
            group_main_engine_level_specific_methods_frame_transition_1 = false;
    
        if (!group_main_engine_level_specific_methods_boss_arena_1) {
            group_main_engine_level_specific_methods_boss_arena_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 6080);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
    }
    event_1643_55_end: ;
}
void Frames::event_func_12430()
{
    // event 1651_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1651_55_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1651_55_end;
        FrameObject * single_instance_1651_55_0; single_instance_1651_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1651_55_0 == NULL)
                    single_instance_1651_55_0 = new_obj;
            }
        }
        if (single_instance_1651_55_0 == NULL) {
            single_instance_1651_55_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1651_55_0->destroy();
        }
    }
    event_1651_55_end: ;
}
void Frames::event_func_12431()
{
    // event 1652_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1652_55_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1652_55_end;
        FrameObject * single_instance_1652_55_0; single_instance_1652_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1652_55_0 == NULL)
                    single_instance_1652_55_0 = new_obj;
            }
        }
        if (single_instance_1652_55_0 == NULL) {
            single_instance_1652_55_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1652_55_0->destroy();
        }
    }
    event_1652_55_end: ;
}
void Frames::event_func_12432()
{
    // event 1653_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1653_55_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1653_55_end;
        FrameObject * single_instance_1653_55_0; single_instance_1653_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1653_55_0 == NULL)
                    single_instance_1653_55_0 = new_obj;
            }
        }
        if (single_instance_1653_55_0 == NULL) {
            single_instance_1653_55_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1653_55_0->destroy();
        }
    }
    event_1653_55_end: ;
}
void Frames::event_func_12433()
{
    // event 1654_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1654_55_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1654_55_end;
        FrameObject * single_instance_1654_55_0; single_instance_1654_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1654_55_0 == NULL)
                    single_instance_1654_55_0 = new_obj;
            }
        }
        if (single_instance_1654_55_0 == NULL) {
            single_instance_1654_55_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1654_55_0->destroy();
        }
    }
    event_1654_55_end: ;
}
void Frames::event_func_12434()
{
    // event 1655_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1655_55_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1655_55_end;
        FrameObject * single_instance_1655_55_0; single_instance_1655_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_55_0 == NULL)
                    single_instance_1655_55_0 = new_obj;
            }
        }
        if (single_instance_1655_55_0 == NULL) {
            single_instance_1655_55_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1655_55_0->destroy();
        }
    }
    event_1655_55_end: ;
}
void Frames::event_func_12435()
{
    // event 1656_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1656_55_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1656_55_end;
        FrameObject * single_instance_1656_55_0; single_instance_1656_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1656_55_0 == NULL)
                    single_instance_1656_55_0 = new_obj;
            }
        }
        if (single_instance_1656_55_0 == NULL) {
            single_instance_1656_55_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1656_55_0->destroy();
        }
    }
    event_1656_55_end: ;
}
void Frames::event_func_12436()
{
    // event 1657_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1657_55_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1657_55_end;
        FrameObject * single_instance_1657_55_0; single_instance_1657_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_55_0 == NULL)
                    single_instance_1657_55_0 = new_obj;
            }
        }
        if (single_instance_1657_55_0 == NULL) {
            single_instance_1657_55_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1657_55_0->destroy();
        }
    }
    event_1657_55_end: ;
}
void Frames::event_func_12437()
{
    // event 1658_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1658_55_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1658_55_end;
        FrameObject * single_instance_1658_55_0; single_instance_1658_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1658_55_0 == NULL)
                    single_instance_1658_55_0 = new_obj;
            }
        }
        if (single_instance_1658_55_0 == NULL) {
            single_instance_1658_55_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1658_55_0->destroy();
        }
    }
    event_1658_55_end: ;
}
void Frames::event_func_12438()
{
    // event 1659_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1659_55_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1659_55_end;
        FrameObject * single_instance_1659_55_0; single_instance_1659_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1659_55_0 == NULL)
                    single_instance_1659_55_0 = new_obj;
            }
        }
        if (single_instance_1659_55_0 == NULL) {
            single_instance_1659_55_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1659_55_0->destroy();
        }
    }
    event_1659_55_end: ;
}
void Frames::event_func_12439()
{
    // event 1660_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1660_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1660_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1660_55_end: ;
}
void Frames::event_func_12440()
{
    // event 1661_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1661_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1661_55_end;
        if (not_always_1661_55 > loop_count) {
            not_always_1661_55 = loop_count + 2;
            goto event_1661_55_end;
        }
        not_always_1661_55 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1661_55_end: ;
}
void Frames::event_func_12441()
{
    // event 1662_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1662_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1662_55_end;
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
                loop_voice_55();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1662_55_end: ;
}
void Frames::event_func_12442()
{
    // event 1663_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1663_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1663_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1663_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1663_55_end: ;
}
void Frames::event_func_12443()
{
    // event 1664_55
    bool or_result_1664_55 = false;
    bool or_temp_result_1664_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1664_55_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1664_55_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1664_55_0_end;
        if (not_always_1664_55 > loop_count) {
            not_always_1664_55 = loop_count + 2;
            goto or_event_1664_55_0_end;
        }
        not_always_1664_55 = loop_count + 2;
        or_result_1664_55 = true;
        or_temp_result_1664_55_0 = true;
    }
    or_event_1664_55_0_end: ;
    // event 1664_55
    bool or_temp_result_1664_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1664_55_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1664_55_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1664_55_1_end;
        if (not_always_1664_55 > loop_count) {
            not_always_1664_55 = loop_count + 2;
            goto or_event_1664_55_1_end;
        }
        not_always_1664_55 = loop_count + 2;
        or_result_1664_55 = true;
        or_temp_result_1664_55_1 = true;
        or_event_1664_55_1_end: ;
        if (!or_result_1664_55) goto or_final_or_event_1664_55_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1664_55_1_end: ;
}
void Frames::event_func_12444()
{
    // event 1665_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1665_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1665_55_end;
        if (not_always_1665_55 > loop_count) {
            not_always_1665_55 = loop_count + 2;
            goto event_1665_55_end;
        }
        not_always_1665_55 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1665_55_end: ;
}
void Frames::event_func_12445()
{
    // event 1666_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1666_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1666_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1666_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1666_55_end: ;
}
void Frames::event_func_12446()
{
    // event 1667_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1667_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1667_55_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1667_55_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1667_55_end: ;
}
void Frames::event_func_12447()
{
    // event 1668_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1668_55_end;
        if (!((global_values->get(27)) == (0))) goto event_1668_55_end;
        if (not_always_1668_55 > loop_count) {
            not_always_1668_55 = loop_count + 2;
            goto event_1668_55_end;
        }
        not_always_1668_55 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1668_55_end: ;
}
void Frames::event_func_12448()
{
    // event 1672_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1672_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1672_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1672_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1672_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1672_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1672_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1672_55_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1672_55_end: ;
}
void Frames::event_func_12449()
{
    // event 1673_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1673_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1673_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1673_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1673_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1673_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1673_55_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1673_55_end: ;
}
void Frames::event_func_12450()
{
    // event 1674_55
    bool or_result_1674_55 = false;
    bool or_temp_result_1674_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1674_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1674_55_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1674_55_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1674_55_0_end;
        or_result_1674_55 = true;
        or_temp_result_1674_55_0 = true;
    }
    or_event_1674_55_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1674_55_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1674_55
    bool or_temp_result_1674_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1674_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1674_55_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1674_55_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1674_55_1_end;
        or_result_1674_55 = true;
        or_temp_result_1674_55_1 = true;
        or_event_1674_55_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1674_55_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1674_55) goto or_final_or_event_1674_55_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1674_55_0 || or_temp_result_1674_55_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1674_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1674_55_1_end: ;
}
void Frames::event_func_12451()
{
    // event 1675_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1675_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1675_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1675_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1675_55_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1675_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1675_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1675_55_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1675_55_end: ;
}
void Frames::event_func_12452()
{
    // event 1676_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1676_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1676_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1676_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1676_55_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1676_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1676_55_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1676_55_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1676_55_end: ;
}
void Frames::event_func_12453()
{
    // event 1677_55
    bool or_result_1677_55 = false;
    bool or_temp_result_1677_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1677_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1677_55_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1677_55_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1677_55_0_end;
        or_result_1677_55 = true;
        or_temp_result_1677_55_0 = true;
    }
    or_event_1677_55_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1677_55_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1677_55
    bool or_temp_result_1677_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1677_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1677_55_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1677_55_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1677_55_1_end;
        or_result_1677_55 = true;
        or_temp_result_1677_55_1 = true;
        or_event_1677_55_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1677_55_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1677_55) goto or_final_or_event_1677_55_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1677_55_0 || or_temp_result_1677_55_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1677_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1677_55_1_end: ;
}
void Frames::event_func_12454()
{
    // event 1678_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1678_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1678_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1678_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1678_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1678_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1678_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1678_55_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1678_55_end: ;
}
void Frames::event_func_12455()
{
    // event 1679_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1679_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1679_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1679_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1679_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1679_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1679_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1679_55_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1679_55_end: ;
}
void Frames::event_func_12456()
{
    // event 1680_55
    bool or_result_1680_55 = false;
    bool or_temp_result_1680_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1680_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1680_55_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1680_55_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1680_55_0_end;
        or_result_1680_55 = true;
        or_temp_result_1680_55_0 = true;
    }
    or_event_1680_55_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1680_55_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1680_55
    bool or_temp_result_1680_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1680_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1680_55_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1680_55_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1680_55_1_end;
        or_result_1680_55 = true;
        or_temp_result_1680_55_1 = true;
        or_event_1680_55_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1680_55_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1680_55) goto or_final_or_event_1680_55_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1680_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1680_55_0 || or_temp_result_1680_55_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1680_55_1_end: ;
}
void Frames::event_func_12457()
{
    // event 1681_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1681_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1681_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1681_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1681_55_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1681_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1681_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1681_55_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1681_55_end: ;
}
void Frames::event_func_12458()
{
    // event 1682_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1682_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1682_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1682_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1682_55_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1682_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1682_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1682_55_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1682_55_end: ;
}
void Frames::event_func_12459()
{
    // event 1683_55
    bool or_result_1683_55 = false;
    bool or_temp_result_1683_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1683_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1683_55_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1683_55_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1683_55_0_end;
        or_result_1683_55 = true;
        or_temp_result_1683_55_0 = true;
    }
    or_event_1683_55_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1683_55_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1683_55
    bool or_temp_result_1683_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1683_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1683_55_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1683_55_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1683_55_1_end;
        or_result_1683_55 = true;
        or_temp_result_1683_55_1 = true;
        or_event_1683_55_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1683_55_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1683_55) goto or_final_or_event_1683_55_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1683_55_0 || or_temp_result_1683_55_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1683_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1683_55_1_end: ;
}
void Frames::event_func_12460()
{
    // event 1684_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1684_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1684_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1684_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1684_55_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1684_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1684_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1684_55_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1684_55_end: ;
}
void Frames::event_func_12461()
{
    // event 1685_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1685_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1685_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1685_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1685_55_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1685_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1685_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1685_55_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1685_55_end: ;
}
void Frames::event_func_12462()
{
    // event 1686_55
    bool or_result_1686_55 = false;
    bool or_temp_result_1686_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1686_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1686_55_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1686_55_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1686_55_0_end;
        or_result_1686_55 = true;
        or_temp_result_1686_55_0 = true;
    }
    or_event_1686_55_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1686_55_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1686_55
    bool or_temp_result_1686_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1686_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1686_55_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1686_55_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1686_55_1_end;
        or_result_1686_55 = true;
        or_temp_result_1686_55_1 = true;
        or_event_1686_55_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1686_55_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1686_55) goto or_final_or_event_1686_55_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1686_55_0 || or_temp_result_1686_55_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1686_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1686_55_1_end: ;
}
void Frames::event_func_12463()
{
    // event 1687_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1687_55_end;
        if (!((global_values->get(27)) == (1))) goto event_1687_55_end;
        if (not_always_1687_55 > loop_count) {
            not_always_1687_55 = loop_count + 2;
            goto event_1687_55_end;
        }
        not_always_1687_55 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1687_55_end: ;
}
void Frames::event_func_12464()
{
    // event 1688_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1688_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1688_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1688_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1688_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1688_55_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1688_55_end: ;
}
void Frames::event_func_12465()
{
    // event 1689_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1689_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1689_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1689_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1689_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1689_55_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1689_55_end: ;
}
void Frames::event_func_12466()
{
    // event 1690_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1690_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1690_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1690_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1690_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1690_55_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1690_55_end: ;
}
void Frames::event_func_12467()
{
    // event 1691_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1691_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1691_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1691_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1691_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1691_55_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1691_55_end: ;
}
void Frames::event_func_12468()
{
    // event 1692_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1692_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1692_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1692_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1692_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1692_55_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1692_55_end: ;
}
void Frames::event_func_12469()
{
    // event 1693_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1693_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1693_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1693_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1693_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1693_55_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1693_55_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1693_55_end: ;
}
void Frames::event_func_12470()
{
    // event 1694_55
    bool or_result_1694_55 = false;
    bool or_temp_result_1694_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1694_55_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1694_55_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1694_55_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1694_55_0_end;
        or_result_1694_55 = true;
        or_temp_result_1694_55_0 = true;
    }
    or_event_1694_55_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1694_55_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1694_55
    bool or_temp_result_1694_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1694_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1694_55_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1694_55_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1694_55_1_end;
        or_result_1694_55 = true;
        or_temp_result_1694_55_1 = true;
        or_event_1694_55_1_end: ;
        if (or_temp_result_1694_55_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1694_55) goto or_final_or_event_1694_55_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1694_55_0 || or_temp_result_1694_55_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1694_55_0 || or_temp_result_1694_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1694_55_1_end: ;
}
void Frames::event_func_12471()
{
    // event 1695_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1695_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1695_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1695_55_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1695_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1695_55_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1695_55_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1695_55_end: ;
}
void Frames::event_func_12472()
{
    // event 1696_55
    bool or_result_1696_55 = false;
    bool or_temp_result_1696_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1696_55_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1696_55_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1696_55_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1696_55_0_end;
        or_result_1696_55 = true;
        or_temp_result_1696_55_0 = true;
    }
    or_event_1696_55_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1696_55_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1696_55
    bool or_temp_result_1696_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1696_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1696_55_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1696_55_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1696_55_1_end;
        or_result_1696_55 = true;
        or_temp_result_1696_55_1 = true;
        or_event_1696_55_1_end: ;
        if (or_temp_result_1696_55_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1696_55) goto or_final_or_event_1696_55_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1696_55_0 || or_temp_result_1696_55_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1696_55_0 || or_temp_result_1696_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1696_55_1_end: ;
}
void Frames::event_func_12473()
{
    // event 1697_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1697_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1697_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1697_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1697_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1697_55_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1697_55_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1697_55_end: ;
}
void Frames::event_func_12474()
{
    // event 1698_55
    bool or_result_1698_55 = false;
    bool or_temp_result_1698_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1698_55_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1698_55_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1698_55_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1698_55_0_end;
        or_result_1698_55 = true;
        or_temp_result_1698_55_0 = true;
    }
    or_event_1698_55_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1698_55_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1698_55
    bool or_temp_result_1698_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1698_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1698_55_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1698_55_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1698_55_1_end;
        or_result_1698_55 = true;
        or_temp_result_1698_55_1 = true;
        or_event_1698_55_1_end: ;
        if (or_temp_result_1698_55_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1698_55) goto or_final_or_event_1698_55_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1698_55_0 || or_temp_result_1698_55_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1698_55_0 || or_temp_result_1698_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1698_55_1_end: ;
}
void Frames::event_func_12475()
{
    // event 1699_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1699_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1699_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1699_55_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1699_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1699_55_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1699_55_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1699_55_end: ;
}
void Frames::event_func_12476()
{
    // event 1700_55
    bool or_result_1700_55 = false;
    bool or_temp_result_1700_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1700_55_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1700_55_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1700_55_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1700_55_0_end;
        or_result_1700_55 = true;
        or_temp_result_1700_55_0 = true;
    }
    or_event_1700_55_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1700_55_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1700_55
    bool or_temp_result_1700_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1700_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1700_55_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1700_55_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1700_55_1_end;
        or_result_1700_55 = true;
        or_temp_result_1700_55_1 = true;
        or_event_1700_55_1_end: ;
        if (or_temp_result_1700_55_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1700_55) goto or_final_or_event_1700_55_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1700_55_0 || or_temp_result_1700_55_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1700_55_0 || or_temp_result_1700_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1700_55_1_end: ;
}
void Frames::event_func_12477()
{
    // event 1701_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1701_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1701_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1701_55_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1701_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1701_55_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1701_55_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1701_55_end: ;
}
void Frames::event_func_12478()
{
    // event 1702_55
    bool or_result_1702_55 = false;
    bool or_temp_result_1702_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1702_55_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1702_55_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1702_55_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1702_55_0_end;
        or_result_1702_55 = true;
        or_temp_result_1702_55_0 = true;
    }
    or_event_1702_55_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1702_55_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1702_55
    bool or_temp_result_1702_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1702_55_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1702_55_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1702_55_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1702_55_1_end;
        or_result_1702_55 = true;
        or_temp_result_1702_55_1 = true;
        or_event_1702_55_1_end: ;
        if (or_temp_result_1702_55_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1702_55) goto or_final_or_event_1702_55_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1702_55_0 || or_temp_result_1702_55_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1702_55_0 || or_temp_result_1702_55_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1702_55_1_end: ;
}
void Frames::event_func_12479()
{
    // event 1704_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1704_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1704_55_end: ;
}
void Frames::event_func_12480()
{
    // event 1705_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1705_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(13, 1);
    }
    event_1705_55_end: ;
}
void Frames::event_func_12481()
{
    // event 1706_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1706_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (0))) goto event_1706_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(12, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
        }
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
            group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1 = false;
    
    }
    event_1706_55_end: ;
}
void Frames::event_func_12482()
{
    // event 1707_55
    bool or_result_1707_55 = false;
    bool or_temp_result_1707_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1707_55_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1707_55_0_end;
        or_result_1707_55 = true;
        or_temp_result_1707_55_0 = true;
    }
    or_event_1707_55_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1707_55_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1707_55
    bool or_temp_result_1707_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1707_55_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1707_55_1_end;
        or_result_1707_55 = true;
        or_temp_result_1707_55_1 = true;
    }
    or_event_1707_55_1_end: ;
    if (or_temp_result_1707_55_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1707_55
    bool or_temp_result_1707_55_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1707_55_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1707_55_2_end;
        or_result_1707_55 = true;
        or_temp_result_1707_55_2 = true;
        or_event_1707_55_2_end: ;
        if (or_temp_result_1707_55_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1707_55) goto or_final_or_event_1707_55_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1707_55_0 || or_temp_result_1707_55_1 || or_temp_result_1707_55_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1707_55_2_end: ;
}
void Frames::event_func_12483()
{
    // event 1708_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1708_55_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1708_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1708_55_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1708_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1708_55_end: ;
}
void Frames::event_func_12484()
{
    // event 1709_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1709_55_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1709_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1709_55_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1709_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(npchologram2_3199_instances))->set_direction(1);
        ((Active*)get_instance(npchologram2_3199_instances))->set_visible(true);
        media.play_id(SOUND_COMMON_GACHAPONSTART_187, -1, 1);
    }
    event_1709_55_end: ;
}
void Frames::event_func_12485()
{
    // event 1710_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1710_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (2))) goto event_1710_55_end;
        ((Active*)get_instance(npchologram2_3199_instances))->set_angle(((Active*)get_instance(npchologram2_3199_instances))->get_angle()+30, 0);
    }
    event_1710_55_end: ;
}
void Frames::event_func_12486()
{
    // event 1711_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1711_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (2))) goto event_1711_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (90))) goto event_1711_55_end;
        ((Active*)get_instance(npchologram2_3199_instances))->set_direction(2);
        media.play_id(SOUND_ERROR_426, -1, 1);
    }
    event_1711_55_end: ;
}
void Frames::event_func_12487()
{
    // event 1712_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1712_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (2))) goto event_1712_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) > (130))) goto event_1712_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npchologram2_3199_instances))->set_visible(false);
    }
    event_1712_55_end: ;
}
void Frames::event_func_12488()
{
    // event 1713_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1713_55_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1713_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (2))) goto event_1713_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (7))) goto event_1713_55_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1713_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1713_55_end: ;
}
void Frames::event_func_12489()
{
    // event 1714_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1714_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1714_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1714_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 15);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(3, -2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(8, -2);
    }
    event_1714_55_end: ;
}
void Frames::event_func_12490()
{
    // event 1715_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1715_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1715_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2300))) goto event_1715_55_end;
        if (once_condition_1715_55) goto event_1715_55_end;
        once_condition_1715_55 = true;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(9, -90);
    }
    event_1715_55_end: ;
}
void Frames::event_func_12491()
{
    // event 1716_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1716_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1716_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2600))) goto event_1716_55_end;
        if (once_condition_1716_55) goto event_1716_55_end;
        once_condition_1716_55 = true;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(9, -90);
    }
    event_1716_55_end: ;
}
void Frames::event_func_12492()
{
    // event 1717_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1717_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1717_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2900))) goto event_1717_55_end;
        if (once_condition_1717_55) goto event_1717_55_end;
        once_condition_1717_55 = true;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(9, -90);
    }
    event_1717_55_end: ;
}
void Frames::event_func_12493()
{
    // event 1718_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1718_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1718_55_end;
        if (!((media.get_channel_position(-1 +20)) > (3100))) goto event_1718_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 65);
    }
    event_1718_55_end: ;
}
void Frames::event_func_12494()
{
    // event 1719_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1719_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1719_55_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1719_55_end;
        if (!((media.get_channel_position(-1 +20)) > (3700))) goto event_1719_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.enable(1);
    }
    event_1719_55_end: ;
}
void Frames::event_func_12495()
{
    // event 1720_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1720_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (5))) goto event_1720_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(9, 0);
    }
    event_1720_55_end: ;
}
void Frames::event_func_12496()
{
    // event 1721_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1721_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (7))) goto event_1721_55_end;
        if (once_condition_1721_55) goto event_1721_55_end;
        once_condition_1721_55 = true;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(13, 0);
    }
    event_1721_55_end: ;
}
void Frames::event_func_12497()
{
    // event 1722_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1722_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1722_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) > (138))) goto event_1722_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (190))) goto event_1722_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_angle(((Active*)get_instance(npcpangu_3198_instances))->get_angle()+1, 0);
    }
    event_1722_55_end: ;
}
void Frames::event_func_12498()
{
    // event 1723_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1723_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1723_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (190))) goto event_1723_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_angle(0, 0);
    }
    event_1723_55_end: ;
}
void Frames::event_func_12499()
{
    // event 1724_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1724_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1724_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) >= (190))) goto event_1724_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (544))) goto event_1724_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 15);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(3, -2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(8, -2);
    }
    event_1724_55_end: ;
}
void Frames::event_func_12500()
{
    // event 1725_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1725_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1725_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (240))) goto event_1725_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(9, -90);
    }
    event_1725_55_end: ;
}
void Frames::event_func_12501()
{
    // event 1726_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1726_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1726_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) >= (310))) goto event_1726_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (340))) goto event_1726_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 35);
    }
    event_1726_55_end: ;
}
void Frames::event_func_12502()
{
    // event 1727_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1727_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1727_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) >= (330))) goto event_1727_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (340))) goto event_1727_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 35);
    }
    event_1727_55_end: ;
}
void Frames::event_func_12503()
{
    // event 1728_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1728_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1728_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) >= (360))) goto event_1728_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (534))) goto event_1728_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 35);
    }
    event_1728_55_end: ;
}
void Frames::event_func_12504()
{
    // event 1729_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1729_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1729_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (360))) goto event_1729_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_angle(60, 0);
    }
    event_1729_55_end: ;
}
void Frames::event_func_12505()
{
    // event 1730_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1730_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1730_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (400))) goto event_1730_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_angle(340, 0);
    }
    event_1730_55_end: ;
}
void Frames::event_func_12506()
{
    // event 1731_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1731_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1731_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) >= (500))) goto event_1731_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (534))) goto event_1731_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 35);
    }
    event_1731_55_end: ;
}
void Frames::event_func_12507()
{
    // event 1732_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1732_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1732_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) > (478))) goto event_1732_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (514))) goto event_1732_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1732_55_end: ;
}
void Frames::event_func_12508()
{
    // event 1733_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1733_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1733_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (514))) goto event_1733_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1733_55_end: ;
}
