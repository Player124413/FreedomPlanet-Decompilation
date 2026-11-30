#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13427()
{
    // event 1660_61
    {
        if (!(group_main_engine_1)) goto event_1660_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (360+90))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1660_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*1.25);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1660_61_end: ;
}
void Frames::event_func_13428()
{
    // event 1661_61
    {
        if (!(group_main_engine_1)) goto event_1661_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (-360-90))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1661_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(270, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*1.25);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1661_61_end: ;
}
void Frames::event_func_13429()
{
    // event 1662_61
    {
        if (!(group_main_engine_1)) goto event_1662_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1662_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1662_61_end: ;
}
void Frames::event_func_13430()
{
    // event 1663_61
    {
        if (!(group_main_engine_1)) goto event_1663_61_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1663_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1663_61_end;
        FrameObject * single_instance_1663_61_0; single_instance_1663_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrillsat_3406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1663_61_0 == NULL)
                    single_instance_1663_61_0 = new_obj;
            }
        }
        if (single_instance_1663_61_0 == NULL) {
            single_instance_1663_61_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1663_61_0->destroy();
        }
    }
    event_1663_61_end: ;
}
void Frames::event_func_13431()
{
    // event 1664_61
    {
        if (!(group_main_engine_1)) goto event_1664_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+1200))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1664_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->alterables->values.set(3, -2);
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(8, 10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1664_61_end: ;
}
void Frames::event_func_13432()
{
    // event 1665_61
    {
        if (!(group_main_engine_1)) goto event_1665_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-1200))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1665_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->alterables->values.set(3, -2);
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(8, 10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1665_61_end: ;
}
void Frames::event_func_13433()
{
    // event 1666_61
    {
        if (!(group_main_engine_1)) goto event_1666_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1666_61_end;
        // icache destruction
        minibossbulldozerdoor_1842_instances.clear_selection();
        enemybikeninjamask_3296_instances.clear_selection();
        enemysentinel_1620_instances.clear_selection();
        enemypounder_3559_instances.clear_selection();
        enemymagnetizer_2425_instances.clear_selection();
        enemygansekijr_833_instances.clear_selection();
        bossmantalithhitbox2_1728_instances.clear_selection();
        enemydrone_2347_instances.clear_selection();
        enemyduster_2083_instances.clear_selection();
        minibossironworm_692_instances.clear_selection();
        enemybullfrag_2542_instances.clear_selection();
        enemyrocketpunchershield_3287_instances.clear_selection();
        bosssparky_3452_instances.clear_selection();
        bossmantalithhead_1722_instances.clear_selection();
        enemycoilhead_1906_instances.clear_selection();
        enemyfirefly_759_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
        enemytankbot_2946_instances.clear_selection();
        minibosswretchnidweakspot_1006_instances.clear_selection();
        enemyseeker_2773_instances.clear_selection();
        hazardgiantsword_3168_instances.clear_selection();
        bosssnakebody_1111_instances.clear_selection();
        enemyslime_758_instances.clear_selection();
        enemysharktorpedo_2548_instances.clear_selection();
        parallaxthundercarrier_3416_instances.clear_selection();
        bossmmillahead_3820_instances.clear_selection();
        bosskujackerhead_2238_instances.clear_selection();
        enemyelitemask_2636_instances.clear_selection();
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        enemyrocketpuncher_3285_instances.clear_selection();
        enemystinger_3016_instances.clear_selection();
        bossmorpherhead_3611_instances.clear_selection();
        enemyfirespitter_1509_instances.clear_selection();
        enemyturretus_985_instances.clear_selection();
        bosspantherhitbox_2159_instances.clear_selection();
        bossroboshrimp_2783_instances.clear_selection();
        bosskujackertailtarget_2234_instances.clear_selection();
        enemybubblorbiter_2568_instances.clear_selection();
        bossrobosquid_2877_instances.clear_selection();
        enemybeastiris_3493_instances.clear_selection();
        enemyseeker3_2835_instances.clear_selection();
        bossholodragonhitspot3_3196_instances.clear_selection();
        enemypelletizer_2429_instances.clear_selection();
        bosssatellite_2376_instances.clear_selection();
        enemyballoon_2072_instances.clear_selection();
        bosscancerforcehead_4312_instances.clear_selection();
        enemymagmeon_2333_instances.clear_selection();
        bosscrystalbasherface_3317_instances.clear_selection();
        enemysaucerdebris_2886_instances.clear_selection();
        enemydragonfly_992_instances.clear_selection();
        syntax_4305_instances.clear_selection();
        enemymeteorroller_2546_instances.clear_selection();
        enemylavasquid_2846_instances.clear_selection();
        enemysuperturretus_1952_instances.clear_selection();
        enemyghettoshell_2096_instances.clear_selection();
        enemytrafficle1_1881_instances.clear_selection();
        enemycacteon_1106_instances.clear_selection();
        minibossganseki_1614_instances.clear_selection();
        enemysporepod_1127_instances.clear_selection();
        bossboulder_1188_instances.clear_selection();
        bossholodragonhitspot2_3195_instances.clear_selection();
        parallaxufo_3417_instances.clear_selection();
        objecttarget_384_instances.clear_selection();
        enemyiris_1307_instances.clear_selection();
        minibosschomperhitbox_835_instances.clear_selection();
        enemyspiderbeamer_3869_instances.clear_selection();
        bosslaseriris_3227_instances.clear_selection();
        enemyhopper_1292_instances.clear_selection();
        lamppostfront_1902_instances.clear_selection();
        enemyflarecannon_1944_instances.clear_selection();
        minibossbonegolem_1700_instances.clear_selection();
        enemyplantturretus_2490_instances.clear_selection();
        enemytrafficle2_1882_instances.clear_selection();
        bossclawhitbox_1512_instances.clear_selection();
        bosssyntaxspider_2868_instances.clear_selection();
        enemyslug_1306_instances.clear_selection();
        enemyorb2_4304_instances.clear_selection();
        enemyextractorhead_1301_instances.clear_selection();
        enemyterreonleftleg_3108_instances.clear_selection();
        enemydnacannon_2389_instances.clear_selection();
        gimmickspikechain1_3984_instances.clear_selection();
        enemylavasquiddebris_2802_instances.clear_selection();
        parallaxorb_3414_instances.clear_selection();
        enemysunflora_3085_instances.clear_selection();
        enemyaxleturret_2326_instances.clear_selection();
        enemywallpusher_2848_instances.clear_selection();
        bossholodragonhitspot1_3194_instances.clear_selection();
        objectbluepot_1689_instances.clear_selection();
        enemyrotorbladedeath_2251_instances.clear_selection();
        bossgrappler_2441_instances.clear_selection();
        minibosstredd_1168_instances.clear_selection();
        enemymetalpup_3274_instances.clear_selection();
        gimmickboostblock_1871_instances.clear_selection();
        bossneerahitbox_2590_instances.clear_selection();
        brevonmechweakspot_3441_instances.clear_selection();
        bossmserphead_3725_instances.clear_selection();
        enemythundercarrier_4295_instances.clear_selection();
        enemyseeker2_2836_instances.clear_selection();
        bossholodragoneye2_3197_instances.clear_selection();
        enemyterreon_3110_instances.clear_selection();
        enemybladeorbiter_3278_instances.clear_selection();
        enemywallstinger_3131_instances.clear_selection();
        bosschopper_2341_instances.clear_selection();
        enemytrafficle3_1883_instances.clear_selection();
        brevonhitbox_3921_instances.clear_selection();
        hazardshuriken_3279_instances.clear_selection();
        bossgunshiphitbox_2661_instances.clear_selection();
        enemypushuphitbox_2778_instances.clear_selection();
        enemyhoppermkii_2325_instances.clear_selection();
        enemyorb_4294_instances.clear_selection();
        enemyufo_4298_instances.clear_selection();
        enemyterreonrightleg_3109_instances.clear_selection();
        caravanengine_1519_instances.clear_selection();
        bossholodragonclaw_3193_instances.clear_selection();
        hazardorbitbeambase_3773_instances.clear_selection();
        bosssnakehitbox_1121_instances.clear_selection();
        minibossufo_1887_instances.clear_selection();
        enemyrotorblade_2330_instances.clear_selection();
        minibossbulldozer_1843_instances.clear_selection();
        enemyobelisk_3160_instances.clear_selection();
        bossdail_3499_instances.clear_selection();
        enemystingernest_3086_instances.clear_selection();
        objectwastebin_2073_instances.clear_selection();
        minibosssamu_2001_instances.clear_selection();
        brevonsuithead_3910_instances.clear_selection();
        bossserphitbox_1992_instances.clear_selection();
        minibosschomperball_828_instances.clear_selection();
        hazardspinmine_3451_instances.clear_selection();
        enemyhoppermissile_4083_instances.clear_selection();
        bossspadehitbox_2357_instances.clear_selection();
        enemyroller_2068_instances.clear_selection();
        shrine3_1514_instances.clear_selection();
        enemyshockpuppet_3275_instances.clear_selection();
        bossmantalithhitbox1_1727_instances.clear_selection();
        gimmickcannonbase_2323_instances.clear_selection();
        bossroboshrimpsegment_2782_instances.clear_selection();
        chancecube_383_instances.clear_selection();
        enemysaucer_2937_instances.clear_selection();
        enemystarflounder_1128_instances.clear_selection();
        enemybuoybuoy_2543_instances.clear_selection();
        minibossgolem_1376_instances.clear_selection();
        enemymallet_4080_instances.clear_selection();
        objectpot_1309_instances.clear_selection();
        enemygatlinggun_3790_instances.clear_selection();
        if (!check_overlap(enemydrillsat_3406_instances, qualifier_20)) goto event_1666_61_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1666_61_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(enemydrillsat_3406_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.sub(0, 3);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 4);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_1666_61_end: ;
}
void Frames::event_func_13434()
{
    // event 1667_61
    {
        if (!(group_main_engine_1)) goto event_1667_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1667_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1667_61_end: ;
}
void Frames::event_func_13435()
{
    // event 1668_61
    {
        if (!(group_main_engine_1)) goto event_1668_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1668_61_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemydrillsat_3406_instances, qualifier_19)) goto event_1668_61_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1668_61_end;
        FrameObject * single_instance_1668_61_0; single_instance_1668_61_0 = pick_random(qualifier_19);
        if (single_instance_1668_61_0 == NULL) goto event_1668_61_end;
        ((Active*)((Active*)single_instance_1668_61_0))->alterables->flags.enable(6);
    }
    event_1668_61_end: ;
}
void Frames::event_func_13436()
{
    // event 1669_61
    {
        if (!(group_main_engine_1)) goto event_1669_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1669_61_end;
        FrameObject * single_instance_1669_61_0; single_instance_1669_61_0 = pick_random(enemydrillsat_3406_instances);
        if (single_instance_1669_61_0 == NULL) goto event_1669_61_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
        }
        ((Active*)((Active*)single_instance_1669_61_0))->alterables->values.set(3, 8);
    }
    event_1669_61_end: ;
}
void Frames::event_func_13437()
{
    // event 1670_61
    {
        if (!(group_main_engine_1)) goto event_1670_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1670_61_end;
        FrameObject * single_instance_1670_61_0; single_instance_1670_61_0 = pick_random(enemydrillsat_3406_instances);
        if (single_instance_1670_61_0 == NULL) goto event_1670_61_end;
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1670_61_0)->x + 0, ((Active*)single_instance_1670_61_0)->y + 0), ((Active*)single_instance_1670_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1670_61_0)->x + 0, ((Active*)single_instance_1670_61_0)->y + 0), ((Active*)single_instance_1670_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1670_61_0)->x + 0, ((Active*)single_instance_1670_61_0)->y + 0), ((Active*)single_instance_1670_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1670_61_0)->x + 0, ((Active*)single_instance_1670_61_0)->y + 0), ((Active*)single_instance_1670_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1670_61_0)->x + 0, ((Active*)single_instance_1670_61_0)->y + 0), ((Active*)single_instance_1670_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        FrameObject * single_instance_1670_61_2; single_instance_1670_61_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)single_instance_1670_61_0)->x + 0, ((Active*)single_instance_1670_61_0)->y + 0), ((Active*)single_instance_1670_61_0)->layer);
            if (single_instance_1670_61_2 == NULL)
                single_instance_1670_61_2 = new_obj;
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
        }
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)((Active*)single_instance_1670_61_0))->set_visible(false);
        ((Active*)((Active*)single_instance_1670_61_0))->set_angle(0, 0);
        ((Active*)((Active*)single_instance_1670_61_0))->alterables->values.set(3, -2);
        ((Active*)((Active*)single_instance_1670_61_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_1670_61_0))->alterables->flags.disable(6);
        ((Active*)((Active*)single_instance_1670_61_0))->set_x(((Active*)single_instance_1670_61_0)->alterables->values.get(10));
        ((Active*)((Active*)single_instance_1670_61_0))->set_y(((Active*)single_instance_1670_61_0)->alterables->values.get(11));
        ((Active*)((Active*)single_instance_1670_61_0))->alterables->values.set(8, 60);
        ((Active*)((Active*)single_instance_1670_61_0))->alterables->values.set(1, 0);
    }
    event_1670_61_end: ;
}
void Frames::event_func_13438()
{
    // event 1671_61
    {
        if (!(group_main_engine_1)) goto event_1671_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1671_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1671_61_end: ;
}
void Frames::event_func_13439()
{
    // event 1672_61
    {
        if (!(group_main_engine_1)) goto event_1672_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1672_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1672_61_end: ;
}
void Frames::event_func_13440()
{
    // event 1673_61
    {
        if (!(group_main_engine_1)) goto event_1673_61_end;
        enemydrillsat_3406_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        if (!check_overlap(enemydrillsat_3406_instances, objectexplosiveblock_2833_instances)) goto event_1673_61_end;
        for (ObjectIterator it(objectexplosiveblock_2833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectexplosiveblock_2833_instances.has_selection()) goto event_1673_61_end;
        for (ObjectIterator it(objectexplosiveblock_2833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        FrameObject * single_instance_1673_61_0; single_instance_1673_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectexplosiveblock_2833_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 32, parent->y + 32), parent->layer);
                if (single_instance_1673_61_0 == NULL)
                    single_instance_1673_61_0 = new_obj;
            }
        }
        if (single_instance_1673_61_0 == NULL) {
            single_instance_1673_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1673_61_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 8);
        }
    }
    event_1673_61_end: ;
}
void Frames::event_func_13441()
{
    // event 1687_61
    {
        if (!(group_main_engine_1)) goto event_1687_61_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 7495, 1164, 7844, 1244)) == (0))) goto event_1687_61_end;
        if (!((objects_in_zone(player_406_instances, 9222, 971, 11150, 1596)) == (0))) goto event_1687_61_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1687_61_end: ;
}
void Frames::event_func_13442()
{
    // event 1702_61
    {
        if (!(group_main_engine_1)) goto event_1702_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (0))) goto event_1702_61_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6200))) goto event_1702_61_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1702_61_end;
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_visible(true);
    }
    event_1702_61_end: ;
}
void Frames::event_func_13443()
{
    // event 1703_61
    {
        if (!(group_main_engine_1)) goto event_1703_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (1))) goto event_1703_61_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_x(((Active*)get_instance(brevonmechbackground_2638_instances))->get_x()+20);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
    }
    event_1703_61_end: ;
}
void Frames::event_func_13444()
{
    // event 1704_61
    {
        if (!(group_main_engine_1)) goto event_1704_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (1))) goto event_1704_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) > (100))) goto event_1704_61_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_visible(false);
    }
    event_1704_61_end: ;
}
void Frames::event_func_13445()
{
    // event 1705_61
    {
        if (!(group_main_engine_1)) goto event_1705_61_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6250))) goto event_1705_61_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (900))) goto event_1705_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) < (10))) goto event_1705_61_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_visible(false);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.set(0, 10);
        media.play_id(SOUND_ABSOLUTION_CHARGE_344, -1, 1);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.set(1, 0);
    }
    event_1705_61_end: ;
}
void Frames::event_func_13446()
{
    // event 1706_61
    {
        if (!(group_main_engine_1)) goto event_1706_61_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8000))) goto event_1706_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) < (11))) goto event_1706_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) > (0))) goto event_1706_61_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_visible(false);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.set(0, 11);
        media.play_id(SOUND_ABSOLUTION_CHARGE_344, -1, 1);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.set(1, 0);
    }
    event_1706_61_end: ;
}
void Frames::event_func_13447()
{
    // event 1707_61
    {
        if (!(group_main_engine_1)) goto event_1707_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) >= (10))) goto event_1707_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) < (110))) goto event_1707_61_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
    }
    event_1707_61_end: ;
}
void Frames::event_func_13448()
{
    // event 1708_61
    {
        if (!(group_main_engine_1)) goto event_1708_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (10))) goto event_1708_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) > (30))) goto event_1708_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)%MathHelper()%20) == (0))) goto event_1708_61_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
        brevonmechlaser_3379_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonmechlaser_3379(0, 0), 3);
            brevonmechlaser_3379_instances.add_back();
        }
        effectbrevonmechwarning_3380_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbrevonmechwarning_3380(0, 0), 4);
            effectbrevonmechwarning_3380_instances.add_back();
        }
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-150);
            ((Active*)*it)->set_x(6000+((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)*10);
            ((Active*)*it)->alterables->values.set(4, 210);
        }
        media.play_id(SOUND_ABSOLUTION_LASER_410, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1708_61_end: ;
}
void Frames::event_func_13449()
{
    // event 1709_61
    {
        if (!(group_main_engine_1)) goto event_1709_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (11))) goto event_1709_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) > (30))) goto event_1709_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)%MathHelper()%20) == (0))) goto event_1709_61_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
        brevonmechlaser_3379_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonmechlaser_3379(0, 0), 3);
            brevonmechlaser_3379_instances.add_back();
        }
        effectbrevonmechwarning_3380_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbrevonmechwarning_3380(0, 0), 4);
            effectbrevonmechwarning_3380_instances.add_back();
        }
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-150);
            ((Active*)*it)->set_x(8000+((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)*10);
            ((Active*)*it)->alterables->values.set(4, 210);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        media.play_id(SOUND_ABSOLUTION_LASER_410, -1, 1);
    }
    event_1709_61_end: ;
}
void Frames::event_func_13450()
{
    // event 1716_61
    {
        if (!(group_main_engine_1)) goto event_1716_61_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1260))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1716_61_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1716_61_end: ;
}
void Frames::event_func_13451()
{
    // event 1717_61
    {
        if (!(group_main_engine_1)) goto event_1717_61_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1260))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1717_61_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1717_61_end: ;
}
void Frames::event_func_13452()
{
    // event 1721_61
    {
        if (!(group_main_engine_1)) goto event_1721_61_end;
        if (!((global_values->get(4)) < (2))) goto event_1721_61_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6044))) goto event_1721_61_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (6200))) goto event_1721_61_end;
        global_values->set(4, 2);
        global_values->set(5, 6138);
        global_values->set(6, 420);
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
    event_1721_61_end: ;
}
void Frames::event_func_13453()
{
    // event 1991_61
    {
        if (!(group_pause_1)) goto event_1991_61_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1991_61_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1991_61_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1991_61_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1991_61_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2638_instances))->stop_animation();
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        ((Active*)get_instance(enemyextractorbase_1300_instances))->stop_animation();
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1991_61_end: ;
}
void Frames::event_func_13454()
{
    // event 1992_61
    bool or_result_1992_61 = false;
    bool or_temp_result_1992_61_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1992_61_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1992_61_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1992_61_0_end;
        or_result_1992_61 = true;
        or_temp_result_1992_61_0 = true;
    }
    or_event_1992_61_0_end: ;
    // event 1992_61
    bool or_temp_result_1992_61_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1992_61_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1992_61_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1992_61_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1992_61_1_end;
        or_result_1992_61 = true;
        or_temp_result_1992_61_1 = true;
        or_event_1992_61_1_end: ;
        if (!or_result_1992_61) goto or_final_or_event_1992_61_1_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2638_instances))->start_animation();
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        ((Active*)get_instance(enemyextractorbase_1300_instances))->start_animation();
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1992_61_1_end: ;
}
void Frames::handle_frame_62_events()
{
    test_collisions_61();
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
    event_func_4041();
    event_func_5506();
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
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1873();
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_3865();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_13397();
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
    event_func_2917();
    event_func_1900();
    event_func_13398();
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
    event_func_13399();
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
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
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
    event_func_13400();
    event_func_13401();
    event_func_13402();
    event_func_13403();
    event_func_13404();
    event_func_13405();
    event_func_13277();
    event_func_13288();
    event_func_13289();
    event_func_13290();
    event_func_13291();
    event_func_13292();
    event_func_13293();
    event_func_13294();
    event_func_13295();
    event_func_13296();
    event_func_13297();
    event_func_13298();
    event_func_13299();
    event_func_13300();
    event_func_13301();
    event_func_13302();
    event_func_13303();
    event_func_13304();
    event_func_13305();
    event_func_13306();
    event_func_13307();
    event_func_13308();
    event_func_13309();
    event_func_13310();
    event_func_13311();
    event_func_13312();
    event_func_13313();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_4633();
    event_func_4634();
    event_func_4635();
    event_func_4636();
    event_func_4637();
    event_func_4638();
    event_func_4639();
    event_func_4640();
    event_func_4641();
    event_func_4642();
    event_func_4643();
    event_func_4644();
    event_func_4645();
    event_func_4646();
    event_func_4647();
    event_func_4648();
    event_func_4649();
    event_func_4650();
    event_func_4651();
    event_func_4652();
    event_func_4653();
    event_func_4654();
    event_func_4655();
    event_func_4656();
    event_func_4657();
    event_func_4658();
    event_func_4659();
    event_func_4660();
    event_func_4661();
    event_func_4662();
    event_func_5950();
    event_func_5583();
    event_func_5584();
    event_func_5585();
    event_func_5586();
    event_func_5587();
    event_func_5588();
    event_func_5589();
    event_func_5590();
    event_func_5591();
    event_func_5592();
    event_func_5593();
    event_func_5594();
    event_func_5595();
    event_func_5596();
    event_func_5597();
    event_func_5598();
    event_func_5599();
    event_func_4039();
    event_func_4040();
    event_func_5600();
    event_func_5601();
    event_func_5602();
    event_func_5603();
    event_func_5604();
    event_func_5605();
    event_func_5606();
    event_func_5607();
    event_func_5608();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7287();
    event_func_7288();
    event_func_7289();
    event_func_7290();
    event_func_7291();
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7299();
    event_func_7300();
    event_func_13406();
    event_func_7302();
    event_func_9758();
    event_func_9759();
    event_func_9760();
    event_func_9761();
    event_func_9762();
    event_func_9763();
    event_func_9764();
    event_func_9765();
    event_func_9766();
    event_func_9767();
    event_func_9768();
    event_func_9769();
    event_func_9770();
    event_func_9771();
    event_func_9772();
    event_func_13407();
    event_func_9693();
    event_func_9774();
    event_func_9775();
    event_func_9776();
    event_func_9777();
    event_func_9778();
    event_func_9779();
    event_func_9780();
    event_func_9781();
    event_func_9782();
    event_func_11662();
    event_func_11663();
    event_func_11664();
    event_func_11665();
    event_func_11666();
    event_func_11667();
    event_func_11668();
    event_func_11669();
    event_func_11670();
    event_func_11671();
    event_func_11672();
    event_func_11673();
    event_func_11674();
    event_func_11675();
    event_func_11676();
    event_func_11677();
    event_func_11678();
    event_func_11679();
    event_func_11680();
    event_func_11681();
    event_func_11682();
    event_func_11683();
    event_func_11684();
    event_func_11685();
    event_func_13408();
    event_func_11687();
    event_func_11688();
    event_func_5499();
    event_func_5500();
    event_func_11689();
    event_func_11231();
    event_func_11232();
    event_func_11233();
    event_func_11234();
    event_func_11235();
    event_func_11236();
    event_func_11237();
    event_func_11238();
    event_func_11239();
    event_func_11240();
    event_func_11241();
    event_func_11242();
    event_func_11243();
    event_func_11244();
    event_func_11245();
    event_func_11246();
    event_func_11247();
    event_func_11248();
    event_func_13409();
    event_func_11250();
    event_func_11251();
    event_func_11252();
    event_func_11253();
    event_func_13410();
    event_func_13411();
    event_func_13412();
    event_func_13413();
    event_func_13414();
    event_func_13415();
    event_func_13416();
    event_func_13417();
    event_func_13418();
    event_func_13419();
    event_func_13420();
    event_func_13421();
    event_func_13422();
    event_func_13423();
    event_func_13424();
    event_func_13425();
    event_func_13426();
    event_func_13427();
    event_func_13428();
    event_func_13429();
    event_func_13430();
    event_func_13431();
    event_func_13432();
    event_func_13433();
    event_func_13434();
    event_func_13435();
    event_func_13436();
    event_func_13437();
    event_func_13438();
    event_func_13439();
    event_func_13440();
    event_func_11226();
    event_func_11227();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    event_func_3135();
    event_func_13441();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_5617();
    event_func_5618();
    event_func_13318();
    event_func_5620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_13442();
    event_func_13443();
    event_func_13444();
    event_func_13445();
    event_func_13446();
    event_func_13447();
    event_func_13448();
    event_func_13449();
    event_func_13365();
    event_func_13366();
    event_func_13367();
    event_func_13368();
    event_func_13369();
    event_func_13370();
    event_func_13450();
    event_func_13451();
    event_func_13373();
    event_func_13374();
    event_func_13375();
    event_func_13452();
    event_func_5062();
    event_func_5063();
    event_func_5064();
    event_func_5065();
    event_func_5068();
    event_func_5069();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end;
    event_func_5070();
    event_func_5071();
    event_func_5072();
    event_func_5073();
    event_func_5074();
    event_func_5075();
    event_func_5076();
    event_func_5077();
    event_func_5078();
    event_func_5079();
    event_func_5080();
    event_func_5081();
    event_func_5082();
    event_func_5083();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end;
    event_func_5084();
    event_func_5085();
    event_func_5086();
    event_func_5087();
    event_func_5088();
    event_func_5089();
    event_func_5090();
    event_func_5091();
    event_func_5092();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end: ;
    event_func_5093();
    event_func_5094();
    event_func_5095();
    event_func_5096();
    event_func_5097();
    event_func_5098();
    event_func_5099();
    event_func_5100();
    event_func_5101();
    event_func_5102();
    event_func_5103();
    event_func_5104();
    event_func_5105();
    event_func_5106();
    event_func_5107();
    event_func_5108();
    event_func_5109();
    event_func_5110();
    event_func_5111();
    event_func_5112();
    event_func_5113();
    event_func_5114();
    event_func_5115();
    event_func_5116();
    event_func_5117();
    event_func_5118();
    event_func_5119();
    event_func_5120();
    event_func_5121();
    event_func_5122();
    event_func_5123();
    event_func_5124();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_4257();
    event_func_2708();
    event_func_3378();
    event_func_3379();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    event_func_2720();
    event_func_2721();
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    event_func_3380();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13453();
    event_func_13454();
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
void Frames::handle_frame_62_pre_events()
{
    event_func_2781();
}
void Frames::event_func_13455()
{
    // event 2_61
    {
        if (!(group_main_engine_1)) goto event_2_61_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 95);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 44);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_2_61_end: ;
}
void Frames::event_func_13456()
{
    // event 1412_61
    {
        if (!(group_main_engine_1)) goto event_1412_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.set(0, ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->get_x());
        ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.set(1, ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->get_y());
        gimmicksnowspiremask_3372_instances.clear_selection();
        spread_value(gimmicksnowspiremask_3372_instances, 4, 0);
    }
    event_1412_61_end: ;
}
void Frames::event_func_13457()
{
    // event 1642_61
    {
        if (!(group_main_engine_1)) goto event_1642_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->get_y());
        }
    }
    event_1642_61_end: ;
}
void Frames::on_frame_62_start_events()
{
    event_func_4271();
    event_func_13455();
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
    event_func_13324();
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
    event_func_13456();
    event_func_13326();
    event_func_13327();
    event_func_7328();
    event_func_11727();
    event_func_13457();
    event_func_2817();
    event_func_2818();
    event_func_4127();
    event_func_13328();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_13395();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_62_init()
{
    index = 61;
    width = 11136;
    height = 1600;
    virtual_width = 11136;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_62_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.5, 0.5, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelglacierplatform1_3376_instances, &levelglacierplatform2_3407_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &levelglacierplatform1_3376_instances, &levelglacierplatform2_3407_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemydragonfly_992_instances, &minibosstredd_1168_instances, &enemyextractorhead_1301_instances, &enemysuperturretus_1952_instances, &enemymeteorroller_2546_instances, &enemylavasquiddebris_2802_instances, &enemylavasquid_2846_instances, &enemysaucerdebris_2886_instances, &enemysaucer_2937_instances, &enemydrillsat_3406_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &objectexplosiveblock_2833_instances, &objectteleblockmask_3371_instances, &gimmicksnowspiremask_3372_instances, NULL};
    qualifier_7.set(29, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemydragonfly_992_instances, &minibosstreddright2_1163_instances, &minibosstreddright4_1164_instances, &minibosstreddright6_1165_instances, &minibosstreddright5_1166_instances, &minibosstreddright3_1167_instances, &minibosstredd_1168_instances, &minibosstreddright1_1169_instances, &minibosstreddleft6_1170_instances, &minibosstreddleft4_1171_instances, &minibosstreddleft5_1172_instances, &minibosstreddleft2_1173_instances, &minibosstreddleft3_1174_instances, &minibosstreddleft1_1175_instances, &enemysuperturretus_1952_instances, NULL};
    qualifier_4.set(49, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelglacierplatform1_3376_instances, &levelglacierplatform2_3407_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelglacierplatform1_3376_instances, &levelglacierplatform2_3407_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3322(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3323(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3324(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3325(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3326(0, 304), 0);
    add_object(create_brevonmechbackground_2638(2308, 189), 1);
    add_background_object(create_bgbackrocks2_3382(6264, 344), 2);
    add_background_object(create_bgbackrocks3_3383(6248, 344), 2);
    add_background_object(create_bgbackrocks2_3382(6184, 328), 2);
    add_background_object(create_bgbackrocks3_3383(6168, 328), 2);
    add_background_object(create_bgfacility9_3392(6976, 1016), 2);
    add_background_object(create_bgfacility9_3392(6752, 1152), 2);
    add_background_object(create_bgsnowdune2_3328(5992, 344), 2);
    add_background_object(create_bgsnowdune2_3328(3344, 160), 2);
    add_background_object(create_bgsnowdune1_3331(2872, 728), 2);
    add_background_object(create_bgsnowdune1_3331(2120, 1016), 2);
    add_background_object(create_bgsnowdune1_3331(568, 992), 2);
    add_background_object(create_bgbackrocks1_3381(-288, 1424), 2);
    add_background_object(create_bgbackrocks2_3382(-32, 1424), 2);
    add_background_object(create_bgbackrocks3_3383(-304, 1424), 2);
    add_background_object(create_bgdeadtree3_3384(928, 328), 2);
    add_background_object(create_bgdeadtree2_3333(1744, 448), 2);
    add_background_object(create_bgdeadtree3_3384(1568, 408), 2);
    add_background_object(create_bgdeadtree2_3333(1440, 328), 2);
    add_background_object(create_bgdeadtree2_3333(1272, 392), 2);
    add_background_object(create_bgbackrocks1_3381(1160, 824), 2);
    add_background_object(create_bgbackrocks1_3381(1160, 952), 2);
    add_background_object(create_bgbackrocks3_3383(1144, 952), 2);
    add_background_object(create_bgbackrocks3_3383(1144, 824), 2);
    add_background_object(create_bgdeadtree_3329(88, 960), 2);
    add_background_object(create_bgdeadtree2_3333(320, 840), 2);
    add_background_object(create_bgdeadtree3_3384(472, 904), 2);
    add_background_object(create_bgdeadtree3_3384(648, 840), 2);
    add_background_object(create_bgdeadtree2_3333(792, 880), 2);
    add_background_object(create_bgfacility9_3392(3488, 592), 2);
    add_background_object(create_bgfacility9_3392(3488, 464), 2);
    add_background_object(create_bgfacility9_3392(3584, 592), 2);
    add_background_object(create_bgfacility9_3392(3584, 464), 2);
    add_background_object(create_bgfacility11_3393(3936, 624), 2);
    add_background_object(create_bgfacility11_3393(3520, 624), 2);
    add_background_object(create_bgfacility11_3393(3520, 560), 2);
    add_background_object(create_bgfacility11_3393(3520, 496), 2);
    add_background_object(create_bgfacility11_3393(3864, 168), 2);
    add_background_object(create_bgfacility11_3393(3864, 104), 2);
    add_background_object(create_bgfacility9_3392(3832, 104), 2);
    add_background_object(create_bgfacility9_3392(3928, 104), 2);
    add_background_object(create_bgfacility9_3392(4000, 592), 2);
    add_background_object(create_bgfacility9_3392(4000, 464), 2);
    add_background_object(create_bgfacility11_3393(3936, 560), 2);
    add_background_object(create_bgfacility11_3393(3936, 496), 2);
    add_background_object(create_bgfacility9_3392(3408, 104), 2);
    add_background_object(create_bgfacility11_3393(3344, 104), 2);
    add_background_object(create_bgfacility11_3393(3344, 168), 2);
    add_background_object(create_bgfacility10_3394(3408, 72), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3424, 624), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3424, 528), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2672, 880), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2672, 784), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2232, 1040), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2232, 944), 2);
    add_background_object(create_bgfacility9_3392(3904, 592), 2);
    add_background_object(create_bgfacility9_3392(3904, 464), 2);
    add_background_object(create_bgbackrocks1_3381(1672, 832), 2);
    add_background_object(create_bgbackrocks2_3382(1928, 832), 2);
    add_background_object(create_bgsolarpanelpipe_3330(4192, 288), 2);
    add_background_object(create_bgsolarpanelpipe_3330(4192, 192), 2);
    add_background_object(create_bgsolarpanelpipe_3330(4192, 112), 2);
    add_background_object(create_bgsnowdune1_3331(960, 984), 2);
    add_background_object(create_bgsnowdune2_3328(1744, 600), 2);
    add_background_object(create_bgsnowdune1_3331(1224, 472), 2);
    add_background_object(create_bgsnowdune2_3328(3624, 600), 2);
    add_background_object(create_bgsnowdune2_3328(4384, 480), 2);
    add_background_object(create_bgsnowdune1_3331(4632, 96), 2);
    add_background_object(create_bgsnowdune1_3331(5400, 216), 2);
    add_background_object(create_bgdeadtree2_3333(5240, 64), 2);
    add_background_object(create_bgdeadtree_3329(5648, 192), 2);
    add_background_object(create_bgdeadtree3_3384(4768, 328), 2);
    add_background_object(create_bgdeadtree_3329(4056, 120), 2);
    add_background_object(create_bgfacility9_3392(6032, 248), 2);
    add_background_object(create_bgfacility11_3393(5904, 312), 2);
    add_background_object(create_bgfacility11_3393(5904, 248), 2);
    add_background_object(create_bgfacility9_3392(5872, 248), 2);
    add_background_object(create_bgfacility9_3392(6032, 120), 2);
    add_background_object(create_bgfacility11_3393(5904, 184), 2);
    add_background_object(create_bgfacility11_3393(5904, 120), 2);
    add_background_object(create_bgfacility9_3392(5872, 120), 2);
    add_background_object(create_bgfacility11_3393(5968, 312), 2);
    add_background_object(create_bgfacility11_3393(5968, 248), 2);
    add_background_object(create_bgfacility11_3393(5968, 184), 2);
    add_background_object(create_bgfacility11_3393(5968, 120), 2);
    add_background_object(create_bgfacility11_3393(5968, 376), 2);
    add_background_object(create_bgfacility9_3392(6032, 376), 2);
    add_background_object(create_bgsnowdune2_3328(6264, 384), 2);
    add_background_object(create_bgsnowdune1_3331(6328, 1184), 2);
    add_background_object(create_bgfacility11_3393(6784, 1152), 2);
    add_background_object(create_bgfacility11_3393(6848, 1152), 2);
    add_background_object(create_bgfacility11_3393(6848, 1088), 2);
    add_background_object(create_bgfacility11_3393(6848, 1024), 2);
    add_background_object(create_bgfacility11_3393(6784, 1216), 2);
    add_background_object(create_bgfacility11_3393(6784, 1280), 2);
    add_background_object(create_bgfacility11_3393(6848, 1216), 2);
    add_background_object(create_bgfacility11_3393(6848, 1280), 2);
    add_background_object(create_bgsnowdune2_3328(6624, 1240), 2);
    add_background_object(create_bgfacility11_3393(6912, 1152), 2);
    add_background_object(create_bgfacility11_3393(6912, 1088), 2);
    add_background_object(create_bgfacility11_3393(6912, 1024), 2);
    add_background_object(create_bgfacility11_3393(6912, 1216), 2);
    add_background_object(create_bgfacility9_3392(6496, 512), 2);
    add_background_object(create_bgfacility9_3392(6496, 640), 2);
    add_background_object(create_bgfacility11_3393(6432, 704), 2);
    add_background_object(create_bgfacility11_3393(6432, 640), 2);
    add_background_object(create_bgfacility11_3393(6432, 576), 2);
    add_background_object(create_bgfacility11_3393(6432, 512), 2);
    add_background_object(create_bgfacility9_3392(6400, 512), 2);
    add_background_object(create_bgfacility9_3392(6400, 640), 2);
    add_background_object(create_bgfacility9_3392(6120, 568), 2);
    add_background_object(create_bgfacility9_3392(6120, 696), 2);
    add_background_object(create_bgfacility11_3393(5992, 760), 2);
    add_background_object(create_bgfacility11_3393(5992, 696), 2);
    add_background_object(create_bgfacility11_3393(5992, 632), 2);
    add_background_object(create_bgfacility11_3393(5992, 568), 2);
    add_background_object(create_bgfacility11_3393(6056, 760), 2);
    add_background_object(create_bgfacility11_3393(6056, 696), 2);
    add_background_object(create_bgfacility11_3393(6056, 632), 2);
    add_background_object(create_bgfacility11_3393(6056, 568), 2);
    add_background_object(create_bgfacility9_3392(6360, 896), 2);
    add_background_object(create_bgfacility11_3393(6296, 960), 2);
    add_background_object(create_bgfacility11_3393(6296, 896), 2);
    add_background_object(create_bgfacility9_3392(6264, 896), 2);
    add_background_object(create_bgfacility9_3392(6360, 1024), 2);
    add_background_object(create_bgfacility11_3393(6296, 1088), 2);
    add_background_object(create_bgfacility11_3393(6296, 1024), 2);
    add_background_object(create_bgfacility9_3392(6264, 1024), 2);
    add_background_object(create_bgfacility11_3393(6296, 1152), 2);
    add_background_object(create_bgfacility9_3392(6360, 1152), 2);
    add_background_object(create_bgfacility9_3392(6264, 1152), 2);
    add_background_object(create_bgfacility9_3392(7544, 1120), 2);
    add_background_object(create_bgfacility11_3393(7576, 1152), 2);
    add_background_object(create_bgfacility11_3393(7640, 1152), 2);
    add_background_object(create_bgfacility11_3393(7704, 1152), 2);
    add_background_object(create_bgfacility9_3392(7768, 1120), 2);
    add_background_object(create_bgfacility9_3392(7768, 992), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7448, 1272), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7448, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7448, 1144), 2);
    add_background_object(create_bgdeadtree_3329(7056, 1104), 2);
    add_background_object(create_bgsnowdune2_3328(7048, 1240), 2);
    add_background_object(create_bgbackrocks1_3381(3064, 96), 2);
    add_background_object(create_bgbackrocks2_3382(3320, 96), 2);
    add_background_object(create_bgfacility11_3393(8624, 1272), 2);
    add_background_object(create_bgfacility11_3393(8624, 1208), 2);
    add_background_object(create_bgfacility11_3393(8624, 1144), 2);
    add_background_object(create_bgfacility9_3392(8592, 1208), 2);
    add_background_object(create_bgfacility9_3392(8592, 1080), 2);
    add_background_object(create_bgfacility11_3393(8624, 1080), 2);
    add_background_object(create_bgfacility9_3392(8688, 1208), 2);
    add_background_object(create_bgfacility9_3392(8688, 1080), 2);
    add_background_object(create_bgfacility10_3394(8592, 1048), 2);
    add_background_object(create_bgfacility10_3394(8688, 1048), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8336, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8336, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8488, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8488, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8024, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8024, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8176, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8176, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8768, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8768, 1000), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8872, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(8872, 1064), 2);
    add_background_object(create_bgsnowdune1_3331(8960, 856), 2);
    add_background_object(create_bgfacility11_3393(9312, 960), 2);
    add_background_object(create_bgfacility11_3393(9376, 960), 2);
    add_background_object(create_bgfacility11_3393(9312, 896), 2);
    add_background_object(create_bgfacility11_3393(9376, 896), 2);
    add_background_object(create_bgfacility11_3393(9312, 832), 2);
    add_background_object(create_bgfacility11_3393(9376, 832), 2);
    add_background_object(create_bgfacility11_3393(9312, 768), 2);
    add_background_object(create_bgfacility11_3393(9376, 768), 2);
    add_background_object(create_bgfacility9_3392(9440, 896), 2);
    add_background_object(create_bgfacility9_3392(9440, 768), 2);
    add_background_object(create_bgfacility9_3392(9280, 896), 2);
    add_background_object(create_bgfacility9_3392(9280, 768), 2);
    add_background_object(create_bgfacility11_3393(10368, 1472), 2);
    add_background_object(create_bgfacility11_3393(10368, 1408), 2);
    add_background_object(create_bgfacility9_3392(10432, 1408), 2);
    add_background_object(create_bgfacility9_3392(10336, 1408), 2);
    add_background_object(create_bgfacility10_3394(10336, 1376), 2);
    add_background_object(create_bgfacility10_3394(10432, 1376), 2);
    add_background_object(create_bgfacility11_3393(9632, 1024), 2);
    add_background_object(create_bgfacility11_3393(9696, 1024), 2);
    add_background_object(create_bgfacility11_3393(9632, 960), 2);
    add_background_object(create_bgfacility11_3393(9696, 960), 2);
    add_background_object(create_bgfacility11_3393(9632, 896), 2);
    add_background_object(create_bgfacility11_3393(9696, 896), 2);
    add_background_object(create_bgfacility11_3393(9632, 832), 2);
    add_background_object(create_bgfacility11_3393(9696, 832), 2);
    add_background_object(create_bgfacility9_3392(9760, 960), 2);
    add_background_object(create_bgfacility9_3392(9760, 832), 2);
    add_background_object(create_bgfacility9_3392(9600, 960), 2);
    add_background_object(create_bgfacility9_3392(9600, 832), 2);
    add_background_object(create_bgfacility11_3393(9952, 960), 2);
    add_background_object(create_bgfacility11_3393(10016, 960), 2);
    add_background_object(create_bgfacility11_3393(9952, 896), 2);
    add_background_object(create_bgfacility11_3393(10016, 896), 2);
    add_background_object(create_bgfacility11_3393(9952, 832), 2);
    add_background_object(create_bgfacility11_3393(10016, 832), 2);
    add_background_object(create_bgfacility11_3393(9952, 768), 2);
    add_background_object(create_bgfacility11_3393(10016, 768), 2);
    add_background_object(create_bgfacility9_3392(10080, 896), 2);
    add_background_object(create_bgfacility9_3392(10080, 768), 2);
    add_background_object(create_bgfacility9_3392(9920, 896), 2);
    add_background_object(create_bgfacility9_3392(9920, 768), 2);
    add_background_object(create_bgfacility11_3393(9632, 768), 2);
    add_background_object(create_bgfacility11_3393(9696, 768), 2);
    add_background_object(create_bgfacility9_3392(9760, 704), 2);
    add_background_object(create_bgfacility9_3392(9600, 704), 2);
    add_background_object(create_bgfacility9_3392(10144, 896), 2);
    add_background_object(create_bgfacility9_3392(10144, 768), 2);
    add_background_object(create_bgfacility11_3393(10176, 960), 2);
    add_background_object(create_bgfacility11_3393(10176, 896), 2);
    add_background_object(create_bgfacility11_3393(10176, 832), 2);
    add_background_object(create_bgfacility11_3393(10176, 768), 2);
    add_background_object(create_bgfacility9_3392(10240, 896), 2);
    add_background_object(create_bgfacility9_3392(10240, 768), 2);
    add_background_object(create_bgfacility11_3393(10176, 1152), 2);
    add_background_object(create_bgfacility11_3393(10176, 1088), 2);
    add_background_object(create_bgfacility11_3393(10176, 1024), 2);
    add_background_object(create_bgfacility9_3392(10240, 1152), 2);
    add_background_object(create_bgfacility9_3392(10240, 1024), 2);
    add_background_object(create_bgfacility11_3393(10176, 1408), 2);
    add_background_object(create_bgfacility11_3393(10176, 1344), 2);
    add_background_object(create_bgfacility11_3393(10176, 1280), 2);
    add_background_object(create_bgfacility9_3392(10240, 1408), 2);
    add_background_object(create_bgfacility9_3392(10240, 1280), 2);
    add_background_object(create_bgfacility11_3393(10176, 1216), 2);
    add_background_object(create_bgfacility11_3393(10176, 1472), 2);
    add_background_object(create_bgfacility11_3393(10656, 1472), 2);
    add_background_object(create_bgfacility11_3393(10656, 1408), 2);
    add_background_object(create_bgfacility9_3392(10624, 1408), 2);
    add_background_object(create_bgfacility9_3392(10720, 1408), 2);
    add_background_object(create_bgfacility11_3393(10848, 1472), 2);
    add_background_object(create_bgfacility11_3393(10848, 1408), 2);
    add_background_object(create_bgfacility9_3392(10816, 1408), 2);
    add_background_object(create_bgfacility9_3392(10912, 1408), 2);
    add_background_object(create_bgfacility11_3393(11040, 1472), 2);
    add_background_object(create_bgfacility11_3393(11040, 1408), 2);
    add_background_object(create_bgfacility9_3392(11008, 1408), 2);
    add_background_object(create_bgfacility9_3392(11104, 1408), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(11240, 85), 2);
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
    add_object(create_gimmicksnowspire_3334(-472, 832), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3336(-240, 1944), 2);
    add_object(create_bgsolarpanel_3335(3415, 623), 2);
    add_object(create_bgsolarpanel_3335(3415, 559), 2);
    add_object(create_bgsolarpanel_3335(2663, 879), 2);
    add_object(create_bgsolarpanel_3335(2663, 815), 2);
    add_object(create_bgsolarpanel_3335(2223, 1039), 2);
    add_object(create_bgsolarpanel_3335(2223, 975), 2);
    add_object(create_bgsolarpanel_3335(4183, 287), 2);
    add_object(create_bgsolarpanel_3335(4183, 223), 2);
    add_object(create_bgsolarpanel_3335(4183, 143), 2);
    add_object(create_bgsolarpanel_3335(7439, 1255), 2);
    add_object(create_bgsolarpanel_3335(7439, 1175), 2);
    add_object(create_bgsolarpanel_3335(8327, 1255), 2);
    add_object(create_bgsolarpanel_3335(8327, 1191), 2);
    add_object(create_bgsolarpanel_3335(8327, 1095), 2);
    add_object(create_bgsolarpanel_3335(8479, 1255), 2);
    add_object(create_bgsolarpanel_3335(8479, 1159), 2);
    add_object(create_bgsolarpanel_3335(8479, 1095), 2);
    add_object(create_bgsolarpanel_3335(8015, 1255), 2);
    add_object(create_bgsolarpanel_3335(8015, 1191), 2);
    add_object(create_bgsolarpanel_3335(8015, 1095), 2);
    add_object(create_bgsolarpanel_3335(8167, 1255), 2);
    add_object(create_bgsolarpanel_3335(8167, 1159), 2);
    add_object(create_bgsolarpanel_3335(8167, 1095), 2);
    add_object(create_bgsolarpanel_3335(8759, 1111), 2);
    add_object(create_bgsolarpanel_3335(8759, 1047), 2);
    add_object(create_bgsolarpanel_3335(8759, 951), 2);
    add_object(create_bgsolarpanel_3335(8863, 1111), 2);
    add_object(create_bgsolarpanel_3335(8863, 1015), 2);
    add_object(create_bgsolarpanel_3335(8863, 951), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgrocks1_3338(10264, 1544), 3);
    add_background_object(create_bgrocks1_3338(10624, 1216), 3);
    add_background_object(create_bgrocks1_3338(10880, 1216), 3);
    add_background_object(create_bgrocks1_3338(10624, 1088), 3);
    add_background_object(create_bgrocks1_3338(10880, 1088), 3);
    add_background_object(create_bgrocks1_3338(8448, 1344), 3);
    add_background_object(create_bgsnowflat_3360(8576, 1336), 3);
    add_background_object(create_bgrocks13_3337(7104, 1280), 3);
    add_background_object(create_bgrocks1_3338(7424, 1344), 3);
    add_background_object(create_bgsnow1_3349(7424, 1328), 3);
    add_background_object(create_bgrocks1_3338(6912, 1472), 3);
    add_background_object(create_bgrocks1_3338(6912, 1344), 3);
    add_background_object(create_bgsnowmound_3332(7320, 1304), 3);
    add_background_object(create_bgsnowmound_3332(7272, 1312), 3);
    add_background_object(create_bgsnowmound_3332(7224, 1320), 3);
    add_background_object(create_bgrocks1_3338(7680, 1344), 3);
    add_background_object(create_bgsnow1_3349(7808, 1336), 3);
    add_background_object(create_bgrocks10_3353(7504, 904), 3);
    add_background_object(create_bgrocks13_3337(6464, 1280), 3);
    add_background_object(create_bgrocks13_3337(6400, 1280), 3);
    add_background_object(create_bgsnowflat_3360(6400, 1272), 3);
    add_background_object(create_bgrocks1_3338(6656, 1344), 3);
    add_background_object(create_bgsnow1_3349(6784, 1328), 3);
    add_background_object(create_bgrocks4_3342(6144, 1152), 3);
    add_background_object(create_bgsnow2_3363(6144, 1144), 3);
    add_background_object(create_bgrocks7_3344(6272, 1184), 3);
    add_background_object(create_bgrocks13_3337(6624, 736), 3);
    add_background_object(create_bgrocks6_3351(6368, 736), 3);
    add_background_object(create_bgrocks3_3345(6496, 672), 3);
    add_background_object(create_bgrocks9_3352(6016, 576), 3);
    add_background_object(create_bgrocks16_3385(6400, 512), 3);
    add_background_object(create_bgsnowmound_3332(5472, 288), 3);
    add_background_object(create_bgrocks13_3337(5888, 384), 3);
    add_background_object(create_bgrocks13_3337(5952, 384), 3);
    add_background_object(create_bgsnowflat_3360(5888, 376), 3);
    add_background_object(create_bgrocks1_3338(5888, 448), 3);
    add_background_object(create_bgsnow1_3349(6016, 432), 3);
    add_background_object(create_bgsnowmound_3332(5168, 288), 3);
    add_background_object(create_bgrocks11_3340(4728, 200), 3);
    add_background_object(create_bgrocks1_3338(4600, 200), 3);
    add_background_object(create_bgrocks1_3338(4344, 200), 3);
    add_background_object(create_bgsnowmound_3332(4368, 544), 3);
    add_background_object(create_bgsnowmound_3332(4240, 544), 3);
    add_background_object(create_bgsnowmound_3332(4104, 616), 3);
    add_background_object(create_bgrocks13_3337(4096, 368), 3);
    add_background_object(create_bgrocks13_3337(4160, 368), 3);
    add_background_object(create_bgsnowflat_3360(4096, 352), 3);
    add_background_object(create_bgrocks11_3340(1664, 960), 3);
    add_background_object(create_bgsnowmound_3332(3536, 216), 3);
    add_background_object(create_bgrocks8_3356(3424, 256), 3);
    add_background_object(create_bgrocks8_3356(3360, 240), 3);
    add_background_object(create_bgrocks8_3356(3488, 240), 3);
    add_background_object(create_bgsnow9_3347(3600, 232), 3);
    add_background_object(create_bgsnow8_3354(3360, 232), 3);
    add_background_object(create_bgsnowmound_3332(3704, 672), 3);
    add_background_object(create_bgrocks1_3338(3328, 704), 3);
    add_background_object(create_bgsnowmound_3332(2976, 536), 3);
    add_background_object(create_bgsnowmound_3332(3088, 728), 3);
    add_background_object(create_bgsnowmound_3332(3280, 672), 3);
    add_background_object(create_bgsnowmound_3332(2936, 800), 3);
    add_background_object(create_bgsnowslope1_3350(2728, 872), 3);
    add_background_object(create_bgrocks1_3338(1880, 1088), 3);
    add_background_object(create_bgrocks1_3338(2344, 1088), 3);
    add_background_object(create_bgrocks5_3346(2432, 960), 3);
    add_background_object(create_bgrocks14_3341(2368, 992), 3);
    add_background_object(create_bgrocks1_3338(2304, 1104), 3);
    add_background_object(create_bgrocks1_3338(2048, 1104), 3);
    add_background_object(create_bgrocks4_3342(1920, 960), 3);
    add_background_object(create_bgrocks12_3365(2048, 992), 3);
    add_background_object(create_bgrocks17_3395(2320, 576), 3);
    add_background_object(create_bgrocks16_3385(2464, 576), 3);
    add_background_object(create_bgrocks13_3337(2336, 576), 3);
    add_background_object(create_bgrocks13_3337(2400, 576), 3);
    add_background_object(create_bgsnowslope2_3348(1192, 824), 3);
    add_background_object(create_bgsnowslope1_3350(1192, 1000), 3);
    add_background_object(create_bgsnowmound_3332(-160, 1936), 3);
    add_background_object(create_bgsnowmound_3332(-416, 1936), 3);
    add_background_object(create_bgrocks1_3338(0, 1088), 3);
    add_background_object(create_bgrocks1_3338(0, 1216), 3);
    add_background_object(create_bgsnow1_3349(128, 1072), 3);
    add_background_object(create_bgsnow1_3349(0, 1072), 3);
    add_background_object(create_bgdeadtree_3329(-544, 1400), 3);
    add_background_object(create_bgrocks1_3338(-592, 1392), 3);
    add_background_object(create_bgrocks10_3353(-544, 1392), 3);
    add_background_object(create_bgrocks11_3340(-568, 1400), 3);
    add_background_object(create_bgrocks12_3365(-528, 1408), 3);
    add_background_object(create_bgrocks13_3337(-520, 1424), 3);
    add_background_object(create_bgrocks14_3341(-536, 1424), 3);
    add_background_object(create_bgrocks2_3343(-528, 1400), 3);
    add_background_object(create_bgrocks3_3345(-536, 1400), 3);
    add_background_object(create_bgrocks4_3342(-528, 1392), 3);
    add_background_object(create_bgrocks5_3346(-528, 1392), 3);
    add_background_object(create_bgrocks6_3351(-528, 1424), 3);
    add_background_object(create_bgrocks7_3344(-520, 1424), 3);
    add_background_object(create_bgrocks8_3356(-528, 1432), 3);
    add_background_object(create_bgrocks9_3352(-472, 1392), 3);
    add_background_object(create_bgsnow1_3349(-520, 1416), 3);
    add_background_object(create_bgsnow10_3369(-496, 1408), 3);
    add_background_object(create_bgsnow11_3355(-488, 1400), 3);
    add_background_object(create_bgsnow12_3370(-488, 1424), 3);
    add_background_object(create_bgsnow2_3363(-520, 1432), 3);
    add_background_object(create_bgsnow3_3362(-520, 1424), 3);
    add_background_object(create_bgsnow4_3364(-520, 1424), 3);
    add_background_object(create_bgsnow5_3357(-504, 1432), 3);
    add_background_object(create_bgsnow6_3358(-504, 1424), 3);
    add_background_object(create_bgsnow7_3361(-496, 1432), 3);
    add_background_object(create_bgsnow8_3354(-480, 1440), 3);
    add_background_object(create_bgsnow9_3347(-448, 1440), 3);
    add_background_object(create_bgsnowdune1_3331(-568, 1424), 3);
    add_background_object(create_bgsnowdune2_3328(-576, 1416), 3);
    add_background_object(create_bgsnowflat_3360(-504, 1440), 3);
    add_background_object(create_bgsnowmound_3332(-512, 1448), 3);
    add_background_object(create_bgsnowslope1_3350(-496, 1424), 3);
    add_background_object(create_bgsnowslope2_3348(-488, 1440), 3);
    add_background_object(create_bgsolarpanelpipe_3330(-464, 1440), 3);
    add_background_object(create_bgsnow1_3349(-128, 1072), 3);
    add_background_object(create_bgspiralslide_3366(2480, 656), 3);
    add_background_object(create_bgspiralslidebottom_3368(2480, 800), 3);
    add_background_object(create_bgrocks1_3338(256, 1088), 3);
    add_background_object(create_bgrocks1_3338(256, 1216), 3);
    add_background_object(create_bgsnow1_3349(384, 1072), 3);
    add_background_object(create_bgsnow1_3349(256, 1072), 3);
    add_background_object(create_bgrocks1_3338(0, 1344), 3);
    add_background_object(create_bgrocks1_3338(256, 1344), 3);
    add_background_object(create_bgrocks1_3338(0, 1472), 3);
    add_background_object(create_bgrocks1_3338(256, 1472), 3);
    add_background_object(create_bgrocks1_3338(512, 1088), 3);
    add_background_object(create_bgrocks1_3338(512, 1216), 3);
    add_background_object(create_bgsnow1_3349(640, 1072), 3);
    add_background_object(create_bgsnow1_3349(512, 1072), 3);
    add_background_object(create_bgrocks1_3338(512, 1344), 3);
    add_background_object(create_bgrocks1_3338(512, 1472), 3);
    add_background_object(create_bgrocks1_3338(768, 1088), 3);
    add_background_object(create_bgrocks1_3338(768, 1216), 3);
    add_background_object(create_bgsnow1_3349(896, 1072), 3);
    add_background_object(create_bgsnow1_3349(768, 1072), 3);
    add_background_object(create_bgrocks1_3338(768, 1344), 3);
    add_background_object(create_bgrocks1_3338(768, 1472), 3);
    add_background_object(create_bgrocks1_3338(1024, 1088), 3);
    add_background_object(create_bgrocks1_3338(1024, 1216), 3);
    add_background_object(create_bgsnow1_3349(1152, 1072), 3);
    add_background_object(create_bgsnow1_3349(1024, 1072), 3);
    add_background_object(create_bgrocks1_3338(1024, 1344), 3);
    add_background_object(create_bgrocks1_3338(1024, 1472), 3);
    add_background_object(create_bgrocks1_3338(1280, 1216), 3);
    add_background_object(create_bgrocks1_3338(1280, 1344), 3);
    add_background_object(create_bgrocks1_3338(1280, 1472), 3);
    add_background_object(create_bgrocks1_3338(1536, 832), 3);
    add_background_object(create_bgrocks1_3338(1536, 960), 3);
    add_background_object(create_bgrocks1_3338(1280, 1088), 3);
    add_background_object(create_bgrocks10_3353(1264, 832), 3);
    add_background_object(create_bgrocks10_3353(1264, 960), 3);
    add_background_object(create_bgrocks1_3338(1280, 704), 3);
    add_background_object(create_bgrocks1_3338(1024, 704), 3);
    add_background_object(create_bgrocks10_3353(1008, 704), 3);
    add_background_object(create_bgrocks1_3338(1280, 576), 3);
    add_background_object(create_bgrocks1_3338(1024, 576), 3);
    add_background_object(create_bgrocks10_3353(1008, 576), 3);
    add_background_object(create_bgsnow1_3349(1024, 560), 3);
    add_background_object(create_bgsnow9_3347(1008, 560), 3);
    add_background_object(create_bgsnow1_3349(1152, 560), 3);
    add_background_object(create_bgsnow1_3349(1280, 560), 3);
    add_background_object(create_bgsnow1_3349(1408, 560), 3);
    add_background_object(create_bgrocks4_3342(1536, 576), 3);
    add_background_object(create_bgrocks2_3343(1664, 608), 3);
    add_background_object(create_bgrocks7_3344(1792, 672), 3);
    add_background_object(create_bgrocks1_3338(1536, 704), 3);
    add_background_object(create_bgrocks1_3338(1792, 704), 3);
    add_background_object(create_bgsnow1_3349(1920, 688), 3);
    add_background_object(create_bgrocks9_3352(2048, 704), 3);
    add_background_object(create_bgsnow8_3354(2048, 688), 3);
    add_background_object(create_bgrocks8_3356(1920, 824), 3);
    add_background_object(create_bgrocks1_3338(2560, 576), 3);
    add_background_object(create_bgrocks10_3353(2544, 576), 3);
    add_background_object(create_bgrocks1_3338(2560, 448), 3);
    add_background_object(create_bgrocks10_3353(2544, 448), 3);
    add_background_object(create_bgrocks1_3338(2048, 320), 3);
    add_background_object(create_bgrocks10_3353(2032, 320), 3);
    add_background_object(create_bgrocks1_3338(2560, 320), 3);
    add_background_object(create_bgrocks8_3356(2048, 432), 3);
    add_background_object(create_bgrocks8_3356(2176, 432), 3);
    add_background_object(create_bgrocks1_3338(2048, 192), 3);
    add_background_object(create_bgrocks10_3353(2032, 192), 3);
    add_background_object(create_bgrocks1_3338(2560, 192), 3);
    add_background_object(create_bgrocks1_3338(2304, 320), 3);
    add_background_object(create_bgrocks8_3356(2304, 432), 3);
    add_background_object(create_bgrocks8_3356(2432, 432), 3);
    add_background_object(create_bgrocks1_3338(2304, 192), 3);
    add_background_object(create_bgrocks1_3338(2048, 64), 3);
    add_background_object(create_bgrocks10_3353(2032, 64), 3);
    add_background_object(create_bgrocks1_3338(2560, 64), 3);
    add_background_object(create_bgrocks1_3338(2304, 64), 3);
    add_background_object(create_bgrocks1_3338(2048, -64), 3);
    add_background_object(create_bgrocks10_3353(2032, -64), 3);
    add_background_object(create_bgrocks1_3338(2560, -64), 3);
    add_background_object(create_bgrocks1_3338(2304, -64), 3);
    add_background_object(create_bgsnow1_3349(2336, 560), 3);
    add_background_object(create_bgsnow8_3354(2464, 560), 3);
    add_background_object(create_bgsnow9_3347(2320, 560), 3);
    add_background_object(create_bgspiralslidetop_3367(2464, 560), 3);
    add_background_object(create_bgrocks1_3338(1280, 832), 3);
    add_background_object(create_bgrocks1_3338(1280, 960), 3);
    add_background_object(create_bgrocks1_3338(1536, 1088), 3);
    add_background_object(create_bgrocks1_3338(1792, 1088), 3);
    add_background_object(create_bgrocks1_3338(1536, 1216), 3);
    add_background_object(create_bgrocks1_3338(1792, 1216), 3);
    add_background_object(create_bgrocks1_3338(2048, 1216), 3);
    add_background_object(create_bgrocks1_3338(2304, 1216), 3);
    add_background_object(create_bgrocks1_3338(2560, 960), 3);
    add_background_object(create_bgrocks1_3338(2560, 1088), 3);
    add_background_object(create_bgrocks1_3338(2560, 1216), 3);
    add_background_object(create_bgsnow1_3349(2560, 944), 3);
    add_background_object(create_bgsnow1_3349(2688, 944), 3);
    add_background_object(create_bgspiralslide_3366(2064, 784), 3);
    add_background_object(create_bgspiralslidebottom_3368(2064, 928), 3);
    add_background_object(create_bgspiralslidetop_3367(2048, 688), 3);
    add_background_object(create_bgrocks1_3338(2816, 960), 3);
    add_background_object(create_bgrocks1_3338(2816, 832), 3);
    add_background_object(create_bgrocks1_3338(2816, 1088), 3);
    add_background_object(create_bgrocks10_3353(2800, 832), 3);
    add_background_object(create_bgsnow1_3349(2816, 816), 3);
    add_background_object(create_bgsnow9_3347(2800, 816), 3);
    add_background_object(create_bgrocks9_3352(2816, 576), 3);
    add_background_object(create_bgrocks9_3352(2816, 448), 3);
    add_background_object(create_bgrocks17_3395(2912, 568), 3);
    add_background_object(create_bgrocks16_3385(3056, 568), 3);
    add_background_object(create_bgrocks13_3337(2928, 568), 3);
    add_background_object(create_bgrocks13_3337(2992, 568), 3);
    add_background_object(create_bgsnow1_3349(2928, 552), 3);
    add_background_object(create_bgsnow8_3354(3056, 552), 3);
    add_background_object(create_bgsnow9_3347(2912, 552), 3);
    add_background_object(create_bgsnow1_3349(2944, 816), 3);
    add_background_object(create_bgrocks1_3338(3072, 832), 3);
    add_background_object(create_bgrocks13_3337(3072, 768), 3);
    add_background_object(create_bgrocks13_3337(3136, 768), 3);
    add_background_object(create_bgrocks11_3340(3200, 704), 3);
    add_background_object(create_bgrocks1_3338(3072, 960), 3);
    add_background_object(create_bgrocks17_3395(3056, 768), 3);
    add_background_object(create_bgrocks1_3338(3328, 832), 3);
    add_background_object(create_bgrocks1_3338(3328, 960), 3);
    add_background_object(create_bgsnow1_3349(3200, 688), 3);
    add_background_object(create_bgsnowflat_3360(3328, 688), 3);
    add_background_object(create_bgrocks11_3340(2688, 320), 3);
    add_background_object(create_bgrocks1_3338(2816, 192), 3);
    add_background_object(create_bgrocks1_3338(2816, 64), 3);
    add_background_object(create_bgrocks1_3338(2816, -64), 3);
    add_background_object(create_bgrocks1_3338(3072, 192), 3);
    add_background_object(create_bgrocks1_3338(3072, -24), 3);
    add_background_object(create_bgrocks9_3352(3328, 192), 3);
    add_background_object(create_bgrocks9_3352(3328, -24), 3);
    add_background_object(create_bgrocks9_3352(2944, 320), 3);
    add_background_object(create_bgsnowflat_3360(3456, 688), 3);
    add_background_object(create_bgrocks1_3338(3584, 704), 3);
    add_background_object(create_bgsnow1_3349(3584, 688), 3);
    add_background_object(create_bgsnow1_3349(3712, 688), 3);
    add_background_object(create_bgrocks1_3338(3840, 704), 3);
    add_background_object(create_bgsnowflat_3360(3840, 688), 3);
    add_background_object(create_bgsnowflat_3360(3968, 688), 3);
    add_background_object(create_bgrocks1_3338(3840, 368), 3);
    add_background_object(create_bgrocks1_3338(3840, 240), 3);
    add_background_object(create_bgrocks1_3338(3840, -24), 3);
    add_background_object(create_bgrocks10_3353(3824, 368), 3);
    add_background_object(create_bgrocks10_3353(3824, 240), 3);
    add_background_object(create_bgrocks10_3353(3824, -24), 3);
    add_background_object(create_bgrocks17_3395(3472, 432), 3);
    add_background_object(create_bgrocks16_3385(3616, 432), 3);
    add_background_object(create_bgrocks13_3337(3488, 432), 3);
    add_background_object(create_bgrocks13_3337(3552, 432), 3);
    add_background_object(create_bgsnow1_3349(3488, 416), 3);
    add_background_object(create_bgsnow8_3354(3616, 416), 3);
    add_background_object(create_bgsnow9_3347(3472, 416), 3);
    add_background_object(create_bgsnow9_3347(3824, 232), 3);
    add_background_object(create_bgsnowflat_3360(3840, 232), 3);
    add_background_object(create_bgsnow1_3349(3968, 232), 3);
    add_background_object(create_bgsnow8_3354(3616, 232), 3);
    add_background_object(create_bgsnow9_3347(3344, 232), 3);
    add_background_object(create_bgsnow1_3349(3488, 232), 3);
    add_background_object(create_bgsnowflat_3360(3360, 232), 3);
    add_background_object(create_bgrocks9_3352(4096, 368), 3);
    add_background_object(create_bgrocks9_3352(4096, 240), 3);
    add_background_object(create_bgsnow8_3354(4096, 232), 3);
    add_background_object(create_bgrocks1_3338(3584, 832), 3);
    add_background_object(create_bgrocks1_3338(3840, 832), 3);
    add_background_object(create_bgrocks1_3338(3584, 960), 3);
    add_background_object(create_bgrocks1_3338(3840, 960), 3);
    add_background_object(create_bgsnow9_3347(1096, 920), 3);
    add_background_object(create_bgsnow8_3354(1112, 920), 3);
    add_background_object(create_bgrocks1_3338(4096, 704), 3);
    add_background_object(create_bgrocks1_3338(4096, 832), 3);
    add_background_object(create_bgrocks11_3340(4224, 576), 3);
    add_background_object(create_bgrocks13_3337(4096, 640), 3);
    add_background_object(create_bgrocks13_3337(4160, 640), 3);
    add_background_object(create_bgrocks17_3395(4080, 640), 3);
    add_background_object(create_bgsnow1_3349(4224, 560), 3);
    add_background_object(create_bgsnow1_3349(4352, 560), 3);
    add_background_object(create_bgrocks1_3338(4352, 704), 3);
    add_background_object(create_bgrocks11_3340(4992, 576), 3);
    add_background_object(create_bgrocks1_3338(5120, 704), 3);
    add_background_object(create_bgrocks1_3338(5120, 576), 3);
    add_background_object(create_bgrocks1_3338(4352, 832), 3);
    add_background_object(create_bgrocks1_3338(5120, 832), 3);
    add_background_object(create_bgrocks1_3338(4096, 960), 3);
    add_background_object(create_bgrocks1_3338(5120, 448), 3);
    add_background_object(create_bgrocks1_3338(5120, 320), 3);
    add_background_object(create_bgrocks10_3353(5104, 320), 3);
    add_background_object(create_bgsnowflat_3360(4992, 560), 3);
    add_background_object(create_bgrocks10_3353(5104, 448), 3);
    add_background_object(create_bgrocks16_3385(4224, 368), 3);
    add_background_object(create_bgsnow8_3354(4224, 352), 3);
    add_background_object(create_bgrocks1_3338(4608, 704), 3);
    add_background_object(create_bgrocks1_3338(4608, 832), 3);
    add_background_object(create_bgrocks1_3338(4864, 704), 3);
    add_background_object(create_bgrocks1_3338(4864, 832), 3);
    add_background_object(create_bgsnowmound_3332(4624, 544), 3);
    add_background_object(create_bgsnowmound_3332(4496, 544), 3);
    add_background_object(create_bgrocks11_3340(4480, 576), 3);
    add_background_object(create_bgsnow1_3349(4480, 560), 3);
    add_background_object(create_bgsnow1_3349(4608, 560), 3);
    add_background_object(create_bgsnowmound_3332(4752, 544), 3);
    add_background_object(create_bgrocks11_3340(4736, 576), 3);
    add_background_object(create_bgsnow1_3349(4736, 560), 3);
    add_background_object(create_bgsnow1_3349(4864, 560), 3);
    add_background_object(create_bgsnowmound_3332(4488, 168), 3);
    add_background_object(create_bgsnowmound_3332(4360, 168), 3);
    add_background_object(create_bgsnow1_3349(4344, 184), 3);
    add_background_object(create_bgsnow1_3349(4472, 184), 3);
    add_background_object(create_bgsnowmound_3332(4744, 168), 3);
    add_background_object(create_bgsnowmound_3332(4616, 168), 3);
    add_background_object(create_bgsnow1_3349(4600, 184), 3);
    add_background_object(create_bgsnow1_3349(4728, 184), 3);
    add_background_object(create_bgsnowmound_3332(4872, 168), 3);
    add_background_object(create_bgsnow1_3349(4856, 184), 3);
    add_background_object(create_bgrocks8_3356(4344, 312), 3);
    add_background_object(create_bgrocks8_3356(4472, 312), 3);
    add_background_object(create_bgrocks8_3356(4600, 312), 3);
    add_background_object(create_bgrocks8_3356(4728, 312), 3);
    add_background_object(create_bgrocks8_3356(4856, 312), 3);
    add_background_object(create_bgrocks10_3353(4328, 200), 3);
    add_background_object(create_bgrocks9_3352(4984, 200), 3);
    add_background_object(create_bgsnow8_3354(4984, 184), 3);
    add_background_object(create_bgsnow9_3347(4328, 184), 3);
    add_background_object(create_bgsnow9_3347(5104, 304), 3);
    add_background_object(create_bgrocks1_3338(5376, 320), 3);
    add_background_object(create_bgrocks1_3338(5632, 320), 3);
    add_background_object(create_bgsnowflat_3360(5248, 304), 3);
    add_background_object(create_bgsnowflat_3360(5376, 304), 3);
    add_background_object(create_bgsnowflat_3360(5504, 304), 3);
    add_background_object(create_bgsnowflat_3360(5632, 304), 3);
    add_background_object(create_bgsnowflat_3360(5760, 304), 3);
    add_background_object(create_bgrocks16_3385(5888, 320), 3);
    add_background_object(create_bgrocks1_3338(5376, 448), 3);
    add_background_object(create_bgrocks1_3338(5632, 448), 3);
    add_background_object(create_bgrocks16_3385(6016, 384), 3);
    add_background_object(create_bgsnow8_3354(5888, 304), 3);
    add_background_object(create_bgsnow8_3354(6016, 376), 3);
    add_background_object(create_bgsnowflat_3360(5120, 304), 3);
    add_background_object(create_bgrocks1_3338(6144, 448), 3);
    add_background_object(create_bgsnow1_3349(6144, 432), 3);
    add_background_object(create_bgsnow1_3349(6272, 432), 3);
    add_background_object(create_bgrocks1_3338(5872, -8), 3);
    add_background_object(create_bgrocks10_3353(5856, -8), 3);
    add_background_object(create_bgrocks9_3352(6128, -8), 3);
    add_background_object(create_bgrocks13_3337(6400, 448), 3);
    add_background_object(create_bgrocks13_3337(6464, 448), 3);
    add_background_object(create_bgsnow1_3349(6400, 432), 3);
    add_background_object(create_bgrocks8_3356(6400, 504), 3);
    add_background_object(create_bgrocks8_3356(6272, 568), 3);
    add_background_object(create_bgrocks8_3356(6144, 568), 3);
    add_background_object(create_bgrocks1_3338(5376, 576), 3);
    add_background_object(create_bgrocks1_3338(5632, 704), 3);
    add_background_object(create_bgrocks1_3338(5632, 832), 3);
    add_background_object(create_bgrocks8_3356(6016, 568), 3);
    add_background_object(create_bgrocks1_3338(5632, 576), 3);
    add_background_object(create_bgrocks9_3352(6144, 832), 3);
    add_background_object(create_bgrocks16_3385(6528, 448), 3);
    add_background_object(create_bgsnow8_3354(6528, 432), 3);
    add_background_object(create_bgrocks1_3338(6328, 0), 3);
    add_background_object(create_bgrocks1_3338(6328, 128), 3);
    add_background_object(create_bgrocks10_3353(6312, 0), 3);
    add_background_object(create_bgrocks10_3353(6312, 128), 3);
    add_background_object(create_bgrocks9_3352(6584, 128), 3);
    add_background_object(create_bgrocks9_3352(6584, 0), 3);
    add_background_object(create_bgrocks8_3356(6328, 248), 3);
    add_background_object(create_bgrocks8_3356(6456, 248), 3);
    add_background_object(create_bgrocks1_3338(6752, 0), 3);
    add_background_object(create_bgrocks1_3338(6752, 128), 3);
    add_background_object(create_bgrocks10_3353(6736, 0), 3);
    add_background_object(create_bgrocks10_3353(6736, 128), 3);
    add_background_object(create_bgrocks1_3338(6752, 256), 3);
    add_background_object(create_bgrocks1_3338(6752, 384), 3);
    add_background_object(create_bgrocks10_3353(6736, 256), 3);
    add_background_object(create_bgrocks1_3338(6752, 512), 3);
    add_background_object(create_bgrocks14_3341(6688, 480), 3);
    add_background_object(create_bgrocks14_3341(6624, 576), 3);
    add_background_object(create_bgrocks13_3337(6688, 576), 3);
    add_background_object(create_bgrocks1_3338(6752, 640), 3);
    add_background_object(create_bgrocks1_3338(6752, 768), 3);
    add_background_object(create_bgrocks1_3338(6496, 768), 3);
    add_background_object(create_bgrocks13_3337(6688, 640), 3);
    add_background_object(create_bgrocks13_3337(6624, 672), 3);
    add_background_object(create_bgrocks13_3337(6688, 704), 3);
    add_background_object(create_bgrocks1_3338(6240, 768), 3);
    add_background_object(create_bgsnow1_3349(6240, 760), 3);
    add_background_object(create_bgrocks1_3338(5376, 704), 3);
    add_background_object(create_bgrocks1_3338(5376, 832), 3);
    add_background_object(create_bgrocks1_3338(5888, 832), 3);
    add_background_object(create_bgsnow1_3349(6016, 816), 3);
    add_background_object(create_bgsnow8_3354(6144, 816), 3);
    add_background_object(create_bgrocks10_3353(6224, 768), 3);
    add_background_object(create_bgsnow9_3347(6224, 760), 3);
    add_background_object(create_bgspiralslide_3366(6160, 912), 3);
    add_background_object(create_bgspiralslidebottom_3368(6160, 1056), 3);
    add_background_object(create_bgspiralslidetop_3367(6144, 816), 3);
    add_background_object(create_bgrocks9_3352(6016, 704), 3);
    add_background_object(create_bgrocks11_3340(5760, 576), 3);
    add_background_object(create_bgrocks11_3340(5760, 704), 3);
    add_background_object(create_bgrocks8_3356(6240, 888), 3);
    add_background_object(create_bgrocks8_3356(6368, 888), 3);
    add_background_object(create_bgrocks8_3356(6496, 888), 3);
    add_background_object(create_bgrocks1_3338(5888, 960), 3);
    add_background_object(create_bgrocks1_3338(5632, 960), 3);
    add_background_object(create_bgrocks1_3338(5632, 1088), 3);
    add_background_object(create_bgrocks1_3338(5888, 1088), 3);
    add_background_object(create_bgrocks1_3338(5888, 1216), 3);
    add_background_object(create_bgrocks1_3338(5632, 1216), 3);
    add_background_object(create_bgrocks1_3338(6144, 1216), 3);
    add_background_object(create_bgrocks9_3352(6144, 960), 3);
    add_background_object(create_bgrocks9_3352(6144, 1088), 3);
    add_background_object(create_bgsnow4_3364(6272, 1176), 3);
    add_background_object(create_bgrocks1_3338(6144, 1344), 3);
    add_background_object(create_bgrocks1_3338(5888, 1344), 3);
    add_background_object(create_bgrocks1_3338(6400, 1344), 3);
    add_background_object(create_bgrocks10_3353(6512, 1088), 3);
    add_background_object(create_bgrocks10_3353(6512, 1216), 3);
    add_background_object(create_bgrocks9_3352(6400, 1216), 3);
    add_background_object(create_bgsnow8_3354(6400, 1208), 3);
    add_background_object(create_bgsnow9_3347(6512, 1080), 3);
    add_background_object(create_bgrocks13_3337(6528, 1280), 3);
    add_background_object(create_bgrocks13_3337(6528, 1216), 3);
    add_background_object(create_bgrocks13_3337(6528, 1152), 3);
    add_background_object(create_bgrocks13_3337(6528, 1088), 3);
    add_background_object(create_bgsnow12_3370(6528, 1080), 3);
    add_background_object(create_bgsnow1_3349(6592, 1328), 3);
    add_background_object(create_bgrocks9_3352(6592, 1216), 3);
    add_background_object(create_bgrocks9_3352(6592, 1088), 3);
    add_background_object(create_bgsnow8_3354(6592, 1080), 3);
    add_background_object(create_bgrocks10_3353(6736, 896), 3);
    add_background_object(create_bgrocks8_3356(6624, 888), 3);
    add_background_object(create_bgrocks1_3338(6752, 896), 3);
    add_background_object(create_bgrocks13_3337(6752, 1024), 3);
    add_background_object(create_bgrocks13_3337(6752, 1088), 3);
    add_background_object(create_bgrocks10_3353(6736, 1024), 3);
    add_background_object(create_bgrocks13_3337(6720, 1280), 3);
    add_background_object(create_bgrocks17_3395(6704, 1280), 3);
    add_background_object(create_bgrocks16_3385(6784, 1280), 3);
    add_background_object(create_bgsnow9_3347(6704, 1272), 3);
    add_background_object(create_bgsnow8_3354(6784, 1272), 3);
    add_background_object(create_bgsnow12_3370(6720, 1272), 3);
    add_background_object(create_bgrocks1_3338(6656, 1472), 3);
    add_background_object(create_bgrocks1_3338(6400, 1472), 3);
    add_background_object(create_bgrocks1_3338(6144, 1472), 3);
    add_background_object(create_bgrocks1_3338(5888, 1472), 3);
    add_background_object(create_bgrocks13_3337(6816, 1088), 3);
    add_background_object(create_bgrocks13_3337(6816, 1024), 3);
    add_background_object(create_bgrocks9_3352(6880, 1024), 3);
    add_background_object(create_bgrocks1_3338(7168, 1472), 3);
    add_background_object(create_bgrocks1_3338(7168, 1344), 3);
    add_background_object(create_bgrocks13_3337(6912, 1280), 3);
    add_background_object(create_bgrocks17_3395(6896, 1280), 3);
    add_background_object(create_bgsnow9_3347(6896, 1272), 3);
    add_background_object(create_bgsnow12_3370(6912, 1272), 3);
    add_background_object(create_bgrocks13_3337(6976, 1280), 3);
    add_background_object(create_bgrocks13_3337(6976, 1216), 3);
    add_background_object(create_bgrocks13_3337(6976, 1152), 3);
    add_background_object(create_bgrocks10_3353(6960, 1152), 3);
    add_background_object(create_bgsnow12_3370(6976, 1144), 3);
    add_background_object(create_bgsnow9_3347(6960, 1144), 3);
    add_background_object(create_bgrocks8_3356(6880, 1008), 3);
    add_background_object(create_bgrocks1_3338(7008, 0), 3);
    add_background_object(create_bgrocks1_3338(7008, 128), 3);
    add_background_object(create_bgrocks1_3338(7008, 256), 3);
    add_background_object(create_bgrocks1_3338(7008, 384), 3);
    add_background_object(create_bgrocks1_3338(7008, 512), 3);
    add_background_object(create_bgrocks1_3338(7008, 640), 3);
    add_background_object(create_bgrocks1_3338(7008, 768), 3);
    add_background_object(create_bgrocks9_3352(7008, 896), 3);
    add_background_object(create_bgrocks1_3338(7264, 640), 3);
    add_background_object(create_bgrocks1_3338(7264, 768), 3);
    add_background_object(create_bgrocks1_3338(7520, 896), 3);
    add_background_object(create_bgrocks1_3338(7520, 1024), 3);
    add_background_object(create_bgrocks10_3353(7504, 1024), 3);
    add_background_object(create_bgrocks1_3338(7424, 1472), 3);
    add_background_object(create_bgsnowflat_3360(7296, 1328), 3);
    add_background_object(create_bgrocks11_3340(7536, 1280), 3);
    add_background_object(create_bgrocks1_3338(7680, 1472), 3);
    add_background_object(create_bgrocks9_3352(7776, 1024), 3);
    add_background_object(create_bgrocks1_3338(7776, 896), 3);
    add_background_object(create_bgrocks8_3356(7904, 1016), 3);
    add_background_object(create_bgrocks8_3356(7776, 1016), 3);
    add_background_object(create_bgrocks1_3338(7936, 1344), 3);
    add_background_object(create_bgrocks1_3338(7936, 1472), 3);
    add_background_object(create_bgsnow1_3349(7936, 1336), 3);
    add_background_object(create_bgsnow1_3349(8064, 1336), 3);
    add_background_object(create_bgrocks1_3338(7520, 768), 3);
    add_background_object(create_bgrocks1_3338(7520, 640), 3);
    add_background_object(create_bgsnow1_3349(7168, 1328), 3);
    add_background_object(create_bgrocks8_3356(7392, 888), 3);
    add_background_object(create_bgrocks8_3356(7264, 888), 3);
    add_background_object(create_bgrocks8_3356(7136, 888), 3);
    add_background_object(create_bgrocks8_3356(7008, 888), 3);
    add_background_object(create_bgsnow12_3370(7104, 1272), 3);
    add_background_object(create_bgrocks13_3337(7040, 1280), 3);
    add_background_object(create_bgrocks13_3337(7040, 1216), 3);
    add_background_object(create_bgsnow12_3370(7040, 1216), 3);
    add_background_object(create_bgrocks16_3385(7040, 1168), 3);
    add_background_object(create_bgsnow8_3354(7040, 1144), 3);
    add_background_object(create_bgrocks16_3385(7104, 1224), 3);
    add_background_object(create_bgsnow8_3354(7104, 1216), 3);
    add_background_object(create_bgrocks16_3385(7168, 1280), 3);
    add_background_object(create_bgsnow8_3354(7168, 1272), 3);
    add_background_object(create_bgsnow1_3349(3200, 176), 3);
    add_background_object(create_bgsnowflat_3360(3072, 176), 3);
    add_background_object(create_bgrocks9_3352(3072, 64), 3);
    add_background_object(create_bgsnow8_3354(3328, 176), 3);
    add_background_object(create_bgsnow9_3347(6168, 320), 3);
    add_background_object(create_bgsnow8_3354(6184, 320), 3);
    add_background_object(create_bgsnow9_3347(6248, 320), 3);
    add_background_object(create_bgsnow8_3354(6264, 320), 3);
    add_background_object(create_bgrocks1_3338(7776, 768), 3);
    add_background_object(create_bgrocks1_3338(7776, 640), 3);
    add_background_object(create_bgrocks9_3352(8032, 640), 3);
    add_background_object(create_bgrocks9_3352(8032, 768), 3);
    add_background_object(create_bgrocks9_3352(8032, 896), 3);
    add_background_object(create_bgrocks1_3338(7776, 512), 3);
    add_background_object(create_bgrocks1_3338(7776, 384), 3);
    add_background_object(create_bgrocks9_3352(8032, 384), 3);
    add_background_object(create_bgrocks9_3352(8032, 512), 3);
    add_background_object(create_bgrocks1_3338(7776, 256), 3);
    add_background_object(create_bgrocks1_3338(7776, 128), 3);
    add_background_object(create_bgrocks9_3352(8032, 128), 3);
    add_background_object(create_bgrocks9_3352(8032, 256), 3);
    add_background_object(create_bgrocks1_3338(7776, 0), 3);
    add_background_object(create_bgrocks9_3352(8032, 0), 3);
    add_background_object(create_bgrocks1_3338(8192, 1344), 3);
    add_background_object(create_bgrocks1_3338(8192, 1472), 3);
    add_background_object(create_bgsnow1_3349(8192, 1336), 3);
    add_background_object(create_bgsnow1_3349(8320, 1336), 3);
    add_background_object(create_bgrocks1_3338(8448, 1472), 3);
    add_background_object(create_bgsnow1_3349(8448, 1336), 3);
    add_background_object(create_bgrocks1_3338(8704, 1472), 3);
    add_background_object(create_bgrocks1_3338(8704, 1344), 3);
    add_background_object(create_bgrocks1_3338(8704, 1216), 3);
    add_background_object(create_bgrocks1_3338(8960, 1088), 3);
    add_background_object(create_bgrocks1_3338(8960, 960), 3);
    add_background_object(create_bgrocks10_3353(8688, 1216), 3);
    add_background_object(create_bgrocks10_3353(8944, 960), 3);
    add_background_object(create_bgrocks1_3338(8960, 1216), 3);
    add_background_object(create_bgrocks1_3338(8960, 1344), 3);
    add_background_object(create_bgrocks1_3338(8960, 1472), 3);
    add_background_object(create_bgsnow9_3347(8688, 1208), 3);
    add_background_object(create_bgsnowflat_3360(8704, 1208), 3);
    add_background_object(create_bgsnowflat_3360(8832, 1208), 3);
    add_background_object(create_bgrocks10_3353(8944, 1088), 3);
    add_background_object(create_bgsnow9_3347(8944, 944), 3);
    add_background_object(create_bgsnow1_3349(8960, 944), 3);
    add_background_object(create_bgsnow1_3349(9088, 944), 3);
    add_background_object(create_bgrocks1_3338(9248, 1088), 3);
    add_background_object(create_bgrocks9_3352(9216, 960), 3);
    add_background_object(create_bgsnow8_3354(9216, 944), 3);
    add_background_object(create_bgfacility1_3396(9248, 1024), 3);
    add_background_object(create_bgfacility3_3397(9504, 1024), 3);
    add_background_object(create_bgfacility2_3398(9216, 1024), 3);
    add_background_object(create_bgfacility6_3399(9504, 1088), 3);
    add_background_object(create_bgfacility4_3400(9216, 1088), 3);
    add_background_object(create_bgfacility5_3401(9216, 1152), 3);
    add_background_object(create_bgfacility7_3402(9504, 1152), 3);
    add_background_object(create_bgfacility1_3396(9376, 1024), 3);
    add_background_object(create_bgrocks1_3338(9248, 1216), 3);
    add_background_object(create_bgfacility6_3399(9504, 1216), 3);
    add_background_object(create_bgfacility4_3400(9216, 1216), 3);
    add_background_object(create_bgfacility5_3401(9216, 1280), 3);
    add_background_object(create_bgfacility7_3402(9504, 1280), 3);
    add_background_object(create_bgrocks1_3338(9248, 1344), 3);
    add_background_object(create_bgfacility6_3399(9504, 1344), 3);
    add_background_object(create_bgfacility4_3400(9216, 1344), 3);
    add_background_object(create_bgfacility5_3401(9216, 1408), 3);
    add_background_object(create_bgfacility7_3402(9504, 1408), 3);
    add_background_object(create_bgrocks1_3338(9248, 1472), 3);
    add_background_object(create_bgfacility6_3399(9504, 1472), 3);
    add_background_object(create_bgfacility4_3400(9216, 1472), 3);
    add_background_object(create_bgfacility5_3401(9216, 1536), 3);
    add_background_object(create_bgfacility7_3402(9504, 1536), 3);
    add_background_object(create_bgfacility1_3396(7536, 1216), 3);
    add_background_object(create_bgfacility3_3397(7792, 1216), 3);
    add_background_object(create_bgfacility2_3398(7504, 1216), 3);
    add_background_object(create_bgfacility6_3399(7792, 1280), 3);
    add_background_object(create_bgfacility4_3400(7504, 1280), 3);
    add_background_object(create_bgfacility5_3401(7504, 1344), 3);
    add_background_object(create_bgfacility7_3402(7792, 1344), 3);
    add_background_object(create_bgfacility1_3396(7664, 1216), 3);
    add_background_object(create_bgfacility6_3399(7792, 1408), 3);
    add_background_object(create_bgfacility4_3400(7504, 1408), 3);
    add_background_object(create_bgfacility5_3401(7504, 1472), 3);
    add_background_object(create_bgfacility7_3402(7792, 1472), 3);
    add_background_object(create_bgfacility6_3399(7792, 1536), 3);
    add_background_object(create_bgfacility4_3400(7504, 1536), 3);
    add_background_object(create_bgfacility2_3398(10176, 1536), 3);
    add_background_object(create_bgfacility1_3396(10208, 1536), 3);
    add_background_object(create_bgfacility1_3396(10464, 1536), 3);
    add_background_object(create_bgrocks1_3338(7520, 512), 3);
    add_background_object(create_bgrocks1_3338(7520, 384), 3);
    add_background_object(create_bgrocks1_3338(7520, 256), 3);
    add_background_object(create_bgrocks1_3338(7520, 128), 3);
    add_background_object(create_bgrocks1_3338(7520, 0), 3);
    add_background_object(create_bgrocks1_3338(7264, 512), 3);
    add_background_object(create_bgrocks1_3338(7264, 384), 3);
    add_background_object(create_bgrocks1_3338(7264, 256), 3);
    add_background_object(create_bgrocks1_3338(7264, 128), 3);
    add_background_object(create_bgrocks1_3338(7264, 0), 3);
    add_background_object(create_bgrocks1_3338(9248, 672), 3);
    add_background_object(create_bgrocks1_3338(8992, 672), 3);
    add_background_object(create_bgrocks8_3356(8992, 792), 3);
    add_background_object(create_bgrocks8_3356(9120, 792), 3);
    add_background_object(create_bgrocks8_3356(9248, 792), 3);
    add_background_object(create_bgrocks8_3356(9376, 792), 3);
    add_background_object(create_bgrocks10_3353(8976, 672), 3);
    add_background_object(create_bgrocks1_3338(9248, 544), 3);
    add_background_object(create_bgrocks1_3338(8992, 544), 3);
    add_background_object(create_bgrocks10_3353(8976, 544), 3);
    add_background_object(create_bgrocks1_3338(9248, 416), 3);
    add_background_object(create_bgrocks1_3338(8992, 416), 3);
    add_background_object(create_bgrocks10_3353(8976, 416), 3);
    add_background_object(create_bgrocks1_3338(8992, 288), 3);
    add_background_object(create_bgrocks10_3353(8976, 288), 3);
    add_background_object(create_bgrocks1_3338(8992, 160), 3);
    add_background_object(create_bgrocks10_3353(8976, 160), 3);
    add_background_object(create_bgrocks1_3338(8992, 32), 3);
    add_background_object(create_bgrocks10_3353(8976, 32), 3);
    add_background_object(create_bgfacility1_3396(10592, 1536), 3);
    add_background_object(create_bgfacility1_3396(10720, 1536), 3);
    add_background_object(create_bgfacility1_3396(10848, 1536), 3);
    add_background_object(create_bgfacility1_3396(10976, 1536), 3);
    add_background_object(create_bgfacility1_3396(11104, 1536), 3);
    add_background_object(create_bgfacility13_3403(10784, 1344), 3);
    add_background_object(create_bgfacility14_3404(10944, 1344), 3);
    add_background_object(create_bgfacility12_3405(10816, 1344), 3);
    add_background_object(create_bgfacility4_3400(10784, 1280), 3);
    add_background_object(create_bgfacility5_3401(10784, 1216), 3);
    add_background_object(create_bgfacility6_3399(10944, 1280), 3);
    add_background_object(create_bgfacility7_3402(10944, 1216), 3);
    add_background_object(create_bgfacility4_3400(10784, 1152), 3);
    add_background_object(create_bgfacility5_3401(10784, 1088), 3);
    add_background_object(create_bgfacility6_3399(10944, 1152), 3);
    add_background_object(create_bgfacility7_3402(10944, 1088), 3);
    add_background_object(create_bgfacility13_3403(10592, 1344), 3);
    add_background_object(create_bgfacility14_3404(10752, 1344), 3);
    add_background_object(create_bgfacility12_3405(10624, 1344), 3);
    add_background_object(create_bgfacility4_3400(10592, 1280), 3);
    add_background_object(create_bgfacility5_3401(10592, 1216), 3);
    add_background_object(create_bgfacility6_3399(10752, 1280), 3);
    add_background_object(create_bgfacility7_3402(10752, 1216), 3);
    add_background_object(create_bgfacility4_3400(10592, 1152), 3);
    add_background_object(create_bgfacility5_3401(10592, 1088), 3);
    add_background_object(create_bgfacility6_3399(10752, 1152), 3);
    add_background_object(create_bgfacility7_3402(10752, 1088), 3);
    add_background_object(create_bgfacility13_3403(10976, 1344), 3);
    add_background_object(create_bgfacility12_3405(11008, 1344), 3);
    add_background_object(create_bgfacility4_3400(10976, 1280), 3);
    add_background_object(create_bgfacility5_3401(10976, 1216), 3);
    add_background_object(create_bgfacility4_3400(10976, 1152), 3);
    add_background_object(create_bgfacility5_3401(10976, 1088), 3);
    add_background_object(create_bgrocks11_3340(7536, 1408), 3);
    add_background_object(create_bgrocks1_3338(8992, -96), 3);
    add_background_object(create_bgrocks10_3353(8976, -96), 3);
    add_background_object(create_bgrocks1_3338(9504, 672), 3);
    add_background_object(create_bgrocks8_3356(9504, 792), 3);
    add_background_object(create_bgrocks8_3356(9632, 792), 3);
    add_background_object(create_bgrocks1_3338(9504, 544), 3);
    add_background_object(create_bgrocks1_3338(9504, 416), 3);
    add_background_object(create_bgrocks1_3338(9760, 672), 3);
    add_background_object(create_bgrocks8_3356(9760, 792), 3);
    add_background_object(create_bgrocks8_3356(9888, 792), 3);
    add_background_object(create_bgrocks1_3338(9760, 544), 3);
    add_background_object(create_bgrocks1_3338(9760, 416), 3);
    add_background_object(create_bgrocks1_3338(9568, 1152), 3);
    add_background_object(create_bgfacility1_3396(9568, 1088), 3);
    add_background_object(create_bgfacility3_3397(9824, 1088), 3);
    add_background_object(create_bgfacility2_3398(9536, 1088), 3);
    add_background_object(create_bgfacility6_3399(9824, 1152), 3);
    add_background_object(create_bgfacility4_3400(9536, 1152), 3);
    add_background_object(create_bgfacility5_3401(9536, 1216), 3);
    add_background_object(create_bgfacility7_3402(9824, 1216), 3);
    add_background_object(create_bgfacility1_3396(9696, 1088), 3);
    add_background_object(create_bgrocks1_3338(9568, 1280), 3);
    add_background_object(create_bgfacility6_3399(9824, 1280), 3);
    add_background_object(create_bgfacility4_3400(9536, 1280), 3);
    add_background_object(create_bgfacility5_3401(9536, 1344), 3);
    add_background_object(create_bgfacility7_3402(9824, 1344), 3);
    add_background_object(create_bgrocks1_3338(9568, 1408), 3);
    add_background_object(create_bgfacility6_3399(9824, 1408), 3);
    add_background_object(create_bgfacility4_3400(9536, 1408), 3);
    add_background_object(create_bgfacility5_3401(9536, 1472), 3);
    add_background_object(create_bgfacility7_3402(9824, 1472), 3);
    add_background_object(create_bgrocks1_3338(9568, 1536), 3);
    add_background_object(create_bgfacility6_3399(9824, 1536), 3);
    add_background_object(create_bgfacility4_3400(9536, 1536), 3);
    add_background_object(create_bgfacility5_3401(9536, 1600), 3);
    add_background_object(create_bgfacility7_3402(9824, 1600), 3);
    add_background_object(create_bgrocks1_3338(9888, 1088), 3);
    add_background_object(create_bgfacility1_3396(9888, 1024), 3);
    add_background_object(create_bgfacility3_3397(10144, 1024), 3);
    add_background_object(create_bgfacility2_3398(9856, 1024), 3);
    add_background_object(create_bgfacility6_3399(10144, 1088), 3);
    add_background_object(create_bgfacility4_3400(9856, 1088), 3);
    add_background_object(create_bgfacility5_3401(9856, 1152), 3);
    add_background_object(create_bgfacility7_3402(10144, 1152), 3);
    add_background_object(create_bgfacility1_3396(10016, 1024), 3);
    add_background_object(create_bgrocks1_3338(9888, 1216), 3);
    add_background_object(create_bgfacility6_3399(10144, 1216), 3);
    add_background_object(create_bgfacility4_3400(9856, 1216), 3);
    add_background_object(create_bgfacility5_3401(9856, 1280), 3);
    add_background_object(create_bgfacility7_3402(10144, 1280), 3);
    add_background_object(create_bgrocks1_3338(9888, 1344), 3);
    add_background_object(create_bgfacility6_3399(10144, 1344), 3);
    add_background_object(create_bgfacility4_3400(9856, 1344), 3);
    add_background_object(create_bgfacility5_3401(9856, 1408), 3);
    add_background_object(create_bgfacility7_3402(10144, 1408), 3);
    add_background_object(create_bgrocks1_3338(9888, 1472), 3);
    add_background_object(create_bgfacility6_3399(10144, 1472), 3);
    add_background_object(create_bgfacility4_3400(9856, 1472), 3);
    add_background_object(create_bgfacility5_3401(9856, 1536), 3);
    add_background_object(create_bgfacility7_3402(10144, 1536), 3);
    add_background_object(create_bgrocks1_3338(10016, 672), 3);
    add_background_object(create_bgrocks8_3356(10016, 792), 3);
    add_background_object(create_bgrocks8_3356(10144, 792), 3);
    add_background_object(create_bgrocks1_3338(10016, 544), 3);
    add_background_object(create_bgrocks1_3338(10016, 416), 3);
    add_background_object(create_bgfacility5_3401(10272, 960), 3);
    add_background_object(create_bgfacility4_3400(10272, 1024), 3);
    add_background_object(create_bgfacility5_3401(10272, 1088), 3);
    add_background_object(create_bgfacility4_3400(10272, 1152), 3);
    add_background_object(create_bgfacility5_3401(10272, 832), 3);
    add_background_object(create_bgfacility4_3400(10272, 896), 3);
    add_background_object(create_bgfacility4_3400(10272, 768), 3);
    add_background_object(create_bgfacility5_3401(10272, 704), 3);
    add_background_object(create_bgfacility13_3403(10272, 1216), 3);
    add_background_object(create_bgfacility14_3404(10560, 1216), 3);
    add_background_object(create_bgfacility12_3405(10432, 1216), 3);
    add_background_object(create_bgfacility7_3402(10560, 960), 3);
    add_background_object(create_bgfacility6_3399(10560, 1024), 3);
    add_background_object(create_bgfacility7_3402(10560, 1088), 3);
    add_background_object(create_bgfacility6_3399(10560, 1152), 3);
    add_background_object(create_bgfacility7_3402(10560, 704), 3);
    add_background_object(create_bgfacility6_3399(10560, 768), 3);
    add_background_object(create_bgfacility7_3402(10560, 832), 3);
    add_background_object(create_bgfacility6_3399(10560, 896), 3);
    add_background_object(create_bgfacility12_3405(10304, 1216), 3);
    add_background_object(create_bgrocks1_3338(10304, 1088), 3);
    add_background_object(create_bgrocks1_3338(10304, 960), 3);
    add_background_object(create_bgrocks1_3338(10304, 832), 3);
    add_background_object(create_bgrocks1_3338(10304, 704), 3);
    add_background_object(create_bgfacility4_3400(10272, 640), 3);
    add_background_object(create_bgfacility5_3401(10272, 576), 3);
    add_background_object(create_bgfacility7_3402(10560, 576), 3);
    add_background_object(create_bgfacility6_3399(10560, 640), 3);
    add_background_object(create_bgrocks1_3338(10304, 576), 3);
    add_background_object(create_bgfacility4_3400(10272, 512), 3);
    add_background_object(create_bgfacility5_3401(10272, 448), 3);
    add_background_object(create_bgfacility7_3402(10560, 448), 3);
    add_background_object(create_bgfacility6_3399(10560, 512), 3);
    add_background_object(create_bgrocks1_3338(10304, 448), 3);
    add_background_object(create_bgrocks1_3338(10624, 960), 3);
    add_background_object(create_bgrocks1_3338(10880, 960), 3);
    add_background_object(create_bgfacility4_3400(10784, 1024), 3);
    add_background_object(create_bgfacility5_3401(10784, 960), 3);
    add_background_object(create_bgfacility6_3399(10944, 1024), 3);
    add_background_object(create_bgfacility7_3402(10944, 960), 3);
    add_background_object(create_bgfacility4_3400(10592, 1024), 3);
    add_background_object(create_bgfacility5_3401(10592, 960), 3);
    add_background_object(create_bgfacility6_3399(10752, 1024), 3);
    add_background_object(create_bgfacility7_3402(10752, 960), 3);
    add_background_object(create_bgfacility4_3400(10976, 1024), 3);
    add_background_object(create_bgfacility5_3401(10976, 960), 3);
    add_background_object(create_bgrocks1_3338(10624, 832), 3);
    add_background_object(create_bgrocks1_3338(10880, 832), 3);
    add_background_object(create_bgfacility4_3400(10784, 896), 3);
    add_background_object(create_bgfacility5_3401(10784, 832), 3);
    add_background_object(create_bgfacility6_3399(10944, 896), 3);
    add_background_object(create_bgfacility7_3402(10944, 832), 3);
    add_background_object(create_bgfacility4_3400(10592, 896), 3);
    add_background_object(create_bgfacility5_3401(10592, 832), 3);
    add_background_object(create_bgfacility6_3399(10752, 896), 3);
    add_background_object(create_bgfacility7_3402(10752, 832), 3);
    add_background_object(create_bgfacility4_3400(10976, 896), 3);
    add_background_object(create_bgfacility5_3401(10976, 832), 3);
    add_background_object(create_bgfacility2_3398(10432, 1536), 3);
    add_background_object(create_bgfacility3_3397(10336, 1536), 3);
    add_background_object(create_bgsnow12_3370(10368, 1536), 3);
    add_background_object(create_bgrocks15_3339(1576, 616), 3);
    add_background_object(create_bgrocks15_3339(1696, 672), 3);
    add_background_object(create_bgsnow4_3364(1792, 656), 3);
    add_background_object(create_bgsnow3_3362(1664, 592), 3);
    add_background_object(create_bgsnow2_3363(1536, 560), 3);
    add_background_object(create_bgrocks15_3339(1856, 960), 3);
    add_background_object(create_bgrocks15_3339(1944, 1008), 3);
    add_background_object(create_bgrocks15_3339(2024, 1080), 3);
    add_background_object(create_bgsnow4_3364(2112, 1072), 3);
    add_background_object(create_bgsnow10_3369(2048, 976), 3);
    add_background_object(create_bgsnow2_3363(1920, 944), 3);
    add_background_object(create_bgsnowflat_3360(1792, 944), 3);
    add_background_object(create_bgrocks9_3352(1792, 832), 3);
    add_background_object(create_bgrocks8_3356(1792, 824), 3);
    add_background_object(create_bgrocks15_3339(2056, 1184), 3);
    add_background_object(create_bgrocks15_3339(2176, 1192), 3);
    add_background_object(create_bgrocks15_3339(2304, 1192), 3);
    add_background_object(create_bgrocks15_3339(2352, 1072), 3);
    add_background_object(create_bgsnow5_3357(2432, 944), 3);
    add_background_object(create_bgsnow11_3355(2368, 976), 3);
    add_background_object(create_bgsnow7_3361(2240, 1072), 3);
    add_background_object(create_bgrocks15_3339(3072, 768), 3);
    add_background_object(create_bgsnowflat_3360(3072, 752), 3);
    add_background_object(create_bgsnow9_3347(3056, 752), 3);
    add_background_object(create_bgrocks17_3395(3184, 704), 3);
    add_background_object(create_bgsnow9_3347(3184, 688), 3);
    add_background_object(create_bgrocks15_3339(4096, 640), 3);
    add_background_object(create_bgsnow9_3347(4080, 632), 3);
    add_background_object(create_bgsnow1_3349(4096, 632), 3);
    add_background_object(create_bgrocks17_3395(4208, 576), 3);
    add_background_object(create_bgsnow9_3347(4208, 560), 3);
    add_background_object(create_bgrocks15_3339(6696, 552), 3);
    add_background_object(create_bgrocks15_3339(6632, 656), 3);
    add_background_object(create_bgrocks15_3339(6544, 712), 3);
    add_background_object(create_bgrocks15_3339(6448, 744), 3);
    add_background_object(create_bgsnow7_3361(6368, 728), 3);
    add_background_object(create_bgsnow6_3358(6496, 664), 3);
    add_background_object(create_bgsnow11_3355(6624, 568), 3);
    add_background_object(create_bgsnow11_3355(6688, 472), 3);
    add_background_object(create_bgrocks10_3353(6736, 384), 3);
    add_background_object(create_bgrocks15_3339(6752, 1008), 3);
    add_background_object(create_bgrocks15_3339(6400, 1280), 3);
    add_background_object(create_bgrocks15_3339(6472, 1328), 3);
    add_background_object(create_bgrocks15_3339(6976, 1248), 3);
    add_background_object(create_bgrocks15_3339(6904, 1312), 3);
    add_background_object(create_bgrocks15_3339(7048, 1320), 3);
    add_object(create_objectdigspot_751(6640, 1296), 3);
    add_object(create_objectdigspot_751(6248, 400), 3);
    add_object(create_objectdigspot_751(3536, 384), 3);
    add_object(create_objectdigspot_751(1904, 656), 3);
    add_object(create_objectdigspot_751(744, 1040), 3);
    add_object(create_objectexplosiveblock_2833(5904, 312), 3);
    add_object(create_objectexplosiveblock_2833(5904, 248), 3);
    add_object(create_objectexplosiveblock_2833(5904, 184), 3);
    add_object(create_objectexplosiveblock_2833(5904, 120), 3);
    add_object(create_objectexplosiveblock_2833(5968, 312), 3);
    add_object(create_objectexplosiveblock_2833(5968, 248), 3);
    add_object(create_objectexplosiveblock_2833(5968, 184), 3);
    add_object(create_objectexplosiveblock_2833(5968, 120), 3);
    add_object(create_levelglacierplatform1_3376(1312, 480), 3);
    add_object(create_playerstartingpoint_375(45, 1053), 3);
    add_object(create_effectwarning_1637(-172, 1384), 3);
    add_object(create_gimmicksnowspiremask_3372(-472, 1032), 3);
    add_object(create_slidecheck_3375(-304, 904), 3);
    add_object(create_enemysaucerleg4_2935(5472, 280), 3);
    add_object(create_enemysaucerleg1_2936(5440, 280), 3);
    add_object(create_enemysaucer_2937(5440, 280), 3);
    add_object(create_enemysaucerleg2_2938(5408, 280), 3);
    add_object(create_enemysaucerleg3_2939(5440, 280), 3);
    add_object(create_enemysaucerlimiter_2940(5144, 280), 3);
    add_object(create_enemysaucerlimiter_2940(5856, 280), 3);
    add_object(create_objectteleblockmask_3371(8656, 1304), 3);
    add_object(create_enemydragonfly_992(-545, 1797), 3);
    add_object(create_enemyextractorbase_1300(1520, 516), 3);
    add_object(create_enemyextractorhead_1301(1520, 516), 3);
    add_object(create_enemymeteorroller_2546(-289, 1820), 3);
    add_object(create_enemymeteorrollerflame_2545(-296, 1816), 3);
    add_object(create_gimmickspiralslidestart_3373(2512, 544), 3);
    add_object(create_gimmickspiralslideend_3374(2512, 840), 3);
    add_object(create_enemydrillsat_3406(2984, 776), 3);
    add_object(create_levelglacierplatform1_3376(288, 984), 3);
    add_object(create_levelglacierplatform1_3376(448, 896), 3);
    add_object(create_levelglacierplatform1_3376(608, 976), 3);
    add_object(create_levelglacierplatform1_3376(288, 808), 3);
    add_object(create_levelglacierplatform1_3376(608, 800), 3);
    add_object(create_levelglacierplatform1_3376(768, 888), 3);
    add_object(create_levelglacierplatform1_3376(448, 720), 3);
    add_object(create_levelglacierplatform1_3376(608, 624), 3);
    add_object(create_levelglacierplatform1_3376(768, 712), 3);
    add_object(create_levelglacierplatform1_3376(928, 984), 3);
    add_object(create_levelglacierplatform1_3376(928, 808), 3);
    add_object(create_levelglacierplatform1_3376(928, 632), 3);
    add_object(create_objectcrystal_296(245, 970), 3);
    add_object(create_objectcrystal_296(325, 970), 3);
    add_object(create_objectcrystal_296(285, 970), 3);
    add_object(create_objectcrystal_296(245, 794), 3);
    add_object(create_objectcrystal_296(325, 794), 3);
    add_object(create_objectcrystal_296(285, 794), 3);
    add_object(create_objectcrystal_296(405, 882), 3);
    add_object(create_objectcrystal_296(485, 882), 3);
    add_object(create_objectcrystal_296(445, 882), 3);
    add_object(create_objectcrystal_296(405, 706), 3);
    add_object(create_objectcrystal_296(485, 706), 3);
    add_object(create_objectcrystal_296(445, 706), 3);
    add_object(create_objectcrystal_296(565, 962), 3);
    add_object(create_objectcrystal_296(645, 962), 3);
    add_object(create_objectcrystal_296(605, 962), 3);
    add_object(create_objectcrystal_296(565, 786), 3);
    add_object(create_objectcrystal_296(645, 786), 3);
    add_object(create_objectcrystal_296(605, 786), 3);
    add_object(create_objectcrystal_296(725, 874), 3);
    add_object(create_objectcrystal_296(805, 874), 3);
    add_object(create_objectcrystal_296(765, 874), 3);
    add_object(create_objectcrystal_296(725, 698), 3);
    add_object(create_objectcrystal_296(805, 698), 3);
    add_object(create_objectcrystal_296(765, 698), 3);
    add_object(create_objectcrystal_296(885, 970), 3);
    add_object(create_objectcrystal_296(965, 970), 3);
    add_object(create_objectcrystal_296(925, 970), 3);
    add_object(create_objectcrystal_296(885, 794), 3);
    add_object(create_objectcrystal_296(965, 794), 3);
    add_object(create_objectcrystal_296(925, 794), 3);
    add_object(create_objectcrystal_296(565, 610), 3);
    add_object(create_objectcrystal_296(645, 610), 3);
    add_object(create_objectcrystal_296(605, 610), 3);
    add_object(create_objectcrystal_296(885, 618), 3);
    add_object(create_objectcrystal_296(965, 618), 3);
    add_object(create_objectcrystal_296(925, 618), 3);
    add_object(create_enemylavasquid_2846(490, 1000), 3);
    add_object(create_enemylavasquid_2846(586, 912), 3);
    add_object(create_enemylavasquid_2846(1042, 1000), 3);
    add_object(create_enemylavasquid_2846(922, 728), 3);
    add_object(create_enemylimiter_367(1029, 730), 3);
    add_object(create_enemylimiter_367(709, 914), 3);
    add_object(create_enemylimiter_367(533, 914), 3);
    add_object(create_enemylimiter_367(549, 1002), 3);
    add_object(create_enemylimiter_367(373, 1002), 3);
    add_object(create_enemylimiter_367(1285, 1002), 3);
    add_object(create_enemylimiter_367(1013, 1002), 3);
    add_object(create_enemylimiter_367(853, 730), 3);
    add_object(create_enemylavasquid_2846(746, 648), 3);
    add_object(create_enemylimiter_367(869, 650), 3);
    add_object(create_enemylimiter_367(693, 650), 3);
    add_object(create_enemylavasquid_2846(562, 736), 3);
    add_object(create_enemylimiter_367(709, 738), 3);
    add_object(create_enemylimiter_367(533, 738), 3);
    add_object(create_enemylavasquid_2846(1130, 520), 3);
    add_object(create_enemylimiter_367(1253, 522), 3);
    add_object(create_enemylimiter_367(1013, 522), 3);
    add_object(create_objectpetal_319(1265, 409), 3);
    add_object(create_objectpetal_319(1289, 393), 3);
    add_object(create_objectpetal_319(1361, 409), 3);
    add_object(create_objectpetal_319(1337, 393), 3);
    add_object(create_objectpetal_319(1313, 385), 3);
    add_object(create_gimmickspiralslidestart_3373(2096, 672), 3);
    add_object(create_gimmickspiralslideend_3374(2096, 968), 3);
    add_object(create_levelglacierplatform2_3407(2272, 816), 3);
    add_object(create_enemydrillsat_3406(3136, 712), 3);
    add_object(create_enemydrillsat_3406(3328, 648), 3);
    add_object(create_objectcrystal_296(2853, 562), 3);
    add_object(create_objectcrystal_296(2893, 562), 3);
    add_object(create_objectcrystal_296(2893, 610), 3);
    add_object(create_objectcrystal_296(2853, 610), 3);
    add_object(create_objectcrystal_296(2861, 586), 3);
    add_object(create_objectcrystal_296(2885, 586), 3);
    add_object(create_enemydrillsat_3406(3024, 512), 3);
    add_object(create_levelglacierplatform1_3376(3272, 488), 3);
    add_object(create_objectexplosiveblock_2833(3520, 624), 3);
    add_object(create_objectexplosiveblock_2833(3520, 560), 3);
    add_object(create_objectexplosiveblock_2833(3520, 496), 3);
    add_object(create_objectexplosiveblock_2833(3936, 624), 3);
    add_object(create_objectexplosiveblock_2833(3936, 560), 3);
    add_object(create_objectexplosiveblock_2833(3936, 496), 3);
    add_object(create_enemydrillsat_3406(3752, 648), 3);
    add_object(create_objectexplosiveblock_2833(3864, 168), 3);
    add_object(create_objectexplosiveblock_2833(3864, 104), 3);
    add_object(create_enemydrillsat_3406(3584, 192), 3);
    add_object(create_objectexplosiveblock_2833(3344, 168), 3);
    add_object(create_objectexplosiveblock_2833(3344, 104), 3);
    add_object(create_objectcrystal_296(3141, 658), 3);
    add_object(create_objectcrystal_296(3141, 626), 3);
    add_object(create_objectcrystal_296(2989, 722), 3);
    add_object(create_objectcrystal_296(2989, 690), 3);
    add_object(create_objectcrystal_296(3213, 402), 3);
    add_object(create_objectcrystal_296(3253, 386), 3);
    add_object(create_objectcrystal_296(3293, 386), 3);
    add_object(create_objectcrystal_296(3333, 402), 3);
    add_object(create_monitorcrystals_341(3312, 656), 3);
    add_object(create_monitorinvincibility_425(1096, 888), 3);
    add_object(create_monitorfireshield_345(1856, 912), 3);
    add_object(create_yellowspringup_451(5072, 544), 3);
    add_object(create_yellowspringup_451(5040, 544), 3);
    add_object(create_yellowspringup_451(5008, 544), 3);
    add_object(create_yellowspringupright_450(4112, 320), 3);
    add_object(create_enemydrillsat_3406(4152, 592), 3);
    add_object(create_enemydrillsat_3406(4288, 520), 3);
    add_object(create_enemydrillsat_3406(4416, 520), 3);
    add_object(create_enemydrillsat_3406(4544, 520), 3);
    add_object(create_enemydrillsat_3406(4672, 520), 3);
    add_object(create_enemydrillsat_3406(4800, 520), 3);
    add_object(create_enemydrillsat_3406(4408, 144), 3);
    add_object(create_enemydrillsat_3406(4536, 144), 3);
    add_object(create_enemydrillsat_3406(4664, 144), 3);
    add_object(create_enemydrillsat_3406(4792, 144), 3);
    add_object(create_enemydrillsat_3406(4920, 144), 3);
    add_object(create_enemysuperturretus_1952(5051, 240), 3);
    add_object(create_enemysuperturretus_1952(5123, 184), 3);
    add_object(create_enemysuperturretus_1952(4475, 120), 3);
    add_object(create_enemysuperturretus_1952(4579, 64), 3);
    add_object(create_minibosstreddright2_1163(4784, 496), 3);
    add_object(create_minibosstreddright4_1164(4753, 457), 3);
    add_object(create_minibosstreddright6_1165(4746, 440), 3);
    add_object(create_minibosstreddright5_1166(4762, 448), 3);
    add_object(create_minibosstreddright3_1167(4784, 520), 3);
    add_object(create_minibosstredd_1168(4736, 456), 3);
    add_object(create_minibosstreddright1_1169(4784, 457), 3);
    add_object(create_minibosstreddleft6_1170(4714, 440), 3);
    add_object(create_minibosstreddleft4_1171(4721, 457), 3);
    add_object(create_minibosstreddleft5_1172(4698, 448), 3);
    add_object(create_minibosstreddleft2_1173(4688, 496), 3);
    add_object(create_minibosstreddleft3_1174(4688, 520), 3);
    add_object(create_minibosstreddleft1_1175(4688, 457), 3);
    add_object(create_minibosstreddright2_1163(10440, 1472), 3);
    add_object(create_minibosstreddright4_1164(10409, 1433), 3);
    add_object(create_minibosstreddright6_1165(10410, 1416), 3);
    add_object(create_minibosstreddright5_1166(10426, 1424), 3);
    add_object(create_minibosstreddright3_1167(10440, 1496), 3);
    add_object(create_minibosstredd_1168(10392, 1432), 3);
    add_object(create_minibosstreddright1_1169(10440, 1433), 3);
    add_object(create_minibosstreddleft6_1170(10378, 1416), 3);
    add_object(create_minibosstreddleft4_1171(10377, 1433), 3);
    add_object(create_minibosstreddleft5_1172(10362, 1424), 3);
    add_object(create_minibosstreddleft2_1173(10344, 1472), 3);
    add_object(create_minibosstreddleft3_1174(10344, 1496), 3);
    add_object(create_minibosstreddleft1_1175(10344, 1433), 3);
    add_object(create_enemydrillsat_3406(5216, 264), 3);
    add_object(create_enemydrillsat_3406(5520, 264), 3);
    add_object(create_gimmickspiralslidestart_3373(6192, 800), 3);
    add_object(create_gimmickspiralslideend_3374(6192, 1096), 3);
    add_object(create_yellowspringright_452(6032, 784), 3);
    add_object(create_yellowspringright_452(6032, 752), 3);
    add_object(create_yellowspringright_452(6032, 720), 3);
    add_object(create_yellowspringup_451(6480, 1256), 3);
    add_object(create_yellowspringup_451(6448, 1256), 3);
    add_object(create_yellowspringup_451(6416, 1256), 3);
    add_object(create_objectcrystal_296(6573, 442), 3);
    add_object(create_objectcrystal_296(6605, 442), 3);
    add_object(create_objectcrystal_296(6637, 442), 3);
    add_object(create_objectcrystal_296(6669, 442), 3);
    add_object(create_objectcrystal_296(6701, 442), 3);
    add_object(create_objectcrystal_296(6573, 474), 3);
    add_object(create_objectcrystal_296(6605, 474), 3);
    add_object(create_objectcrystal_296(6637, 474), 3);
    add_object(create_objectcrystal_296(6669, 474), 3);
    add_object(create_objectcrystal_296(6701, 474), 3);
    add_object(create_objectcrystal_296(6573, 506), 3);
    add_object(create_objectcrystal_296(6605, 506), 3);
    add_object(create_objectcrystal_296(6637, 506), 3);
    add_object(create_objectcrystal_296(6669, 506), 3);
    add_object(create_objectcrystal_296(6701, 506), 3);
    add_object(create_objectcrystal_296(6525, 994), 3);
    add_object(create_objectcrystal_296(6557, 994), 3);
    add_object(create_objectcrystal_296(6589, 994), 3);
    add_object(create_objectcrystal_296(6525, 1026), 3);
    add_object(create_objectcrystal_296(6557, 1026), 3);
    add_object(create_objectcrystal_296(6589, 1026), 3);
    add_object(create_objectcrystal_296(6525, 1058), 3);
    add_object(create_objectcrystal_296(6557, 1058), 3);
    add_object(create_objectcrystal_296(6589, 1058), 3);
    add_object(create_objectcrystal_296(6717, 1194), 3);
    add_object(create_objectcrystal_296(6749, 1194), 3);
    add_object(create_objectcrystal_296(6781, 1194), 3);
    add_object(create_objectcrystal_296(6717, 1226), 3);
    add_object(create_objectcrystal_296(6749, 1226), 3);
    add_object(create_objectcrystal_296(6781, 1226), 3);
    add_object(create_objectcrystal_296(6717, 1258), 3);
    add_object(create_objectcrystal_296(6749, 1258), 3);
    add_object(create_objectcrystal_296(6781, 1258), 3);
    add_object(create_yellowspringup_451(6928, 1256), 3);
    add_object(create_yellowspringup_451(6896, 1256), 3);
    add_object(create_objectcodec_371(2402, 525), 3);
    add_object(create_enemydrillsat_3406(7368, 1288), 3);
    add_object(create_enemydrillsat_3406(7320, 1288), 3);
    add_object(create_objectexplosiveblock_2833(7576, 1152), 3);
    add_object(create_objectexplosiveblock_2833(7640, 1152), 3);
    add_object(create_objectexplosiveblock_2833(7704, 1152), 3);
    add_object(create_enemydrillsat_3406(7272, 1288), 3);
    add_object(create_monitormetalshield_346(6960, 1112), 3);
    add_object(create_monitor1up_427(3120, 144), 3);
    add_object(create_objectpetal_319(6265, 297), 3);
    add_object(create_objectpetal_319(6185, 297), 3);
    add_object(create_objectpetal_319(6225, 249), 3);
    add_object(create_objectteleblockmask_3371(8912, 1176), 3);
    add_object(create_objectteleblockmask_3371(8848, 1176), 3);
    add_object(create_objectteleblockmask_3371(8912, 1112), 3);
    add_object(create_objectteleblockmask_3371(8784, 1176), 3);
    add_object(create_objectteleblockmask_3371(8848, 1112), 3);
    add_object(create_objectteleblockmask_3371(8912, 1048), 3);
    add_object(create_enemymeteorroller_2546(8191, 1316), 3);
    add_object(create_enemymeteorrollerflame_2545(8184, 1312), 3);
    add_object(create_enemymeteorroller_2546(8359, 1316), 3);
    add_object(create_enemymeteorrollerflame_2545(8352, 1312), 3);
    add_object(create_enemymeteorroller_2546(8519, 1316), 3);
    add_object(create_enemymeteorrollerflame_2545(8512, 1312), 3);
    add_object(create_enemylimiter_367(8637, 1322), 3);
    add_object(create_enemylimiter_367(7837, 1322), 3);
    add_object(create_enemymeteorroller_2546(8983, 924), 3);
    add_object(create_enemymeteorrollerflame_2545(8976, 920), 3);
    add_object(create_enemylimiter_367(8949, 930), 3);
    add_object(create_enemylimiter_367(9253, 922), 3);
    add_object(create_enemymeteorroller_2546(9111, 924), 3);
    add_object(create_enemymeteorrollerflame_2545(9104, 920), 3);
    add_object(create_enemylavasquid_2846(9498, 984), 3);
    add_object(create_enemylavasquid_2846(9690, 1048), 3);
    add_object(create_enemylimiter_367(9237, 994), 3);
    add_object(create_enemylimiter_367(9541, 1058), 3);
    add_object(create_enemylimiter_367(9877, 1058), 3);
    add_object(create_enemysuperturretus_1952(9155, 880), 3);
    add_object(create_enemysuperturretus_1952(9371, 976), 3);
    add_object(create_monitorrings_424(10000, 992), 3);
    add_object(create_monitorbomb_580(9968, 992), 3);
    add_object(create_monitorbomb_580(10032, 992), 3);
    add_object(create_monitorbomb_580(9536, 1056), 3);
    add_object(create_monitorbomb_580(9568, 1056), 3);
    add_object(create_monitorbomb_580(9936, 992), 3);
    add_object(create_monitorbomb_580(9904, 992), 3);
    add_object(create_monitorbomb_580(10064, 992), 3);
    add_object(create_monitorbomb_580(10096, 992), 3);
    add_object(create_enemydrillsat_3406(10400, 1496), 3);
    add_object(create_objectexplosiveblock_2833(10656, 1472), 3);
    add_object(create_objectexplosiveblock_2833(10656, 1408), 3);
    add_object(create_objectcodec_371(3202, 149), 3);
    add_object(create_enemytreddpushleft2_1183(10248, 1432), 3);
    add_object(create_enemytreddpushleft_1184(10536, 1432), 3);
    add_object(create_enemytreddpushleft2_1183(4312, 456), 3);
    add_object(create_enemytreddpushleft_1184(4944, 448), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgspiralslidefront_3377(2480, 688), 4);
    add_background_object(create_bgspiralslidetopfront_3378(2464, 560), 4);
    add_background_object(create_bgrocks8_3356(1024, 824), 4);
    add_background_object(create_bgrocks8_3356(1152, 824), 4);
    add_background_object(create_bgspiralslidetopfront_3378(2048, 688), 4);
    add_background_object(create_bgspiralslidefront_3377(2064, 816), 4);
    add_background_object(create_bgrocks8_3356(2560, 696), 4);
    add_background_object(create_bgrocks8_3356(2688, 696), 4);
    add_background_object(create_bgrocks8_3356(2816, 440), 4);
    add_background_object(create_bgrocks8_3356(2928, 616), 4);
    add_background_object(create_bgrocks8_3356(2336, 624), 4);
    add_background_object(create_bgrocks8_3356(2944, 312), 4);
    add_background_object(create_bgrocks8_3356(3200, 312), 4);
    add_background_object(create_bgrocks8_3356(3072, 312), 4);
    add_background_object(create_bgrocks8_3356(3840, 488), 4);
    add_background_object(create_bgrocks8_3356(3968, 488), 4);
    add_background_object(create_bgrocks8_3356(3488, 480), 4);
    add_background_object(create_bgrocks8_3356(3840, 88), 4);
    add_background_object(create_bgrocks8_3356(3968, 88), 4);
    add_background_object(create_bgrocks8_3356(4096, 416), 4);
    add_background_object(create_bgrocks8_3356(5872, 104), 4);
    add_background_object(create_bgrocks8_3356(6000, 104), 4);
    add_background_object(create_bgspiralslidefront_3377(6160, 944), 4);
    add_background_object(create_bgspiralslidetopfront_3378(6144, 816), 4);
    add_background_object(create_bgrocks8_3356(6752, 1136), 4);
    add_background_object(create_bgrocks8_3356(7648, 1128), 4);
    add_background_object(create_bgrocks8_3356(7520, 1128), 4);
    add_background_object(create_bgrocks8_3356(3200, 88), 4);
    add_background_object(create_bgrocks8_3356(3072, 88), 4);
    add_background_object(create_bgrocks10_3353(3312, 88), 4);
    add_background_object(create_bgrocks9_3352(3328, 88), 4);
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
    add_object(create_hazardspikesup_2551(-208, 392), 5);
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
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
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
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_61, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_61, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_61, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_61, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_61, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_61, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_61, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_61, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_61, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_61, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_61, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_61, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_61, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_61, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_61, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_61, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_61, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_61, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_61, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_61, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_61, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_61, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_61, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_61, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_61, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_61, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_61, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_61, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_61, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_61, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_61, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_61, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_61, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_61, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_61, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_61, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_61, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_61, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_61, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_61, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_61, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_61, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_61, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_61, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_61, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_61, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_61, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_61, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_61, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_61, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_61, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_61, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_61, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_61, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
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
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    once_condition_1742_22 = false;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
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
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_45_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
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
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_1745_14 = loop_count;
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
    not_always_180_8 = loop_count;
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
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_spawndebris_62()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_7216();
    event_func_9695();
    event_func_4465();
    event_func_9693();
    event_func_11607();
    event_func_7788();
    event_func_8861();
    event_func_9500();
}
void Frames::event_func_13458()
{
    // event 1948_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1948_62_end;
        FrameObject * single_instance_1948_62_0; single_instance_1948_62_0 = NULL;
        // select single: true false false
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator p_it(bosssparky_3452_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1948_62_0 == NULL)
                    single_instance_1948_62_0 = new_obj;
            }
        }
        if (single_instance_1948_62_0 == NULL) {
            single_instance_1948_62_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1948_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1948_62_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1948_62_0))->force_frame(151+loop_sparky_index);
    }
    event_1948_62_end: ;
}
void Frames::event_func_13459()
{
    // event 1949_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1949_62_end;
        FrameObject * single_instance_1949_62_0; single_instance_1949_62_0 = NULL;
        // select single: true false false
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator p_it(bosssparkytail_3430_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1949_62_0 == NULL)
                    single_instance_1949_62_0 = new_obj;
            }
        }
        if (single_instance_1949_62_0 == NULL) {
            single_instance_1949_62_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1949_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1949_62_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1949_62_0))->force_frame(151+loop_sparky_index);
    }
    event_1949_62_end: ;
}
void Frames::loop_sparky_62()
{
    event_func_13458();
    event_func_13459();
}
void Frames::event_func_13460()
{
    // event 2185_62
    {
        if (!(group_main_engine_1)) goto event_2185_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2185_62_end;
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_2185_62_end: ;
}
void Frames::event_func_13461()
{
    // event 2204_62
    {
        if (!(group_main_engine_1)) goto event_2204_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2204_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_2204_62_end: ;
}
void Frames::event_func_13462()
{
    // event 2214_62
    {
        if (!(group_main_engine_1)) goto event_2214_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2214_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_2214_62_end: ;
}
void Frames::loop_xplode_62()
{
    event_func_13460();
    event_func_13461();
    event_func_13462();
}
void Frames::event_func_13463()
{
    // event 2133_62
    {
        if (!(group_main_engine_1)) goto event_2133_62_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss6_ogg_213, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2133_62_end: ;
}
void Frames::loop_play_music_4_62()
{
    event_func_13463();
}
void Frames::event_func_13464()
{
    // event 2134_62
    {
        if (!(group_main_engine_1)) goto event_2134_62_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage9b_ogg_214, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2134_62_end: ;
}
void Frames::loop_play_music_5_62()
{
    event_func_13464();
}
void Frames::event_func_13465()
{
    // event 1885_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1885_62_end;
        FrameObject * single_instance_1885_62_0; single_instance_1885_62_0 = NULL;
        // select single: true false false
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontfoot_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1885_62_0 == NULL)
                    single_instance_1885_62_0 = new_obj;
            }
        }
        if (single_instance_1885_62_0 == NULL) {
            single_instance_1885_62_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1885_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1885_62_0))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1885_62_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1885_62_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1885_62_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1885_62_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1885_62_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1885_62_end: ;
}
void Frames::event_func_13466()
{
    // event 1886_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1886_62_end;
        FrameObject * single_instance_1886_62_0; single_instance_1886_62_0 = NULL;
        // select single: true false false
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechbackclaw_2640_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1886_62_0 == NULL)
                    single_instance_1886_62_0 = new_obj;
            }
        }
        if (single_instance_1886_62_0 == NULL) {
            single_instance_1886_62_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1886_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1886_62_0))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1886_62_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1886_62_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1886_62_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1886_62_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1886_62_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1886_62_end: ;
}
void Frames::event_func_13467()
{
    // event 1887_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1887_62_end;
        FrameObject * single_instance_1887_62_0; single_instance_1887_62_0 = NULL;
        // select single: true false false
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontclaw_2674_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1887_62_0 == NULL)
                    single_instance_1887_62_0 = new_obj;
            }
        }
        if (single_instance_1887_62_0 == NULL) {
            single_instance_1887_62_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1887_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1887_62_0))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1887_62_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1887_62_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1887_62_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1887_62_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1887_62_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1887_62_end: ;
}
void Frames::loop_shockwave_62()
{
    event_func_13465();
    event_func_13466();
    event_func_13467();
}
void Frames::event_func_13468()
{
    // event 1454_62
    {
        if (!(group_main_engine_1)) goto event_1454_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1454_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1454_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1454_62_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringupright_455_instances)) goto event_1454_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1454_62_0; single_instance_1454_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupright_455_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1454_62_0 == NULL)
                    single_instance_1454_62_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1454_62_0 == NULL) {
            single_instance_1454_62_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1454_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1454_62_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
    }
    event_1454_62_end: ;
}
void Frames::loop_player01_interruption_control_62()
{
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_1420();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
    event_func_13468();
}
void Frames::loop_wrapper_sound_hurt1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_62(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_62(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_62(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_62(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_62(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_59();
}
void Frames::loop_wrapper_sound_attack1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_62();
}
void Frames::loop_wrapper_play_music_5_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_62();
}
void Frames::loop_wrapper_play_music_6_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
