#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20896()
{
    // event 2916_83
    {
        if (!(group_main_engine_1)) goto event_2916_83_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->set_y(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9))*8);
        {
            FrameObject * parent = ((Active*)get_instance(npcsyntax_2644_instances));
            if (parent == NULL) goto pos_end_2916_83_0;
            ((Active*)get_instance(syntaxprojection1_4241_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2916_83_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4241_instances));
            if (parent == NULL) goto pos_end_2916_83_1;
            ((Active*)get_instance(syntaxprojection2_4239_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2916_83_1: ;
        }
        syntaxprojection3_4242_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(syntaxprojection1_4241_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(syntaxprojection1_4241_instances))->get_action_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2916_83_end: ;
}
void Frames::event_func_20897()
{
    // event 2917_83
    {
        if (!(group_main_engine_1)) goto event_2917_83_end;
        if (!(((Active*)get_instance(npcsyntax_2644_instances))->alterables->flags.is_off(1))) goto event_2917_83_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(9, 2);
    }
    event_2917_83_end: ;
}
void Frames::event_func_20898()
{
    // event 2918_83
    {
        if (!(group_main_engine_1)) goto event_2918_83_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_2918_83_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->set_y(get_min(((Active*)get_instance(npcsyntax_2644_instances))->get_y(), 1765));
    }
    event_2918_83_end: ;
}
void Frames::event_func_20899()
{
    // event 2919_83
    {
        if (!(group_main_engine_1)) goto event_2919_83_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_2919_83_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (1))) goto event_2919_83_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4), 0);
        }
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->set_direction(0);
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2919_83_end: ;
}
void Frames::event_func_20900()
{
    // event 2920_83
    {
        if (!(group_main_engine_1)) goto event_2920_83_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_2920_83_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (-1))) goto event_2920_83_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->set_direction(16);
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2920_83_end: ;
}
void Frames::event_func_20901()
{
    // event 2921_83
    {
        if (!(group_main_engine_1)) goto event_2921_83_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2642_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2642_instances.has_selection()) goto event_2921_83_end;
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2921_83_end: ;
}
void Frames::event_func_20902()
{
    // event 2922_83
    {
        if (!(group_main_engine_1)) goto event_2922_83_end;
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2643_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2643_instances.has_selection()) goto event_2922_83_end;
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2922_83_end: ;
}
void Frames::event_func_20903()
{
    // event 3055_83
    {
        if (!(group_main_engine_1)) goto event_3055_83_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_3055_83_end;
        if (not_always_3055_83 > loop_count) {
            not_always_3055_83 = loop_count + 2;
            goto event_3055_83_end;
        }
        not_always_3055_83 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_3055_83_end: ;
}
void Frames::event_func_20904()
{
    // event 3172_83
    {
        if (!(group_pause_1)) goto event_3172_83_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_3172_83_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_3172_83_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_3172_83_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_3172_83_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        ((Active*)get_instance(npcneera_2589_instances))->stop_animation();
        ((Active*)get_instance(themagister_2240_instances))->stop_animation();
        ((Active*)get_instance(gongshield_650_instances))->stop_animation();
        ((Active*)get_instance(npcgong_651_instances))->stop_animation();
        npcsgmerc_4162_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4162_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcking_4240_instances.clear_selection();
        for (ObjectIterator it(npcking_4240_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->stop_animation();
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcsgmerc2_4237_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc2_4237_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(syntaxprojection1_4241_instances))->stop_animation();
        ((Active*)get_instance(syntaxprojection2_4239_instances))->stop_animation();
        syntaxprojection3_4242_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4242_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crowd_4271_instances.clear_selection();
        for (ObjectIterator it(crowd_4271_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        kingdomstonebig_4243_instances.clear_selection();
        for (ObjectIterator it(kingdomstonebig_4243_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_470_instances))->move_front();
        ((Active*)get_instance(crystal_473_instances))->move_front();
        ((Active*)get_instance(npcmayor_4091_instances))->stop_animation();
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcdinnercarol_4254_instances))->stop_animation();
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->stop_animation();
        ((Active*)get_instance(npcdinnermilla_4251_instances))->stop_animation();
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcdinnerlilac2_4249_instances))->stop_animation();
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->stop_animation();
        ((Active*)get_instance(npcdinnertorque_4255_instances))->stop_animation();
        ((Active*)get_instance(npcfallenhero_4253_instances))->stop_animation();
        effectzaobuff_4088_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4088_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bathfiller_4260_instances))->stop_animation();
        for (ObjectIterator it(floorcandle2_4259_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npclilacbath_4258_instances))->stop_animation();
        ((Active*)get_instance(npchologram1_3185_instances))->stop_animation();
        ((Active*)get_instance(npchologram2_3199_instances))->stop_animation();
        ((Active*)get_instance(npcpangu_3198_instances))->stop_animation();
        waterfallback_1140_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1140_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->stop_animation();
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        endingsparkle_595_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_3172_83_end: ;
}
void Frames::event_func_20905()
{
    // event 3173_83
    bool or_result_3173_83 = false;
    bool or_temp_result_3173_83_0 = false;
    {
        if (!(group_pause_1)) goto or_event_3173_83_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_3173_83_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_3173_83_0_end;
        or_result_3173_83 = true;
        or_temp_result_3173_83_0 = true;
    }
    or_event_3173_83_0_end: ;
    // event 3173_83
    bool or_temp_result_3173_83_1 = false;
    {
        if (!(group_pause_1)) goto or_event_3173_83_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_3173_83_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_3173_83_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_3173_83_1_end;
        or_result_3173_83 = true;
        or_temp_result_3173_83_1 = true;
        or_event_3173_83_1_end: ;
        if (!or_result_3173_83) goto or_final_or_event_3173_83_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        ((Active*)get_instance(npcgong_651_instances))->start_animation();
        ((Active*)get_instance(gongshield_650_instances))->start_animation();
        ((Active*)get_instance(npcneera_2589_instances))->start_animation();
        ((Active*)get_instance(themagister_2240_instances))->start_animation();
        npcsgmerc_4162_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4162_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcking_4240_instances.clear_selection();
        for (ObjectIterator it(npcking_4240_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->start_animation();
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcsgmerc2_4237_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc2_4237_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(syntaxprojection1_4241_instances))->start_animation();
        ((Active*)get_instance(syntaxprojection2_4239_instances))->start_animation();
        syntaxprojection3_4242_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4242_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        crowd_4271_instances.clear_selection();
        for (ObjectIterator it(crowd_4271_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        kingdomstonebig_4243_instances.clear_selection();
        for (ObjectIterator it(kingdomstonebig_4243_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcdinnermilla_4251_instances))->start_animation();
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->start_animation();
        ((Active*)get_instance(npcdinnercarol_4254_instances))->start_animation();
        ((Active*)get_instance(npcmayor_4091_instances))->start_animation();
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcdinnerlilac2_4249_instances))->start_animation();
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->start_animation();
        ((Active*)get_instance(npcdinnertorque_4255_instances))->start_animation();
        ((Active*)get_instance(npcfallenhero_4253_instances))->start_animation();
        effectzaobuff_4088_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4088_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bathfiller_4260_instances))->start_animation();
        for (ObjectIterator it(floorcandle2_4259_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npclilacbath_4258_instances))->start_animation();
        ((Active*)get_instance(npchologram1_3185_instances))->start_animation();
        ((Active*)get_instance(npchologram2_3199_instances))->start_animation();
        ((Active*)get_instance(npcpangu_3198_instances))->start_animation();
        waterfallback_1140_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1140_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->start_animation();
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        endingsparkle_595_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_3173_83_1_end: ;
}
void Frames::event_func_20906()
{
    // event 3180_83
    {
        if (!(group_pause_1)) goto event_3180_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3180_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3180_83_end;
        if (!((global_values->get(4)) <= (0))) goto event_3180_83_end;
        next_frame = 15 + 0;    
    
        global_values->set(4, 11);
        media.stop_samples();
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3180_83_end: ;
}
void Frames::event_func_20907()
{
    // event 3181_83
    {
        if (!(group_pause_1)) goto event_3181_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3181_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3181_83_end;
        if (!((global_values->get(4)) > (0))) goto event_3181_83_end;
        if (!((global_values->get(4)) < (4))) goto event_3181_83_end;
        next_frame = 14 + 0;    
    
        global_values->set(4, 12);
        media.stop_samples();
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3181_83_end: ;
}
void Frames::event_func_20908()
{
    // event 3182_83
    {
        if (!(group_pause_1)) goto event_3182_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3182_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3182_83_end;
        if (!((global_values->get(4)) == (4))) goto event_3182_83_end;
        global_values->set(4, 5);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3182_83_end: ;
}
void Frames::event_func_20909()
{
    // event 3183_83
    {
        if (!(group_pause_1)) goto event_3183_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3183_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3183_83_end;
        if (!((global_values->get(4)) == (5))) goto event_3183_83_end;
        global_values->set(4, 6);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3183_83_end: ;
}
void Frames::event_func_20910()
{
    // event 3184_83
    {
        if (!(group_pause_1)) goto event_3184_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3184_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3184_83_end;
        if (!((global_values->get(4)) == (6))) goto event_3184_83_end;
        global_values->set(4, 99);
        next_frame = 35 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3184_83_end: ;
}
void Frames::event_func_20911()
{
    // event 3185_83
    {
        if (!(group_pause_1)) goto event_3185_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3185_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3185_83_end;
        if (!((global_values->get(4)) == (7))) goto event_3185_83_end;
        global_values->set(4, 0);
        next_frame = 35 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3185_83_end: ;
}
void Frames::event_func_20912()
{
    // event 3186_83
    {
        if (!(group_pause_1)) goto event_3186_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3186_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3186_83_end;
        if (!((global_values->get(4)) == (8))) goto event_3186_83_end;
        global_values->set(4, 9);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3186_83_end: ;
}
void Frames::event_func_20913()
{
    // event 3187_83
    {
        if (!(group_pause_1)) goto event_3187_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3187_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3187_83_end;
        if (!((global_values->get(4)) == (9))) goto event_3187_83_end;
        global_values->set(4, 10);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3187_83_end: ;
}
void Frames::event_func_20914()
{
    // event 3188_83
    {
        if (!(group_pause_1)) goto event_3188_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3188_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3188_83_end;
        if (!((global_values->get(4)) == (10))) goto event_3188_83_end;
        global_values->set(4, 11);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3188_83_end: ;
}
void Frames::event_func_20915()
{
    // event 3189_83
    {
        if (!(group_pause_1)) goto event_3189_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3189_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3189_83_end;
        if (!((global_values->get(4)) == (11))) goto event_3189_83_end;
        global_values->set(4, 0);
        next_frame = 39 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3189_83_end: ;
}
void Frames::event_func_20916()
{
    // event 3190_83
    {
        if (!(group_pause_1)) goto event_3190_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3190_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3190_83_end;
        if (!((global_values->get(4)) == (12))) goto event_3190_83_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        global_values->set(4, 10);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_3190_83_end: ;
}
void Frames::event_func_20917()
{
    // event 3191_83
    {
        if (!(group_pause_1)) goto event_3191_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3191_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3191_83_end;
        if (!((global_values->get(4)) == (13))) goto event_3191_83_end;
        if (!((global_values->get(1)) == (0))) goto event_3191_83_end;
        global_values->set(4, 0);
        next_frame = 44 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3191_83_end: ;
}
void Frames::event_func_20918()
{
    // event 3192_83
    {
        if (!(group_pause_1)) goto event_3192_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3192_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3192_83_end;
        if (!((global_values->get(4)) == (13))) goto event_3192_83_end;
        if (!((global_values->get(1)) != (0))) goto event_3192_83_end;
        global_values->set(4, 14);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3192_83_end: ;
}
void Frames::event_func_20919()
{
    // event 3193_83
    {
        if (!(group_pause_1)) goto event_3193_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3193_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3193_83_end;
        if (!((global_values->get(4)) == (14))) goto event_3193_83_end;
        global_values->set(4, 0);
        next_frame = 56 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3193_83_end: ;
}
void Frames::event_func_20920()
{
    // event 3194_83
    {
        if (!(group_pause_1)) goto event_3194_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3194_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3194_83_end;
        if (!((global_values->get(4)) == (15))) goto event_3194_83_end;
        global_values->set(4, 17);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3194_83_end: ;
}
void Frames::event_func_20921()
{
    // event 3195_83
    {
        if (!(group_pause_1)) goto event_3195_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3195_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3195_83_end;
        if (!((global_values->get(4)) == (16))) goto event_3195_83_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        global_values->set(4, 0);
        next_frame = 44 + 0;    
    
    }
    event_3195_83_end: ;
}
void Frames::event_func_20922()
{
    // event 3196_83
    {
        if (!(group_pause_1)) goto event_3196_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3196_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3196_83_end;
        if (!((global_values->get(4)) == (17))) goto event_3196_83_end;
        if (!((global_values->get(1)) == (0))) goto event_3196_83_end;
        global_values->set(4, 18);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3196_83_end: ;
}
void Frames::event_func_20923()
{
    // event 3197_83
    {
        if (!(group_pause_1)) goto event_3197_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3197_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3197_83_end;
        if (!((global_values->get(4)) == (17))) goto event_3197_83_end;
        if (!((global_values->get(1)) != (0))) goto event_3197_83_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        global_values->set(4, 0);
        next_frame = 82 + 0;    
    
    }
    event_3197_83_end: ;
}
void Frames::event_func_20924()
{
    // event 3198_83
    {
        if (!(group_pause_1)) goto event_3198_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3198_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3198_83_end;
        if (!((global_values->get(4)) == (18))) goto event_3198_83_end;
        global_values->set(4, 19);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3198_83_end: ;
}
void Frames::event_func_20925()
{
    // event 3199_83
    {
        if (!(group_pause_1)) goto event_3199_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_3199_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3199_83_end;
        if (!((global_values->get(4)) == (19))) goto event_3199_83_end;
        global_values->set(4, 0);
        next_frame = 50 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3199_83_end: ;
}
void Frames::event_func_20926()
{
    // event 3200_83
    {
        if (!(group_pause_1)) goto event_3200_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) >= (3))) goto event_3200_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3200_83_end;
        if (!((global_values->get(4)) == (20))) goto event_3200_83_end;
        global_values->set(4, 0);
        next_frame = 85 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3200_83_end: ;
}
void Frames::event_func_20927()
{
    // event 3201_83
    {
        if (!(group_pause_1)) goto event_3201_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) >= (3))) goto event_3201_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3201_83_end;
        if (!((global_values->get(4)) == (21))) goto event_3201_83_end;
        global_values->set(4, 0);
        next_frame = 67 + 0;    
    
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 9);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3201_83_end: ;
}
void Frames::event_func_20928()
{
    // event 3202_83
    {
        if (!(group_pause_1)) goto event_3202_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3202_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3202_83_end;
        if (!((global_values->get(4)) < (4))) goto event_3202_83_end;
        next_frame = 29 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3202_83_end: ;
}
void Frames::event_func_20929()
{
    // event 3203_83
    {
        if (!(group_pause_1)) goto event_3203_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3203_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3203_83_end;
        if (!((global_values->get(4)) >= (4))) goto event_3203_83_end;
        if (!((global_values->get(4)) <= (7))) goto event_3203_83_end;
        next_frame = 35 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3203_83_end: ;
}
void Frames::event_func_20930()
{
    // event 3204_83
    {
        if (!(group_pause_1)) goto event_3204_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3204_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3204_83_end;
        if (!((global_values->get(4)) >= (8))) goto event_3204_83_end;
        if (!((global_values->get(4)) <= (12))) goto event_3204_83_end;
        next_frame = 39 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3204_83_end: ;
}
void Frames::event_func_20931()
{
    // event 3205_83
    {
        if (!(group_pause_1)) goto event_3205_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3205_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3205_83_end;
        if (!((global_values->get(4)) == (13))) goto event_3205_83_end;
        if (!((global_values->get(1)) == (0))) goto event_3205_83_end;
        next_frame = 44 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3205_83_end: ;
}
void Frames::event_func_20932()
{
    // event 3206_83
    {
        if (!(group_pause_1)) goto event_3206_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3206_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3206_83_end;
        if (!((global_values->get(4)) == (13))) goto event_3206_83_end;
        if (!((global_values->get(1)) != (0))) goto event_3206_83_end;
        next_frame = 56 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3206_83_end: ;
}
void Frames::event_func_20933()
{
    // event 3207_83
    {
        if (!(group_pause_1)) goto event_3207_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3207_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3207_83_end;
        if (!((global_values->get(4)) >= (14))) goto event_3207_83_end;
        if (!((global_values->get(4)) <= (15))) goto event_3207_83_end;
        next_frame = 56 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3207_83_end: ;
}
void Frames::event_func_20934()
{
    // event 3208_83
    {
        if (!(group_pause_1)) goto event_3208_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3208_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3208_83_end;
        if (!((global_values->get(4)) == (16))) goto event_3208_83_end;
        next_frame = 44 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3208_83_end: ;
}
void Frames::event_func_20935()
{
    // event 3209_83
    {
        if (!(group_pause_1)) goto event_3209_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3209_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3209_83_end;
        if (!((global_values->get(4)) >= (17))) goto event_3209_83_end;
        if (!((global_values->get(4)) <= (19))) goto event_3209_83_end;
        if (!((global_values->get(1)) == (0))) goto event_3209_83_end;
        next_frame = 50 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3209_83_end: ;
}
void Frames::event_func_20936()
{
    // event 3210_83
    {
        if (!(group_pause_1)) goto event_3210_83_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_3210_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3210_83_end;
        if (!((global_values->get(4)) >= (17))) goto event_3210_83_end;
        if (!((global_values->get(4)) <= (19))) goto event_3210_83_end;
        if (!((global_values->get(1)) != (0))) goto event_3210_83_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3210_83_end: ;
}
void Frames::handle_frame_84_events()
{
    test_collisions_83();
    event_func_19538();
    event_func_2892();
    event_func_2896();
    event_func_18069();
    event_func_2911();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2947();
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2081();
    event_func_2254();
    event_func_2994();
    event_func_2395();
    event_func_2399();
    event_func_19756();
    event_func_20255();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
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
    event_func_2867();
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
    event_func_2868();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_6318();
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
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_2874();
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
    event_func_2876();
    event_func_1595();
    event_func_18026();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_manage_actions_1) goto group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end;
    event_func_18027();
    event_func_18028();
    event_func_18029();
    event_func_18030();
    event_func_18031();
    event_func_18032();
    event_func_18033();
    event_func_18034();
    event_func_18035();
    event_func_18036();
    event_func_18037();
    event_func_18038();
    event_func_18039();
    event_func_18040();
    event_func_18041();
    event_func_18042();
    event_func_18043();
    event_func_18044();
    event_func_18045();
    event_func_18046();
    event_func_18047();
    event_func_18048();
    event_func_18049();
    event_func_18050();
    event_func_18051();
    event_func_18052();
    event_func_18053();
    event_func_18054();
    event_func_18055();
    event_func_18056();
    event_func_18057();
    event_func_18058();
    event_func_18059();
    event_func_18060();
    event_func_18061();
    event_func_18062();
    event_func_18063();
    event_func_18064();
    event_func_18065();
    event_func_18066();
    event_func_18067();
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_2881();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_2882();
    event_func_2883();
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
    event_func_2884();
    event_func_2885();
    event_func_2886();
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
    event_func_2887();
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
    event_func_2888();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_2893();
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
    event_func_2894();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_2895();
    event_func_1801();
    event_func_2897();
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
    event_func_2898();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_18068();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_2902();
    event_func_2903();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_2904();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_2909();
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
    event_func_1849();
    event_func_1850();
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
    event_func_2910();
    event_func_1857();
    event_func_17055();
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
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_1873();
    event_func_18070();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_18071();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_18072();
    event_func_1883();
    event_func_18073();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_18074();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_18075();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_18076();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
    event_func_1908();
    event_func_18077();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_18078();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2922();
    event_func_1916();
    event_func_2923();
    event_func_2924();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_1930();
    event_func_1931();
    event_func_2930();
    event_func_1933();
    event_func_1934();
    event_func_18079();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2931();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_2937();
    event_func_2941();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    event_func_2946();
    event_func_2948();
    event_func_2949();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_2953();
    event_func_1968();
    event_func_18080();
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
    event_func_2957();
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
    event_func_19539();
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
    event_func_18082();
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
    event_func_2958();
    event_func_2097();
    event_func_2959();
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
    event_func_18083();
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
    event_func_18084();
    event_func_2168();
    event_func_18085();
    event_func_18086();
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
    event_func_2207();
    event_func_2208();
    event_func_18087();
    event_func_18088();
    event_func_18089();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_18090();
    event_func_18091();
    event_func_18092();
    event_func_2206();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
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
    event_func_18093();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_18094();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2829();
    event_func_2274();
    event_func_2275();
    event_func_2978();
    event_func_2979();
    event_func_2278();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2283();
    event_func_2984();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_3007();
    event_func_3008();
    event_func_3009();
    event_func_3010();
    event_func_3011();
    event_func_3012();
    event_func_3013();
    event_func_3014();
    event_func_3015();
    event_func_3016();
    event_func_3017();
    event_func_3018();
    event_func_3019();
    event_func_3020();
    event_func_3021();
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
    event_func_3022();
    event_func_3023();
    event_func_3024();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_2348();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_2364();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_3041();
    event_func_3042();
    event_func_3043();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_18095();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_18096();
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
    event_func_17057();
    event_func_2418();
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
    event_func_3047();
    event_func_2443();
    event_func_3048();
    event_func_3049();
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
    event_func_2450();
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
    event_func_18097();
    event_func_18098();
    event_func_2488();
    event_func_2489();
    event_func_18099();
    event_func_18100();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_18101();
    event_func_18102();
    event_func_2497();
    event_func_2498();
    event_func_18103();
    event_func_18104();
    event_func_2501();
    event_func_2502();
    event_func_18105();
    event_func_18106();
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
    event_func_17058();
    event_func_17059();
    event_func_17060();
    event_func_17061();
    event_func_17062();
    event_func_17063();
    if (!group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end;
    event_func_17064();
    event_func_17065();
    event_func_17066();
    event_func_17067();
    event_func_17068();
    event_func_17069();
    event_func_17070();
    event_func_17071();
    event_func_17072();
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end;
    event_func_17073();
    event_func_17074();
    event_func_17075();
    event_func_17076();
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end;
    event_func_17077();
    event_func_17078();
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end;
    event_func_17079();
    event_func_17080();
    event_func_17081();
    event_func_17082();
    event_func_17083();
    event_func_17084();
    event_func_17085();
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end;
    event_func_17086();
    event_func_17087();
    event_func_17088();
    event_func_17089();
    event_func_17090();
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_3085();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_3086();
    event_func_3087();
    event_func_2562();
    event_func_3088();
    event_func_2564();
    event_func_3089();
    event_func_3090();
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
    event_func_6324();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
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
    event_func_3113();
    event_func_3114();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_19540();
    event_func_5611();
    event_func_19541();
    event_func_19542();
    event_func_19543();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end;
    event_func_15789();
    event_func_15790();
    event_func_15791();
    event_func_15792();
    event_func_15793();
    event_func_15794();
    event_func_15795();
    event_func_15796();
    event_func_15797();
    event_func_15798();
    event_func_15799();
    event_func_15800();
    event_func_15801();
    event_func_15802();
    event_func_15803();
    event_func_15804();
    event_func_15805();
    event_func_15806();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_15807();
    event_func_15808();
    event_func_15809();
    event_func_15810();
    event_func_15811();
    event_func_15812();
    event_func_15813();
    event_func_15814();
    event_func_15815();
    event_func_15816();
    event_func_15817();
    event_func_15818();
    event_func_15819();
    event_func_15820();
    event_func_18978();
    event_func_18979();
    event_func_18980();
    event_func_15821();
    event_func_19544();
    event_func_18982();
    event_func_18983();
    event_func_18984();
    event_func_18985();
    event_func_18986();
    event_func_18987();
    event_func_18988();
    event_func_18989();
    event_func_19545();
    event_func_18991();
    event_func_18992();
    event_func_15823();
    event_func_19546();
    event_func_19547();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_15824();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_15825();
    event_func_15826();
    event_func_15827();
    event_func_15828();
    event_func_15829();
    event_func_15830();
    event_func_15831();
    event_func_15832();
    event_func_15833();
    event_func_15834();
    event_func_15835();
    event_func_15836();
    event_func_15837();
    event_func_15838();
    event_func_15839();
    event_func_18993();
    event_func_18994();
    event_func_19548();
    event_func_18996();
    event_func_18997();
    event_func_18998();
    event_func_18999();
    event_func_19000();
    event_func_19001();
    event_func_19002();
    event_func_19003();
    event_func_19549();
    event_func_19005();
    event_func_19006();
    event_func_15841();
    event_func_19550();
    event_func_19551();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_15842();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end: ;
    event_func_3139();
    event_func_3140();
    event_func_3141();
    event_func_3142();
    if (!group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1) goto group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1_end;
    event_func_19552();
    event_func_19553();
    event_func_19554();
    event_func_19555();
    event_func_19556();
    event_func_19557();
    event_func_19558();
    event_func_19559();
    event_func_19560();
    event_func_19561();
    event_func_19562();
    event_func_19563();
    event_func_19564();
    event_func_19565();
    event_func_19566();
    event_func_19567();
    event_func_19568();
    event_func_19569();
    event_func_19570();
    event_func_19571();
    event_func_19572();
    event_func_19573();
    event_func_19574();
    event_func_19575();
    event_func_19576();
    event_func_19577();
    event_func_19578();
    event_func_19579();
    event_func_19580();
    event_func_19581();
    event_func_19582();
    event_func_19583();
    event_func_19584();
    event_func_19585();
    event_func_19586();
    event_func_19587();
    event_func_19588();
    event_func_19589();
    event_func_19590();
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1_end;
    event_func_19591();
    event_func_19592();
    event_func_19593();
    event_func_19594();
    event_func_19595();
    event_func_19596();
    event_func_19597();
    event_func_19598();
    event_func_19599();
    event_func_19600();
    event_func_19601();
    event_func_19602();
    event_func_19603();
    event_func_19604();
    event_func_19605();
    event_func_19606();
    event_func_19607();
    event_func_19608();
    event_func_19609();
    event_func_19610();
    event_func_19611();
    event_func_19612();
    event_func_19613();
    event_func_19614();
    event_func_19615();
    event_func_19616();
    event_func_19617();
    event_func_19618();
    event_func_19619();
    event_func_19620();
    event_func_19621();
    event_func_19622();
    event_func_19623();
    event_func_19624();
    event_func_19625();
    event_func_19626();
    event_func_19627();
    event_func_19628();
    event_func_19629();
    event_func_19630();
    event_func_19631();
    event_func_19632();
    event_func_19633();
    event_func_19634();
    event_func_19635();
    event_func_19636();
    event_func_19637();
    event_func_19638();
    event_func_19639();
    event_func_19640();
    event_func_19641();
    event_func_19642();
    event_func_19643();
    event_func_19644();
    event_func_19645();
    event_func_19646();
    event_func_19647();
    event_func_19648();
    event_func_19649();
    event_func_19650();
    event_func_19651();
    event_func_19652();
    event_func_19653();
    event_func_19654();
    group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_scene_1_end;
    event_func_19655();
    event_func_19656();
    event_func_19657();
    event_func_19658();
    event_func_19659();
    event_func_19660();
    event_func_19661();
    event_func_19662();
    event_func_19663();
    event_func_19664();
    event_func_19665();
    event_func_19666();
    event_func_19667();
    event_func_19668();
    event_func_19669();
    event_func_19670();
    event_func_19671();
    event_func_19672();
    event_func_19673();
    event_func_19674();
    event_func_19675();
    event_func_19676();
    event_func_19677();
    event_func_19678();
    event_func_19679();
    event_func_19680();
    event_func_19681();
    event_func_19682();
    event_func_19683();
    event_func_19684();
    event_func_19685();
    event_func_19686();
    event_func_19687();
    event_func_19688();
    event_func_19689();
    event_func_19690();
    event_func_19691();
    event_func_19692();
    event_func_19693();
    event_func_19694();
    event_func_19695();
    event_func_19696();
    event_func_19697();
    event_func_19698();
    event_func_19699();
    event_func_19700();
    event_func_19701();
    event_func_19702();
    event_func_19703();
    event_func_19704();
    event_func_19705();
    event_func_19706();
    event_func_19707();
    event_func_19708();
    event_func_19709();
    event_func_19710();
    event_func_19711();
    event_func_19712();
    event_func_19713();
    event_func_19714();
    event_func_19715();
    event_func_19716();
    event_func_19717();
    event_func_19718();
    event_func_19719();
    event_func_19720();
    event_func_19721();
    event_func_19722();
    event_func_19723();
    event_func_19724();
    event_func_19725();
    event_func_19726();
    event_func_19727();
    event_func_19728();
    event_func_19729();
    event_func_19730();
    event_func_19731();
    event_func_19732();
    event_func_19733();
    event_func_19734();
    event_func_19735();
    event_func_19736();
    event_func_19737();
    event_func_19738();
    event_func_19739();
    event_func_19740();
    event_func_19741();
    event_func_19742();
    event_func_19743();
    event_func_19744();
    event_func_19745();
    event_func_19746();
    event_func_19747();
    event_func_19748();
    event_func_19749();
    event_func_19750();
    event_func_19751();
    event_func_19752();
    event_func_19753();
    event_func_19754();
    event_func_19755();
    event_func_19757();
    event_func_19758();
    event_func_19759();
    event_func_19760();
    event_func_19761();
    event_func_19762();
    event_func_19763();
    event_func_19764();
    event_func_19765();
    event_func_19766();
    event_func_19767();
    event_func_19768();
    event_func_19769();
    event_func_19770();
    event_func_19771();
    event_func_19772();
    event_func_19773();
    event_func_19774();
    event_func_19775();
    event_func_19776();
    event_func_19777();
    event_func_19778();
    event_func_19779();
    event_func_19780();
    event_func_19781();
    event_func_19782();
    event_func_19783();
    event_func_19784();
    event_func_19785();
    event_func_19786();
    event_func_19787();
    event_func_19788();
    event_func_19789();
    event_func_19790();
    event_func_19791();
    event_func_19792();
    event_func_19793();
    event_func_19794();
    event_func_19795();
    event_func_19796();
    event_func_19797();
    event_func_19798();
    event_func_19799();
    event_func_19800();
    event_func_19801();
    event_func_19802();
    event_func_19803();
    event_func_19804();
    event_func_19805();
    event_func_19806();
    event_func_19807();
    event_func_19808();
    event_func_19809();
    event_func_19810();
    event_func_19811();
    event_func_19812();
    event_func_19813();
    event_func_19814();
    event_func_19815();
    event_func_19816();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1) goto group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1_end;
    event_func_19817();
    event_func_19818();
    event_func_19819();
    event_func_19820();
    event_func_19821();
    event_func_19822();
    event_func_19823();
    event_func_19824();
    event_func_19825();
    event_func_19826();
    event_func_19827();
    event_func_19828();
    event_func_19829();
    event_func_19830();
    event_func_19831();
    event_func_19832();
    event_func_19833();
    event_func_19834();
    event_func_19835();
    event_func_19836();
    event_func_19837();
    event_func_19838();
    event_func_19839();
    event_func_19840();
    event_func_19841();
    event_func_19842();
    event_func_19843();
    event_func_19844();
    event_func_19845();
    event_func_19846();
    event_func_19847();
    event_func_19848();
    event_func_19849();
    event_func_19850();
    event_func_19851();
    event_func_19852();
    event_func_19853();
    event_func_19854();
    event_func_19855();
    event_func_19856();
    event_func_19857();
    event_func_19858();
    event_func_19859();
    event_func_19860();
    event_func_19861();
    event_func_19862();
    event_func_19863();
    event_func_19864();
    event_func_19865();
    event_func_19866();
    event_func_19867();
    event_func_19868();
    event_func_19869();
    event_func_19870();
    event_func_19871();
    event_func_19872();
    event_func_19873();
    event_func_19874();
    event_func_19875();
    event_func_19876();
    event_func_19877();
    event_func_19878();
    event_func_19879();
    event_func_19880();
    event_func_19881();
    event_func_19882();
    event_func_19883();
    event_func_19884();
    event_func_19885();
    event_func_19885();
    event_func_19885();
    event_func_19886();
    event_func_19886();
    event_func_19886();
    event_func_19886();
    event_func_19887();
    event_func_19888();
    event_func_19889();
    event_func_19890();
    event_func_19891();
    event_func_19892();
    event_func_19893();
    event_func_19894();
    event_func_19895();
    event_func_19896();
    event_func_19897();
    event_func_19898();
    event_func_19899();
    event_func_19900();
    event_func_19901();
    event_func_19902();
    event_func_19903();
    event_func_19904();
    event_func_19905();
    event_func_19906();
    event_func_19907();
    group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1_end: ;
    event_func_19908();
    event_func_19909();
    event_func_19910();
    event_func_19911();
    event_func_19912();
    event_func_19913();
    event_func_19914();
    event_func_19915();
    event_func_19916();
    event_func_19917();
    event_func_19918();
    event_func_19919();
    event_func_19920();
    event_func_19921();
    event_func_19922();
    event_func_19923();
    event_func_19924();
    event_func_19925();
    event_func_19926();
    event_func_19927();
    event_func_19928();
    event_func_19929();
    event_func_19930();
    event_func_19931();
    event_func_19932();
    event_func_19933();
    event_func_19934();
    event_func_19935();
    event_func_19936();
    event_func_19937();
    event_func_19938();
    group_main_engine_level_specific_methods_cutscenes_intro_scene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1) goto group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1_end;
    event_func_19939();
    event_func_19940();
    event_func_19941();
    event_func_19942();
    event_func_19943();
    event_func_19944();
    event_func_19945();
    event_func_19946();
    event_func_19947();
    event_func_19948();
    event_func_19949();
    event_func_19950();
    event_func_19951();
    event_func_19952();
    event_func_19953();
    event_func_19954();
    event_func_19955();
    event_func_19956();
    event_func_19957();
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1_end;
    event_func_19958();
    event_func_19959();
    event_func_19960();
    event_func_19961();
    event_func_19962();
    event_func_19963();
    event_func_19964();
    event_func_19965();
    event_func_19966();
    event_func_19967();
    event_func_19968();
    event_func_19969();
    event_func_19970();
    event_func_19971();
    event_func_19972();
    event_func_19973();
    event_func_19974();
    event_func_19975();
    event_func_19976();
    event_func_19977();
    event_func_19978();
    event_func_19979();
    event_func_19980();
    event_func_19981();
    event_func_19982();
    event_func_19983();
    event_func_19984();
    event_func_19985();
    event_func_19986();
    event_func_19987();
    event_func_19988();
    event_func_19989();
    event_func_19990();
    event_func_19991();
    event_func_19992();
    event_func_19993();
    event_func_19994();
    event_func_19995();
    event_func_19996();
    event_func_19997();
    event_func_19998();
    event_func_19999();
    event_func_20000();
    event_func_20001();
    event_func_20002();
    event_func_20003();
    event_func_20004();
    event_func_20005();
    event_func_20006();
    event_func_20007();
    event_func_20008();
    event_func_20009();
    event_func_20010();
    event_func_20011();
    event_func_20012();
    event_func_20013();
    event_func_20014();
    event_func_20015();
    event_func_20016();
    event_func_20017();
    event_func_20018();
    event_func_20019();
    event_func_20020();
    group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1_end;
    event_func_20021();
    event_func_20022();
    event_func_20023();
    event_func_20024();
    event_func_20025();
    event_func_20026();
    event_func_20027();
    event_func_20028();
    event_func_20029();
    event_func_20030();
    event_func_20031();
    event_func_20032();
    event_func_20033();
    event_func_20034();
    event_func_20035();
    event_func_20036();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20037();
    event_func_20038();
    event_func_20039();
    event_func_20040();
    event_func_20041();
    event_func_20042();
    event_func_20043();
    event_func_20044();
    event_func_20045();
    event_func_20046();
    event_func_20047();
    event_func_20048();
    event_func_20049();
    event_func_20050();
    event_func_20051();
    event_func_20052();
    event_func_20053();
    event_func_20054();
    event_func_20055();
    event_func_20056();
    event_func_20057();
    event_func_20058();
    event_func_20059();
    event_func_20060();
    event_func_20061();
    event_func_20062();
    event_func_20063();
    event_func_20064();
    event_func_20065();
    event_func_20066();
    event_func_20067();
    event_func_20068();
    event_func_20069();
    event_func_20070();
    event_func_20071();
    event_func_20072();
    event_func_20073();
    event_func_20074();
    event_func_20075();
    event_func_20076();
    event_func_20077();
    event_func_20078();
    event_func_20079();
    event_func_20080();
    group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1_end;
    event_func_8576();
    event_func_20081();
    event_func_20082();
    event_func_20083();
    event_func_20084();
    event_func_20085();
    event_func_20086();
    event_func_20087();
    event_func_20088();
    event_func_20089();
    event_func_20090();
    event_func_20091();
    event_func_20092();
    event_func_20093();
    event_func_8581();
    event_func_20094();
    event_func_20095();
    event_func_20096();
    event_func_20097();
    event_func_20098();
    event_func_20099();
    event_func_20100();
    event_func_20101();
    event_func_20102();
    event_func_20103();
    event_func_8587();
    event_func_20104();
    event_func_20105();
    event_func_20106();
    event_func_20107();
    event_func_20108();
    event_func_20109();
    event_func_20110();
    event_func_20111();
    event_func_20112();
    event_func_20113();
    event_func_20114();
    event_func_20115();
    event_func_20116();
    event_func_20117();
    event_func_20118();
    event_func_20119();
    event_func_20120();
    event_func_20121();
    event_func_20122();
    event_func_20123();
    event_func_20124();
    event_func_20125();
    event_func_20126();
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1_end;
    event_func_20127();
    event_func_20128();
    event_func_20129();
    event_func_20130();
    event_func_20131();
    event_func_20132();
    event_func_20133();
    event_func_20134();
    event_func_20135();
    event_func_20136();
    event_func_20137();
    event_func_20138();
    event_func_20139();
    event_func_20140();
    event_func_20141();
    event_func_20142();
    event_func_20143();
    event_func_20144();
    event_func_20145();
    event_func_20146();
    event_func_20147();
    event_func_20148();
    event_func_20149();
    event_func_20150();
    event_func_20151();
    event_func_20152();
    event_func_20153();
    event_func_20154();
    event_func_20155();
    event_func_20156();
    event_func_20157();
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1) goto group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1_end;
    event_func_20158();
    event_func_20159();
    event_func_20160();
    event_func_20161();
    event_func_20162();
    event_func_20163();
    event_func_20164();
    event_func_20165();
    event_func_20166();
    event_func_20167();
    event_func_20168();
    event_func_20169();
    event_func_20170();
    event_func_20171();
    event_func_20172();
    event_func_20173();
    event_func_20174();
    event_func_20175();
    event_func_20176();
    event_func_20177();
    event_func_20178();
    event_func_20179();
    event_func_20180();
    event_func_20181();
    event_func_20182();
    event_func_20183();
    event_func_20184();
    event_func_20185();
    event_func_20186();
    event_func_20187();
    event_func_20188();
    event_func_20189();
    event_func_20190();
    event_func_20191();
    event_func_20192();
    event_func_20193();
    event_func_20194();
    event_func_20195();
    event_func_20196();
    event_func_20197();
    event_func_20198();
    event_func_20199();
    event_func_20200();
    event_func_20201();
    event_func_20202();
    event_func_20203();
    event_func_20204();
    event_func_20205();
    event_func_20206();
    event_func_20207();
    event_func_20208();
    event_func_20209();
    event_func_20210();
    event_func_20211();
    event_func_20212();
    event_func_20213();
    event_func_20214();
    event_func_20215();
    event_func_20216();
    event_func_20217();
    event_func_20218();
    event_func_20219();
    event_func_20220();
    event_func_20221();
    event_func_20222();
    event_func_20223();
    event_func_20224();
    event_func_20225();
    event_func_20226();
    event_func_20227();
    event_func_20228();
    event_func_20229();
    event_func_20230();
    event_func_20231();
    event_func_20232();
    event_func_20233();
    event_func_20234();
    event_func_20235();
    event_func_20236();
    event_func_20237();
    event_func_20238();
    event_func_20239();
    event_func_20240();
    event_func_20241();
    event_func_20242();
    event_func_20243();
    event_func_20244();
    event_func_20245();
    event_func_20246();
    event_func_20247();
    event_func_20248();
    event_func_20249();
    event_func_20250();
    event_func_20251();
    event_func_20252();
    event_func_20253();
    event_func_20254();
    event_func_20256();
    event_func_20257();
    event_func_20258();
    event_func_20259();
    event_func_20260();
    event_func_20261();
    event_func_20262();
    event_func_20263();
    event_func_20264();
    event_func_20265();
    event_func_20266();
    event_func_20267();
    group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1) goto group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1_end;
    event_func_20268();
    event_func_20269();
    event_func_20270();
    event_func_20271();
    event_func_20272();
    event_func_20273();
    event_func_20274();
    event_func_20275();
    event_func_20276();
    event_func_20277();
    event_func_20278();
    event_func_20279();
    event_func_20280();
    event_func_20281();
    event_func_20282();
    event_func_20283();
    event_func_20284();
    event_func_20285();
    event_func_20286();
    event_func_20287();
    event_func_20288();
    event_func_20289();
    event_func_20290();
    event_func_20291();
    event_func_20292();
    event_func_20293();
    event_func_20294();
    event_func_20295();
    event_func_20296();
    event_func_20297();
    event_func_20298();
    event_func_20299();
    event_func_20300();
    event_func_20301();
    event_func_20302();
    event_func_20303();
    event_func_20304();
    event_func_20305();
    event_func_20306();
    event_func_20307();
    event_func_20308();
    event_func_20309();
    event_func_20310();
    event_func_20311();
    event_func_20312();
    event_func_20313();
    event_func_20314();
    event_func_20315();
    event_func_20316();
    event_func_20317();
    event_func_20318();
    event_func_20319();
    event_func_20320();
    event_func_20321();
    event_func_20322();
    event_func_20323();
    event_func_20324();
    event_func_20325();
    group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1) goto group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1_end;
    event_func_20326();
    event_func_20327();
    event_func_20328();
    event_func_20329();
    event_func_20330();
    event_func_20331();
    event_func_20332();
    event_func_20333();
    event_func_20334();
    event_func_20335();
    event_func_20336();
    event_func_20337();
    event_func_20338();
    event_func_20339();
    event_func_20340();
    event_func_20341();
    event_func_20342();
    event_func_20343();
    event_func_20344();
    event_func_20345();
    event_func_20346();
    event_func_20347();
    event_func_20348();
    event_func_20349();
    event_func_20350();
    event_func_20351();
    event_func_20352();
    event_func_20353();
    event_func_20354();
    event_func_20355();
    event_func_20356();
    event_func_20357();
    event_func_20358();
    event_func_20359();
    event_func_20360();
    group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1_end;
    event_func_20361();
    event_func_20362();
    event_func_20363();
    event_func_20364();
    event_func_20365();
    event_func_20366();
    event_func_20367();
    event_func_20368();
    event_func_20369();
    event_func_20370();
    event_func_20371();
    event_func_20372();
    event_func_20373();
    event_func_20374();
    event_func_20375();
    event_func_20376();
    event_func_20377();
    event_func_20378();
    event_func_20379();
    event_func_20380();
    event_func_20381();
    event_func_20382();
    event_func_20383();
    event_func_20384();
    event_func_20385();
    event_func_20386();
    group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1_end;
    event_func_20387();
    event_func_20388();
    event_func_20389();
    event_func_20390();
    event_func_20391();
    event_func_20392();
    event_func_20393();
    event_func_20394();
    event_func_20395();
    event_func_20396();
    event_func_20397();
    event_func_20398();
    event_func_20399();
    event_func_20400();
    event_func_20401();
    event_func_20402();
    event_func_20403();
    event_func_20404();
    event_func_20405();
    event_func_20406();
    event_func_20407();
    event_func_20408();
    event_func_20409();
    event_func_20410();
    event_func_20411();
    event_func_20412();
    event_func_20413();
    event_func_20414();
    event_func_20415();
    event_func_20416();
    event_func_20417();
    event_func_20418();
    group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1) goto group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1_end;
    event_func_20419();
    event_func_20420();
    event_func_20421();
    event_func_20422();
    event_func_20423();
    event_func_20424();
    event_func_20425();
    event_func_20426();
    event_func_20427();
    event_func_20428();
    event_func_20429();
    event_func_20430();
    event_func_20431();
    event_func_20432();
    event_func_20433();
    event_func_20434();
    event_func_20435();
    event_func_20436();
    event_func_20437();
    event_func_20438();
    event_func_20439();
    event_func_20440();
    event_func_20441();
    event_func_20442();
    event_func_20443();
    event_func_20444();
    event_func_20445();
    event_func_20446();
    event_func_20447();
    event_func_20448();
    event_func_20449();
    event_func_20450();
    event_func_20451();
    event_func_20452();
    event_func_20453();
    event_func_20454();
    event_func_20455();
    event_func_20456();
    event_func_20457();
    event_func_20458();
    event_func_20459();
    event_func_20460();
    event_func_20461();
    event_func_20462();
    event_func_20463();
    event_func_20464();
    event_func_20465();
    event_func_20466();
    event_func_20467();
    event_func_20468();
    event_func_20469();
    event_func_20470();
    event_func_20471();
    event_func_20472();
    event_func_20473();
    event_func_20474();
    event_func_20475();
    event_func_20476();
    event_func_20477();
    event_func_20478();
    event_func_20479();
    event_func_20480();
    event_func_20481();
    event_func_20482();
    event_func_20483();
    event_func_20484();
    event_func_20485();
    event_func_20486();
    event_func_20487();
    event_func_20488();
    event_func_20489();
    event_func_20490();
    event_func_20491();
    event_func_20492();
    event_func_20493();
    event_func_20494();
    event_func_20495();
    event_func_20496();
    event_func_20497();
    event_func_20498();
    event_func_20499();
    event_func_20500();
    event_func_20501();
    group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_trap_hideout_1) goto group_main_engine_level_specific_methods_cutscenes_trap_hideout_1_end;
    event_func_20502();
    event_func_20503();
    event_func_20504();
    event_func_20505();
    event_func_20506();
    event_func_20507();
    event_func_20508();
    event_func_20509();
    event_func_20510();
    event_func_20511();
    event_func_20512();
    event_func_20513();
    event_func_20514();
    event_func_20515();
    event_func_20516();
    event_func_20517();
    event_func_20518();
    event_func_20519();
    event_func_20520();
    event_func_20521();
    event_func_20522();
    event_func_20523();
    group_main_engine_level_specific_methods_cutscenes_trap_hideout_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1) goto group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1_end;
    event_func_20524();
    event_func_20525();
    event_func_20526();
    event_func_20527();
    event_func_20528();
    event_func_20529();
    event_func_20530();
    event_func_20531();
    event_func_20532();
    event_func_20533();
    event_func_20534();
    event_func_20535();
    event_func_20536();
    event_func_20537();
    event_func_20538();
    group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1) goto group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1_end;
    event_func_20539();
    event_func_20540();
    event_func_20541();
    event_func_20542();
    event_func_20543();
    event_func_20544();
    event_func_20545();
    event_func_20546();
    event_func_20547();
    event_func_20548();
    event_func_20549();
    event_func_20550();
    event_func_20551();
    event_func_20552();
    event_func_20553();
    event_func_20554();
    event_func_20555();
    event_func_20556();
    event_func_20557();
    event_func_20558();
    event_func_20559();
    event_func_20560();
    event_func_20561();
    event_func_20562();
    event_func_20563();
    event_func_20564();
    event_func_20565();
    event_func_20566();
    event_func_20567();
    event_func_20568();
    event_func_20569();
    event_func_20570();
    event_func_20571();
    event_func_20572();
    event_func_20573();
    event_func_20574();
    event_func_20575();
    event_func_20576();
    event_func_20577();
    event_func_20578();
    event_func_20579();
    event_func_20580();
    event_func_20581();
    event_func_20582();
    event_func_20583();
    event_func_20584();
    event_func_20585();
    event_func_20586();
    event_func_20587();
    event_func_20588();
    event_func_20589();
    event_func_20590();
    event_func_20591();
    event_func_20592();
    event_func_20593();
    event_func_20594();
    event_func_20595();
    event_func_20596();
    event_func_20597();
    event_func_20598();
    event_func_20599();
    event_func_20600();
    event_func_20601();
    event_func_20602();
    event_func_20603();
    event_func_20604();
    event_func_20605();
    event_func_20606();
    event_func_20607();
    event_func_20608();
    event_func_20609();
    event_func_20610();
    event_func_20611();
    event_func_20612();
    event_func_20613();
    event_func_20614();
    event_func_20615();
    event_func_20616();
    event_func_20617();
    event_func_20618();
    event_func_20619();
    event_func_20620();
    event_func_20621();
    event_func_20622();
    event_func_20623();
    event_func_20624();
    event_func_20625();
    event_func_20626();
    event_func_20627();
    event_func_20628();
    event_func_20629();
    event_func_20630();
    event_func_20631();
    event_func_20632();
    event_func_20633();
    event_func_20634();
    event_func_20635();
    event_func_20636();
    event_func_20637();
    event_func_20638();
    event_func_20639();
    event_func_20640();
    event_func_20641();
    event_func_20642();
    group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1_end;
    event_func_20643();
    event_func_20644();
    event_func_20645();
    event_func_20646();
    event_func_20647();
    event_func_20648();
    event_func_20649();
    event_func_20650();
    group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1) goto group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1_end;
    event_func_20651();
    event_func_20652();
    event_func_20653();
    event_func_20654();
    event_func_20655();
    event_func_20656();
    event_func_20657();
    event_func_20658();
    event_func_20659();
    event_func_20660();
    event_func_20661();
    event_func_20662();
    event_func_20663();
    event_func_20664();
    event_func_20665();
    event_func_20666();
    event_func_20667();
    event_func_20668();
    event_func_20669();
    event_func_20670();
    event_func_20671();
    event_func_20672();
    event_func_20673();
    event_func_20674();
    event_func_20675();
    event_func_20676();
    event_func_20677();
    event_func_20678();
    event_func_20679();
    event_func_20680();
    event_func_20681();
    event_func_20682();
    event_func_20683();
    event_func_20684();
    event_func_20685();
    event_func_20686();
    event_func_20687();
    event_func_20688();
    event_func_20689();
    event_func_20690();
    event_func_20691();
    event_func_20692();
    event_func_20693();
    event_func_20694();
    event_func_20695();
    event_func_20696();
    event_func_20697();
    event_func_20698();
    event_func_20699();
    group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1_end;
    event_func_20700();
    event_func_20701();
    event_func_20702();
    event_func_20703();
    event_func_20704();
    event_func_20705();
    event_func_20706();
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1_end;
    event_func_20707();
    event_func_20708();
    event_func_20709();
    event_func_20710();
    event_func_20711();
    event_func_20712();
    event_func_20713();
    event_func_20714();
    event_func_20715();
    event_func_20716();
    event_func_20717();
    event_func_20718();
    event_func_20719();
    event_func_20720();
    event_func_20721();
    event_func_20722();
    event_func_20723();
    event_func_20724();
    event_func_20725();
    event_func_20726();
    event_func_20727();
    event_func_20728();
    event_func_20729();
    event_func_20730();
    event_func_20731();
    event_func_20732();
    event_func_20733();
    event_func_20734();
    event_func_20735();
    event_func_20736();
    event_func_20737();
    event_func_20738();
    event_func_20739();
    event_func_20740();
    event_func_20741();
    event_func_20742();
    event_func_20743();
    event_func_20744();
    event_func_20745();
    event_func_20746();
    event_func_20747();
    event_func_20748();
    event_func_20749();
    event_func_20750();
    event_func_20751();
    event_func_20752();
    event_func_20753();
    event_func_20754();
    event_func_20755();
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1_end;
    event_func_20756();
    event_func_20757();
    event_func_20758();
    event_func_20759();
    event_func_20760();
    event_func_20761();
    event_func_20762();
    event_func_20763();
    event_func_20764();
    event_func_20765();
    event_func_20766();
    event_func_20767();
    event_func_20768();
    event_func_20769();
    event_func_20770();
    event_func_20771();
    event_func_20772();
    event_func_20773();
    event_func_20774();
    event_func_20775();
    event_func_20776();
    event_func_20777();
    event_func_20778();
    event_func_20779();
    event_func_20780();
    event_func_20781();
    event_func_20782();
    event_func_20783();
    event_func_20784();
    event_func_20785();
    event_func_20786();
    event_func_20787();
    event_func_20788();
    event_func_20789();
    event_func_20790();
    event_func_20791();
    event_func_20792();
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1_end;
    event_func_20793();
    event_func_20794();
    event_func_20795();
    event_func_20796();
    event_func_20797();
    event_func_20798();
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1_end: ;
    event_func_20799();
    event_func_20800();
    event_func_20801();
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1_end: ;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_1) goto group_main_engine_level_specific_methods_cutscenes_ending_1_end;
    event_func_20802();
    event_func_20803();
    event_func_20804();
    event_func_20805();
    event_func_20806();
    event_func_20807();
    event_func_20808();
    event_func_20809();
    event_func_20810();
    event_func_20811();
    event_func_20812();
    event_func_20813();
    event_func_20814();
    event_func_20815();
    event_func_20816();
    event_func_20817();
    event_func_20818();
    event_func_20819();
    event_func_20820();
    event_func_20821();
    event_func_20822();
    event_func_20823();
    event_func_20824();
    event_func_20825();
    event_func_20826();
    event_func_20827();
    event_func_20828();
    event_func_20829();
    event_func_20830();
    event_func_20831();
    event_func_20832();
    event_func_20833();
    event_func_20834();
    event_func_20835();
    event_func_20836();
    event_func_20837();
    event_func_20838();
    event_func_20839();
    event_func_20840();
    event_func_20841();
    event_func_20842();
    event_func_20843();
    event_func_20844();
    event_func_20845();
    event_func_20846();
    event_func_20847();
    event_func_20848();
    event_func_20849();
    event_func_20850();
    event_func_20851();
    event_func_20852();
    event_func_20853();
    event_func_20854();
    event_func_20855();
    event_func_20856();
    event_func_20857();
    event_func_20858();
    event_func_20859();
    event_func_20860();
    event_func_20861();
    event_func_20862();
    event_func_20863();
    event_func_20864();
    event_func_20865();
    event_func_20866();
    event_func_20867();
    event_func_20868();
    event_func_20869();
    event_func_20870();
    event_func_20871();
    event_func_20872();
    event_func_20873();
    event_func_20874();
    event_func_20875();
    event_func_20876();
    event_func_20877();
    event_func_20878();
    event_func_20879();
    event_func_20880();
    event_func_20881();
    event_func_20882();
    event_func_20883();
    event_func_20884();
    event_func_20885();
    event_func_20886();
    event_func_20887();
    event_func_20888();
    event_func_20889();
    event_func_20890();
    event_func_20891();
    event_func_20892();
    event_func_20893();
    event_func_20894();
    event_func_20895();
    group_main_engine_level_specific_methods_cutscenes_ending_1_end: ;
    event_func_20896();
    event_func_20897();
    event_func_20898();
    event_func_20899();
    event_func_20900();
    event_func_20901();
    event_func_20902();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_end;
    event_func_17392();
    event_func_17393();
    event_func_17394();
    event_func_17395();
    event_func_17396();
    event_func_17397();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end;
    event_func_17398();
    event_func_17399();
    event_func_17400();
    event_func_17401();
    event_func_17402();
    event_func_17403();
    event_func_17404();
    event_func_17405();
    event_func_17406();
    event_func_17407();
    event_func_17408();
    event_func_17409();
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end;
    event_func_17410();
    event_func_17411();
    event_func_17412();
    event_func_17413();
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end;
    event_func_17414();
    event_func_17415();
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end;
    event_func_17416();
    event_func_17417();
    event_func_17418();
    event_func_17419();
    event_func_17420();
    event_func_17421();
    event_func_17422();
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end;
    event_func_17423();
    event_func_17424();
    event_func_17425();
    event_func_17426();
    event_func_17427();
    event_func_17428();
    event_func_17429();
    event_func_17430();
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end: ;
    event_func_17431();
    event_func_17432();
    event_func_17433();
    event_func_17434();
    event_func_17435();
    event_func_17436();
    event_func_17437();
    event_func_17438();
    event_func_17439();
    event_func_17440();
    event_func_17441();
    group_main_engine_interface_and_post_processing_methods_shields_1_end: ;
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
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
    event_func_20903();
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
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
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
    event_func_3381();
    event_func_3382();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_20904();
    event_func_20905();
    event_func_2775();
    event_func_3387();
    event_func_3388();
    event_func_17849();
    event_func_17850();
    event_func_4113();
    event_func_20906();
    event_func_20907();
    event_func_20908();
    event_func_20909();
    event_func_20910();
    event_func_20911();
    event_func_20912();
    event_func_20913();
    event_func_20914();
    event_func_20915();
    event_func_20916();
    event_func_20917();
    event_func_20918();
    event_func_20919();
    event_func_20920();
    event_func_20921();
    event_func_20922();
    event_func_20923();
    event_func_20924();
    event_func_20925();
    event_func_20926();
    event_func_20927();
    event_func_20928();
    event_func_20929();
    event_func_20930();
    event_func_20931();
    event_func_20932();
    event_func_20933();
    event_func_20934();
    event_func_20935();
    event_func_20936();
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
void Frames::handle_frame_84_pre_events()
{
    event_func_2781();
}
void Frames::event_func_20937()
{
    // event 4_83
    {
        if (!(group_main_engine_1)) goto event_4_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_x(((Active*)get_instance(dialogbox_583_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogbox2_584_instances))->set_x(((Active*)get_instance(dialogbox2_584_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogarrow_585_instances))->set_x(((Active*)get_instance(dialogarrow_585_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_x(((TextBlitter*)get_instance(dialogtext_586_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_x(((TextBlitter*)get_instance(subtitletext_3573_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_4_83_end: ;
}
void Frames::event_func_20938()
{
    // event 1502_83
    {
        if (!(group_main_engine_1)) goto event_1502_83_end;
        if (!((global_values->get(4)) == (0))) goto event_1502_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1) {
            group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((SystemBox*)get_instance(daytimesky_4168_instances))->set_visible(false);
    }
    event_1502_83_end: ;
}
void Frames::event_func_20939()
{
    // event 1542_83
    {
        if (!(group_main_engine_1)) goto event_1542_83_end;
        if (!((global_values->get(4)) == (1))) goto event_1542_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        brevonartifact_4116_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1542_83_end: ;
}
void Frames::event_func_20940()
{
    // event 1607_83
    {
        if (!(group_main_engine_1)) goto event_1607_83_end;
        if (!((global_values->get(4)) == (2))) goto event_1607_83_end;
        if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_scene_1 = true;
        }
        brevonartifact_4116_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        brevonmechbackwing_2663_instances.clear_selection();
        spread_value(brevonmechbackwing_2663_instances, 1, 3);
        brevonmechfrontwing_2671_instances.clear_selection();
        spread_value(brevonmechfrontwing_2671_instances, 1, 3);
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 390);
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(4116, 2): 'brevonartifact_4116_instances', (2671, 2): 'brevonmechfrontwing_2671_instances', (2663, 2): 'brevonmechbackwing_2663_instances', (2668, 2): 'brevonmechtorso_2668_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        set_random_seed(1);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(15, 0);
    }
    event_1607_83_end: ;
}
void Frames::event_func_20941()
{
    // event 1781_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1781_83_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1781_83_end: ;
}
void Frames::event_func_20942()
{
    // event 1885_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1885_83_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)-300);
        }
    }
    event_1885_83_end: ;
}
void Frames::event_func_20943()
{
    // event 1894_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1894_83_end;
        bosschoppertail_2340_instances.clear_selection();
        spread_value(bosschoppertail_2340_instances, 0, 0);
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*16);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*16);
        }
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->get_y());
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1894_83_end: ;
}
void Frames::event_func_20944()
{
    // event 1921_83
    {
        if (!(group_main_engine_1)) goto event_1921_83_end;
        if (!((global_values->get(4)) > (2))) goto event_1921_83_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        acidfloor_4281_instances.clear_selection();
        for (ObjectIterator it(acidfloor_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        acidfloorglow_4282_instances.clear_selection();
        for (ObjectIterator it(acidfloorglow_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1921_83_end: ;
}
void Frames::event_func_20945()
{
    // event 1941_83
    {
        if (!(group_main_engine_1)) goto event_1941_83_end;
        if (!((global_values->get(4)) > (3))) goto event_1941_83_end;
        if (!((global_values->get(4)) != (21))) goto event_1941_83_end;
        bosschopperbars_2337_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars_2337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschopperbars2_2338_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars2_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschoppertailblade2_2339_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschoppertailblade_2342_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschopperblade_2343_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcmercdebris_4246_instances.clear_selection();
        for (ObjectIterator it(npcmercdebris_4246_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerleg2_2230_instances.clear_selection();
        for (ObjectIterator it(bosskujackerleg2_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerleg1_2231_instances.clear_selection();
        for (ObjectIterator it(bosskujackerleg1_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerpilot_2237_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsgmerc_4162_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4162_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npckingaxe_4238_instances.clear_selection();
        for (ObjectIterator it(npckingaxe_4238_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcking_4240_instances.clear_selection();
        for (ObjectIterator it(npcking_4240_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1941_83_end: ;
}
void Frames::event_func_20946()
{
    // event 1942_83
    {
        if (!(group_main_engine_1)) goto event_1942_83_end;
        if (!((global_values->get(4)) == (4))) goto event_1942_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1942_83_end: ;
}
void Frames::event_func_20947()
{
    // event 2006_83
    {
        if (!(group_main_engine_1)) goto event_2006_83_end;
        if (!((global_values->get(4)) == (5))) goto event_2006_83_end;
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2006_83_end: ;
}
void Frames::event_func_20948()
{
    // event 2081_83
    {
        if (!(group_main_engine_1)) goto event_2081_83_end;
        if (!((global_values->get(4)) == (6))) goto event_2081_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2081_83_end: ;
}
void Frames::event_func_20949()
{
    // event 2131_83
    {
        if (!(group_main_engine_1)) goto event_2131_83_end;
        if (!((global_values->get(4)) == (7))) goto event_2131_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(6);
    }
    event_2131_83_end: ;
}
void Frames::event_func_20950()
{
    // event 2163_83
    {
        if (!(group_main_engine_1)) goto event_2163_83_end;
        if (!((global_values->get(4)) == (8))) goto event_2163_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1) {
            group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2163_83_end: ;
}
void Frames::event_func_20951()
{
    // event 2274_83
    {
        if (!(group_main_engine_1)) goto event_2274_83_end;
        if (!((global_values->get(4)) == (9))) goto event_2274_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1) {
            group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2274_83_end: ;
}
void Frames::event_func_20952()
{
    // event 2333_83
    {
        if (!(group_main_engine_1)) goto event_2333_83_end;
        if (!((global_values->get(4)) == (10))) goto event_2333_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1) {
            group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2333_83_end: ;
}
void Frames::event_func_20953()
{
    // event 2369_83
    {
        if (!(group_main_engine_1)) goto event_2369_83_end;
        if (!((global_values->get(4)) == (11))) goto event_2369_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2369_83_end: ;
}
void Frames::event_func_20954()
{
    // event 2396_83
    {
        if (!(group_main_engine_1)) goto event_2396_83_end;
        if (!((global_values->get(4)) == (12))) goto event_2396_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2396_83_end: ;
}
void Frames::event_func_20955()
{
    // event 2430_83
    {
        if (!(group_main_engine_1)) goto event_2430_83_end;
        if (!((global_values->get(4)) == (13))) goto event_2430_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1) {
            group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2430_83_end: ;
}
void Frames::event_func_20956()
{
    // event 2514_83
    {
        if (!(group_main_engine_1)) goto event_2514_83_end;
        if (!((global_values->get(4)) == (14))) goto event_2514_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_trap_hideout_1) {
            group_main_engine_level_specific_methods_cutscenes_trap_hideout_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2514_83_end: ;
}
void Frames::event_func_20957()
{
    // event 2537_83
    {
        if (!(group_main_engine_1)) goto event_2537_83_end;
        if (!((global_values->get(4)) == (16))) goto event_2537_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1) {
            group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2537_83_end: ;
}
void Frames::event_func_20958()
{
    // event 2553_83
    {
        if (!(group_main_engine_1)) goto event_2553_83_end;
        if (!((global_values->get(4)) == (17))) goto event_2553_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1) {
            group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bosshovercopturbine2_2456_instances))->alterables->values.set(18, 10);
        ((Active*)get_instance(bosshovercopturbine1_2458_instances))->alterables->values.set(18, 10);
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->set_x_scale(8);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(0, ((Active*)get_instance(bosshovercop_2457_instances))->get_x());
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(1, ((Active*)get_instance(bosshovercop_2457_instances))->get_y());
    }
    event_2553_83_end: ;
}
void Frames::event_func_20959()
{
    // event 2658_83
    {
        if (!(group_main_engine_1)) goto event_2658_83_end;
        if (!((global_values->get(4)) == (18))) goto event_2658_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2658_83_end: ;
}
void Frames::event_func_20960()
{
    // event 2667_83
    {
        if (!(group_main_engine_1)) goto event_2667_83_end;
        if (!((global_values->get(4)) == (19))) goto event_2667_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1) {
            group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2667_83_end: ;
}
void Frames::event_func_20961()
{
    // event 2717_83
    {
        if (!(group_main_engine_1)) goto event_2717_83_end;
        if (!((global_values->get(4)) == (20))) goto event_2717_83_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcpanguleftarm_3200_instances.clear_selection();
        spread_value(npcpanguleftarm_3200_instances, 0, 0);
        npcpangurightarm_3201_instances.clear_selection();
        spread_value(npcpangurightarm_3201_instances, 0, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2717_83_end: ;
}
void Frames::event_func_20962()
{
    // event 2820_83
    {
        if (!(group_main_engine_1)) goto event_2820_83_end;
        if (!((global_values->get(4)) == (21))) goto event_2820_83_end;
        if (!group_main_engine_level_specific_methods_cutscenes_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        parallaxthermalbase_4164_instances.clear_selection();
        for (ObjectIterator it(parallaxthermalbase_4164_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_pause_1 = false;
    
        global_values->set(3, 0);
        levelparallaxpiece9_3694_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece9_3694_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->get_x(), ((SystemBox*)*it)->get_y()+80);
        }
    }
    event_2820_83_end: ;
}
void Frames::event_func_20963()
{
    // event 2915_83
    {
        if (!(group_main_engine_1)) goto event_2915_83_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2642_instances, 0, 0);
        npcsyntaxrightarm_2643_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2643_instances, 0, 0);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(10, ((Active*)get_instance(npcsyntax_2644_instances))->get_y());
        syntaxprojection3_4242_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4242_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-((Active*)get_instance(syntaxprojection1_4241_instances))->get_action_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)get_instance(syntaxprojection1_4241_instances))->get_action_y());
        }
    }
    event_2915_83_end: ;
}
void Frames::event_func_20964()
{
    // event 3115_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_3115_83_end;
        if (!((global_values->get(4)) != (5))) goto event_3115_83_end;
        if (!((global_values->get(4)) != (21))) goto event_3115_83_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_3115_83_end: ;
}
void Frames::event_func_20965()
{
    // event 3116_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_3116_83_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_visible(false);
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_3116_83_end: ;
}
void Frames::on_frame_84_start_events()
{
    event_func_17454();
    event_func_17455();
    event_func_20937();
    event_func_4741();
    event_func_17459();
    event_func_17460();
    event_func_17461();
    event_func_17462();
    event_func_17463();
    event_func_17464();
    event_func_17465();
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
    event_func_3404();
    event_func_18400();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3408();
    event_func_2817();
    event_func_20938();
    event_func_20939();
    event_func_20940();
    event_func_20941();
    event_func_20942();
    event_func_20943();
    event_func_20944();
    event_func_20945();
    event_func_20946();
    event_func_20947();
    event_func_20948();
    event_func_20949();
    event_func_20950();
    event_func_20951();
    event_func_20952();
    event_func_20953();
    event_func_20954();
    event_func_20955();
    event_func_20956();
    event_func_20957();
    event_func_20958();
    event_func_20959();
    event_func_20960();
    event_func_20961();
    event_func_20962();
    event_func_20963();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_20964();
    event_func_20965();
    event_func_11592();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_84_init()
{
    index = 83;
    width = 7168;
    height = 8000;
    virtual_width = 7168;
    virtual_height = 8000;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_84_images();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.0, 1.0, true, false, false);
    layers[2].init(2, 0.600000023842, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2639_instances, &brevonmechbackclaw_2640_instances, &brevonmechbackarm_2641_instances, &brevonmechbackwing_2663_instances, &brevonmechfrontleg_2664_instances, &brevonmechabdomen_2665_instances, &brevonmechfrontleg2_2666_instances, &brevonmechfrontknee_2667_instances, &brevonmechtorso_2668_instances, &brevonmechhead_2669_instances, &brevonmechfrontfoot_2670_instances, &brevonmechfrontwing_2671_instances, &brevonmechfrontshoulder_2672_instances, &brevonmechfrontarm_2673_instances, &brevonmechfrontclaw_2674_instances, &brevonmechaxle_2675_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &generaledge01_4035_instances, &generaledge02_4036_instances, &generaledge03_4037_instances, &generaledge04_4038_instances, &generaledge05_4039_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&bosskujackertailtarget_2234_instances, &bosskujackerhead_2238_instances, &bosschopper_2341_instances, &enemyelitemask_2636_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece5_527_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &floorcandle2_4259_instances, NULL};
    qualifier_7.set(26, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, &generalanglechanger165_4040_instances, &generalanglechanger255_4041_instances, &generalanglechanger285_4042_instances, NULL};
    qualifier_18.set(5, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_object(create_parallaxthermalbase_4164(207, 5329), 0);
    add_background_object(create_levelparallaxpiece6_4166(0, 2376), 1);
    add_background_object(create_levelparallaxpiece6_4166(400, 2376), 1);
    add_background_object(create_levelparallaxpiece6_4166(400, 1368), 1);
    add_background_object(create_sunset_4167(0, 384), 1);
    add_background_object(create_daytimesky_4168(0, 384), 1);
    add_background_object(create_quickbackdrop_4169(0, 760), 1);
    add_background_object(create_backdrop37_4170(0, 512), 1);
    add_background_object(create_backdrop41_4171(0, 2528), 1);
    add_background_object(create_backbuilding3_4172(32, 544), 1);
    add_background_object(create_backbuilding3_4172(104, 552), 1);
    add_background_object(create_backbuilding3_4172(160, 544), 1);
    add_background_object(create_backbuilding3_4172(328, 552), 1);
    add_background_object(create_backbuilding3_4172(384, 552), 1);
    add_background_object(create_backbuilding2_4173(144, 560), 1);
    add_background_object(create_backbuilding2_4173(64, 560), 1);
    add_background_object(create_backbuilding2_4173(280, 560), 1);
    add_background_object(create_backbuilding2_4173(432, 560), 1);
    add_background_object(create_backbuilding2_4173(480, 568), 1);
    add_background_object(create_backbuilding1_4174(120, 576), 1);
    add_background_object(create_backbuilding1_4174(200, 560), 1);
    add_background_object(create_backbuilding1_4174(320, 568), 1);
    add_background_object(create_backbuilding1_4174(-8, 560), 1);
    add_background_object(create_levelparallaxpiece6_4166(0, 1368), 1);
    add_background_object(create_levelparallaxpiece9_4175(0, 1504), 1);
    add_background_object(create_levelparallaxpiece9_4175(384, 1504), 1);
    add_background_object(create_levelparallaxpiece6_4166(400, 1792), 1);
    add_background_object(create_levelparallaxpiece6_4166(0, 1792), 1);
    add_background_object(create_levelparallaxpiece9_4175(0, 2016), 1);
    add_background_object(create_levelparallaxpiece9_4175(384, 2016), 1);
    add_background_object(create_backdrop37_4170(0, 920), 1);
    add_background_object(create_backdrop_4176(216, 768), 1);
    add_background_object(create_levelparallaxpiece5_4177(0, 928), 1);
    add_background_object(create_backdrop40_4178(32, 2560), 1);
    add_background_object(create_backdrop40_4178(104, 2568), 1);
    add_background_object(create_backdrop40_4178(160, 2560), 1);
    add_background_object(create_backdrop40_4178(328, 2568), 1);
    add_background_object(create_backdrop40_4178(384, 2568), 1);
    add_background_object(create_backdrop39_4179(144, 2576), 1);
    add_background_object(create_backdrop39_4179(64, 2576), 1);
    add_background_object(create_backdrop39_4179(280, 2576), 1);
    add_background_object(create_backdrop39_4179(432, 2576), 1);
    add_background_object(create_backdrop39_4179(480, 2584), 1);
    add_background_object(create_backdrop38_4180(120, 2592), 1);
    add_background_object(create_backdrop38_4180(200, 2576), 1);
    add_background_object(create_backdrop38_4180(320, 2584), 1);
    add_background_object(create_backdrop38_4180(-8, 2576), 1);
    add_background_object(create_levelparallaxpiece7_4181(0, 4560), 1);
    add_background_object(create_levelparallaxpiece7_4181(391, 4560), 1);
    add_background_object(create_levelparallaxpiece6_4166(0, 5080), 1);
    add_background_object(create_levelparallaxpiece6_4166(400, 5080), 1);
    add_background_object(create_levelparallaxpiece1_4182(320, 5296), 1);
    add_background_object(create_levelparallaxpiece1_4182(0, 5296), 1);
    add_object(create_parallaxthermalbase_4164(207, 5329), 1);
    add_object(create_levelparalaxwatersurface_7(0, 5397), 1);
    add_object(create_buildingwindow_4183(191, 2593), 1);
    add_object(create_buildingwindow_4183(175, 2597), 1);
    add_object(create_buildingwindow2_4184(212, 2594), 1);
    add_object(create_buildingwindow2_4184(229, 2599), 1);
    add_object(create_buildingwindow_4183(245, 2600), 1);
    add_object(create_buildingwindow_4183(110, 2593), 1);
    add_object(create_buildingwindow_4183(92, 2598), 1);
    add_object(create_buildingwindow2_4184(292, 2601), 1);
    add_object(create_buildingwindow_4183(308, 2599), 1);
    add_object(create_buildingwindow2_4184(394, 2593), 1);
    add_object(create_buildingwindow2_4184(351, 2579), 1);
    add_object(create_buildingwindow2_4184(184, 2571), 1);
    add_object(create_buildingwindow2_4184(128, 2579), 1);
    add_object(create_buildingwindow2_4184(56, 2571), 1);
    add_object(create_buildingwindow_4183(191, 577), 1);
    add_object(create_buildingwindow_4183(175, 581), 1);
    add_object(create_buildingwindow2_4184(212, 578), 1);
    add_object(create_buildingwindow2_4184(229, 583), 1);
    add_object(create_buildingwindow_4183(245, 584), 1);
    add_object(create_buildingwindow_4183(110, 577), 1);
    add_object(create_buildingwindow_4183(92, 582), 1);
    add_object(create_buildingwindow2_4184(292, 585), 1);
    add_object(create_buildingwindow_4183(308, 583), 1);
    add_object(create_buildingwindow2_4184(394, 577), 1);
    add_object(create_buildingwindow2_4184(351, 563), 1);
    add_object(create_buildingwindow2_4184(184, 555), 1);
    add_object(create_buildingwindow2_4184(128, 563), 1);
    add_object(create_buildingwindow2_4184(56, 555), 1);
    add_background_object(create_jcrockpillar1_2469(336, 5240), 2);
    add_background_object(create_jcrockpillar1_2469(440, 4920), 2);
    add_background_object(create_jcrockpillar1_2469(280, 5064), 2);
    add_background_object(create_jcrockpillar1_2469(1728, 4496), 2);
    add_background_object(create_jcplant1_2474(0, 4744), 2);
    add_background_object(create_jctreetrunk_2468(560, 4680), 2);
    add_background_object(create_shuigangbackpillar_4185(64, 1920), 2);
    add_background_object(create_shuigangbackpillar_4185(64, 1792), 2);
    add_background_object(create_shuigangbackpillar_4185(64, 2048), 2);
    add_background_object(create_shuigangbackpillar_4185(432, 1920), 2);
    add_background_object(create_shuigangbackpillar_4185(432, 1792), 2);
    add_background_object(create_shuigangbackpillar_4185(432, 2048), 2);
    add_background_object(create_shuigangback1_4186(4736, 1528), 2);
    add_background_object(create_shuigangback1_4186(5056, 1528), 2);
    add_background_object(create_shuigangback1_4186(5120, 1528), 2);
    add_background_object(create_shuigangback1_4186(4672, 1528), 2);
    add_background_object(create_shuigangback1_4186(4608, 1528), 2);
    add_background_object(create_shuigangback1_4186(4544, 1528), 2);
    add_background_object(create_shuigangback1_4186(4480, 1528), 2);
    add_background_object(create_shuigangback2_4187(4736, 1400), 2);
    add_background_object(create_shuigangback2_4187(5056, 1400), 2);
    add_background_object(create_shuigangback2_4187(5120, 1400), 2);
    add_background_object(create_shuigangback2_4187(5184, 1400), 2);
    add_background_object(create_shuigangback2_4187(5248, 1400), 2);
    add_background_object(create_shuigangback2_4187(5376, 1400), 2);
    add_background_object(create_shuigangback2_4187(4736, 1272), 2);
    add_background_object(create_shuigangback2_4187(5056, 1272), 2);
    add_background_object(create_shuigangback2_4187(5184, 1272), 2);
    add_background_object(create_shuigangback2_4187(5248, 1272), 2);
    add_background_object(create_shuigangback2_4187(4672, 1400), 2);
    add_background_object(create_shuigangback2_4187(4672, 1272), 2);
    add_background_object(create_shuigangback2_4187(4608, 1400), 2);
    add_background_object(create_shuigangback2_4187(4608, 1272), 2);
    add_background_object(create_shuigangback2_4187(4544, 1400), 2);
    add_background_object(create_shuigangback2_4187(4544, 1272), 2);
    add_background_object(create_shuigangback2_4187(4480, 1400), 2);
    add_background_object(create_shuigangback2_4187(4480, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(4800, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(5024, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(5024, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(4800, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(5024, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(4800, 1272), 2);
    add_background_object(create_backdrop44_4188(5184, 1528), 2);
    add_background_object(create_backdrop44_4188(5248, 1528), 2);
    add_background_object(create_backdrop44_4188(5312, 1528), 2);
    add_background_object(create_backdrop44_4188(5376, 1528), 2);
    add_background_object(create_backdrop44_4188(5440, 1528), 2);
    add_background_object(create_shuigangback2_4187(5312, 1400), 2);
    add_background_object(create_shuigangback2_4187(5312, 1272), 2);
    add_background_object(create_shuigangback2_4187(5376, 1272), 2);
    add_background_object(create_shuigangback2_4187(5440, 1400), 2);
    add_background_object(create_shuigangback2_4187(5440, 1272), 2);
    add_background_object(create_shuigangback2_4187(5120, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(4448, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(4448, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(4448, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(4224, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(4224, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(4224, 1272), 2);
    add_background_object(create_shuigangback1_4186(4160, 1528), 2);
    add_background_object(create_shuigangback1_4186(4096, 1528), 2);
    add_background_object(create_shuigangback1_4186(4032, 1528), 2);
    add_background_object(create_shuigangback1_4186(3968, 1528), 2);
    add_background_object(create_shuigangback1_4186(3904, 1528), 2);
    add_background_object(create_shuigangback2_4187(4160, 1400), 2);
    add_background_object(create_shuigangback2_4187(4160, 1272), 2);
    add_background_object(create_shuigangback2_4187(4096, 1400), 2);
    add_background_object(create_shuigangback2_4187(4096, 1272), 2);
    add_background_object(create_shuigangback2_4187(4032, 1400), 2);
    add_background_object(create_shuigangback2_4187(4032, 1272), 2);
    add_background_object(create_shuigangback2_4187(3968, 1400), 2);
    add_background_object(create_shuigangback2_4187(3968, 1272), 2);
    add_background_object(create_shuigangback2_4187(3904, 1400), 2);
    add_background_object(create_shuigangback2_4187(3904, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(3872, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(3872, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(3872, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(1344, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(1344, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(1344, 1272), 2);
    add_background_object(create_shuigangback1_4186(1280, 1528), 2);
    add_background_object(create_shuigangback1_4186(1216, 1528), 2);
    add_background_object(create_shuigangback1_4186(1152, 1528), 2);
    add_background_object(create_shuigangback1_4186(1088, 1528), 2);
    add_background_object(create_shuigangback1_4186(1024, 1528), 2);
    add_background_object(create_shuigangback2_4187(1280, 1400), 2);
    add_background_object(create_shuigangback2_4187(1280, 1272), 2);
    add_background_object(create_shuigangback2_4187(1216, 1400), 2);
    add_background_object(create_shuigangback2_4187(1216, 1272), 2);
    add_background_object(create_shuigangback2_4187(1152, 1400), 2);
    add_background_object(create_shuigangback2_4187(1152, 1272), 2);
    add_background_object(create_shuigangback2_4187(1088, 1400), 2);
    add_background_object(create_shuigangback2_4187(1088, 1272), 2);
    add_background_object(create_shuigangback2_4187(1024, 1400), 2);
    add_background_object(create_shuigangback2_4187(1024, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(992, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(992, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(992, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(768, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(768, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(768, 1272), 2);
    add_background_object(create_shuigangback1_4186(704, 1528), 2);
    add_background_object(create_shuigangback1_4186(640, 1528), 2);
    add_background_object(create_shuigangback1_4186(576, 1528), 2);
    add_background_object(create_shuigangback1_4186(512, 1528), 2);
    add_background_object(create_shuigangback1_4186(448, 1528), 2);
    add_background_object(create_shuigangback2_4187(704, 1400), 2);
    add_background_object(create_shuigangback2_4187(704, 1272), 2);
    add_background_object(create_shuigangback2_4187(640, 1400), 2);
    add_background_object(create_shuigangback2_4187(640, 1272), 2);
    add_background_object(create_shuigangback2_4187(576, 1400), 2);
    add_background_object(create_shuigangback2_4187(576, 1272), 2);
    add_background_object(create_shuigangback2_4187(512, 1400), 2);
    add_background_object(create_shuigangback2_4187(448, 1400), 2);
    add_background_object(create_shuigangback2_4187(448, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(416, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(416, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(416, 1272), 2);
    add_background_object(create_shuigangback2_4187(512, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(192, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(192, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(192, 1272), 2);
    add_background_object(create_shuigangback1_4186(128, 1528), 2);
    add_background_object(create_shuigangback1_4186(64, 1528), 2);
    add_background_object(create_shuigangback1_4186(0, 1528), 2);
    add_background_object(create_shuigangback1_4186(-64, 1528), 2);
    add_background_object(create_shuigangback1_4186(-128, 1528), 2);
    add_background_object(create_shuigangback2_4187(128, 1400), 2);
    add_background_object(create_shuigangback2_4187(128, 1272), 2);
    add_background_object(create_shuigangback2_4187(64, 1400), 2);
    add_background_object(create_shuigangback2_4187(64, 1272), 2);
    add_background_object(create_shuigangback2_4187(0, 1400), 2);
    add_background_object(create_shuigangback2_4187(0, 1272), 2);
    add_background_object(create_shuigangback2_4187(-64, 1400), 2);
    add_background_object(create_shuigangback2_4187(-128, 1400), 2);
    add_background_object(create_shuigangback2_4187(-128, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(-160, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(-160, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(-160, 1272), 2);
    add_background_object(create_shuigangback2_4187(-64, 1272), 2);
    add_background_object(create_shuigangcurtain1_4189(4800, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(5024, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(4448, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(4224, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(3872, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(1344, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(992, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(768, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(416, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(192, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(-160, 1368), 2);
    add_background_object(create_shuigangbackpillar_4185(3648, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(3648, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(3648, 1272), 2);
    add_background_object(create_shuigangback1_4186(3584, 1528), 2);
    add_background_object(create_shuigangback1_4186(3520, 1528), 2);
    add_background_object(create_shuigangback1_4186(3456, 1528), 2);
    add_background_object(create_shuigangback1_4186(3392, 1528), 2);
    add_background_object(create_shuigangback1_4186(3328, 1528), 2);
    add_background_object(create_shuigangback2_4187(3584, 1400), 2);
    add_background_object(create_shuigangback2_4187(3584, 1272), 2);
    add_background_object(create_shuigangback2_4187(3520, 1400), 2);
    add_background_object(create_shuigangback2_4187(3520, 1272), 2);
    add_background_object(create_shuigangback2_4187(3456, 1400), 2);
    add_background_object(create_shuigangback2_4187(3456, 1272), 2);
    add_background_object(create_shuigangback2_4187(3392, 1400), 2);
    add_background_object(create_shuigangback2_4187(3392, 1272), 2);
    add_background_object(create_shuigangback2_4187(3328, 1400), 2);
    add_background_object(create_shuigangback2_4187(3328, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(3296, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(3296, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(3296, 1272), 2);
    add_background_object(create_shuigangcurtain1_4189(3648, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(3296, 1368), 2);
    add_background_object(create_shuigangbackpillar_4185(3072, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(3072, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(3072, 1272), 2);
    add_background_object(create_shuigangback1_4186(3008, 1528), 2);
    add_background_object(create_shuigangback1_4186(2944, 1528), 2);
    add_background_object(create_shuigangback1_4186(2880, 1528), 2);
    add_background_object(create_shuigangback1_4186(2816, 1528), 2);
    add_background_object(create_shuigangback1_4186(2752, 1528), 2);
    add_background_object(create_shuigangback2_4187(3008, 1400), 2);
    add_background_object(create_shuigangback2_4187(3008, 1272), 2);
    add_background_object(create_shuigangback2_4187(2944, 1400), 2);
    add_background_object(create_shuigangback2_4187(2944, 1272), 2);
    add_background_object(create_shuigangback2_4187(2880, 1400), 2);
    add_background_object(create_shuigangback2_4187(2880, 1272), 2);
    add_background_object(create_shuigangback2_4187(2816, 1400), 2);
    add_background_object(create_shuigangback2_4187(2816, 1272), 2);
    add_background_object(create_shuigangback2_4187(2752, 1400), 2);
    add_background_object(create_shuigangback2_4187(2752, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(2720, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(2720, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(2720, 1272), 2);
    add_background_object(create_shuigangcurtain1_4189(3072, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(2720, 1368), 2);
    add_background_object(create_shuigangbackpillar_4185(2496, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(2496, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(2496, 1272), 2);
    add_background_object(create_shuigangback1_4186(2432, 1528), 2);
    add_background_object(create_shuigangback1_4186(2368, 1528), 2);
    add_background_object(create_shuigangback1_4186(2304, 1528), 2);
    add_background_object(create_shuigangback1_4186(2240, 1528), 2);
    add_background_object(create_shuigangback1_4186(2176, 1528), 2);
    add_background_object(create_shuigangback2_4187(2432, 1400), 2);
    add_background_object(create_shuigangback2_4187(2432, 1272), 2);
    add_background_object(create_shuigangback2_4187(2368, 1400), 2);
    add_background_object(create_shuigangback2_4187(2368, 1272), 2);
    add_background_object(create_shuigangback2_4187(2304, 1400), 2);
    add_background_object(create_shuigangback2_4187(2304, 1272), 2);
    add_background_object(create_shuigangback2_4187(2240, 1400), 2);
    add_background_object(create_shuigangback2_4187(2240, 1272), 2);
    add_background_object(create_shuigangback2_4187(2176, 1400), 2);
    add_background_object(create_shuigangback2_4187(2176, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(2144, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(2144, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(2144, 1272), 2);
    add_background_object(create_shuigangcurtain1_4189(2496, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(2144, 1368), 2);
    add_background_object(create_shuigangbackpillar_4185(1920, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(1920, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(1920, 1272), 2);
    add_background_object(create_shuigangback1_4186(1856, 1528), 2);
    add_background_object(create_shuigangback1_4186(1792, 1528), 2);
    add_background_object(create_shuigangback1_4186(1728, 1528), 2);
    add_background_object(create_shuigangback1_4186(1664, 1528), 2);
    add_background_object(create_shuigangback1_4186(1600, 1528), 2);
    add_background_object(create_shuigangback2_4187(1856, 1400), 2);
    add_background_object(create_shuigangback2_4187(1856, 1272), 2);
    add_background_object(create_shuigangback2_4187(1792, 1400), 2);
    add_background_object(create_shuigangback2_4187(1792, 1272), 2);
    add_background_object(create_shuigangback2_4187(1728, 1400), 2);
    add_background_object(create_shuigangback2_4187(1728, 1272), 2);
    add_background_object(create_shuigangback2_4187(1664, 1400), 2);
    add_background_object(create_shuigangback2_4187(1664, 1272), 2);
    add_background_object(create_shuigangback2_4187(1600, 1400), 2);
    add_background_object(create_shuigangback2_4187(1600, 1272), 2);
    add_background_object(create_shuigangbackpillar_4185(1568, 1528), 2);
    add_background_object(create_shuigangbackpillar_4185(1568, 1400), 2);
    add_background_object(create_shuigangbackpillar_4185(1568, 1272), 2);
    add_background_object(create_shuigangcurtain1_4189(1920, 1368), 2);
    add_background_object(create_shuigangcurtain1_4189(1568, 1368), 2);
    add_background_object(create_backdrop18_4190(32, 3416), 2);
    add_background_object(create_backdrop18_4190(128, 3416), 2);
    add_background_object(create_backdrop18_4190(224, 3416), 2);
    add_background_object(create_backdrop18_4190(416, 3416), 2);
    add_background_object(create_backdrop18_4190(320, 3416), 2);
    add_background_object(create_backdrop19_4191(96, 3416), 2);
    add_background_object(create_backdrop19_4191(192, 3416), 2);
    add_background_object(create_backdrop19_4191(0, 3416), 2);
    add_background_object(create_backdrop19_4191(288, 3416), 2);
    add_background_object(create_backdrop19_4191(480, 3416), 2);
    add_background_object(create_backdrop19_4191(384, 3416), 2);
    add_background_object(create_backdrop18_4190(512, 3416), 2);
    add_background_object(create_backdrop18_4190(608, 3416), 2);
    add_background_object(create_backdrop18_4190(704, 3416), 2);
    add_background_object(create_backdrop18_4190(896, 3416), 2);
    add_background_object(create_backdrop18_4190(800, 3416), 2);
    add_background_object(create_backdrop19_4191(576, 3416), 2);
    add_background_object(create_backdrop19_4191(672, 3416), 2);
    add_background_object(create_backdrop19_4191(768, 3416), 2);
    add_background_object(create_backdrop19_4191(960, 3416), 2);
    add_background_object(create_backdrop19_4191(864, 3416), 2);
    add_background_object(create_backdrop20_4192(0, 3288), 2);
    add_background_object(create_backdrop20_4192(128, 3288), 2);
    add_background_object(create_backdrop20_4192(256, 3288), 2);
    add_background_object(create_backdrop20_4192(384, 3288), 2);
    add_background_object(create_backdrop20_4192(512, 3288), 2);
    add_background_object(create_backdrop20_4192(640, 3288), 2);
    add_background_object(create_backdrop20_4192(768, 3288), 2);
    add_background_object(create_backdrop20_4192(896, 3288), 2);
    add_background_object(create_backdrop18_4190(992, 3416), 2);
    add_background_object(create_backdrop19_4191(1056, 3416), 2);
    add_background_object(create_backdrop18_4190(1088, 3416), 2);
    add_background_object(create_backdrop19_4191(1152, 3416), 2);
    add_background_object(create_backdrop20_4192(1024, 3288), 2);
    add_background_object(create_backdrop18_4190(1184, 3416), 2);
    add_background_object(create_backdrop19_4191(1248, 3416), 2);
    add_background_object(create_backdrop20_4192(1152, 3288), 2);
    add_background_object(create_backdrop21_4193(320, 3368), 2);
    add_background_object(create_thback3_3252(80, 3288), 2);
    add_background_object(create_thback4_3253(80, 3416), 2);
    add_background_object(create_thback3_3252(224, 3288), 2);
    add_background_object(create_thback4_3253(224, 3416), 2);
    add_background_object(create_thback3_3252(512, 3288), 2);
    add_background_object(create_thback4_3253(512, 3416), 2);
    add_background_object(create_thback3_3252(656, 3288), 2);
    add_background_object(create_thback4_3253(656, 3416), 2);
    add_background_object(create_thback3_3252(800, 3288), 2);
    add_background_object(create_thback4_3253(800, 3416), 2);
    add_background_object(create_thback3_3252(944, 3288), 2);
    add_background_object(create_thback4_3253(944, 3416), 2);
    add_background_object(create_backdrop18_4190(1280, 3416), 2);
    add_background_object(create_backdrop19_4191(1344, 3416), 2);
    add_background_object(create_backdrop18_4190(1376, 3416), 2);
    add_background_object(create_backdrop19_4191(1440, 3416), 2);
    add_background_object(create_backdrop18_4190(1472, 3416), 2);
    add_background_object(create_backdrop19_4191(1536, 3416), 2);
    add_background_object(create_backdrop18_4190(1568, 3416), 2);
    add_background_object(create_backdrop19_4191(1632, 3416), 2);
    add_background_object(create_backdrop18_4190(1664, 3416), 2);
    add_background_object(create_backdrop19_4191(1728, 3416), 2);
    add_background_object(create_backdrop18_4190(1760, 3416), 2);
    add_background_object(create_backdrop19_4191(1824, 3416), 2);
    add_background_object(create_backdrop20_4192(1280, 3288), 2);
    add_background_object(create_backdrop20_4192(1408, 3288), 2);
    add_background_object(create_backdrop20_4192(1536, 3288), 2);
    add_background_object(create_backdrop20_4192(1664, 3288), 2);
    add_background_object(create_backdrop18_4190(1856, 3416), 2);
    add_background_object(create_backdrop20_4192(1792, 3288), 2);
    add_background_object(create_thback3_3252(1088, 3288), 2);
    add_background_object(create_thback4_3253(1088, 3416), 2);
    add_background_object(create_thback3_3252(1232, 3288), 2);
    add_background_object(create_thback4_3253(1232, 3416), 2);
    add_background_object(create_thback3_3252(1376, 3288), 2);
    add_background_object(create_thback4_3253(1376, 3416), 2);
    add_background_object(create_thback3_3252(1520, 3288), 2);
    add_background_object(create_thback4_3253(1520, 3416), 2);
    add_background_object(create_thback3_3252(1664, 3288), 2);
    add_background_object(create_thback4_3253(1664, 3416), 2);
    add_background_object(create_thback3_3252(1808, 3288), 2);
    add_background_object(create_thback4_3253(1808, 3416), 2);
    add_background_object(create_zaoshipwall_4194(0, 3832), 2);
    add_background_object(create_zaoshipindoor1_4195(80, 3904), 2);
    add_background_object(create_zaoshipindoor4_4196(400, 3984), 2);
    add_background_object(create_zaoshipindoor5_4197(328, 3992), 2);
    add_background_object(create_zaoshipindoor4_4196(320, 3984), 2);
    add_background_object(create_zaoshipindoor5_4197(248, 3992), 2);
    add_background_object(create_zaoshipindoor4_4196(240, 3984), 2);
    add_background_object(create_zaoshipindoor5_4197(168, 3992), 2);
    add_background_object(create_zaoshipindoor4_4196(160, 3984), 2);
    add_background_object(create_zaoshipindoor6_4198(144, 3856), 2);
    add_background_object(create_zaoshipindoor1_4195(208, 3904), 2);
    add_background_object(create_zaoshipindoor1_4195(336, 3904), 2);
    add_background_object(create_zaoshipindoor6_4198(272, 3856), 2);
    add_background_object(create_zaoshipindoor6_4198(400, 3856), 2);
    add_background_object(create_zaoshipindoor6_4198(16, 3856), 2);
    add_background_object(create_aquabrickback9_682(256, 4256), 2);
    add_background_object(create_aquabrickback1_678(128, 4256), 2);
    add_background_object(create_aquabrickback10_681(512, 4248), 2);
    add_background_object(create_aquabrickback6_677(0, 4256), 2);
    add_background_object(create_aquabrickback1_678(384, 4256), 2);
    add_background_object(create_lightray2_683(16, 4296), 2);
    add_background_object(create_lightray1_676(32, 4264), 2);
    add_background_object(create_jcrockpillar1_2469(656, 4504), 2);
    add_background_object(create_jcrockpillar1_2469(904, 4504), 2);
    add_background_object(create_jcrockpillar1_2469(800, 4400), 2);
    add_background_object(create_jcrock1_2470(896, 4720), 2);
    add_background_object(create_jcplant1_2474(504, 4768), 2);
    add_background_object(create_jcrockpillar1_2469(696, 4720), 2);
    add_background_object(create_jcrock1_2470(424, 4744), 2);
    add_background_object(create_jcbud1_2492(392, 4760), 2);
    add_background_object(create_jcrock1_2470(192, 4720), 2);
    add_background_object(create_jcplant1_2474(40, 4768), 2);
    add_background_object(create_jcrock1_2470(-40, 4744), 2);
    add_background_object(create_jcplant1_2474(-56, 4768), 2);
    add_background_object(create_jcrock1_2470(1376, 4720), 2);
    add_background_object(create_jcplant1_2474(1480, 4776), 2);
    add_background_object(create_jcplant1_2474(1528, 4752), 2);
    add_background_object(create_jcplant1_2474(1568, 4768), 2);
    add_background_object(create_jcplanet3_2481(1584, 4752), 2);
    add_background_object(create_jcplanet4_2476(1616, 4736), 2);
    add_background_object(create_jcplanet4_2476(1744, 4760), 2);
    add_background_object(create_jcplanet3_2481(1824, 4736), 2);
    add_background_object(create_jcplanet3_2481(1712, 4736), 2);
    add_background_object(create_jcplanet3_2481(1864, 4752), 2);
    add_background_object(create_jcplanet3_2481(1928, 4768), 2);
    add_background_object(create_jcplanet4_2476(1960, 4736), 2);
    add_background_object(create_jcrock1_2470(2088, 4752), 2);
    add_background_object(create_jcplant1_2474(-48, 5304), 2);
    add_background_object(create_jcplant1_2474(-8, 5328), 2);
    add_background_object(create_jcplant1_2474(-80, 5328), 2);
    add_background_object(create_jcplant1_2474(312, 5304), 2);
    add_background_object(create_jcplant1_2474(256, 5328), 2);
    add_background_object(create_jcrock1_2470(336, 5296), 2);
    add_background_object(create_jcplant1_2474(360, 5328), 2);
    add_background_object(create_jcplant1_2474(592, 5344), 2);
    add_background_object(create_jcplant1_2474(688, 5328), 2);
    add_background_object(create_jcrock1_2470(760, 5296), 2);
    add_background_object(create_jcrockpillar1_2469(520, 5064), 2);
    add_background_object(create_thsewerback_3207(0, 5792), 2);
    add_background_object(create_plcaveback1_3139(8, 6400), 2);
    add_background_object(create_plcaveback1_3139(72, 6240), 2);
    add_background_object(create_plcaveback1_3139(184, 6448), 2);
    add_background_object(create_plcaveback1_3139(248, 6288), 2);
    add_background_object(create_plcaveback1_3139(400, 6400), 2);
    add_background_object(create_plcaveback1_3139(464, 6240), 2);
    add_background_object(create_plcaveback1_3139(592, 6448), 2);
    add_background_object(create_plcaveback1_3139(656, 6288), 2);
    add_object(create_jeepbase_4132(3600, 5316), 2);
    add_object(create_jeepbase_4132(3848, 5316), 2);
    add_object(create_jeepbase_4132(2608, 5316), 2);
    add_object(create_jeepbase_4132(2856, 5316), 2);
    add_object(create_jeepbase_4132(4344, 5316), 2);
    add_object(create_jeepbase_4132(3352, 5316), 2);
    add_object(create_jeepbase_4132(2360, 5316), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(3200, 85), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_laddertop_374(-460, 327), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectjumppad_547(3064, -208), 2);
    add_object(create_objectfuel_545(-412, 308), 2);
    add_object(create_guiweaponslot_472(136, -40), 2);
    add_object(create_bosshovercopsiren4_2454(1728, 5200), 2);
    add_object(create_bosshovercopsiren3_2455(1752, 5200), 2);
    add_object(create_bosshovercopturbine2_2456(1724, 5217), 2);
    add_object(create_bosshovercopturbine1_2458(1644, 5217), 2);
    add_object(create_bosshovercoppropellor_2459(1672, 5216), 2);
    add_object(create_bosshovercoppropellor2_2460(1752, 5216), 2);
    add_object(create_bosshovercopsiren1_2461(1648, 5200), 2);
    add_object(create_bosshovercopsiren2_2462(1632, 5200), 2);
    add_object(create_levelhovercraftlight_2576(1624, 5273), 2);
    add_object(create_bosshovercop_2457(1464, 5320), 2);
    add_object(create_waterfallback_1140(160, 6296), 2);
    add_object(create_waterfallback_1140(160, 6392), 2);
    add_object(create_waterfallfront_1185(192, 6352), 2);
    add_object(create_waterfallfront_1185(192, 6448), 2);
    add_object(create_waterfallback_1140(376, 6296), 2);
    add_object(create_waterfallback_1140(376, 6392), 2);
    add_object(create_waterfallfront_1185(408, 6352), 2);
    add_object(create_waterfallfront_1185(408, 6448), 2);
    add_object(create_waterfallback_1140(480, 6296), 2);
    add_object(create_waterfallback_1140(480, 6392), 2);
    add_object(create_waterfallfront_1185(512, 6352), 2);
    add_object(create_waterfallfront_1185(512, 6448), 2);
    add_object(create_waterfallback_1140(632, 6296), 2);
    add_object(create_waterfallback_1140(632, 6392), 2);
    add_object(create_waterfallfront_1185(664, 6352), 2);
    add_object(create_waterfallfront_1185(664, 6448), 2);
    add_object(create_jeepwheel1_4133(2424, 5352), 2);
    add_object(create_jeepwheel2_4134(2296, 5352), 2);
    add_object(create_jeepwheel1_4133(2672, 5352), 2);
    add_object(create_jeepwheel2_4134(2544, 5352), 2);
    add_object(create_jeepwheel1_4133(2920, 5352), 2);
    add_object(create_jeepwheel2_4134(2792, 5352), 2);
    add_object(create_jeepwheel1_4133(4408, 5352), 2);
    add_object(create_jeepwheel2_4134(4280, 5352), 2);
    add_object(create_jeepwheel1_4133(3416, 5352), 2);
    add_object(create_jeepwheel2_4134(3288, 5352), 2);
    add_object(create_jeepwheel1_4133(3664, 5352), 2);
    add_object(create_jeepwheel2_4134(3536, 5352), 2);
    add_object(create_jeepwheel1_4133(3912, 5352), 2);
    add_object(create_jeepwheel2_4134(3784, 5352), 2);
    add_object(create_jeepbase_4132(4096, 5316), 2);
    add_object(create_jeepwheel1_4133(4160, 5352), 2);
    add_object(create_jeepwheel2_4134(4032, 5352), 2);
    add_object(create_jeepbase_4132(3104, 5316), 2);
    add_object(create_jeepwheel1_4133(3168, 5352), 2);
    add_object(create_jeepwheel2_4134(3040, 5352), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_thstone11_3210(0, 5400), 3);
    add_background_object(create_thstone11_3210(128, 5400), 3);
    add_background_object(create_thstone11_3210(256, 5400), 3);
    add_background_object(create_thstone11_3210(384, 5400), 3);
    add_background_object(create_thstone11_3210(512, 5400), 3);
    add_background_object(create_thstone11_3210(640, 5400), 3);
    add_background_object(create_thstone11_3210(768, 5400), 3);
    add_background_object(create_thstone11_3210(896, 5400), 3);
    add_background_object(create_outfitter_4199(536, 6368), 3);
    add_background_object(create_plindoorruins1_3137(0, 6360), 3);
    add_background_object(create_plindoorruins1_3137(0, 6232), 3);
    add_background_object(create_shangtubathback_4200(1072, 2520), 3);
    add_background_object(create_shangtubathback_4200(1200, 2520), 3);
    add_background_object(create_shangtubathback_4200(1072, 2568), 3);
    add_background_object(create_shangtubathback_4200(1200, 2568), 3);
    add_background_object(create_shangtubathback_4200(1072, 2472), 3);
    add_background_object(create_shangtubathback_4200(1200, 2472), 3);
    add_background_object(create_shangtubathback_4200(1328, 2520), 3);
    add_background_object(create_shangtubathback_4200(1456, 2520), 3);
    add_background_object(create_shangtubathback_4200(1328, 2568), 3);
    add_background_object(create_shangtubathback_4200(1456, 2568), 3);
    add_background_object(create_shangtubathback_4200(1328, 2472), 3);
    add_background_object(create_shangtubathback_4200(1456, 2472), 3);
    add_background_object(create_shangtubathback_4200(1584, 2520), 3);
    add_background_object(create_shangtubathback_4200(1712, 2520), 3);
    add_background_object(create_shangtubathback_4200(1584, 2568), 3);
    add_background_object(create_shangtubathback_4200(1712, 2568), 3);
    add_background_object(create_shangtubathback_4200(1584, 2472), 3);
    add_background_object(create_shangtubathback_4200(1712, 2472), 3);
    add_background_object(create_shangtubackwall2_4201(1104, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1104, 2552), 3);
    add_background_object(create_shangtubackwall2_4201(1168, 2488), 3);
    add_background_object(create_shangtubackwall2_4201(1232, 2488), 3);
    add_background_object(create_shangtubackwall_4203(1040, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1040, 2488), 3);
    add_background_object(create_thback3_3252(192, 5728), 3);
    add_background_object(create_thback4_3253(192, 5856), 3);
    add_background_object(create_thstone11_3210(32, 6016), 3);
    add_background_object(create_jcdirt2_2504(1136, 4688), 3);
    add_background_object(create_jcdirt2_2504(1136, 4752), 3);
    add_background_object(create_jcdirt1_611(1152, 4488), 3);
    add_background_object(create_jcdirt1_611(896, 4488), 3);
    add_background_object(create_aquabrick2_723(5952, 1656), 3);
    add_background_object(create_stuckarrow_4204(376, 536), 3);
    add_background_object(create_shangtuwindow_4205(128, 472), 3);
    add_background_object(create_shangtuwindow_4205(0, 472), 3);
    add_background_object(create_shangtuwindow_4205(848, 472), 3);
    add_background_object(create_shangtuwindow_4205(976, 472), 3);
    add_background_object(create_shangtubackwall_4203(128, 344), 3);
    add_background_object(create_shangtubackwall_4203(784, 472), 3);
    add_background_object(create_shangtubackwall_4203(784, 344), 3);
    add_background_object(create_shangtubackwall_4203(192, 472), 3);
    add_background_object(create_shangtubackwall_4203(192, 344), 3);
    add_background_object(create_shangtubackwall_4203(64, 472), 3);
    add_background_object(create_shangtubackwall_4203(64, 344), 3);
    add_background_object(create_shangtubackwall_4203(0, 344), 3);
    add_background_object(create_shangtubackwall_4203(848, 344), 3);
    add_background_object(create_shangtubackwall_4203(912, 472), 3);
    add_background_object(create_shangtubackwall_4203(912, 344), 3);
    add_background_object(create_shangtubackwall_4203(976, 344), 3);
    add_background_object(create_backdrop9_4206(608, 392), 3);
    add_background_object(create_backdrop9_4206(400, 488), 3);
    add_background_object(create_backdrop9_4206(400, 384), 3);
    add_background_object(create_backdrop9_4206(504, 488), 3);
    add_background_object(create_backdrop9_4206(504, 384), 3);
    add_background_object(create_backdrop9_4206(608, 488), 3);
    add_background_object(create_backdrop8_4207(688, 392), 3);
    add_background_object(create_backdrop8_4207(320, 488), 3);
    add_background_object(create_backdrop8_4207(320, 392), 3);
    add_background_object(create_backdrop8_4207(688, 488), 3);
    add_background_object(create_backdrop7_4208(744, 392), 3);
    add_background_object(create_backdrop7_4208(264, 488), 3);
    add_background_object(create_backdrop7_4208(264, 392), 3);
    add_background_object(create_backdrop7_4208(744, 488), 3);
    add_background_object(create_shangtuarch3_4209(256, 584), 3);
    add_background_object(create_shangtuarch4_4210(520, 584), 3);
    add_background_object(create_shangtufloor1_4211(0, 600), 3);
    add_background_object(create_shangtufloor1_4211(128, 600), 3);
    add_background_object(create_shangtufloor1_4211(256, 600), 3);
    add_background_object(create_shangtufloor1_4211(384, 600), 3);
    add_background_object(create_shangtufloor1_4211(512, 600), 3);
    add_background_object(create_shangtufloor1_4211(640, 600), 3);
    add_background_object(create_shangtufloor1_4211(768, 600), 3);
    add_background_object(create_shangtufloor1_4211(896, 600), 3);
    add_background_object(create_shangtufloor2_4212(0, 664), 3);
    add_background_object(create_shangtufloor2_4212(128, 664), 3);
    add_background_object(create_shangtufloor2_4212(256, 664), 3);
    add_background_object(create_shangtufloor2_4212(384, 664), 3);
    add_background_object(create_shangtufloor2_4212(512, 664), 3);
    add_background_object(create_shangtufloor2_4212(640, 664), 3);
    add_background_object(create_shangtufloor2_4212(768, 664), 3);
    add_background_object(create_shangtufloor2_4212(896, 664), 3);
    add_background_object(create_shangtuflag1_4213(400, 416), 3);
    add_background_object(create_shangtuflag1_4213(504, 416), 3);
    add_background_object(create_shangtuflag1_4213(600, 416), 3);
    add_background_object(create_shangtuflag2_4214(328, 408), 3);
    add_background_object(create_shangtuflag2_4214(680, 408), 3);
    add_background_object(create_shangtuflag3_4215(280, 400), 3);
    add_background_object(create_shangtuflag3_4215(736, 400), 3);
    add_background_object(create_shangtuarch2_4216(520, 368), 3);
    add_background_object(create_shangtuarch1_4217(256, 368), 3);
    add_background_object(create_shangtucolumn1_4218(192, 504), 3);
    add_background_object(create_shangtucolumn1_4218(64, 504), 3);
    add_background_object(create_shangtucolumn1_4218(784, 504), 3);
    add_background_object(create_shangtucolumn1_4218(912, 504), 3);
    add_background_object(create_shangtucolumn2_4219(192, 408), 3);
    add_background_object(create_shangtucolumn2_4219(192, 312), 3);
    add_background_object(create_shangtucolumn2_4219(64, 408), 3);
    add_background_object(create_shangtucolumn2_4219(64, 312), 3);
    add_background_object(create_shangtucolumn2_4219(784, 408), 3);
    add_background_object(create_shangtucolumn2_4219(784, 312), 3);
    add_background_object(create_shangtucolumn2_4219(912, 408), 3);
    add_background_object(create_shangtucolumn2_4219(912, 312), 3);
    add_background_object(create_shangtuwindow_4205(128, 872), 3);
    add_background_object(create_shangtuwindow_4205(0, 872), 3);
    add_background_object(create_shangtubackwall_4203(128, 744), 3);
    add_background_object(create_shangtubackwall_4203(192, 872), 3);
    add_background_object(create_shangtubackwall_4203(192, 744), 3);
    add_background_object(create_shangtubackwall_4203(64, 872), 3);
    add_background_object(create_shangtubackwall_4203(64, 744), 3);
    add_background_object(create_shangtubackwall_4203(0, 744), 3);
    add_background_object(create_shangtucolumn1_4218(192, 904), 3);
    add_background_object(create_shangtucolumn1_4218(64, 904), 3);
    add_background_object(create_shangtucolumn2_4219(192, 808), 3);
    add_background_object(create_shangtucolumn2_4219(192, 712), 3);
    add_background_object(create_shangtucolumn2_4219(64, 808), 3);
    add_background_object(create_shangtucolumn2_4219(64, 712), 3);
    add_background_object(create_shangtuwindow_4205(384, 872), 3);
    add_background_object(create_shangtuwindow_4205(256, 872), 3);
    add_background_object(create_shangtubackwall_4203(384, 744), 3);
    add_background_object(create_shangtubackwall_4203(448, 872), 3);
    add_background_object(create_shangtubackwall_4203(448, 744), 3);
    add_background_object(create_shangtubackwall_4203(320, 872), 3);
    add_background_object(create_shangtubackwall_4203(320, 744), 3);
    add_background_object(create_shangtubackwall_4203(256, 744), 3);
    add_background_object(create_shangtucolumn1_4218(448, 904), 3);
    add_background_object(create_shangtucolumn1_4218(320, 904), 3);
    add_background_object(create_shangtucolumn2_4219(448, 808), 3);
    add_background_object(create_shangtucolumn2_4219(448, 712), 3);
    add_background_object(create_shangtucolumn2_4219(320, 808), 3);
    add_background_object(create_shangtucolumn2_4219(320, 712), 3);
    add_background_object(create_shangtuwindow_4205(640, 872), 3);
    add_background_object(create_shangtuwindow_4205(512, 872), 3);
    add_background_object(create_shangtubackwall_4203(640, 744), 3);
    add_background_object(create_shangtubackwall_4203(704, 872), 3);
    add_background_object(create_shangtubackwall_4203(704, 744), 3);
    add_background_object(create_shangtubackwall_4203(576, 872), 3);
    add_background_object(create_shangtubackwall_4203(576, 744), 3);
    add_background_object(create_shangtubackwall_4203(512, 744), 3);
    add_background_object(create_shangtucolumn1_4218(704, 904), 3);
    add_background_object(create_shangtucolumn1_4218(576, 904), 3);
    add_background_object(create_shangtucolumn2_4219(704, 808), 3);
    add_background_object(create_shangtucolumn2_4219(704, 712), 3);
    add_background_object(create_shangtucolumn2_4219(576, 808), 3);
    add_background_object(create_shangtucolumn2_4219(576, 712), 3);
    add_background_object(create_shangtuwindow_4205(768, 872), 3);
    add_background_object(create_shangtubackwall_4203(768, 744), 3);
    add_background_object(create_shangtufloor1_4211(0, 1000), 3);
    add_background_object(create_shangtufloor1_4211(128, 1000), 3);
    add_background_object(create_shangtufloor1_4211(256, 1000), 3);
    add_background_object(create_shangtufloor1_4211(384, 1000), 3);
    add_background_object(create_shangtufloor1_4211(512, 1000), 3);
    add_background_object(create_shangtufloor1_4211(640, 1000), 3);
    add_background_object(create_shangtufloor1_4211(768, 1000), 3);
    add_background_object(create_shangtufloor1_4211(896, 1000), 3);
    add_background_object(create_shangtufloor2_4212(0, 1064), 3);
    add_background_object(create_shangtufloor2_4212(128, 1064), 3);
    add_background_object(create_shangtufloor2_4212(256, 1064), 3);
    add_background_object(create_shangtufloor2_4212(384, 1064), 3);
    add_background_object(create_shangtufloor2_4212(512, 1064), 3);
    add_background_object(create_shangtufloor2_4212(640, 1064), 3);
    add_background_object(create_shangtufloor2_4212(768, 1064), 3);
    add_background_object(create_shangtufloor2_4212(896, 1064), 3);
    add_background_object(create_shangtubackwall_4203(832, 872), 3);
    add_background_object(create_shangtubackwall_4203(832, 744), 3);
    add_background_object(create_shangtucolumn1_4218(832, 904), 3);
    add_background_object(create_shangtucolumn2_4219(832, 808), 3);
    add_background_object(create_shangtucolumn2_4219(832, 712), 3);
    add_background_object(create_shangtuwindow_4205(896, 872), 3);
    add_background_object(create_shangtubackwall_4203(896, 744), 3);
    add_background_object(create_aquabrick11_705(5760, 1648), 3);
    add_background_object(create_aquabrick11_705(5952, 1672), 3);
    add_background_object(create_aquabrick11_705(6080, 1672), 3);
    add_background_object(create_aquabrick11_705(6208, 1672), 3);
    add_background_object(create_aquabrick11_705(6848, 1672), 3);
    add_background_object(create_aquabrick11_705(6976, 1672), 3);
    add_background_object(create_aquabrick11_705(7104, 1672), 3);
    add_background_object(create_aquabrick11_705(5824, 1672), 3);
    add_background_object(create_aquabrick11_705(5696, 1672), 3);
    add_background_object(create_aquabrick11_705(5760, 1712), 3);
    add_background_object(create_aquabrick11_705(5952, 1648), 3);
    add_background_object(create_aquabrick11_705(5952, 1712), 3);
    add_background_object(create_shuigangtapestry_4220(7104, 1344), 3);
    add_background_object(create_shuigangtapestry_4220(6976, 1344), 3);
    add_background_object(create_shuigangtapestry_4220(6976, 1432), 3);
    add_background_object(create_shuigangtapestry_4220(7104, 1432), 3);
    add_background_object(create_shuigangtapestry_4220(7040, 1344), 3);
    add_background_object(create_aquabrick2_723(5888, 1656), 3);
    add_background_object(create_aquabrick2_723(6016, 1656), 3);
    add_background_object(create_aquabrick2_723(6080, 1656), 3);
    add_background_object(create_aquabrick2_723(6144, 1656), 3);
    add_background_object(create_aquabrick2_723(6208, 1656), 3);
    add_background_object(create_aquabrick2_723(6784, 1656), 3);
    add_background_object(create_aquabrick2_723(6848, 1656), 3);
    add_background_object(create_aquabrick2_723(6912, 1656), 3);
    add_background_object(create_aquabrick2_723(6976, 1656), 3);
    add_background_object(create_aquabrick2_723(7040, 1656), 3);
    add_background_object(create_aquabrick2_723(7104, 1656), 3);
    add_background_object(create_aquabrick2_723(5824, 1656), 3);
    add_background_object(create_aquabrick2_723(5632, 1656), 3);
    add_background_object(create_aquabrick2_723(5696, 1656), 3);
    add_background_object(create_aquabrick2_723(5760, 1632), 3);
    add_background_object(create_aquabrick2_723(5952, 1632), 3);
    add_background_object(create_aquabrick1_693(5888, 1672), 3);
    add_background_object(create_aquabrick1_693(6016, 1672), 3);
    add_background_object(create_aquabrick1_693(6144, 1672), 3);
    add_background_object(create_aquabrick1_693(6784, 1672), 3);
    add_background_object(create_aquabrick1_693(6912, 1672), 3);
    add_background_object(create_aquabrick1_693(7040, 1672), 3);
    add_background_object(create_aquabrick1_693(5952, 1336), 3);
    add_background_object(create_aquabrick1_693(5888, 1336), 3);
    add_background_object(create_aquabrick1_693(6080, 1336), 3);
    add_background_object(create_aquabrick1_693(6016, 1336), 3);
    add_background_object(create_aquabrick1_693(6208, 1336), 3);
    add_background_object(create_aquabrick1_693(6144, 1336), 3);
    add_background_object(create_aquabrick1_693(6848, 1336), 3);
    add_background_object(create_aquabrick1_693(6784, 1336), 3);
    add_background_object(create_aquabrick1_693(6976, 1336), 3);
    add_background_object(create_aquabrick1_693(6912, 1336), 3);
    add_background_object(create_aquabrick1_693(7104, 1336), 3);
    add_background_object(create_aquabrick1_693(7040, 1336), 3);
    add_background_object(create_aquabrick1_693(5824, 1336), 3);
    add_background_object(create_aquabrick1_693(5760, 1336), 3);
    add_background_object(create_aquabrick1_693(5632, 1672), 3);
    add_background_object(create_aquabrick1_693(5696, 1336), 3);
    add_background_object(create_aquabrick1_693(5632, 1336), 3);
    add_background_object(create_aquabrick1_693(5760, 1680), 3);
    add_background_object(create_aquabrick1_693(5760, 1744), 3);
    add_background_object(create_aquabrick1_693(5952, 1680), 3);
    add_background_object(create_aquabrick1_693(5952, 1744), 3);
    add_background_object(create_aquabrick3_708(5888, 1704), 3);
    add_background_object(create_aquabrick3_708(6016, 1704), 3);
    add_background_object(create_aquabrick3_708(6144, 1704), 3);
    add_background_object(create_aquabrick3_708(6784, 1704), 3);
    add_background_object(create_aquabrick3_708(6912, 1704), 3);
    add_background_object(create_aquabrick3_708(7040, 1704), 3);
    add_background_object(create_aquabrick3_708(5888, 1272), 3);
    add_background_object(create_aquabrick3_708(6016, 1272), 3);
    add_background_object(create_aquabrick3_708(6144, 1272), 3);
    add_background_object(create_aquabrick3_708(6784, 1272), 3);
    add_background_object(create_aquabrick3_708(6912, 1272), 3);
    add_background_object(create_aquabrick3_708(7040, 1272), 3);
    add_background_object(create_aquabrick3_708(5760, 1704), 3);
    add_background_object(create_aquabrick3_708(5760, 1272), 3);
    add_background_object(create_aquabrick3_708(5632, 1704), 3);
    add_background_object(create_aquabrick3_708(5632, 1272), 3);
    add_background_object(create_shuigangstars_4221(6912, 1624), 3);
    add_background_object(create_shuigangthrone_4222(7032, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(6240, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(6048, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(5856, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(5664, 1560), 3);
    add_background_object(create_shuigangpillar2_4224(6240, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(6240, 1368), 3);
    add_background_object(create_shuigangpillar2_4224(6048, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(6048, 1368), 3);
    add_background_object(create_shuigangpillar2_4224(5856, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(5856, 1368), 3);
    add_background_object(create_shuigangpillar2_4224(5664, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(5664, 1368), 3);
    add_background_object(create_aquabrick13_729(5744, 1632), 3);
    add_background_object(create_aquabrick13_729(5936, 1632), 3);
    add_background_object(create_aquabrick6_726(5824, 1632), 3);
    add_background_object(create_aquabrick6_726(6016, 1632), 3);
    add_background_object(create_aquabrick14_710(5744, 1648), 3);
    add_background_object(create_aquabrick14_710(5744, 1712), 3);
    add_background_object(create_aquabrick14_710(5936, 1648), 3);
    add_background_object(create_aquabrick14_710(5936, 1712), 3);
    add_background_object(create_aquabrick4_724(5816, 1648), 3);
    add_background_object(create_aquabrick4_724(5816, 1712), 3);
    add_background_object(create_aquabrick4_724(6008, 1648), 3);
    add_background_object(create_aquabrick4_724(6008, 1712), 3);
    add_background_object(create_aquabrick11_705(5568, 1672), 3);
    add_background_object(create_aquabrick2_723(5504, 1656), 3);
    add_background_object(create_aquabrick2_723(5568, 1656), 3);
    add_background_object(create_aquabrick1_693(5504, 1672), 3);
    add_background_object(create_aquabrick1_693(5568, 1336), 3);
    add_background_object(create_aquabrick1_693(5504, 1336), 3);
    add_background_object(create_aquabrick3_708(5504, 1704), 3);
    add_background_object(create_aquabrick3_708(5504, 1272), 3);
    add_background_object(create_aquabrick11_705(5440, 1672), 3);
    add_background_object(create_aquabrick2_723(5376, 1656), 3);
    add_background_object(create_aquabrick2_723(5440, 1656), 3);
    add_background_object(create_aquabrick1_693(5376, 1672), 3);
    add_background_object(create_aquabrick1_693(5440, 1336), 3);
    add_background_object(create_aquabrick1_693(5376, 1336), 3);
    add_background_object(create_aquabrick3_708(5376, 1704), 3);
    add_background_object(create_aquabrick3_708(5376, 1272), 3);
    add_background_object(create_aquabrick11_705(5312, 1672), 3);
    add_background_object(create_aquabrick2_723(5248, 1656), 3);
    add_background_object(create_aquabrick2_723(5312, 1656), 3);
    add_background_object(create_aquabrick1_693(5248, 1672), 3);
    add_background_object(create_aquabrick1_693(5312, 1336), 3);
    add_background_object(create_aquabrick1_693(5248, 1336), 3);
    add_background_object(create_aquabrick3_708(5248, 1704), 3);
    add_background_object(create_aquabrick3_708(5248, 1272), 3);
    add_background_object(create_aquabrick11_705(5184, 1672), 3);
    add_background_object(create_aquabrick2_723(5120, 1656), 3);
    add_background_object(create_aquabrick2_723(5184, 1656), 3);
    add_background_object(create_aquabrick1_693(5120, 1672), 3);
    add_background_object(create_aquabrick1_693(5184, 1336), 3);
    add_background_object(create_aquabrick1_693(5120, 1336), 3);
    add_background_object(create_aquabrick3_708(5120, 1704), 3);
    add_background_object(create_aquabrick3_708(5120, 1272), 3);
    add_background_object(create_aquabrick11_705(5056, 1672), 3);
    add_background_object(create_aquabrick2_723(4992, 1656), 3);
    add_background_object(create_aquabrick2_723(5056, 1656), 3);
    add_background_object(create_aquabrick1_693(4992, 1672), 3);
    add_background_object(create_aquabrick1_693(5056, 1336), 3);
    add_background_object(create_aquabrick1_693(4992, 1336), 3);
    add_background_object(create_aquabrick3_708(4992, 1704), 3);
    add_background_object(create_aquabrick3_708(4992, 1272), 3);
    add_background_object(create_aquabrick11_705(4928, 1672), 3);
    add_background_object(create_aquabrick2_723(4864, 1656), 3);
    add_background_object(create_aquabrick2_723(4928, 1656), 3);
    add_background_object(create_aquabrick1_693(4864, 1672), 3);
    add_background_object(create_aquabrick1_693(4928, 1336), 3);
    add_background_object(create_aquabrick1_693(4864, 1336), 3);
    add_background_object(create_aquabrick3_708(4864, 1704), 3);
    add_background_object(create_aquabrick3_708(4864, 1272), 3);
    add_background_object(create_aquabrick11_705(4800, 1672), 3);
    add_background_object(create_aquabrick2_723(4736, 1656), 3);
    add_background_object(create_aquabrick2_723(4800, 1656), 3);
    add_background_object(create_aquabrick1_693(4736, 1672), 3);
    add_background_object(create_aquabrick1_693(4800, 1336), 3);
    add_background_object(create_aquabrick1_693(4736, 1336), 3);
    add_background_object(create_aquabrick3_708(4736, 1704), 3);
    add_background_object(create_aquabrick3_708(4736, 1272), 3);
    add_background_object(create_aquabrick11_705(4672, 1672), 3);
    add_background_object(create_aquabrick2_723(4608, 1656), 3);
    add_background_object(create_aquabrick2_723(4672, 1656), 3);
    add_background_object(create_aquabrick1_693(4608, 1672), 3);
    add_background_object(create_aquabrick1_693(4672, 1336), 3);
    add_background_object(create_aquabrick1_693(4608, 1336), 3);
    add_background_object(create_aquabrick3_708(4608, 1704), 3);
    add_background_object(create_aquabrick3_708(4608, 1272), 3);
    add_background_object(create_aquabrick11_705(4544, 1672), 3);
    add_background_object(create_aquabrick2_723(4480, 1656), 3);
    add_background_object(create_aquabrick2_723(4544, 1656), 3);
    add_background_object(create_aquabrick1_693(4480, 1672), 3);
    add_background_object(create_aquabrick1_693(4544, 1336), 3);
    add_background_object(create_aquabrick1_693(4480, 1336), 3);
    add_background_object(create_aquabrick3_708(4480, 1704), 3);
    add_background_object(create_aquabrick3_708(4480, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(5280, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(5088, 1560), 3);
    add_background_object(create_shuigangpillar2_4224(5280, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(5280, 1368), 3);
    add_background_object(create_shuigangpillar2_4224(5088, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(5088, 1368), 3);
    add_background_object(create_shuigangpillar1_4223(4704, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(4512, 1560), 3);
    add_background_object(create_aquabrick11_705(960, 1672), 3);
    add_background_object(create_aquabrick2_723(896, 1656), 3);
    add_background_object(create_aquabrick2_723(960, 1656), 3);
    add_background_object(create_aquabrick1_693(896, 1672), 3);
    add_background_object(create_aquabrick1_693(960, 1336), 3);
    add_background_object(create_aquabrick1_693(896, 1336), 3);
    add_background_object(create_aquabrick3_708(896, 1704), 3);
    add_background_object(create_aquabrick3_708(896, 1272), 3);
    add_background_object(create_aquabrick11_705(832, 1672), 3);
    add_background_object(create_aquabrick2_723(768, 1656), 3);
    add_background_object(create_aquabrick2_723(832, 1656), 3);
    add_background_object(create_aquabrick1_693(768, 1672), 3);
    add_background_object(create_aquabrick1_693(832, 1336), 3);
    add_background_object(create_aquabrick1_693(768, 1336), 3);
    add_background_object(create_aquabrick3_708(768, 1704), 3);
    add_background_object(create_aquabrick3_708(768, 1272), 3);
    add_background_object(create_aquabrick11_705(704, 1672), 3);
    add_background_object(create_aquabrick2_723(640, 1656), 3);
    add_background_object(create_aquabrick2_723(704, 1656), 3);
    add_background_object(create_aquabrick1_693(640, 1672), 3);
    add_background_object(create_aquabrick1_693(704, 1336), 3);
    add_background_object(create_aquabrick1_693(640, 1336), 3);
    add_background_object(create_aquabrick3_708(640, 1704), 3);
    add_background_object(create_aquabrick3_708(640, 1272), 3);
    add_background_object(create_aquabrick11_705(576, 1672), 3);
    add_background_object(create_aquabrick2_723(512, 1656), 3);
    add_background_object(create_aquabrick2_723(576, 1656), 3);
    add_background_object(create_aquabrick1_693(512, 1672), 3);
    add_background_object(create_aquabrick1_693(576, 1336), 3);
    add_background_object(create_aquabrick1_693(512, 1336), 3);
    add_background_object(create_aquabrick3_708(512, 1704), 3);
    add_background_object(create_aquabrick3_708(512, 1272), 3);
    add_background_object(create_aquabrick11_705(448, 1672), 3);
    add_background_object(create_aquabrick2_723(384, 1656), 3);
    add_background_object(create_aquabrick2_723(448, 1656), 3);
    add_background_object(create_aquabrick1_693(384, 1672), 3);
    add_background_object(create_aquabrick1_693(448, 1336), 3);
    add_background_object(create_aquabrick1_693(384, 1336), 3);
    add_background_object(create_aquabrick3_708(384, 1704), 3);
    add_background_object(create_aquabrick3_708(384, 1272), 3);
    add_background_object(create_aquabrick11_705(320, 1672), 3);
    add_background_object(create_aquabrick2_723(256, 1656), 3);
    add_background_object(create_aquabrick2_723(320, 1656), 3);
    add_background_object(create_aquabrick1_693(256, 1672), 3);
    add_background_object(create_aquabrick1_693(320, 1336), 3);
    add_background_object(create_aquabrick1_693(256, 1336), 3);
    add_background_object(create_aquabrick3_708(256, 1704), 3);
    add_background_object(create_aquabrick3_708(256, 1272), 3);
    add_background_object(create_aquabrick11_705(192, 1672), 3);
    add_background_object(create_aquabrick2_723(128, 1656), 3);
    add_background_object(create_aquabrick2_723(192, 1656), 3);
    add_background_object(create_aquabrick1_693(128, 1672), 3);
    add_background_object(create_aquabrick1_693(192, 1336), 3);
    add_background_object(create_aquabrick1_693(128, 1336), 3);
    add_background_object(create_aquabrick3_708(128, 1704), 3);
    add_background_object(create_aquabrick3_708(128, 1272), 3);
    add_background_object(create_aquabrick11_705(64, 1672), 3);
    add_background_object(create_aquabrick2_723(0, 1656), 3);
    add_background_object(create_aquabrick2_723(64, 1656), 3);
    add_background_object(create_aquabrick1_693(0, 1672), 3);
    add_background_object(create_aquabrick1_693(64, 1336), 3);
    add_background_object(create_aquabrick1_693(0, 1336), 3);
    add_background_object(create_aquabrick3_708(0, 1704), 3);
    add_background_object(create_aquabrick3_708(0, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(672, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(480, 1560), 3);
    add_background_object(create_shuigangpillar3_4225(480, 1544), 3);
    add_background_object(create_shuigangpillar1_4223(96, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(-96, 1560), 3);
    add_background_object(create_shuigangpillar2_4224(96, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(96, 1368), 3);
    add_background_object(create_shuigangpillar2_4224(-96, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(-96, 1368), 3);
    add_background_object(create_shuigangtapestry_4220(160, 1792), 3);
    add_background_object(create_shuigangtapestry_4220(304, 1792), 3);
    add_background_object(create_shuigangtapestry_4220(232, 1792), 3);
    add_background_object(create_shuigangtapestry_4220(160, 1904), 3);
    add_background_object(create_shuigangtapestry_4220(304, 1904), 3);
    add_background_object(create_shuigangtapestry_4220(232, 1848), 3);
    add_background_object(create_shuigangcurtain1_4189(64, 1792), 3);
    add_background_object(create_shuigangcurtain2_4226(272, 1792), 3);
    add_background_object(create_aquabrick1_693(0, 1768), 3);
    add_background_object(create_aquabrick1_693(64, 1768), 3);
    add_background_object(create_aquabrick1_693(128, 1768), 3);
    add_background_object(create_aquabrick1_693(192, 1768), 3);
    add_background_object(create_aquabrick1_693(256, 1768), 3);
    add_background_object(create_aquabrick1_693(320, 1768), 3);
    add_background_object(create_aquabrick1_693(384, 1768), 3);
    add_background_object(create_aquabrick1_693(448, 1768), 3);
    add_background_object(create_aquabrick1_693(512, 1768), 3);
    add_background_object(create_aquabrick1_693(576, 1768), 3);
    add_background_object(create_aquabrick1_693(640, 1768), 3);
    add_background_object(create_aquabrick1_693(704, 1768), 3);
    add_background_object(create_aquabrick1_693(768, 1768), 3);
    add_background_object(create_aquabrick1_693(832, 1768), 3);
    add_background_object(create_aquabrick1_693(896, 1768), 3);
    add_background_object(create_aquabrick1_693(960, 1768), 3);
    add_background_object(create_aquabrick1_693(4480, 1768), 3);
    add_background_object(create_aquabrick1_693(4544, 1768), 3);
    add_background_object(create_aquabrick1_693(4608, 1768), 3);
    add_background_object(create_aquabrick1_693(4672, 1768), 3);
    add_background_object(create_aquabrick1_693(4736, 1768), 3);
    add_background_object(create_aquabrick1_693(4800, 1768), 3);
    add_background_object(create_aquabrick1_693(4864, 1768), 3);
    add_background_object(create_aquabrick1_693(4928, 1768), 3);
    add_background_object(create_aquabrick1_693(4992, 1768), 3);
    add_background_object(create_aquabrick1_693(5056, 1768), 3);
    add_background_object(create_aquabrick1_693(5120, 1768), 3);
    add_background_object(create_aquabrick1_693(5184, 1768), 3);
    add_background_object(create_aquabrick1_693(5248, 1768), 3);
    add_background_object(create_aquabrick1_693(5312, 1768), 3);
    add_background_object(create_aquabrick1_693(5376, 1768), 3);
    add_background_object(create_aquabrick1_693(5440, 1768), 3);
    add_background_object(create_aquabrick1_693(5504, 1768), 3);
    add_background_object(create_aquabrick1_693(5568, 1768), 3);
    add_background_object(create_aquabrick1_693(5632, 1768), 3);
    add_background_object(create_aquabrick1_693(5696, 1768), 3);
    add_background_object(create_aquabrick1_693(5760, 1768), 3);
    add_background_object(create_aquabrick1_693(5824, 1768), 3);
    add_background_object(create_aquabrick1_693(5888, 1768), 3);
    add_background_object(create_aquabrick1_693(5952, 1768), 3);
    add_background_object(create_aquabrick1_693(6016, 1768), 3);
    add_background_object(create_aquabrick1_693(6080, 1768), 3);
    add_background_object(create_aquabrick1_693(6144, 1768), 3);
    add_background_object(create_aquabrick1_693(6208, 1768), 3);
    add_background_object(create_aquabrick1_693(6784, 1768), 3);
    add_background_object(create_aquabrick1_693(6848, 1768), 3);
    add_background_object(create_aquabrick1_693(6912, 1768), 3);
    add_background_object(create_aquabrick1_693(6976, 1768), 3);
    add_background_object(create_aquabrick1_693(7040, 1768), 3);
    add_background_object(create_aquabrick1_693(7104, 1768), 3);
    add_background_object(create_aquabrick2_723(4416, 1656), 3);
    add_background_object(create_aquabrick1_693(4416, 1672), 3);
    add_background_object(create_aquabrick1_693(4416, 1336), 3);
    add_background_object(create_aquabrick11_705(4352, 1672), 3);
    add_background_object(create_aquabrick2_723(4288, 1656), 3);
    add_background_object(create_aquabrick2_723(4352, 1656), 3);
    add_background_object(create_aquabrick1_693(4288, 1672), 3);
    add_background_object(create_aquabrick1_693(4352, 1336), 3);
    add_background_object(create_aquabrick1_693(4288, 1336), 3);
    add_background_object(create_aquabrick3_708(4352, 1704), 3);
    add_background_object(create_aquabrick3_708(4352, 1272), 3);
    add_background_object(create_aquabrick11_705(4224, 1672), 3);
    add_background_object(create_aquabrick2_723(4160, 1656), 3);
    add_background_object(create_aquabrick2_723(4224, 1656), 3);
    add_background_object(create_aquabrick1_693(4160, 1672), 3);
    add_background_object(create_aquabrick1_693(4224, 1336), 3);
    add_background_object(create_aquabrick1_693(4160, 1336), 3);
    add_background_object(create_aquabrick3_708(4224, 1704), 3);
    add_background_object(create_aquabrick3_708(4224, 1272), 3);
    add_background_object(create_aquabrick11_705(4096, 1672), 3);
    add_background_object(create_aquabrick2_723(4032, 1656), 3);
    add_background_object(create_aquabrick2_723(4096, 1656), 3);
    add_background_object(create_aquabrick1_693(4032, 1672), 3);
    add_background_object(create_aquabrick1_693(4096, 1336), 3);
    add_background_object(create_aquabrick1_693(4032, 1336), 3);
    add_background_object(create_aquabrick3_708(4096, 1704), 3);
    add_background_object(create_aquabrick3_708(4096, 1272), 3);
    add_background_object(create_aquabrick11_705(3968, 1672), 3);
    add_background_object(create_aquabrick2_723(3904, 1656), 3);
    add_background_object(create_aquabrick2_723(3968, 1656), 3);
    add_background_object(create_aquabrick1_693(3904, 1672), 3);
    add_background_object(create_aquabrick1_693(3968, 1336), 3);
    add_background_object(create_aquabrick1_693(3904, 1336), 3);
    add_background_object(create_aquabrick3_708(3968, 1704), 3);
    add_background_object(create_aquabrick3_708(3968, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(4128, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(3936, 1560), 3);
    add_background_object(create_aquabrick1_693(3904, 1768), 3);
    add_background_object(create_aquabrick1_693(3968, 1768), 3);
    add_background_object(create_aquabrick1_693(4032, 1768), 3);
    add_background_object(create_aquabrick1_693(4096, 1768), 3);
    add_background_object(create_aquabrick1_693(4160, 1768), 3);
    add_background_object(create_aquabrick1_693(4224, 1768), 3);
    add_background_object(create_aquabrick1_693(4288, 1768), 3);
    add_background_object(create_aquabrick1_693(4352, 1768), 3);
    add_background_object(create_aquabrick1_693(4416, 1768), 3);
    add_background_object(create_aquabrick2_723(3840, 1656), 3);
    add_background_object(create_aquabrick1_693(3840, 1672), 3);
    add_background_object(create_aquabrick1_693(3840, 1336), 3);
    add_background_object(create_aquabrick3_708(3840, 1704), 3);
    add_background_object(create_aquabrick3_708(3840, 1272), 3);
    add_background_object(create_aquabrick11_705(3776, 1672), 3);
    add_background_object(create_aquabrick2_723(3712, 1656), 3);
    add_background_object(create_aquabrick2_723(3776, 1656), 3);
    add_background_object(create_aquabrick1_693(3712, 1672), 3);
    add_background_object(create_aquabrick1_693(3776, 1336), 3);
    add_background_object(create_aquabrick1_693(3712, 1336), 3);
    add_background_object(create_aquabrick3_708(3712, 1704), 3);
    add_background_object(create_aquabrick3_708(3712, 1272), 3);
    add_background_object(create_aquabrick11_705(3648, 1672), 3);
    add_background_object(create_aquabrick2_723(3584, 1656), 3);
    add_background_object(create_aquabrick2_723(3648, 1656), 3);
    add_background_object(create_aquabrick1_693(3584, 1672), 3);
    add_background_object(create_aquabrick1_693(3648, 1336), 3);
    add_background_object(create_aquabrick1_693(3584, 1336), 3);
    add_background_object(create_aquabrick3_708(3584, 1704), 3);
    add_background_object(create_aquabrick3_708(3584, 1272), 3);
    add_background_object(create_aquabrick11_705(3520, 1672), 3);
    add_background_object(create_aquabrick2_723(3456, 1656), 3);
    add_background_object(create_aquabrick2_723(3520, 1656), 3);
    add_background_object(create_aquabrick1_693(3456, 1672), 3);
    add_background_object(create_aquabrick1_693(3520, 1336), 3);
    add_background_object(create_aquabrick1_693(3456, 1336), 3);
    add_background_object(create_aquabrick3_708(3456, 1704), 3);
    add_background_object(create_aquabrick3_708(3456, 1272), 3);
    add_background_object(create_aquabrick11_705(3392, 1672), 3);
    add_background_object(create_aquabrick2_723(3328, 1656), 3);
    add_background_object(create_aquabrick2_723(3392, 1656), 3);
    add_background_object(create_aquabrick1_693(3328, 1672), 3);
    add_background_object(create_aquabrick1_693(3392, 1336), 3);
    add_background_object(create_aquabrick1_693(3328, 1336), 3);
    add_background_object(create_aquabrick3_708(3328, 1704), 3);
    add_background_object(create_aquabrick3_708(3328, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(3552, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(3360, 1560), 3);
    add_background_object(create_aquabrick1_693(3328, 1768), 3);
    add_background_object(create_aquabrick1_693(3392, 1768), 3);
    add_background_object(create_aquabrick1_693(3456, 1768), 3);
    add_background_object(create_aquabrick1_693(3520, 1768), 3);
    add_background_object(create_aquabrick1_693(3584, 1768), 3);
    add_background_object(create_aquabrick1_693(3648, 1768), 3);
    add_background_object(create_aquabrick1_693(3712, 1768), 3);
    add_background_object(create_aquabrick1_693(3776, 1768), 3);
    add_background_object(create_aquabrick1_693(3840, 1768), 3);
    add_background_object(create_aquabrick2_723(3264, 1656), 3);
    add_background_object(create_aquabrick1_693(3264, 1672), 3);
    add_background_object(create_aquabrick1_693(3264, 1336), 3);
    add_background_object(create_aquabrick11_705(3200, 1672), 3);
    add_background_object(create_aquabrick2_723(3136, 1656), 3);
    add_background_object(create_aquabrick2_723(3200, 1656), 3);
    add_background_object(create_aquabrick1_693(3136, 1672), 3);
    add_background_object(create_aquabrick1_693(3200, 1336), 3);
    add_background_object(create_aquabrick1_693(3136, 1336), 3);
    add_background_object(create_aquabrick3_708(3200, 1704), 3);
    add_background_object(create_aquabrick3_708(3200, 1272), 3);
    add_background_object(create_aquabrick11_705(3072, 1672), 3);
    add_background_object(create_aquabrick2_723(3008, 1656), 3);
    add_background_object(create_aquabrick2_723(3072, 1656), 3);
    add_background_object(create_aquabrick1_693(3008, 1672), 3);
    add_background_object(create_aquabrick1_693(3072, 1336), 3);
    add_background_object(create_aquabrick1_693(3008, 1336), 3);
    add_background_object(create_aquabrick3_708(3072, 1704), 3);
    add_background_object(create_aquabrick3_708(3072, 1272), 3);
    add_background_object(create_aquabrick11_705(2944, 1672), 3);
    add_background_object(create_aquabrick2_723(2880, 1656), 3);
    add_background_object(create_aquabrick2_723(2944, 1656), 3);
    add_background_object(create_aquabrick1_693(2880, 1672), 3);
    add_background_object(create_aquabrick1_693(2944, 1336), 3);
    add_background_object(create_aquabrick1_693(2880, 1336), 3);
    add_background_object(create_aquabrick3_708(2944, 1704), 3);
    add_background_object(create_aquabrick3_708(2944, 1272), 3);
    add_background_object(create_aquabrick11_705(2816, 1672), 3);
    add_background_object(create_aquabrick2_723(2752, 1656), 3);
    add_background_object(create_aquabrick2_723(2816, 1656), 3);
    add_background_object(create_aquabrick1_693(2752, 1672), 3);
    add_background_object(create_aquabrick1_693(2816, 1336), 3);
    add_background_object(create_aquabrick1_693(2752, 1336), 3);
    add_background_object(create_aquabrick3_708(2816, 1704), 3);
    add_background_object(create_aquabrick3_708(2816, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(2976, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(2784, 1560), 3);
    add_background_object(create_aquabrick1_693(2752, 1768), 3);
    add_background_object(create_aquabrick1_693(2816, 1768), 3);
    add_background_object(create_aquabrick1_693(2880, 1768), 3);
    add_background_object(create_aquabrick1_693(2944, 1768), 3);
    add_background_object(create_aquabrick1_693(3008, 1768), 3);
    add_background_object(create_aquabrick1_693(3072, 1768), 3);
    add_background_object(create_aquabrick1_693(3136, 1768), 3);
    add_background_object(create_aquabrick1_693(3200, 1768), 3);
    add_background_object(create_aquabrick1_693(3264, 1768), 3);
    add_background_object(create_aquabrick2_723(2688, 1656), 3);
    add_background_object(create_aquabrick1_693(2688, 1672), 3);
    add_background_object(create_aquabrick1_693(2688, 1336), 3);
    add_background_object(create_aquabrick3_708(2688, 1704), 3);
    add_background_object(create_aquabrick3_708(2688, 1272), 3);
    add_background_object(create_aquabrick11_705(2624, 1672), 3);
    add_background_object(create_aquabrick2_723(2560, 1656), 3);
    add_background_object(create_aquabrick2_723(2624, 1656), 3);
    add_background_object(create_aquabrick1_693(2560, 1672), 3);
    add_background_object(create_aquabrick1_693(2624, 1336), 3);
    add_background_object(create_aquabrick1_693(2560, 1336), 3);
    add_background_object(create_aquabrick3_708(2560, 1704), 3);
    add_background_object(create_aquabrick3_708(2560, 1272), 3);
    add_background_object(create_aquabrick11_705(2496, 1672), 3);
    add_background_object(create_aquabrick2_723(2432, 1656), 3);
    add_background_object(create_aquabrick2_723(2496, 1656), 3);
    add_background_object(create_aquabrick1_693(2432, 1672), 3);
    add_background_object(create_aquabrick1_693(2496, 1336), 3);
    add_background_object(create_aquabrick1_693(2432, 1336), 3);
    add_background_object(create_aquabrick3_708(2432, 1704), 3);
    add_background_object(create_aquabrick3_708(2432, 1272), 3);
    add_background_object(create_aquabrick11_705(2368, 1672), 3);
    add_background_object(create_aquabrick2_723(2304, 1656), 3);
    add_background_object(create_aquabrick2_723(2368, 1656), 3);
    add_background_object(create_aquabrick1_693(2304, 1672), 3);
    add_background_object(create_aquabrick1_693(2368, 1336), 3);
    add_background_object(create_aquabrick1_693(2304, 1336), 3);
    add_background_object(create_aquabrick3_708(2304, 1704), 3);
    add_background_object(create_aquabrick3_708(2304, 1272), 3);
    add_background_object(create_aquabrick11_705(2240, 1672), 3);
    add_background_object(create_aquabrick2_723(2176, 1656), 3);
    add_background_object(create_aquabrick2_723(2240, 1656), 3);
    add_background_object(create_aquabrick1_693(2176, 1672), 3);
    add_background_object(create_aquabrick1_693(2240, 1336), 3);
    add_background_object(create_aquabrick1_693(2176, 1336), 3);
    add_background_object(create_aquabrick3_708(2176, 1704), 3);
    add_background_object(create_aquabrick3_708(2176, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(2400, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(2208, 1560), 3);
    add_background_object(create_aquabrick1_693(2176, 1768), 3);
    add_background_object(create_aquabrick1_693(2240, 1768), 3);
    add_background_object(create_aquabrick1_693(2304, 1768), 3);
    add_background_object(create_aquabrick1_693(2368, 1768), 3);
    add_background_object(create_aquabrick1_693(2432, 1768), 3);
    add_background_object(create_aquabrick1_693(2496, 1768), 3);
    add_background_object(create_aquabrick1_693(2560, 1768), 3);
    add_background_object(create_aquabrick1_693(2624, 1768), 3);
    add_background_object(create_aquabrick1_693(2688, 1768), 3);
    add_background_object(create_aquabrick2_723(2112, 1656), 3);
    add_background_object(create_aquabrick1_693(2112, 1672), 3);
    add_background_object(create_aquabrick1_693(2112, 1336), 3);
    add_background_object(create_aquabrick11_705(2048, 1672), 3);
    add_background_object(create_aquabrick2_723(1984, 1656), 3);
    add_background_object(create_aquabrick2_723(2048, 1656), 3);
    add_background_object(create_aquabrick1_693(1984, 1672), 3);
    add_background_object(create_aquabrick1_693(2048, 1336), 3);
    add_background_object(create_aquabrick1_693(1984, 1336), 3);
    add_background_object(create_aquabrick3_708(2048, 1704), 3);
    add_background_object(create_aquabrick3_708(2048, 1272), 3);
    add_background_object(create_aquabrick11_705(1920, 1672), 3);
    add_background_object(create_aquabrick2_723(1856, 1656), 3);
    add_background_object(create_aquabrick2_723(1920, 1656), 3);
    add_background_object(create_aquabrick1_693(1856, 1672), 3);
    add_background_object(create_aquabrick1_693(1920, 1336), 3);
    add_background_object(create_aquabrick1_693(1856, 1336), 3);
    add_background_object(create_aquabrick3_708(1920, 1704), 3);
    add_background_object(create_aquabrick3_708(1920, 1272), 3);
    add_background_object(create_aquabrick11_705(1792, 1672), 3);
    add_background_object(create_aquabrick2_723(1728, 1656), 3);
    add_background_object(create_aquabrick2_723(1792, 1656), 3);
    add_background_object(create_aquabrick1_693(1728, 1672), 3);
    add_background_object(create_aquabrick1_693(1792, 1336), 3);
    add_background_object(create_aquabrick1_693(1728, 1336), 3);
    add_background_object(create_aquabrick3_708(1792, 1704), 3);
    add_background_object(create_aquabrick3_708(1792, 1272), 3);
    add_background_object(create_aquabrick11_705(1664, 1672), 3);
    add_background_object(create_aquabrick2_723(1600, 1656), 3);
    add_background_object(create_aquabrick2_723(1664, 1656), 3);
    add_background_object(create_aquabrick1_693(1600, 1672), 3);
    add_background_object(create_aquabrick1_693(1664, 1336), 3);
    add_background_object(create_aquabrick1_693(1600, 1336), 3);
    add_background_object(create_aquabrick3_708(1664, 1704), 3);
    add_background_object(create_aquabrick3_708(1664, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(1824, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(1632, 1560), 3);
    add_background_object(create_aquabrick1_693(1600, 1768), 3);
    add_background_object(create_aquabrick1_693(1664, 1768), 3);
    add_background_object(create_aquabrick1_693(1728, 1768), 3);
    add_background_object(create_aquabrick1_693(1792, 1768), 3);
    add_background_object(create_aquabrick1_693(1856, 1768), 3);
    add_background_object(create_aquabrick1_693(1920, 1768), 3);
    add_background_object(create_aquabrick1_693(1984, 1768), 3);
    add_background_object(create_aquabrick1_693(2048, 1768), 3);
    add_background_object(create_aquabrick1_693(2112, 1768), 3);
    add_background_object(create_aquabrick2_723(1536, 1656), 3);
    add_background_object(create_aquabrick1_693(1536, 1672), 3);
    add_background_object(create_aquabrick1_693(1536, 1336), 3);
    add_background_object(create_aquabrick3_708(1536, 1704), 3);
    add_background_object(create_aquabrick3_708(1536, 1272), 3);
    add_background_object(create_aquabrick11_705(1472, 1672), 3);
    add_background_object(create_aquabrick2_723(1408, 1656), 3);
    add_background_object(create_aquabrick2_723(1472, 1656), 3);
    add_background_object(create_aquabrick1_693(1408, 1672), 3);
    add_background_object(create_aquabrick1_693(1472, 1336), 3);
    add_background_object(create_aquabrick1_693(1408, 1336), 3);
    add_background_object(create_aquabrick3_708(1408, 1704), 3);
    add_background_object(create_aquabrick3_708(1408, 1272), 3);
    add_background_object(create_aquabrick11_705(1344, 1672), 3);
    add_background_object(create_aquabrick2_723(1280, 1656), 3);
    add_background_object(create_aquabrick2_723(1344, 1656), 3);
    add_background_object(create_aquabrick1_693(1280, 1672), 3);
    add_background_object(create_aquabrick1_693(1344, 1336), 3);
    add_background_object(create_aquabrick1_693(1280, 1336), 3);
    add_background_object(create_aquabrick3_708(1280, 1704), 3);
    add_background_object(create_aquabrick3_708(1280, 1272), 3);
    add_background_object(create_aquabrick11_705(1216, 1672), 3);
    add_background_object(create_aquabrick2_723(1152, 1656), 3);
    add_background_object(create_aquabrick2_723(1216, 1656), 3);
    add_background_object(create_aquabrick1_693(1152, 1672), 3);
    add_background_object(create_aquabrick1_693(1216, 1336), 3);
    add_background_object(create_aquabrick1_693(1152, 1336), 3);
    add_background_object(create_aquabrick3_708(1152, 1704), 3);
    add_background_object(create_aquabrick3_708(1152, 1272), 3);
    add_background_object(create_aquabrick11_705(1088, 1672), 3);
    add_background_object(create_aquabrick2_723(1024, 1656), 3);
    add_background_object(create_aquabrick2_723(1088, 1656), 3);
    add_background_object(create_aquabrick1_693(1024, 1672), 3);
    add_background_object(create_aquabrick1_693(1088, 1336), 3);
    add_background_object(create_aquabrick1_693(1024, 1336), 3);
    add_background_object(create_aquabrick3_708(1024, 1704), 3);
    add_background_object(create_aquabrick3_708(1024, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(1248, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(1056, 1560), 3);
    add_background_object(create_aquabrick1_693(1024, 1768), 3);
    add_background_object(create_aquabrick1_693(1088, 1768), 3);
    add_background_object(create_aquabrick1_693(1152, 1768), 3);
    add_background_object(create_aquabrick1_693(1216, 1768), 3);
    add_background_object(create_aquabrick1_693(1280, 1768), 3);
    add_background_object(create_aquabrick1_693(1344, 1768), 3);
    add_background_object(create_aquabrick1_693(1408, 1768), 3);
    add_background_object(create_aquabrick1_693(1472, 1768), 3);
    add_background_object(create_aquabrick1_693(1536, 1768), 3);
    add_background_object(create_shuigangpillar3_4225(672, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(1056, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(1248, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(1632, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(1824, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(2208, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(2400, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(2784, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(2976, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(3360, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(3552, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(3936, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(4128, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(4512, 1544), 3);
    add_background_object(create_shuigangpillar3_4225(4704, 1544), 3);
    add_background_object(create_aquabrick11_705(6464, 1672), 3);
    add_background_object(create_aquabrick11_705(6592, 1672), 3);
    add_background_object(create_aquabrick11_705(6720, 1672), 3);
    add_background_object(create_aquabrick2_723(6400, 1656), 3);
    add_background_object(create_aquabrick2_723(6464, 1656), 3);
    add_background_object(create_aquabrick2_723(6528, 1656), 3);
    add_background_object(create_aquabrick2_723(6592, 1656), 3);
    add_background_object(create_aquabrick2_723(6656, 1656), 3);
    add_background_object(create_aquabrick2_723(6720, 1656), 3);
    add_background_object(create_aquabrick1_693(6400, 1672), 3);
    add_background_object(create_aquabrick1_693(6528, 1672), 3);
    add_background_object(create_aquabrick1_693(6656, 1672), 3);
    add_background_object(create_aquabrick3_708(6400, 1704), 3);
    add_background_object(create_aquabrick3_708(6528, 1704), 3);
    add_background_object(create_aquabrick3_708(6656, 1704), 3);
    add_background_object(create_aquabrick1_693(6400, 1768), 3);
    add_background_object(create_aquabrick1_693(6464, 1768), 3);
    add_background_object(create_aquabrick1_693(6528, 1768), 3);
    add_background_object(create_aquabrick1_693(6592, 1768), 3);
    add_background_object(create_aquabrick1_693(6656, 1768), 3);
    add_background_object(create_aquabrick1_693(6720, 1768), 3);
    add_background_object(create_aquabrick1_693(6464, 1336), 3);
    add_background_object(create_aquabrick1_693(6400, 1336), 3);
    add_background_object(create_aquabrick1_693(6592, 1336), 3);
    add_background_object(create_aquabrick1_693(6528, 1336), 3);
    add_background_object(create_aquabrick1_693(6720, 1336), 3);
    add_background_object(create_aquabrick1_693(6656, 1336), 3);
    add_background_object(create_aquabrick3_708(6400, 1272), 3);
    add_background_object(create_aquabrick3_708(6528, 1272), 3);
    add_background_object(create_aquabrick3_708(6656, 1272), 3);
    add_background_object(create_aquabrick11_705(6336, 1672), 3);
    add_background_object(create_aquabrick2_723(6272, 1656), 3);
    add_background_object(create_aquabrick2_723(6336, 1656), 3);
    add_background_object(create_aquabrick1_693(6272, 1672), 3);
    add_background_object(create_aquabrick3_708(6272, 1704), 3);
    add_background_object(create_aquabrick1_693(6272, 1768), 3);
    add_background_object(create_aquabrick1_693(6336, 1768), 3);
    add_background_object(create_aquabrick1_693(6336, 1336), 3);
    add_background_object(create_aquabrick1_693(6272, 1336), 3);
    add_background_object(create_aquabrick3_708(6272, 1272), 3);
    add_background_object(create_shuigangpillar1_4223(6624, 1560), 3);
    add_background_object(create_shuigangpillar1_4223(6432, 1560), 3);
    add_background_object(create_shuigangpillar2_4224(6624, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(6624, 1368), 3);
    add_background_object(create_shuigangpillar2_4224(6432, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(6432, 1368), 3);
    add_background_object(create_shuigangpillar1_4223(6816, 1560), 3);
    add_background_object(create_shuigangpillar2_4224(6816, 1464), 3);
    add_background_object(create_shuigangpillar2_4224(6816, 1368), 3);
    add_background_object(create_stuckarrow_4204(376, 2552), 3);
    add_background_object(create_shangtuwindow_4205(128, 2488), 3);
    add_background_object(create_shangtuwindow_4205(0, 2488), 3);
    add_background_object(create_shangtuwindow_4205(848, 2488), 3);
    add_background_object(create_shangtuwindow_4205(976, 2488), 3);
    add_background_object(create_shangtubackwall_4203(128, 2360), 3);
    add_background_object(create_shangtubackwall_4203(784, 2488), 3);
    add_background_object(create_shangtubackwall_4203(784, 2360), 3);
    add_background_object(create_shangtubackwall_4203(192, 2488), 3);
    add_background_object(create_shangtubackwall_4203(192, 2360), 3);
    add_background_object(create_shangtubackwall_4203(64, 2488), 3);
    add_background_object(create_shangtubackwall_4203(64, 2360), 3);
    add_background_object(create_shangtubackwall_4203(0, 2360), 3);
    add_background_object(create_shangtubackwall_4203(848, 2360), 3);
    add_background_object(create_shangtubackwall_4203(912, 2488), 3);
    add_background_object(create_shangtubackwall_4203(912, 2360), 3);
    add_background_object(create_shangtubackwall_4203(976, 2360), 3);
    add_background_object(create_backdrop9_4206(608, 2408), 3);
    add_background_object(create_backdrop9_4206(400, 2504), 3);
    add_background_object(create_backdrop9_4206(400, 2400), 3);
    add_background_object(create_backdrop9_4206(504, 2504), 3);
    add_background_object(create_backdrop9_4206(504, 2400), 3);
    add_background_object(create_backdrop9_4206(608, 2504), 3);
    add_background_object(create_backdrop8_4207(688, 2408), 3);
    add_background_object(create_backdrop8_4207(320, 2504), 3);
    add_background_object(create_backdrop8_4207(320, 2408), 3);
    add_background_object(create_backdrop8_4207(688, 2504), 3);
    add_background_object(create_backdrop7_4208(744, 2408), 3);
    add_background_object(create_backdrop7_4208(264, 2504), 3);
    add_background_object(create_backdrop7_4208(264, 2408), 3);
    add_background_object(create_backdrop7_4208(744, 2504), 3);
    add_background_object(create_shangtuarch3_4209(256, 2600), 3);
    add_background_object(create_shangtuarch4_4210(520, 2600), 3);
    add_background_object(create_shangtufloor1_4211(0, 2616), 3);
    add_background_object(create_shangtufloor1_4211(128, 2616), 3);
    add_background_object(create_shangtufloor1_4211(256, 2616), 3);
    add_background_object(create_shangtufloor1_4211(384, 2616), 3);
    add_background_object(create_shangtufloor1_4211(512, 2616), 3);
    add_background_object(create_shangtufloor1_4211(640, 2616), 3);
    add_background_object(create_shangtufloor1_4211(768, 2616), 3);
    add_background_object(create_shangtufloor1_4211(896, 2616), 3);
    add_background_object(create_shangtufloor2_4212(0, 2680), 3);
    add_background_object(create_shangtufloor2_4212(128, 2680), 3);
    add_background_object(create_shangtufloor2_4212(256, 2680), 3);
    add_background_object(create_shangtufloor2_4212(384, 2680), 3);
    add_background_object(create_shangtufloor2_4212(512, 2680), 3);
    add_background_object(create_shangtufloor2_4212(640, 2680), 3);
    add_background_object(create_shangtufloor2_4212(768, 2680), 3);
    add_background_object(create_shangtufloor2_4212(896, 2680), 3);
    add_background_object(create_shangtuflag1_4213(400, 2432), 3);
    add_background_object(create_shangtuflag1_4213(504, 2432), 3);
    add_background_object(create_shangtuflag1_4213(600, 2432), 3);
    add_background_object(create_shangtuflag2_4214(328, 2424), 3);
    add_background_object(create_shangtuflag2_4214(680, 2424), 3);
    add_background_object(create_shangtuflag3_4215(280, 2416), 3);
    add_background_object(create_shangtuflag3_4215(736, 2416), 3);
    add_background_object(create_shangtuarch2_4216(520, 2384), 3);
    add_background_object(create_shangtuarch1_4217(256, 2384), 3);
    add_background_object(create_shangtucolumn1_4218(192, 2520), 3);
    add_background_object(create_shangtucolumn1_4218(64, 2520), 3);
    add_background_object(create_shangtucolumn1_4218(784, 2520), 3);
    add_background_object(create_shangtucolumn1_4218(912, 2520), 3);
    add_background_object(create_shangtucolumn2_4219(192, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(192, 2328), 3);
    add_background_object(create_shangtucolumn2_4219(64, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(64, 2328), 3);
    add_background_object(create_shangtucolumn2_4219(784, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(784, 2328), 3);
    add_background_object(create_shangtucolumn2_4219(912, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(912, 2328), 3);
    add_background_object(create_ship28_2200(4656, 2360), 3);
    add_background_object(create_ship28_2200(4456, 2440), 3);
    add_background_object(create_ship28_2200(4496, 2424), 3);
    add_background_object(create_ship28_2200(4536, 2408), 3);
    add_background_object(create_ship28_2200(4576, 2392), 3);
    add_background_object(create_ship28_2200(4616, 2376), 3);
    add_background_object(create_shipbottomsail_2199(3904, 2480), 3);
    add_background_object(create_shipbottomsail_2199(4200, 2440), 3);
    add_background_object(create_shipbottomsail_2199(4280, 2416), 3);
    add_background_object(create_shipbottomsail_2199(3968, 2456), 3);
    add_background_object(create_shipbottomsail_2199(3712, 2456), 3);
    add_background_object(create_shipbottomsail_2199(4024, 2416), 3);
    add_background_object(create_shipbottomsail_2199(3968, 2416), 3);
    add_background_object(create_shipbottomsail_2199(3712, 2416), 3);
    add_background_object(create_ship26_2207(3776, 2544), 3);
    add_background_object(create_ship26_2207(3840, 2536), 3);
    add_background_object(create_ship26_2207(3904, 2528), 3);
    add_background_object(create_ship26_2207(3968, 2520), 3);
    add_background_object(create_ship26_2207(4032, 2512), 3);
    add_background_object(create_ship26_2207(4096, 2504), 3);
    add_background_object(create_ship26_2207(4160, 2496), 3);
    add_background_object(create_ship26_2207(3712, 2552), 3);
    add_background_object(create_ship27_2208(4224, 2480), 3);
    add_background_object(create_ship29_2209(4680, 2376), 3);
    add_background_object(create_shipthrusterfront_2210(3968, 2488), 3);
    add_background_object(create_shipthrusterend_2211(3584, 2488), 3);
    add_background_object(create_shipthrustermid_2213(3680, 2488), 3);
    add_background_object(create_shipbottomsailshadow_2214(3912, 2376), 3);
    add_background_object(create_shipthrustermid_2213(3680, 2320), 3);
    add_background_object(create_shipthrusterend_2211(3584, 2320), 3);
    add_background_object(create_shipthrusterfront_2210(3968, 2320), 3);
    add_background_object(create_mallfloor1_2016(0, 3544), 3);
    add_background_object(create_mallfloor1_2016(128, 3544), 3);
    add_background_object(create_redcarpet_2044(0, 3544), 3);
    add_background_object(create_redcarpet_2044(128, 3544), 3);
    add_background_object(create_mallfloor1_2016(0, 3192), 3);
    add_background_object(create_mallfloor1_2016(128, 3192), 3);
    add_background_object(create_mallfloor1_2016(256, 3544), 3);
    add_background_object(create_mallfloor1_2016(384, 3544), 3);
    add_background_object(create_redcarpet_2044(256, 3544), 3);
    add_background_object(create_redcarpet_2044(384, 3544), 3);
    add_background_object(create_mallfloor1_2016(256, 3192), 3);
    add_background_object(create_mallfloor1_2016(384, 3192), 3);
    add_background_object(create_mallfloor1_2016(512, 3544), 3);
    add_background_object(create_mallfloor1_2016(640, 3544), 3);
    add_background_object(create_redcarpet_2044(512, 3544), 3);
    add_background_object(create_redcarpet_2044(640, 3544), 3);
    add_background_object(create_mallfloor1_2016(512, 3192), 3);
    add_background_object(create_mallfloor1_2016(640, 3192), 3);
    add_background_object(create_mallfloor1_2016(768, 3544), 3);
    add_background_object(create_mallfloor1_2016(896, 3544), 3);
    add_background_object(create_redcarpet_2044(768, 3544), 3);
    add_background_object(create_redcarpet_2044(896, 3544), 3);
    add_background_object(create_mallfloor1_2016(768, 3192), 3);
    add_background_object(create_mallfloor1_2016(896, 3192), 3);
    add_background_object(create_backdrop24_4227(336, 3488), 3);
    add_background_object(create_backdrop24_4227(456, 3488), 3);
    add_background_object(create_backdrop24_4227(416, 3488), 3);
    add_background_object(create_backdrop24_4227(376, 3488), 3);
    add_background_object(create_backdrop24_4227(576, 3488), 3);
    add_background_object(create_backdrop24_4227(536, 3488), 3);
    add_background_object(create_backdrop24_4227(496, 3488), 3);
    add_background_object(create_backdrop24_4227(696, 3488), 3);
    add_background_object(create_backdrop24_4227(656, 3488), 3);
    add_background_object(create_backdrop24_4227(616, 3488), 3);
    add_background_object(create_backdrop25_4228(280, 3488), 3);
    add_background_object(create_mallscalecolumn1_2013(88, 3464), 3);
    add_background_object(create_mallscalecolumn1_2013(88, 3496), 3);
    add_background_object(create_mallscalecolumn2_2014(88, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(88, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(88, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(88, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(88, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(88, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(88, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(792, 3464), 3);
    add_background_object(create_mallscalecolumn2_2014(792, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(792, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(792, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(792, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(792, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(792, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(792, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(792, 3496), 3);
    add_background_object(create_mallfloor1_2016(1024, 3544), 3);
    add_background_object(create_mallfloor1_2016(1152, 3544), 3);
    add_background_object(create_redcarpet_2044(1024, 3544), 3);
    add_background_object(create_redcarpet_2044(1152, 3544), 3);
    add_background_object(create_mallfloor1_2016(1024, 3192), 3);
    add_background_object(create_mallfloor1_2016(1152, 3192), 3);
    add_background_object(create_mallscalecolumn1_2013(1048, 3464), 3);
    add_background_object(create_mallscalecolumn2_2014(1048, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(1048, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(1048, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(1048, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(1048, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(1048, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(1048, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(1048, 3496), 3);
    add_background_object(create_mallfloor1_2016(1280, 3544), 3);
    add_background_object(create_mallfloor1_2016(1408, 3544), 3);
    add_background_object(create_redcarpet_2044(1280, 3544), 3);
    add_background_object(create_redcarpet_2044(1408, 3544), 3);
    add_background_object(create_mallfloor1_2016(1280, 3192), 3);
    add_background_object(create_mallfloor1_2016(1408, 3192), 3);
    add_background_object(create_mallscalecolumn1_2013(1304, 3464), 3);
    add_background_object(create_mallscalecolumn2_2014(1304, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(1304, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(1304, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(1304, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(1304, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(1304, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(1304, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(1304, 3496), 3);
    add_background_object(create_mallfloor1_2016(1536, 3544), 3);
    add_background_object(create_mallfloor1_2016(1536, 3192), 3);
    add_background_object(create_mallscalecolumn1_2013(1560, 3464), 3);
    add_background_object(create_mallscalecolumn2_2014(1560, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(1560, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(1560, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(1560, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(1560, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(1560, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(1560, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(1560, 3496), 3);
    add_background_object(create_redcarpet_2044(1536, 3544), 3);
    add_background_object(create_mallfloor1_2016(1664, 3544), 3);
    add_background_object(create_redcarpet_2044(1664, 3544), 3);
    add_background_object(create_mallfloor1_2016(1664, 3192), 3);
    add_background_object(create_mallfloor1_2016(1792, 3544), 3);
    add_background_object(create_mallfloor1_2016(1792, 3192), 3);
    add_background_object(create_mallscalecolumn1_2013(1816, 3464), 3);
    add_background_object(create_mallscalecolumn2_2014(1816, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(1816, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(1816, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(1816, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(1816, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(1816, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(1816, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(1816, 3496), 3);
    add_background_object(create_redcarpet_2044(1792, 3544), 3);
    add_background_object(create_mallfloor1_2016(1920, 3544), 3);
    add_background_object(create_redcarpet_2044(1920, 3544), 3);
    add_background_object(create_mallfloor1_2016(1920, 3192), 3);
    add_background_object(create_mallfloor1_2016(2048, 3544), 3);
    add_background_object(create_mallfloor1_2016(2048, 3192), 3);
    add_background_object(create_mallscalecolumn1_2013(2072, 3464), 3);
    add_background_object(create_mallscalecolumn2_2014(2072, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(2072, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(2072, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(2072, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(2072, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(2072, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(2072, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(2072, 3496), 3);
    add_background_object(create_redcarpet_2044(2048, 3544), 3);
    add_background_object(create_mallfloor1_2016(2176, 3544), 3);
    add_background_object(create_redcarpet_2044(2176, 3544), 3);
    add_background_object(create_mallfloor1_2016(2176, 3192), 3);
    add_background_object(create_mallfloor1_2016(2304, 3544), 3);
    add_background_object(create_mallfloor1_2016(2304, 3192), 3);
    add_background_object(create_mallscalecolumn1_2013(2328, 3464), 3);
    add_background_object(create_mallscalecolumn2_2014(2328, 3528), 3);
    add_background_object(create_mallscalecolumn1_2013(2328, 3400), 3);
    add_background_object(create_mallscalecolumn1_2013(2328, 3432), 3);
    add_background_object(create_mallscalecolumn1_2013(2328, 3336), 3);
    add_background_object(create_mallscalecolumn1_2013(2328, 3368), 3);
    add_background_object(create_mallscalecolumn1_2013(2328, 3304), 3);
    add_background_object(create_mallscalecolumn2_2014(2328, 3288), 3);
    add_background_object(create_mallscalecolumn1_2013(2328, 3496), 3);
    add_background_object(create_redcarpet_2044(2304, 3544), 3);
    add_background_object(create_zaoshipindoor2_4229(0, 4016), 3);
    add_background_object(create_zaoshipindoor3_4230(0, 3952), 3);
    add_background_object(create_zaoshipindoor2_4229(128, 4016), 3);
    add_background_object(create_zaoshipindoor2_4229(256, 4016), 3);
    add_background_object(create_zaoshipindoor2_4229(384, 4016), 3);
    add_background_object(create_zaoshipindoor2_4229(512, 4016), 3);
    add_background_object(create_aquabrick11_705(192, 4392), 3);
    add_background_object(create_aquabrick2_723(104, 4376), 3);
    add_background_object(create_aquabrick2_723(168, 4376), 3);
    add_background_object(create_aquabrick1_693(128, 4392), 3);
    add_background_object(create_aquabrick1_693(192, 4232), 3);
    add_background_object(create_aquabrick1_693(128, 4232), 3);
    add_background_object(create_aquabrick3_708(128, 4424), 3);
    add_background_object(create_aquabrick3_708(128, 4168), 3);
    add_background_object(create_aquabrick11_705(64, 4392), 3);
    add_background_object(create_aquabrick2_723(-24, 4376), 3);
    add_background_object(create_aquabrick2_723(40, 4376), 3);
    add_background_object(create_aquabrick1_693(0, 4392), 3);
    add_background_object(create_aquabrick1_693(64, 4232), 3);
    add_background_object(create_aquabrick1_693(0, 4232), 3);
    add_background_object(create_aquabrick3_708(0, 4424), 3);
    add_background_object(create_aquabrick3_708(0, 4168), 3);
    add_background_object(create_aquabrick11_705(448, 4392), 3);
    add_background_object(create_aquabrick2_723(360, 4376), 3);
    add_background_object(create_aquabrick1_693(384, 4392), 3);
    add_background_object(create_aquabrick1_693(448, 4232), 3);
    add_background_object(create_aquabrick1_693(384, 4232), 3);
    add_background_object(create_aquabrick3_708(384, 4424), 3);
    add_background_object(create_aquabrick3_708(384, 4168), 3);
    add_background_object(create_aquabrick11_705(320, 4392), 3);
    add_background_object(create_aquabrick2_723(232, 4376), 3);
    add_background_object(create_aquabrick2_723(296, 4376), 3);
    add_background_object(create_aquabrick1_693(256, 4392), 3);
    add_background_object(create_aquabrick1_693(320, 4232), 3);
    add_background_object(create_aquabrick1_693(256, 4232), 3);
    add_background_object(create_aquabrick3_708(256, 4424), 3);
    add_background_object(create_aquabrick3_708(256, 4168), 3);
    add_background_object(create_aquabrick3_708(512, 4424), 3);
    add_background_object(create_aquabrick3_708(512, 4168), 3);
    add_background_object(create_aquabrick21_700(512, 4232), 3);
    add_background_object(create_aquabrick21_700(512, 4296), 3);
    add_background_object(create_aquabrick14_710(504, 4328), 3);
    add_background_object(create_aquabrick14_710(504, 4264), 3);
    add_background_object(create_aquadirt_706(440, 4376), 3);
    add_background_object(create_aquadirt2_709(440, 4368), 3);
    add_background_object(create_aquabrick6_726(424, 4376), 3);
    add_background_object(create_jcdirt6_2523(896, 4672), 3);
    add_background_object(create_jcdirt6_2523(1024, 4672), 3);
    add_background_object(create_tentfloorfaderight3_4231(896, 4656), 3);
    add_background_object(create_tentfloorfaderight3_4231(960, 4656), 3);
    add_background_object(create_tentfloorfaderight3_4231(1024, 4656), 3);
    add_background_object(create_tentfloorfaderight3_4231(1088, 4656), 3);
    add_background_object(create_tbsolidblack_2813(896, 4528), 3);
    add_background_object(create_tbsolidblack_2813(1024, 4528), 3);
    add_background_object(create_tbsolidblack_2813(1152, 4528), 3);
    add_background_object(create_tbsolidblack_2813(1280, 4616), 3);
    add_background_object(create_tbsolidblack_2813(896, 4488), 3);
    add_background_object(create_tbsolidblack_2813(1024, 4488), 3);
    add_background_object(create_tbsolidblack_2813(1152, 4488), 3);
    add_background_object(create_tbsolidblack_2813(1280, 4488), 3);
    add_background_object(create_tbsolidblack_2813(1280, 4744), 3);
    add_background_object(create_tbsolidblack_2813(1280, 4872), 3);
    add_background_object(create_tbsolidblack_2813(1152, 4864), 3);
    add_background_object(create_tbsolidblack_2813(1152, 4656), 3);
    add_background_object(create_tbsolidblack_2813(1152, 4784), 3);
    add_background_object(create_tbsolidblack_2813(1024, 4816), 3);
    add_background_object(create_tbsolidblack_2813(896, 4816), 3);
    add_background_object(create_tbsolidblack_2813(768, 4816), 3);
    add_background_object(create_tbsolidblack_2813(640, 4816), 3);
    add_background_object(create_tbsolidblack_2813(512, 4816), 3);
    add_background_object(create_tbsolidblack_2813(384, 4816), 3);
    add_background_object(create_tbsolidblack_2813(256, 4816), 3);
    add_background_object(create_aquabrick3_708(640, 4168), 3);
    add_background_object(create_aquabrick3_708(640, 4232), 3);
    add_background_object(create_aquabrick3_708(640, 4296), 3);
    add_background_object(create_aquabrick3_708(640, 4360), 3);
    add_background_object(create_aquabrick3_708(640, 4424), 3);
    add_background_object(create_aquabrick3_708(768, 4168), 3);
    add_background_object(create_aquabrick3_708(768, 4232), 3);
    add_background_object(create_aquabrick3_708(768, 4296), 3);
    add_background_object(create_aquabrick3_708(768, 4360), 3);
    add_background_object(create_aquabrick3_708(768, 4424), 3);
    add_background_object(create_tbsolidblack_2813(1408, 4816), 3);
    add_background_object(create_jcdirt6_2523(1408, 4832), 3);
    add_background_object(create_jcflatground1_2500(1408, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1408, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1472, 4816), 3);
    add_background_object(create_tbsolidblack_2813(1408, 4864), 3);
    add_background_object(create_tbsolidblack_2813(1536, 4816), 3);
    add_background_object(create_jcdirt6_2523(1536, 4832), 3);
    add_background_object(create_jcflatground1_2500(1536, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1536, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1600, 4816), 3);
    add_background_object(create_tbsolidblack_2813(1536, 4864), 3);
    add_background_object(create_tbsolidblack_2813(1664, 4816), 3);
    add_background_object(create_jcdirt6_2523(1664, 4832), 3);
    add_background_object(create_jcflatground1_2500(1664, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1664, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1728, 4816), 3);
    add_background_object(create_tbsolidblack_2813(1664, 4864), 3);
    add_background_object(create_tbsolidblack_2813(1792, 4816), 3);
    add_background_object(create_jcdirt6_2523(1792, 4832), 3);
    add_background_object(create_jcflatground1_2500(1792, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1792, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1856, 4816), 3);
    add_background_object(create_tbsolidblack_2813(1792, 4864), 3);
    add_background_object(create_tbsolidblack_2813(1920, 4816), 3);
    add_background_object(create_jcdirt6_2523(1920, 4832), 3);
    add_background_object(create_jcflatground1_2500(1920, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1920, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(1984, 4816), 3);
    add_background_object(create_tbsolidblack_2813(1920, 4864), 3);
    add_background_object(create_tbsolidblack_2813(2048, 4816), 3);
    add_background_object(create_jcdirt6_2523(2048, 4832), 3);
    add_background_object(create_jcflatground1_2500(2048, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(2048, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(2112, 4816), 3);
    add_background_object(create_tbsolidblack_2813(2048, 4864), 3);
    add_background_object(create_tbsolidblack_2813(2176, 4816), 3);
    add_background_object(create_jcdirt6_2523(2176, 4832), 3);
    add_background_object(create_jcflatground1_2500(2176, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(2176, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4232(2240, 4816), 3);
    add_background_object(create_tbsolidblack_2813(2176, 4864), 3);
    add_background_object(create_tbsolidblack_2813(-128, 4816), 3);
    add_background_object(create_tbsolidblack_2813(128, 4816), 3);
    add_background_object(create_tbsolidblack_2813(0, 4816), 3);
    add_background_object(create_jcdirt6_2523(0, 5392), 3);
    add_background_object(create_jcdirt6_2523(128, 5392), 3);
    add_background_object(create_jcdirt6_2523(256, 5392), 3);
    add_background_object(create_jcdirt6_2523(384, 5392), 3);
    add_background_object(create_jcflatground1_2500(384, 5376), 3);
    add_background_object(create_jcflatground1_2500(256, 5376), 3);
    add_background_object(create_jcflatground1_2500(128, 5376), 3);
    add_background_object(create_jcflatground1_2500(0, 5376), 3);
    add_background_object(create_jcdirt6_2523(512, 5392), 3);
    add_background_object(create_jcdirt6_2523(640, 5392), 3);
    add_background_object(create_jcflatground1_2500(640, 5376), 3);
    add_background_object(create_jcflatground1_2500(512, 5376), 3);
    add_background_object(create_jcdirt6_2523(768, 5392), 3);
    add_background_object(create_jcdirt6_2523(896, 5392), 3);
    add_background_object(create_jcflatground1_2500(896, 5376), 3);
    add_background_object(create_jcflatground1_2500(768, 5376), 3);
    add_background_object(create_thdirtypipe_3209(128, 5920), 3);
    add_background_object(create_thdirtypipe_3209(128, 5856), 3);
    add_background_object(create_thdirtypipe_3209(128, 5792), 3);
    add_background_object(create_thstone11_3210(-312, 5920), 3);
    add_background_object(create_thstone8_3223(-312, 5920), 3);
    add_background_object(create_thstone4_3211(-312, 5952), 3);
    add_background_object(create_thstone6_3220(-312, 6016), 3);
    add_background_object(create_thstone2_3217(-280, 5920), 3);
    add_background_object(create_thstone1_3216(-280, 6016), 3);
    add_background_object(create_thstone7_3222(-216, 5920), 3);
    add_background_object(create_thstone5_3221(-216, 6016), 3);
    add_background_object(create_thstone3_3215(-216, 5952), 3);
    add_background_object(create_thstone3_3215(32, 5632), 3);
    add_background_object(create_thstone3_3215(32, 5696), 3);
    add_background_object(create_thstone3_3215(32, 5760), 3);
    add_background_object(create_thstone3_3215(32, 5824), 3);
    add_background_object(create_thstone3_3215(32, 5888), 3);
    add_background_object(create_thstone4_3211(128, 5632), 3);
    add_background_object(create_thstone11_3210(-96, 5632), 3);
    add_background_object(create_thstone11_3210(-96, 5760), 3);
    add_background_object(create_thstone11_3210(-96, 5888), 3);
    add_background_object(create_thstone4_3211(128, 5696), 3);
    add_background_object(create_thstone11_3210(160, 5632), 3);
    add_background_object(create_thstone11_3210(288, 5632), 3);
    add_background_object(create_thstone6_3220(128, 5760), 3);
    add_background_object(create_thstone1_3216(160, 5760), 3);
    add_background_object(create_thstone1_3216(224, 5760), 3);
    add_background_object(create_thstone1_3216(288, 5760), 3);
    add_background_object(create_thstone8_3223(64, 5984), 3);
    add_background_object(create_thstone2_3217(96, 5984), 3);
    add_background_object(create_thstone2_3217(160, 5984), 3);
    add_background_object(create_thstone2_3217(224, 5984), 3);
    add_background_object(create_thstone3_3215(32, 5952), 3);
    add_background_object(create_thstone4_3211(64, 6016), 3);
    add_background_object(create_thstone11_3210(160, 6016), 3);
    add_background_object(create_thstone3_3215(32, 6016), 3);
    add_background_object(create_thstone4_3211(64, 6080), 3);
    add_background_object(create_thstone11_3210(-96, 5952), 3);
    add_background_object(create_thstone3_3215(32, 6080), 3);
    add_background_object(create_thdirtypipe_3209(288, 5920), 3);
    add_background_object(create_thdirtypipe_3209(288, 5856), 3);
    add_background_object(create_thdirtypipe_3209(288, 5792), 3);
    add_background_object(create_thstone11_3210(-96, 6016), 3);
    add_background_object(create_thstone7_3222(288, 5984), 3);
    add_background_object(create_thstone3_3215(288, 6016), 3);
    add_background_object(create_thstone3_3215(288, 6080), 3);
    add_background_object(create_thstone4_3211(384, 6016), 3);
    add_background_object(create_thstone4_3211(384, 6080), 3);
    add_background_object(create_thstone4_3211(384, 5888), 3);
    add_background_object(create_thstone4_3211(384, 5952), 3);
    add_background_object(create_thstone4_3211(384, 5760), 3);
    add_background_object(create_thstone4_3211(384, 5824), 3);
    add_background_object(create_thstone4_3211(384, 5632), 3);
    add_background_object(create_thstone4_3211(384, 5696), 3);
    add_background_object(create_thstone5_3221(352, 5760), 3);
    add_background_object(create_thstone3_3215(352, 5696), 3);
    add_background_object(create_thstone3_3215(352, 5632), 3);
    add_background_object(create_thstone11_3210(416, 5632), 3);
    add_background_object(create_thstone11_3210(416, 5760), 3);
    add_background_object(create_thstone11_3210(416, 5888), 3);
    add_background_object(create_thstone11_3210(416, 6016), 3);
    add_background_object(create_backofficer_4233(224, 928), 3);
    add_background_object(create_shangtucolumn1_4218(1040, 2520), 3);
    add_background_object(create_shangtucolumn2_4219(1040, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(1040, 2328), 3);
    add_background_object(create_shangtufloor1_4211(1024, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1024, 2680), 3);
    add_background_object(create_shangtufloor1_4211(1152, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1152, 2680), 3);
    add_background_object(create_shangtufloor1_4211(1280, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1280, 2680), 3);
    add_background_object(create_shangtufloor1_4211(1408, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1408, 2680), 3);
    add_background_object(create_shangtubackwall_4203(1104, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1232, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1296, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1296, 2488), 3);
    add_background_object(create_shangtucolumn1_4218(1296, 2520), 3);
    add_background_object(create_shangtucolumn2_4219(1296, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(1296, 2328), 3);
    add_background_object(create_shangtufloor1_4211(1536, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1536, 2680), 3);
    add_background_object(create_shangtubackwall3_4202(1104, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1288, 2552), 3);
    add_background_object(create_shangtubackwall3_4202(1288, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1104, 2424), 3);
    add_background_object(create_shangtubackwall3_4202(1104, 2360), 3);
    add_background_object(create_shangtubackwall3_4202(1288, 2424), 3);
    add_background_object(create_shangtubackwall3_4202(1288, 2360), 3);
    add_background_object(create_shangtufloor1_4211(1664, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1664, 2680), 3);
    add_background_object(create_shangtufloor1_4211(1792, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1792, 2680), 3);
    add_background_object(create_shangtubackwall2_4201(1360, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1360, 2552), 3);
    add_background_object(create_shangtubackwall2_4201(1424, 2488), 3);
    add_background_object(create_shangtubackwall2_4201(1488, 2488), 3);
    add_background_object(create_shangtubackwall_4203(1360, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1488, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1552, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1552, 2488), 3);
    add_background_object(create_shangtucolumn1_4218(1552, 2520), 3);
    add_background_object(create_shangtucolumn2_4219(1552, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(1552, 2328), 3);
    add_background_object(create_shangtubackwall3_4202(1360, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1544, 2552), 3);
    add_background_object(create_shangtubackwall3_4202(1544, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1360, 2424), 3);
    add_background_object(create_shangtubackwall3_4202(1360, 2360), 3);
    add_background_object(create_shangtubackwall3_4202(1544, 2424), 3);
    add_background_object(create_shangtubackwall3_4202(1544, 2360), 3);
    add_background_object(create_shangtubackwall2_4201(1616, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1616, 2552), 3);
    add_background_object(create_shangtubackwall2_4201(1680, 2488), 3);
    add_background_object(create_shangtubackwall2_4201(1744, 2488), 3);
    add_background_object(create_shangtubackwall_4203(1616, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1744, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1808, 2360), 3);
    add_background_object(create_shangtubackwall_4203(1808, 2488), 3);
    add_background_object(create_shangtucolumn1_4218(1808, 2520), 3);
    add_background_object(create_shangtucolumn2_4219(1808, 2424), 3);
    add_background_object(create_shangtucolumn2_4219(1808, 2328), 3);
    add_background_object(create_shangtubackwall3_4202(1616, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1800, 2552), 3);
    add_background_object(create_shangtubackwall3_4202(1800, 2488), 3);
    add_background_object(create_shangtubackwall3_4202(1616, 2424), 3);
    add_background_object(create_shangtubackwall3_4202(1616, 2360), 3);
    add_background_object(create_shangtubackwall3_4202(1800, 2424), 3);
    add_background_object(create_shangtubackwall3_4202(1800, 2360), 3);
    add_background_object(create_shangtuwindow_4205(1872, 2488), 3);
    add_background_object(create_shangtubackwall_4203(1872, 2360), 3);
    add_background_object(create_shangtufloor1_4211(1920, 2616), 3);
    add_background_object(create_shangtufloor2_4212(1920, 2680), 3);
    add_background_object(create_shangtuwindow_4205(1168, 2360), 3);
    add_background_object(create_shangtuwindow_4205(1680, 2360), 3);
    add_background_object(create_bathfillerback_4234(1216, 2536), 3);
    add_background_object(create_bathfillerback_4234(1728, 2536), 3);
    add_background_object(create_shangtubackwall_4203(1424, 2360), 3);
    add_background_object(create_plstonewall1_3038(0, 6184), 3);
    add_background_object(create_plstonewall12_3039(0, 6312), 3);
    add_background_object(create_plstonewall13_3040(128, 6312), 3);
    add_background_object(create_plstonewall1_3038(256, 6184), 3);
    add_background_object(create_plstonewall12_3039(256, 6312), 3);
    add_background_object(create_plstonewall13_3040(384, 6312), 3);
    add_background_object(create_tentfloorfaderight3_4231(0, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(64, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(128, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(192, 6272), 3);
    add_background_object(create_tbsolidblack_2813(0, 6144), 3);
    add_background_object(create_tbsolidblack_2813(128, 6144), 3);
    add_background_object(create_tentfloorfaderight3_4231(256, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(320, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(384, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(448, 6272), 3);
    add_background_object(create_tbsolidblack_2813(256, 6144), 3);
    add_background_object(create_tbsolidblack_2813(384, 6144), 3);
    add_background_object(create_plstonewall1_3038(512, 6184), 3);
    add_background_object(create_plstonewall12_3039(512, 6312), 3);
    add_background_object(create_plstonewall13_3040(640, 6312), 3);
    add_background_object(create_tentfloorfaderight3_4231(512, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(576, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(640, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(704, 6272), 3);
    add_background_object(create_tbsolidblack_2813(512, 6144), 3);
    add_background_object(create_tbsolidblack_2813(640, 6144), 3);
    add_background_object(create_plstonewall1_3038(0, 6488), 3);
    add_background_object(create_plstonewall1_3038(256, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(0, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(64, 6488), 3);
    add_background_object(create_tbsolidblack_2813(0, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4232(128, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(192, 6488), 3);
    add_background_object(create_tbsolidblack_2813(128, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4232(256, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(320, 6488), 3);
    add_background_object(create_tbsolidblack_2813(256, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4232(384, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(448, 6488), 3);
    add_background_object(create_tbsolidblack_2813(384, 6536), 3);
    add_background_object(create_plstonewall1_3038(512, 6488), 3);
    add_background_object(create_plstonewall1_3038(768, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(512, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(576, 6488), 3);
    add_background_object(create_tbsolidblack_2813(512, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4232(640, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(704, 6488), 3);
    add_background_object(create_tbsolidblack_2813(640, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4232(768, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(832, 6488), 3);
    add_background_object(create_tbsolidblack_2813(768, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4232(896, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4232(960, 6488), 3);
    add_background_object(create_tbsolidblack_2813(896, 6536), 3);
    add_background_object(create_plstonewall1_3038(768, 6184), 3);
    add_background_object(create_plstonewall12_3039(768, 6312), 3);
    add_background_object(create_plstonewall13_3040(896, 6312), 3);
    add_background_object(create_tentfloorfaderight3_4231(768, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(832, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(896, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4231(960, 6272), 3);
    add_background_object(create_tbsolidblack_2813(768, 6144), 3);
    add_background_object(create_tbsolidblack_2813(896, 6144), 3);
    add_object(create_fragment_4235(332, 588), 3);
    add_object(create_npcfallenherohelmet_4236(1944, 1655), 3);
    add_object(create_brevonmechbackwing_2663(-177, 3021), 3);
    add_object(create_brevonmechbackwing_2663(-137, 3021), 3);
    add_object(create_brevonmechbackwing_2663(-97, 3021), 3);
    add_object(create_brevonmechbackwing_2663(-57, 3021), 3);
    add_object(create_enemyelitemask_2636(-44, 1656), 3);
    add_object(create_npcsgmerc2_4237(-80, 1639), 3);
    add_object(create_npckingaxe_4238(7065, 1618), 3);
    add_object(create_npcstofficer_4082(418, 999), 3);
    add_object(create_brevonartifact_4116(1406, 1594), 3);
    add_object(create_syntaxprojection2_4239(1512, 1528), 3);
    add_object(create_playerstartingpoint_375(93, 581), 3);
    add_object(create_themagister_2240(452, 583), 3);
    add_object(create_gongshield_650(-152, 584), 3);
    add_object(create_npcgong_651(-152, 584), 3);
    add_object(create_npcneera_2589(591, 976), 3);
    add_object(create_npcsgmerc_4162(6256, 1639), 3);
    add_object(create_npcsgmerc_4162(5864, 1639), 3);
    add_object(create_npcsgmerc_4162(5912, 1639), 3);
    add_object(create_npcking_4240(7052, 1623), 3);
    add_object(create_npcsyntaxleftarm_2642(1633, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1649, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1665, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1681, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1697, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1713, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1729, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1617, 1898), 3);
    add_object(create_npcsyntaxleftarm_2642(1601, 1898), 3);
    add_object(create_npcsyntaxrightarm_2643(1633, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1649, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1665, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1681, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1697, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1713, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1729, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1617, 1906), 3);
    add_object(create_npcsyntaxrightarm_2643(1601, 1906), 3);
    add_object(create_npcsyntax_4117(1568, 1949), 3);
    add_object(create_brevon_3823(1371, 1655), 3);
    add_object(create_enemyelite_2635(-41, 1655), 3);
    add_object(create_syntaxprojection1_4241(1619, 1523), 3);
    add_object(create_syntaxprojection3_4242(1559, 1543), 3);
    add_object(create_syntaxprojection3_4242(1511, 1527), 3);
    add_object(create_npcdail_4158(1444, 1655), 3);
    add_object(create_kingdomstonebig_4243(296, 2960), 3);
    add_object(create_kingdomstonesparkle_4244(-136, 3096), 3);
    add_object(create_kingdomstonesparkle_4244(-120, 3096), 3);
    add_object(create_kingdomstonesparkle_4244(-104, 3096), 3);
    add_object(create_kingdomstonesparkle_4244(-88, 3096), 3);
    add_object(create_kingdomstonesparkle_4244(-136, 3112), 3);
    add_object(create_kingdomstonesparkle_4244(-120, 3112), 3);
    add_object(create_kingdomstonesparkle_4244(-104, 3112), 3);
    add_object(create_kingdomstonesparkle_4244(-88, 3112), 3);
    add_object(create_kingdomstonesparkle_4244(-136, 3128), 3);
    add_object(create_kingdomstonesparkle_4244(-120, 3128), 3);
    add_object(create_kingdomstonesparkle_4244(-104, 3128), 3);
    add_object(create_kingdomstonesparkle_4244(-88, 3128), 3);
    add_object(create_kingdomstonesparkle_4244(-136, 3144), 3);
    add_object(create_kingdomstonesparkle_4244(-120, 3144), 3);
    add_object(create_kingdomstonesparkle_4244(-104, 3144), 3);
    add_object(create_kingdomstonesparkle_4244(-88, 3144), 3);
    add_object(create_brevonmechbackclaw_2640(-121, 2693), 3);
    add_object(create_brevonmechbackarm_2641(-59, 2691), 3);
    add_object(create_brevonmechfrontleg_2664(-283, 2691), 3);
    add_object(create_brevonmechanimations_2676(-48, 2768), 3);
    add_object(create_brevonmechbackshoulder_2639(-124, 1916), 3);
    add_object(create_brevonmechabdomen_2665(-224, 1892), 3);
    add_object(create_brevonmechtorso_2668(-146, 1899), 3);
    add_object(create_brevonmechhead_2669(-130, 1919), 3);
    add_object(create_npcsgmerc_4162(232, 1639), 3);
    add_object(create_npcsgmerc_4162(432, 1639), 3);
    add_object(create_npcsgmerc_4162(6104, 1639), 3);
    add_object(create_npcsgmerc_4162(6160, 1639), 3);
    add_object(create_npcsgmerc_4162(608, 1639), 3);
    add_object(create_npcsgmerc_4162(688, 1639), 3);
    add_object(create_breakableshuigangpillar_4245(480, 1464), 3);
    add_object(create_breakableshuigangpillarpiece_4161(-256, 1440), 3);
    add_object(create_breakableshuigangpillar_4245(480, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(672, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(672, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(1056, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(1056, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(1248, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(1248, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(1632, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(1632, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(1824, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(1824, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(2208, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(2208, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(2400, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(2400, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(2784, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(2784, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(2976, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(2976, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(3360, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(3360, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(3552, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(3552, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(3936, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(3936, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(4128, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(4128, 1368), 3);
    add_object(create_enemyelitespawner_3485(4071, 1655), 3);
    add_object(create_enemyelitespawner_3485(4159, 1655), 3);
    add_object(create_enemyelitespawner_3485(4247, 1655), 3);
    add_object(create_enemyelitespawner_3485(4335, 1655), 3);
    add_object(create_npcsgmerc_4162(4688, 1639), 3);
    add_object(create_npcsgmerc_4162(4808, 1639), 3);
    add_object(create_npcsgmerc_4162(5016, 1639), 3);
    add_object(create_npcsgmerc_4162(4960, 1639), 3);
    add_object(create_npcsgmerc_4162(5096, 1639), 3);
    add_object(create_brevonmechfrontwing_2671(-265, 3021), 3);
    add_object(create_brevonmechfrontwing_2671(-305, 3021), 3);
    add_object(create_brevonmechfrontwing_2671(-345, 3021), 3);
    add_object(create_brevonmechfrontwing_2671(-385, 3021), 3);
    add_object(create_brevonmechfrontshoulder_2672(-252, 1916), 3);
    add_object(create_brevonmechfrontarm_2673(-193, 2690), 3);
    add_object(create_brevonmechfrontleg2_2666(-281, 2662), 3);
    add_object(create_brevonmechfrontknee_2667(-359, 2653), 3);
    add_object(create_brevonmechfrontclaw_2674(-262, 2697), 3);
    add_object(create_brevonmechfrontfoot_2670(-384, 2689), 3);
    add_object(create_brevonmechaxle_2675(-147, 2712), 3);
    add_object(create_npcsgmerc_4162(5176, 1639), 3);
    add_object(create_npcsgmerc_4162(5256, 1639), 3);
    add_object(create_npcsgmerc_4162(5312, 1639), 3);
    add_object(create_npcsgmerc_4162(5392, 1639), 3);
    add_object(create_enemyelitespawner_3485(3983, 1655), 3);
    add_object(create_enemyelitespawner_3485(3895, 1655), 3);
    add_object(create_npcsgmerc_4162(5504, 1639), 3);
    add_object(create_npcsgmerc_4162(5584, 1639), 3);
    add_object(create_npcsgmerc_4162(5640, 1639), 3);
    add_object(create_npcsgmerc_4162(6216, 1639), 3);
    add_object(create_bosschopperbars_2337(6088, 2128), 3);
    add_object(create_bosschopperbars2_2338(6088, 2128), 3);
    add_object(create_bosschoppertailblade2_2339(6008, 2056), 3);
    add_object(create_bosschoppertail_2340(6008, 2056), 3);
    add_object(create_bosschoppertail_2340(6024, 2072), 3);
    add_object(create_bosschoppertail_2340(6040, 2088), 3);
    add_object(create_bosschoppertail_2340(6056, 2104), 3);
    add_object(create_bosschoppertailblade_2342(6008, 2056), 3);
    add_object(create_bosschopper_2341(5980, 1508), 3);
    add_object(create_breakableshuigangpillar_4245(4512, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(4512, 1368), 3);
    add_object(create_breakableshuigangpillar_4245(4704, 1464), 3);
    add_object(create_breakableshuigangpillar_4245(4704, 1368), 3);
    add_object(create_bosschopperblade_2343(6088, 2128), 3);
    add_object(create_bosskujackertail_2229(1631, 3155), 3);
    add_object(create_bosskujackertail_2229(1663, 3155), 3);
    add_object(create_bosskujackertail_2229(1695, 3155), 3);
    add_object(create_bosskujackertail_2229(1727, 3155), 3);
    add_object(create_bosskujackertail_2229(1759, 3155), 3);
    add_object(create_bosskujackertail_2229(1791, 3155), 3);
    add_object(create_bosskujackertail_2229(1823, 3155), 3);
    add_object(create_bosskujackertail_2229(1855, 3155), 3);
    add_object(create_bosskujackertail_2229(1887, 3155), 3);
    add_object(create_bosskujackerleg2_2230(1783, 2928), 3);
    add_object(create_bosskujackerleg1_2231(1712, 2928), 3);
    add_object(create_bosskujackerbase_2232(1744, 2904), 3);
    add_object(create_bosskujackerhead2_2233(1456, 3040), 3);
    add_object(create_bosskujackerhead2_2233(1472, 3040), 3);
    add_object(create_bosskujackerhead2_2233(1488, 3040), 3);
    add_object(create_bosskujackerhead2_2233(1504, 3040), 3);
    add_object(create_bosskujackerhead2_2233(1520, 3040), 3);
    add_object(create_bosskujackertailtarget_2234(1620, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1652, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1684, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1716, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1748, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1780, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1812, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1844, 3009), 3);
    add_object(create_bosskujackertailtarget_2234(1876, 3009), 3);
    add_object(create_bosskujackerwing1_2235(1593, 2903), 3);
    add_object(create_bosskujackerwing1_2235(1633, 2903), 3);
    add_object(create_bosskujackerwing1_2235(1673, 2903), 3);
    add_object(create_bosskujackerwing1_2235(1713, 2903), 3);
    add_object(create_bosskujackerwing2_2236(1894, 2903), 3);
    add_object(create_bosskujackerwing2_2236(1854, 2903), 3);
    add_object(create_bosskujackerwing2_2236(1814, 2903), 3);
    add_object(create_bosskujackerwing2_2236(1774, 2903), 3);
    add_object(create_bosskujackerpilot_4247(1590, 3160), 3);
    add_object(create_bosskujackerhead_2238(1751, 2896), 3);
    add_object(create_npcdinnerlilac_4248(589, 3515), 3);
    add_object(create_npcdinnerlilac2_4249(589, 3515), 3);
    add_object(create_npcdinnercarol2_4250(629, 3515), 3);
    add_object(create_npcdinnermilla_4251(549, 3515), 3);
    add_object(create_message2_4252(32, 8016), 3);
    add_object(create_npcfallenhero_4253(2001, 1655), 3);
    add_object(create_npcdinnercarol_4254(629, 3515), 3);
    add_object(create_npcdinnertorque_4255(389, 3515), 3);
    add_object(create_npcshellduck_550(-124, 3529), 3);
    add_object(create_npcmayor_4091(304, 3506), 3);
    add_object(create_npcmerc_1407(192, 3527), 3);
    add_object(create_npcmerc_1407(248, 3527), 3);
    add_object(create_npcmerc_1407(88, 3527), 3);
    add_object(create_npcfallenherohelmet_4236(2224, 1655), 3);
    add_object(create_npcserpentine_997(1524, 1540), 3);
    add_object(create_kingdomstone_3805(1488, 1520), 3);
    add_object(create_npccouchlilac_562(297, 4006), 3);
    add_object(create_npccouchcarol_572(212, 3987), 3);
    add_object(create_placeholdercharactertail_4256(-172, 4809), 3);
    add_object(create_placeholdercharacter_4257(-172, 4809), 3);
    add_object(create_npclilacbath_4258(1400, 2568), 3);
    add_object(create_floorcandle2_4259(1123, 2610), 3);
    add_object(create_floorcandle2_4259(1275, 2610), 3);
    add_object(create_bathfiller_4260(1472, 2504), 3);
    add_object(create_floorcandle2_4259(1379, 2610), 3);
    add_object(create_floorcandle2_4259(1531, 2610), 3);
    add_object(create_floorcandle2_4259(1635, 2610), 3);
    add_object(create_floorcandle2_4259(1787, 2610), 3);
    add_object(create_npchologram1_3185(2387, 2542), 3);
    add_object(create_npcpangu_3198(2512, 2541), 3);
    add_object(create_npchologram2_3199(2491, 2547), 3);
    add_object(create_npcpanguleftarm_3200(2545, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2553, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2569, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2577, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2585, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2593, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2609, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2617, 2546), 3);
    add_object(create_npcpanguleftarm_3200(2625, 2546), 3);
    add_object(create_npcpangurightarm_3201(2545, 2554), 3);
    add_object(create_npcpangurightarm_3201(2553, 2554), 3);
    add_object(create_npcpangurightarm_3201(2569, 2554), 3);
    add_object(create_npcpangurightarm_3201(2577, 2554), 3);
    add_object(create_npcpangurightarm_3201(2585, 2554), 3);
    add_object(create_npcpangurightarm_3201(2593, 2554), 3);
    add_object(create_npcpangurightarm_3201(2609, 2554), 3);
    add_object(create_npcpangurightarm_3201(2617, 2554), 3);
    add_object(create_npcpangurightarm_3201(2625, 2554), 3);
    add_object(create_npcshieldguard_4165(480, 2600), 3);
    add_object(create_npcshieldguard_4165(512, 2600), 3);
    add_object(create_npcdinnerneera_4261(473, 3515), 3);
    add_background_object(create_podium1_4262(72, 2080), 4);
    add_background_object(create_podium3_4263(248, 2048), 4);
    add_background_object(create_podium2_4264(264, 2080), 4);
    add_background_object(create_aquabrick11_705(576, 1672), 4);
    add_background_object(create_aquabrick2_723(512, 1656), 4);
    add_background_object(create_aquabrick2_723(576, 1656), 4);
    add_background_object(create_aquabrick1_693(512, 1672), 4);
    add_background_object(create_aquabrick3_708(512, 1704), 4);
    add_background_object(create_aquabrick11_705(448, 1672), 4);
    add_background_object(create_aquabrick2_723(384, 1656), 4);
    add_background_object(create_aquabrick2_723(448, 1656), 4);
    add_background_object(create_aquabrick1_693(384, 1672), 4);
    add_background_object(create_aquabrick3_708(384, 1704), 4);
    add_background_object(create_aquabrick11_705(320, 1672), 4);
    add_background_object(create_aquabrick2_723(256, 1656), 4);
    add_background_object(create_aquabrick2_723(320, 1656), 4);
    add_background_object(create_aquabrick1_693(256, 1672), 4);
    add_background_object(create_aquabrick3_708(256, 1704), 4);
    add_background_object(create_aquabrick11_705(192, 1672), 4);
    add_background_object(create_aquabrick2_723(128, 1656), 4);
    add_background_object(create_aquabrick2_723(192, 1656), 4);
    add_background_object(create_aquabrick1_693(128, 1672), 4);
    add_background_object(create_aquabrick3_708(128, 1704), 4);
    add_background_object(create_aquabrick11_705(64, 1672), 4);
    add_background_object(create_aquabrick2_723(0, 1656), 4);
    add_background_object(create_aquabrick2_723(64, 1656), 4);
    add_background_object(create_aquabrick1_693(0, 1672), 4);
    add_background_object(create_aquabrick3_708(0, 1704), 4);
    add_background_object(create_aquabrick1_693(0, 1768), 4);
    add_background_object(create_aquabrick1_693(64, 1768), 4);
    add_background_object(create_aquabrick1_693(128, 1768), 4);
    add_background_object(create_aquabrick1_693(192, 1768), 4);
    add_background_object(create_aquabrick1_693(256, 1768), 4);
    add_background_object(create_aquabrick1_693(320, 1768), 4);
    add_background_object(create_aquabrick1_693(384, 1768), 4);
    add_background_object(create_aquabrick1_693(448, 1768), 4);
    add_background_object(create_aquabrick1_693(512, 1768), 4);
    add_background_object(create_aquabrick1_693(576, 1768), 4);
    add_background_object(create_backdrop22_4265(312, 3512), 4);
    add_background_object(create_backdrop23_4266(720, 3512), 4);
    add_background_object(create_backdrop26_4267(336, 3512), 4);
    add_background_object(create_backdrop26_4267(464, 3512), 4);
    add_background_object(create_backdrop26_4267(592, 3512), 4);
    add_background_object(create_aquabrick2_723(104, 4376), 4);
    add_background_object(create_aquabrick2_723(168, 4376), 4);
    add_background_object(create_aquabrick2_723(-24, 4376), 4);
    add_background_object(create_aquabrick2_723(40, 4376), 4);
    add_background_object(create_aquabrick2_723(360, 4376), 4);
    add_background_object(create_aquabrick2_723(232, 4376), 4);
    add_background_object(create_aquabrick2_723(296, 4376), 4);
    add_background_object(create_aquabrick6_726(424, 4376), 4);
    add_background_object(create_jcdirt6_2523(768, 4832), 4);
    add_background_object(create_jcdirt6_2523(896, 4832), 4);
    add_background_object(create_jcdirt6_2523(1024, 4832), 4);
    add_background_object(create_jcflatground1_2500(768, 4816), 4);
    add_background_object(create_jcflatground1_2500(896, 4816), 4);
    add_background_object(create_jcflatground1_2500(1024, 4816), 4);
    add_background_object(create_tentfloorfaderight_631(1024, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(768, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(832, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(896, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(960, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(1024, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(1088, 4816), 4);
    add_background_object(create_tbsolidblack_2813(1024, 4864), 4);
    add_background_object(create_tbsolidblack_2813(896, 4864), 4);
    add_background_object(create_tbsolidblack_2813(768, 4864), 4);
    add_background_object(create_jcdirt6_2523(640, 4832), 4);
    add_background_object(create_jcflatground1_2500(640, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(640, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(704, 4816), 4);
    add_background_object(create_tbsolidblack_2813(640, 4864), 4);
    add_background_object(create_jcdirt6_2523(512, 4832), 4);
    add_background_object(create_jcflatground1_2500(512, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(512, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(576, 4816), 4);
    add_background_object(create_tbsolidblack_2813(512, 4864), 4);
    add_background_object(create_jcdirt6_2523(384, 4832), 4);
    add_background_object(create_jcflatground1_2500(384, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(384, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(448, 4816), 4);
    add_background_object(create_tbsolidblack_2813(384, 4864), 4);
    add_background_object(create_jcdirt6_2523(256, 4832), 4);
    add_background_object(create_jcflatground1_2500(256, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(256, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(320, 4816), 4);
    add_background_object(create_tbsolidblack_2813(256, 4864), 4);
    add_background_object(create_jcplant1_2474(1128, 4768), 4);
    add_background_object(create_jcplant1_2474(1088, 4808), 4);
    add_background_object(create_jcplant1_2474(1168, 4808), 4);
    add_background_object(create_jcplant1_2474(1048, 4848), 4);
    add_background_object(create_jcplant1_2474(1128, 4848), 4);
    add_background_object(create_jcplant1_2474(1216, 4848), 4);
    add_background_object(create_jcplant1_2474(1008, 4888), 4);
    add_background_object(create_jcplant1_2474(1264, 4888), 4);
    add_background_object(create_jcplant1_2474(1184, 4888), 4);
    add_background_object(create_jcplant1_2474(1096, 4888), 4);
    add_background_object(create_jcplant1_2474(624, 4784), 4);
    add_background_object(create_jcplant1_2474(584, 4824), 4);
    add_background_object(create_jcplant1_2474(664, 4824), 4);
    add_background_object(create_jcplant1_2474(544, 4864), 4);
    add_background_object(create_jcplant1_2474(624, 4864), 4);
    add_background_object(create_jcplant1_2474(712, 4864), 4);
    add_background_object(create_jcdirt6_2523(128, 4832), 4);
    add_background_object(create_jcflatground1_2500(128, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(128, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(192, 4816), 4);
    add_background_object(create_tbsolidblack_2813(128, 4864), 4);
    add_background_object(create_jcdirt6_2523(0, 4832), 4);
    add_background_object(create_jcflatground1_2500(0, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(0, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4232(64, 4816), 4);
    add_background_object(create_tbsolidblack_2813(0, 4864), 4);
    add_background_object(create_bath_4268(1144, 2584), 4);
    add_background_object(create_bath_4268(1400, 2584), 4);
    add_background_object(create_bath_4268(1656, 2584), 4);
    add_background_object(create_plstonewallfloor_4269(0, 6456), 4);
    add_background_object(create_plstonewallfloor_4269(256, 6456), 4);
    add_background_object(create_plstonewall1_3038(0, 6488), 4);
    add_background_object(create_plstonewall1_3038(256, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(0, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(64, 6488), 4);
    add_background_object(create_tbsolidblack_2813(0, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4232(128, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(192, 6488), 4);
    add_background_object(create_tbsolidblack_2813(128, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4232(256, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(320, 6488), 4);
    add_background_object(create_tbsolidblack_2813(256, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4232(384, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(448, 6488), 4);
    add_background_object(create_tbsolidblack_2813(384, 6536), 4);
    add_background_object(create_plstonewall1_3038(512, 6488), 4);
    add_background_object(create_plstonewall1_3038(768, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(512, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(576, 6488), 4);
    add_background_object(create_tbsolidblack_2813(512, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4232(640, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(704, 6488), 4);
    add_background_object(create_tbsolidblack_2813(640, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4232(768, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(832, 6488), 4);
    add_background_object(create_tbsolidblack_2813(768, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4232(896, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4232(960, 6488), 4);
    add_background_object(create_tbsolidblack_2813(896, 6536), 4);
    add_background_object(create_plstonewallfloor_4269(512, 6456), 4);
    add_background_object(create_plstonewallfloor_4269(768, 6456), 4);
    add_object(create_food5_4270(680, 3496), 4);
    add_object(create_crowd_4271(28, 2148), 4);
    add_object(create_crowd_4271(96, 2195), 4);
    add_object(create_crowd_4271(116, 2148), 4);
    add_object(create_crowd_4271(156, 2156), 4);
    add_object(create_crowd_4271(212, 2148), 4);
    add_object(create_crowd_4271(260, 2156), 4);
    add_object(create_crowd_4271(308, 2148), 4);
    add_object(create_crowd_4271(340, 2164), 4);
    add_object(create_crowd_4271(388, 2156), 4);
    add_object(create_crowd_4271(436, 2164), 4);
    add_object(create_crowd_4271(476, 2156), 4);
    add_object(create_crowd_4271(284, 2164), 4);
    add_object(create_crowd_4271(188, 2164), 4);
    add_object(create_crowd_4271(236, 2172), 4);
    add_object(create_crowd_4271(404, 2172), 4);
    add_object(create_crowd_4271(44, 2172), 4);
    add_object(create_food1_4272(480, 3496), 4);
    add_object(create_food6_4273(328, 3496), 4);
    add_object(create_food3_4274(320, 3496), 4);
    add_object(create_food3_4274(504, 3496), 4);
    add_object(create_food7_4275(648, 3496), 4);
    add_object(create_food7_4275(656, 3496), 4);
    add_object(create_food7_4275(400, 3496), 4);
    add_object(create_food7_4275(312, 3496), 4);
    add_object(create_food5_4270(360, 3496), 4);
    add_object(create_food4_4276(432, 3496), 4);
    add_object(create_food8_4277(456, 3496), 4);
    add_object(create_food6_4273(456, 3496), 4);
    add_object(create_food8_4277(312, 3496), 4);
    add_object(create_food2_4278(464, 3512), 4);
    add_object(create_food2_4278(720, 3512), 4);
    add_object(create_food2_4278(688, 3512), 4);
    add_object(create_food2_4278(656, 3512), 4);
    add_object(create_npcdisgruntledservant_4279(718, 3537), 4);
    add_object(create_npcdisgruntledservant_4279(686, 3537), 4);
    add_object(create_npcdisgruntledservant_4279(654, 3537), 4);
    add_object(create_npcdisgruntledservant_4279(462, 3537), 4);
    add_object(create_gate_4280(160, 4264), 4);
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
    add_object(create_acidfloor_4281(0, 1656), 5);
    add_object(create_acidfloor_4281(576, 1656), 5);
    add_object(create_acidfloorglow_4282(0, 1592), 5);
    add_object(create_acidfloorglow_4282(576, 1592), 5);
    add_object(create_acidfloor_4281(64, 1656), 5);
    add_object(create_acidfloor_4281(512, 1656), 5);
    add_object(create_acidfloorglow_4282(64, 1592), 5);
    add_object(create_acidfloorglow_4282(512, 1592), 5);
    add_object(create_acidfloor_4281(128, 1656), 5);
    add_object(create_acidfloor_4281(448, 1656), 5);
    add_object(create_acidfloorglow_4282(128, 1592), 5);
    add_object(create_acidfloorglow_4282(448, 1592), 5);
    add_object(create_acidfloor_4281(192, 1656), 5);
    add_object(create_acidfloor_4281(384, 1656), 5);
    add_object(create_acidfloorglow_4282(192, 1592), 5);
    add_object(create_acidfloorglow_4282(384, 1592), 5);
    add_object(create_acidfloor_4281(256, 1656), 5);
    add_object(create_acidfloor_4281(320, 1656), 5);
    add_object(create_acidfloorglow_4282(256, 1592), 5);
    add_object(create_acidfloorglow_4282(320, 1592), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generaledge01_4035(-168, 16), 5);
    add_object(create_generaledge02_4036(-168, 16), 5);
    add_object(create_generaledge03_4037(-168, 16), 5);
    add_object(create_generaledge04_4038(-168, 16), 5);
    add_object(create_generaledge05_4039(-168, 16), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_generalanglechanger165_4040(-152, 48), 5);
    add_object(create_generalanglechanger255_4041(-128, 48), 5);
    add_object(create_generalanglechanger285_4042(-104, 48), 5);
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
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2768, -73), 5);
    add_object(create_cameralimitbossleft_438(2608, -192), 5);
    add_object(create_cameralimitbossright_439(2927, -192), 5);
    add_object(create_cameralimitbosstop_440(2768, -312), 5);
    add_object(create_cameratriggerboss_441(2624, -200), 5);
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
    add_object(create_layerobject_10(-168, 648), 5);
    add_object(create_sarassteampluginfreedomplanet_26(-32, -88), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(306, -29), 6);
    add_object(create_guitimermilli2_378(298, -29), 6);
    add_object(create_guitimers_379(282, -29), 6);
    add_object(create_guitimers2_380(274, -29), 6);
    add_object(create_guitimerm_381(258, -29), 6);
    add_object(create_guitimerm2_382(250, -29), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(112, -40), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, -48), 6);
    add_object(create_dialogdata_4283(-136, 464), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_fade_54(0, 0), 6);
    add_object(create_subtitletext_3573(-160, 8), 6);
    add_object(create_subtitledata_4284(-184, 464), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_locationname_587(16, 192), 7);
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
    loop_pillar_running = false;
    loop_pillar_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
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
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_head_running = false;
    loop_head_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
    loop_st_running = false;
    loop_st_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_83, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_83, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_83, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_83, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_83, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_83, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_83, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_83, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_83, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_83, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_83, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_83, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_83, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_83, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_83, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_83, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_83, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_83, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_83, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_83, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_83, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_83, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_83, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_83, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_83, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_83, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_83, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_83, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_83, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_83, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_83, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_83, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_83, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_83, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_83, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_83, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_83, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_83, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_83, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_83, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_83, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_83, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_83, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_83, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_83, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_83, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_83, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_83, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_83, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_83, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_83, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_83, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_83, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_83, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_791_13 = loop_count;
    once_condition_2083_83 = false;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_168_0 = loop_count;
    not_always_2495_83 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_2145_46 = loop_count;
    once_condition_2441_83 = false;
    not_always_1457_13 = loop_count;
    not_always_177_8 = loop_count;
    once_condition_2398_83 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_2414_83 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1820_76 = loop_count;
    once_condition_1546_83 = false;
    not_always_1694_83 = loop_count;
    not_always_1725_83 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_2160_83 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_422_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = true;
    once_condition_2119_83 = false;
    once_condition_63_0 = false;
    once_condition_2516_83 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_101_0 = loop_count;
    once_condition_1956_83 = false;
    once_condition_2323_83 = false;
    not_always_65_0 = loop_count;
    once_condition_539_79 = false;
    not_always_818_13 = loop_count;
    not_always_816_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_2417_83 = loop_count;
    once_condition_2791_83 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_2783_83 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1401_83 = loop_count;
    once_condition_2304_83 = false;
    not_always_1433_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1431_13 = loop_count;
    not_always_1691_72 = loop_count;
    not_always_587_13 = loop_count;
    once_condition_2128_83 = false;
    not_always_234_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = false;
    once_condition_2311_83 = false;
    not_always_1695_72 = loop_count;
    not_always_2049_83 = loop_count;
    not_always_1994_83 = loop_count;
    not_always_70_13 = loop_count;
    not_always_1688_72 = loop_count;
    once_condition_66_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_2444_83 = false;
    once_condition_63_13 = false;
    once_condition_2487_83 = false;
    once_condition_2303_83 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_2381_83 = loop_count;
    once_condition_2555_83 = false;
    once_condition_2306_83 = false;
    not_always_541_13 = loop_count;
    once_condition_2784_83 = false;
    once_condition_2539_83 = false;
    not_always_236_13 = loop_count;
    not_always_2366_83 = loop_count;
    once_condition_2008_83 = false;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    not_always_67_13 = loop_count;
    not_always_1765_83 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    not_always_69_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1 = true;
    once_condition_57_14 = false;
    once_condition_2647_83 = false;
    group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1 = false;
    not_always_2418_83 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = false;
    not_always_121_0 = loop_count;
    once_condition_2792_83 = false;
    not_always_1996_83 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1 = false;
    not_always_2382_83 = loop_count;
    not_always_1051_14 = loop_count;
    once_condition_2392_83 = false;
    not_always_2909_83 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = false;
    not_always_2144_46 = loop_count;
    not_always_2189_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    once_condition_2180_83 = false;
    not_always_100_0 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_102_0 = loop_count;
    once_condition_2295_83 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    once_condition_1935_83 = false;
    not_always_2534_83 = loop_count;
    once_condition_2297_83 = false;
    once_condition_2726_83 = false;
    not_always_2442_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_2315_83 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_ending_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = false;
    once_condition_2324_83 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_2001_83 = loop_count;
    not_always_1530_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1705_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1581_83 = loop_count;
    not_always_45_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_138_0 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1 = false;
    group_debug_mode_1 = false;
    not_always_52_13 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    once_condition_2318_83 = false;
    not_always_2511_83 = loop_count;
    not_always_1429_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    once_condition_2774_83 = false;
    group_sound_events_torque_1 = false;
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 = false;
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1 = false;
    once_condition_41_14 = false;
    not_always_1572_83 = loop_count;
    once_condition_2235_83 = false;
    group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_1456_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    not_always_2614_83 = loop_count;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    once_condition_2540_83 = false;
    not_always_450_13 = loop_count;
    once_condition_2243_83 = false;
    not_always_150_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    not_always_2280_83 = loop_count;
    not_always_1763_83 = loop_count;
    once_condition_2748_83 = false;
    group_main_engine_level_specific_methods_cutscenes_intro_scene_1 = false;
    once_condition_2165_83 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_2709_83 = loop_count;
    not_always_2061_83 = loop_count;
    not_always_1993_83 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_trap_hideout_1 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    once_condition_1505_83 = false;
    not_always_2527_83 = loop_count;
    once_condition_65_13 = false;
    not_always_1044_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1 = false;
    not_always_2528_83 = loop_count;
    not_always_2365_83 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1698_83 = loop_count;
    not_always_2384_83 = loop_count;
    once_condition_2761_83 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_1 = false;
    not_always_1056_14 = loop_count;
    once_condition_2260_83 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    once_condition_2310_83 = false;
    not_always_1055_14 = loop_count;
    not_always_179_8 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1724_83 = loop_count;
    once_condition_2415_83 = false;
    not_always_2287_83 = loop_count;
    not_always_562_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1 = false;
    once_condition_1597_83 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    once_condition_2299_83 = false;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_677_13 = loop_count;
    once_condition_2017_83 = false;
    once_condition_2276_83 = false;
    once_condition_2118_83 = false;
    once_condition_58_14 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 = false;
    not_always_130_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_2393_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_2226_83 = loop_count;
    once_condition_2844_83 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_934_13 = loop_count;
    not_always_103_0 = loop_count;
    every_822_13 = 0.0f;
    not_always_1735_83 = loop_count;
    once_condition_64_13 = false;
    not_always_2714_83 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_2550_83 = loop_count;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_2302_83 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    not_always_524_13 = loop_count;
    not_always_57_13 = loop_count;
    once_condition_2669_83 = false;
    not_always_2076_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_2379_83 = loop_count;
    not_always_235_13 = loop_count;
    not_always_1693_83 = loop_count;
    not_always_2664_83 = loop_count;
    once_condition_2793_83 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1 = false;
    once_condition_2504_83 = false;
    once_condition_2307_83 = false;
    not_always_2271_83 = loop_count;
    once_condition_1716_83 = false;
    group_pause_1 = false;
    not_always_1995_83 = loop_count;
    not_always_1733_83 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_2641_83 = loop_count;
    not_always_2046_83 = loop_count;
    not_always_1997_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_2660_83 = false;
    once_condition_2485_83 = false;
    once_condition_2371_83 = false;
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = false;
    once_condition_2825_83 = false;
    not_always_178_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1764_83 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_2443_83 = loop_count;
    not_always_1539_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_2269_83 = loop_count;
    once_condition_2790_83 = false;
    once_condition_2762_83 = false;
    not_always_2050_83 = loop_count;
    once_condition_2296_83 = false;
    once_condition_1934_83 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_1430_13 = loop_count;
    once_condition_1950_83 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_2380_83 = loop_count;
    once_condition_2435_83 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1 = false;
    not_always_2330_83 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1778_83 = loop_count;
    once_condition_2335_83 = false;
    not_always_2907_83 = loop_count;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    once_condition_1925_83 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1 = false;
    not_always_2654_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    not_always_1692_72 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = false;
    not_always_2003_83 = loop_count;
    not_always_828_13 = loop_count;
    once_condition_2298_83 = false;
    not_always_40_13 = loop_count;
    not_always_1573_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1 = false;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    not_always_2352_83 = loop_count;
    once_condition_2181_83 = false;
    not_always_53_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    once_condition_2133_83 = false;
    not_always_1777_83 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = false;
    not_always_1052_14 = loop_count;
    not_always_2060_83 = loop_count;
    once_condition_2449_83 = false;
    not_always_2230_83 = loop_count;
    not_always_1054_14 = loop_count;
    not_always_51_13 = loop_count;
    not_always_2446_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1 = false;
    once_condition_40_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 = false;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    once_condition_50_13 = false;
    not_always_555_13 = loop_count;
    not_always_99_0 = loop_count;
    not_always_2075_83 = loop_count;
    once_condition_2167_83 = false;
    not_always_2817_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    once_condition_554_79 = false;
    not_always_140_0 = loop_count;
    once_condition_2749_83 = false;
    not_always_560_13 = loop_count;
    not_always_1998_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    not_always_1582_83 = loop_count;
    once_condition_1608_83 = false;
    not_always_2314_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    once_condition_2628_83 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_2000_83 = loop_count;
    not_always_811_13 = loop_count;
    not_always_1538_13 = loop_count;
    once_condition_2109_83 = false;
    not_always_1817_76 = loop_count;
    once_condition_1549_83 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_3055_83 = loop_count;
    once_condition_2391_83 = false;
    not_always_1716_72 = loop_count;
    not_always_96_0 = loop_count;
    not_always_180_8 = loop_count;
    not_always_2710_83 = loop_count;
    once_condition_2450_83 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1340_14 = loop_count;
    not_always_608_14 = loop_count;
    not_always_1300_76 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1 = true;
    once_condition_2448_83 = false;
    not_always_1804_76 = loop_count;
    not_always_1992_83 = loop_count;
    not_always_2078_83 = loop_count;
    not_always_59_13 = loop_count;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_20966()
{
    // event 35_84
    {
        FrameObject * single_instance_35_84_0; single_instance_35_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4291_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_active_4288(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_35_84_0 == NULL)
                    single_instance_35_84_0 = new_obj;
            }
        }
        if (single_instance_35_84_0 == NULL) {
            single_instance_35_84_0 = add_object(create_active_4288(0, 0), 0);
            single_instance_35_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_35_84_0))->alterables->values.set(2, ((Active*)get_instance(spacedreadnought_4291_instances))->get_x());
        ((Active*)((Active*)single_instance_35_84_0))->alterables->values.set(3, ((Active*)get_instance(spacedreadnought_4291_instances))->get_y());
        ((Active*)((Active*)single_instance_35_84_0))->alterables->values.set(0, loop_s_index*8.1+randrange_event(30)*0.1);
        ((Active*)((Active*)single_instance_35_84_0))->alterables->values.set(1, 10+randrange_event(5)+loop_s_index*0.1);
        ((Active*)((Active*)single_instance_35_84_0))->alterables->values.set(4, 1+loop_s_index*0.02);
        ((Active*)((Active*)single_instance_35_84_0))->force_frame(randrange_event(10));
        ((Active*)((Active*)single_instance_35_84_0))->restore_frame();
        ((Active*)((Active*)single_instance_35_84_0))->force_speed(25+randrange_event(20));
    }
    event_35_84_end: ;
}
void Frames::loop_s_84()
{
    event_func_20966();
}
void Frames::loop_wrapper_sound_explode8_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_sound_explode3_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode2_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_sound_explode0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_sound_explode5_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_84(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::event_func_20967()
{
    // event 45_84
    {
        if (!((((Active*)foreach_instance_smoke)->alterables->values.get(2)) > (0))) goto event_45_84_end;
        ((Active*)((Active*)foreach_instance_smoke))->alterables->values.sub(2, 1);
        FrameObject * single_instance_45_84_0; single_instance_45_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust01_349(((Active*)foreach_instance_smoke)->x + 0, ((Active*)foreach_instance_smoke)->y + 8), ((Active*)foreach_instance_smoke)->layer);
            if (single_instance_45_84_0 == NULL)
                single_instance_45_84_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_45_84_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_45_84_0))->set_direction(24);
        ((Active*)((Active*)single_instance_45_84_0))->force_speed(100);
        ((Active*)((Active*)single_instance_45_84_0))->get_movement()->set_speed(50);
    }
    event_45_84_end: ;
}
void Frames::foreach_smoke_84()
{
    event_func_20967();
}
void Frames::test_collisions_84()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_20968()
{
    // event 3_84
    {
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_3_84_end;
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%21);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_3_84_end: ;
}
void Frames::event_func_20969()
{
    // event 4_84
    {
        // group: Cutscene events
        ((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.add(1, 1);
        ((SystemBox*)get_instance(space_4289_instances))->set_global_position(((SystemBox*)get_instance(space_4289_instances))->get_x(), ((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)*0.05);
    }
    event_4_84_end: ;
}
void Frames::event_func_20970()
{
    // event 5_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_5_84_end;
        if (once_condition_5_84) goto event_5_84_end;
        once_condition_5_84 = true;
        media.play_id(SOUND_DREADNOUGHT_FLAME_437, 25-1, 0);
        media.set_channel_volume(25-1, 0);
    }
    event_5_84_end: ;
}
void Frames::event_func_20971()
{
    // event 6_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_6_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) < (820))) goto event_6_84_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        media.set_channel_volume(25-1, get_min(media.get_channel_volume(-1 +25)+1, 50));
    }
    event_6_84_end: ;
}
void Frames::event_func_20972()
{
    // event 7_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) < (900))) goto event_7_84_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_7_84_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_7_84_end: ;
}
void Frames::event_func_20973()
{
    // event 8_84
    {
        // group: Cutscene events
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_8_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_8_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) < (120))) goto event_8_84_end;
        ((Active*)get_instance(spacedreadnought_4291_instances))->set_y(((Active*)get_instance(spacedreadnought_4291_instances))->get_y()-1);
    }
    event_8_84_end: ;
}
void Frames::event_func_20974()
{
    // event 9_84
    {
        // group: Cutscene events
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_9_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_9_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) > (120))) goto event_9_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) < (240))) goto event_9_84_end;
        ((Active*)get_instance(spacedreadnought_4291_instances))->set_y(((Active*)get_instance(spacedreadnought_4291_instances))->get_y()-1);
    }
    event_9_84_end: ;
}
void Frames::event_func_20975()
{
    // event 10_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_10_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) == (120))) goto event_10_84_end;
        media.play_id(SOUND_SCENE_POWERDOWN_427, 24-1);
        media.set_channel_volume(24-1, 30);
    }
    event_10_84_end: ;
}
void Frames::event_func_20976()
{
    // event 11_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_11_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) == (140))) goto event_11_84_end;
        liftoffjet_4292_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_channel(25-1);
        for (ObjectIterator it(liftoffjet_4292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_11_84_end: ;
}
void Frames::event_func_20977()
{
    // event 12_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_12_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) == (160))) goto event_12_84_end;
        liftoffjet_4292_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_437, 25-1, 0);
    }
    event_12_84_end: ;
}
void Frames::event_func_20978()
{
    // event 13_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_13_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) == (170))) goto event_13_84_end;
        media.stop_channel(25-1);
        liftoffjet_4292_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_13_84_end: ;
}
void Frames::event_func_20979()
{
    // event 14_84
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(0)) == (0))) goto event_14_84_end;
        if (!((((Active*)get_instance(spacedreadnought_4291_instances))->alterables->values.get(1)) == (190))) goto event_14_84_end;
        liftoffjet_4292_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_437, 25-1, 0);
    }
    event_14_84_end: ;
}
