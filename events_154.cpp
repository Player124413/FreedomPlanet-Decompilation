#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12235()
{
    // event 1677_53
    {
        if (!(group_main_engine_1)) goto event_1677_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1677_53_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1677_53_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1677_53_end: ;
}
void Frames::col_4_53()
{
    event_func_12235();
}
void Frames::test_collisions_53()
{
    test_collisions(qualifier_19, enemyobelisklaser_3127_instances, 2147483648, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemyobelisklaser_3127_instances, 1, 2, (EventFunction)&Frames::col_4_53);
    test_collisions(qualifier_7, effectsdebris_336_instances, 536870912, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 268435456, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playersensorleftbig_408_instances, breakableplrock_3112_instances, 1, 1, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(player_406_instances, objecttimegate_3090_instances, 2, 1, (EventFunction)&Frames::col_10_50);
    test_collisions(playersensorrightbig_410_instances, breakableplrock_3112_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_20, gimmickbowarrow_3104_instances, 8388608, 1, (EventFunction)&Frames::col_16_51);
    test_collisions(gimmickbowarrow_3104_instances, breakableplrock_3112_instances, 2, 4, (EventFunction)&Frames::col_17_51);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorbottombig_414_instances, objectcyclonetop_3088_instances, 1, 1, (EventFunction)&Frames::col_13_50);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_12236()
{
    // event 1486_53
    {
        if (!(group_main_engine_1)) goto event_1486_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%210);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1486_53_end: ;
}
void Frames::event_func_12237()
{
    // event 1487_53
    {
        if (!(group_main_engine_1)) goto event_1487_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-32)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3159_instances.has_selection()) goto event_1487_53_end;
        if (not_always_1487_53 > loop_count) {
            not_always_1487_53 = loop_count + 2;
            goto event_1487_53_end;
        }
        not_always_1487_53 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_APPEAR_330, -1, 1);
    }
    event_1487_53_end: ;
}
void Frames::event_func_12238()
{
    // event 1488_53
    {
        if (!(group_main_engine_1)) goto event_1488_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3159_instances.has_selection()) goto event_1488_53_end;
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 0));
        }
    }
    event_1488_53_end: ;
}
void Frames::event_func_12239()
{
    // event 1489_53
    {
        if (!(group_main_engine_1)) goto event_1489_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-32)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (150))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3159_instances.has_selection()) goto event_1489_53_end;
        if (not_always_1489_53 > loop_count) {
            not_always_1489_53 = loop_count + 2;
            goto event_1489_53_end;
        }
        not_always_1489_53 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_VANISH_331, -1, 1);
    }
    event_1489_53_end: ;
}
void Frames::event_func_12240()
{
    // event 1490_53
    {
        if (!(group_main_engine_1)) goto event_1490_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (150))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3159_instances.has_selection()) goto event_1490_53_end;
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+1, 14));
        }
    }
    event_1490_53_end: ;
}
void Frames::event_func_12241()
{
    // event 1491_53
    {
        if (!(group_main_engine_1)) goto event_1491_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (14))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3159_instances.has_selection()) goto event_1491_53_end;
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1491_53_end: ;
}
void Frames::event_func_12242()
{
    // event 1492_53
    {
        if (!(group_main_engine_1)) goto event_1492_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3159_instances.has_selection()) goto event_1492_53_end;
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1492_53_end: ;
}
void Frames::event_func_12243()
{
    // event 1493_53
    {
        if (!(group_main_engine_1)) goto event_1493_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (14))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3159_instances.has_selection()) goto event_1493_53_end;
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1493_53_end: ;
}
void Frames::event_func_12244()
{
    // event 1495_53
    {
        if (!(group_main_engine_1)) goto event_1495_53_end;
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
        ((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.set(3, (((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)+2)%MathHelper()%360);
    }
    event_1495_53_end: ;
}
void Frames::event_func_12245()
{
    // event 1496_53
    {
        if (!(group_main_engine_1)) goto event_1496_53_end;
        gimmickspinball_1299_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickspinball_1299_instances, player_406_instances)) goto event_1496_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1496_53_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1496_53_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1496_53_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1496_53_end: ;
}
void Frames::event_func_12246()
{
    // event 1497_53
    {
        if (!(group_main_engine_1)) goto event_1497_53_end;
        gimmickbreakoutplatform_3162_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutplatform_3162_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickbreakoutball_3164_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(gimmickbreakoutball_3164_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        gimmickbreakoutplatformmask_3163_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutplatformmask_3163_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickbreakoutball_3164_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(gimmickbreakoutball_3164_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(gimmickbreakoutplatform_3162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickbreakoutball_3164_instances, it.current_index, default_active_instance))->alterables->values.get(0)*(1-get_min(1, get_abs(((Active*)get_instance(gimmickbreakoutball_3164_instances, it.current_index, default_active_instance))->alterables->values.get(2)))));
        }
    }
    event_1497_53_end: ;
}
void Frames::event_func_12247()
{
    // event 1498_53
    {
        if (!(group_main_engine_1)) goto event_1498_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1498_53_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickbreakoutplatform_3162_instances)) goto event_1498_53_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(gimmickbreakoutplatform_3162_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1498_53_end: ;
}
void Frames::event_func_12248()
{
    // event 1499_53
    {
        if (!(group_main_engine_1)) goto event_1499_53_end;
        gimmickbreakoutplatformmask_3163_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbreakoutplatformmask_3163_instances, player_406_instances)) goto event_1499_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1499_53_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1499_53_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1499_53_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1499_53_end: ;
}
void Frames::event_func_12249()
{
    // event 1500_53
    {
        if (!(group_main_engine_1)) goto event_1500_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbreakoutball_3164_instances, player_406_instances)) goto event_1500_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1500_53_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1500_53_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1500_53_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1500_53_end: ;
}
void Frames::event_func_12250()
{
    // event 1501_53
    {
        if (!(group_main_engine_1)) goto event_1501_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-70)) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3164_instances.has_selection()) goto event_1501_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1501_53_end: ;
}
void Frames::event_func_12251()
{
    // event 1502_53
    {
        if (!(group_main_engine_1)) goto event_1502_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-180)) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3164_instances.has_selection()) goto event_1502_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1502_53_end: ;
}
void Frames::event_func_12252()
{
    // event 1503_53
    {
        if (!(group_main_engine_1)) goto event_1503_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        {
            SavedSelection extra_gimmickbreakoutball_3164_instances(gimmickbreakoutball_3164_instances);
            for (SavedIterator it(extra_gimmickbreakoutball_3164_instances); !it.end(); ++it) {
                foreach_instance_ball = ((Active*)*it);
                foreach_ball_53();
            }
        }
    }
    event_1503_53_end: ;
}
void Frames::event_func_12253()
{
    // event 1506_53
    {
        if (!(group_main_engine_1)) goto event_1506_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(2);
        }
    }
    event_1506_53_end: ;
}
void Frames::event_func_12254()
{
    // event 1507_53
    {
        if (!(group_main_engine_1)) goto event_1507_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3164_instances.has_selection()) goto event_1507_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1507_53_end: ;
}
void Frames::event_func_12255()
{
    // event 1508_53
    {
        if (!(group_main_engine_1)) goto event_1508_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(1);
        }
    }
    event_1508_53_end: ;
}
void Frames::event_func_12256()
{
    // event 1509_53
    {
        if (!(group_main_engine_1)) goto event_1509_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3164_instances.has_selection()) goto event_1509_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1509_53_end: ;
}
void Frames::event_func_12257()
{
    // event 1510_53
    {
        if (!(group_main_engine_1)) goto event_1510_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(0);
        }
        effectrebound_3128_instances.clear_selection();
        for (ObjectIterator it(effectrebound_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)*it)->alterables->values.get(0));
        }
        effectrebound2_3129_instances.clear_selection();
        for (ObjectIterator it(effectrebound2_3129_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)*it)->alterables->values.get(0));
        }
        for (ObjectIterator it(effectrebound_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
        for (ObjectIterator it(effectrebound2_3129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_1510_53_end: ;
}
void Frames::event_func_12258()
{
    // event 1511_53
    {
        if (!(group_main_engine_1)) goto event_1511_53_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3164_instances.has_selection()) goto event_1511_53_end;
        gimmickbreakoutplatform_3162_instances.clear_selection();
        if (!check_overlap(gimmickbreakoutball_3164_instances, gimmickbreakoutplatform_3162_instances)) goto event_1511_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2);
        }
        for (ObjectIterator it(gimmickbreakoutplatform_3162_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(gimmickbreakoutball_3164_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1511_53_end: ;
}
void Frames::event_func_12259()
{
    // event 1515_53
    {
        if (!(group_main_engine_1)) goto event_1515_53_end;
        effectrebound_3128_instances.clear_selection();
        for (ObjectIterator it(effectrebound_3128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (255))) { it.deselect(); continue; }
        }
        if (!effectrebound_3128_instances.has_selection()) goto event_1515_53_end;
        for (ObjectIterator it(effectrebound_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1515_53_end: ;
}
void Frames::event_func_12260()
{
    // event 1516_53
    {
        if (!(group_main_engine_1)) goto event_1516_53_end;
        effectrebound2_3129_instances.clear_selection();
        for (ObjectIterator it(effectrebound2_3129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (255))) { it.deselect(); continue; }
        }
        if (!effectrebound2_3129_instances.has_selection()) goto event_1516_53_end;
        for (ObjectIterator it(effectrebound2_3129_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1516_53_end: ;
}
void Frames::event_func_12261()
{
    // event 1555_53
    {
        if (!(group_main_engine_1)) goto event_1555_53_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1555_53_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1555_53_end;
        {
            SavedSelection extra_enemystingernest_3086_instances(enemystingernest_3086_instances);
            for (SavedIterator it(extra_enemystingernest_3086_instances); !it.end(); ++it) {
                foreach_instance_nest = ((Active*)*it);
                foreach_nest_53();
            }
        }
    }
    event_1555_53_end: ;
}
void Frames::event_func_12262()
{
    // event 1563_53
    {
        if (!(group_main_engine_1)) goto event_1563_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1563_53_end;
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(3, randrange_event(360));
            ((Active*)*it)->alterables->values.set(7, randrange_event(50));
        }
    }
    event_1563_53_end: ;
}
void Frames::event_func_12263()
{
    // event 1564_53
    {
        if (!(group_main_engine_1)) goto event_1564_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1564_53_end;
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(6, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4)*-1);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
    }
    event_1564_53_end: ;
}
void Frames::event_func_12264()
{
    // event 1565_53
    {
        if (!(group_main_engine_1)) goto event_1565_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1565_53_end;
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 4);
        }
    }
    event_1565_53_end: ;
}
void Frames::event_func_12265()
{
    // event 1566_53
    {
        if (!(group_main_engine_1)) goto event_1566_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1566_53_end;
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -4);
        }
    }
    event_1566_53_end: ;
}
void Frames::event_func_12266()
{
    // event 1567_53
    {
        if (!(group_main_engine_1)) goto event_1567_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (50))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1567_53_end;
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-randrange_event(50));
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_1567_53_end: ;
}
void Frames::event_func_12267()
{
    // event 1568_53
    {
        if (!(group_main_engine_1)) goto event_1568_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (180))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1568_53_end;
        FrameObject * single_instance_1568_53_0; single_instance_1568_53_0 = pick_random(enemywallstinger_3131_instances);
        if (single_instance_1568_53_0 == NULL) goto event_1568_53_end;
        ((Active*)((Active*)single_instance_1568_53_0))->destroy();
        FrameObject * single_instance_1568_53_1; single_instance_1568_53_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemystinger_3016(((Active*)single_instance_1568_53_0)->x + 0, ((Active*)single_instance_1568_53_0)->y + 0), ((Active*)single_instance_1568_53_0)->layer);
            if (single_instance_1568_53_1 == NULL)
                single_instance_1568_53_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1568_53_1))->alterables->values.set(6, ((Active*)single_instance_1568_53_1)->get_y()-100);
        ((Active*)((Active*)single_instance_1568_53_1))->alterables->values.set(3, 4);
        ((Active*)((Active*)single_instance_1568_53_1))->alterables->values.set(7, 10);
        FrameObject * single_instance_1568_53_2; single_instance_1568_53_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemywallstingerspawn_3130(((Active*)single_instance_1568_53_0)->x + 0, ((Active*)single_instance_1568_53_0)->y + 0), ((Active*)single_instance_1568_53_0)->layer);
            if (single_instance_1568_53_2 == NULL)
                single_instance_1568_53_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1568_53_2))->set_x(((Active*)single_instance_1568_53_0)->alterables->values.get(8));
        ((Active*)((Active*)single_instance_1568_53_2))->set_y(((Active*)single_instance_1568_53_0)->alterables->values.get(9));
    }
    event_1568_53_end: ;
}
void Frames::event_func_12268()
{
    // event 1569_53
    {
        if (!(group_main_engine_1)) goto event_1569_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1569_53_end;
        FrameObject * single_instance_1569_53_0; single_instance_1569_53_0 = pick_random(enemywallstinger_3131_instances);
        if (single_instance_1569_53_0 == NULL) goto event_1569_53_end;
        ((Active*)((Active*)single_instance_1569_53_0))->destroy();
        FrameObject * single_instance_1569_53_1; single_instance_1569_53_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemystinger_3016(((Active*)single_instance_1569_53_0)->x + 0, ((Active*)single_instance_1569_53_0)->y + 0), ((Active*)single_instance_1569_53_0)->layer);
            if (single_instance_1569_53_1 == NULL)
                single_instance_1569_53_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1569_53_1))->alterables->values.set(6, ((Active*)single_instance_1569_53_1)->get_y());
        FrameObject * single_instance_1569_53_2; single_instance_1569_53_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemywallstingerspawn_3130(((Active*)single_instance_1569_53_0)->x + 0, ((Active*)single_instance_1569_53_0)->y + 0), ((Active*)single_instance_1569_53_0)->layer);
            if (single_instance_1569_53_2 == NULL)
                single_instance_1569_53_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1569_53_2))->set_x(((Active*)single_instance_1569_53_0)->alterables->values.get(8));
        ((Active*)((Active*)single_instance_1569_53_2))->set_y(((Active*)single_instance_1569_53_0)->alterables->values.get(9));
    }
    event_1569_53_end: ;
}
void Frames::event_func_12269()
{
    // event 1570_53
    {
        if (!(group_main_engine_1)) goto event_1570_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3131_instances.has_selection()) goto event_1570_53_end;
        FrameObject * single_instance_1570_53_0; single_instance_1570_53_0 = pick_random(enemywallstinger_3131_instances);
        if (single_instance_1570_53_0 == NULL) goto event_1570_53_end;
        ((Active*)((Active*)single_instance_1570_53_0))->destroy();
        FrameObject * single_instance_1570_53_1; single_instance_1570_53_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemystinger_3016(((Active*)single_instance_1570_53_0)->x + 0, ((Active*)single_instance_1570_53_0)->y + 0), ((Active*)single_instance_1570_53_0)->layer);
            if (single_instance_1570_53_1 == NULL)
                single_instance_1570_53_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1570_53_1))->alterables->flags.enable(6);
        ((Active*)((Active*)single_instance_1570_53_1))->alterables->values.set(23, ((Active*)single_instance_1570_53_0)->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1570_53_1))->alterables->values.set(24, ((Active*)single_instance_1570_53_0)->alterables->values.get(24));
        ((Active*)((Active*)single_instance_1570_53_1))->alterables->values.set(0, 0);
        FrameObject * single_instance_1570_53_2; single_instance_1570_53_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemywallstingerspawn_3130(((Active*)single_instance_1570_53_0)->x + 0, ((Active*)single_instance_1570_53_0)->y + 0), ((Active*)single_instance_1570_53_0)->layer);
            if (single_instance_1570_53_2 == NULL)
                single_instance_1570_53_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1570_53_2))->set_x(((Active*)single_instance_1570_53_0)->alterables->values.get(8));
        ((Active*)((Active*)single_instance_1570_53_2))->set_y(((Active*)single_instance_1570_53_0)->alterables->values.get(9));
    }
    event_1570_53_end: ;
}
void Frames::event_func_12270()
{
    // event 1571_53
    {
        if (!(group_main_engine_1)) goto event_1571_53_end;
        enemywallstingerspawn_3130_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerspawn_3130_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!enemywallstingerspawn_3130_instances.has_selection()) goto event_1571_53_end;
        for (ObjectIterator it(enemywallstingerspawn_3130_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1571_53_0; single_instance_1571_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemywallstingerspawn_3130_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemywallstinger_3131(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1571_53_0 == NULL)
                    single_instance_1571_53_0 = new_obj;
            }
        }
        if (single_instance_1571_53_0 == NULL) {
            single_instance_1571_53_0 = add_object(create_enemywallstinger_3131(0, 0), 0);
            single_instance_1571_53_0->destroy();
        }
    }
    event_1571_53_end: ;
}
void Frames::event_func_12271()
{
    // event 1663_53
    {
        if (!(group_main_engine_1)) goto event_1663_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1663_53_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyobelisk_3160_instances, enemylimiter_367_instances)) goto event_1663_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0-((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1663_53_end: ;
}
void Frames::event_func_12272()
{
    // event 1664_53
    {
        if (!(group_main_engine_1)) goto event_1664_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1664_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1664_53_end: ;
}
void Frames::event_func_12273()
{
    // event 1665_53
    {
        if (!(group_main_engine_1)) goto event_1665_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1665_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1665_53_end: ;
}
void Frames::event_func_12274()
{
    // event 1666_53
    {
        if (!(group_main_engine_1)) goto event_1666_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1666_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1666_53_end: ;
}
void Frames::event_func_12275()
{
    // event 1667_53
    {
        if (!(group_main_engine_1)) goto event_1667_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1667_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1667_53_end: ;
}
void Frames::event_func_12276()
{
    // event 1668_53
    {
        if (!(group_main_engine_1)) goto event_1668_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1668_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1668_53_end: ;
}
void Frames::event_func_12277()
{
    // event 1669_53
    {
        if (!(group_main_engine_1)) goto event_1669_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1669_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1669_53_end: ;
}
void Frames::event_func_12278()
{
    // event 1670_53
    {
        if (!(group_main_engine_1)) goto event_1670_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1670_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1670_53_end: ;
}
void Frames::event_func_12279()
{
    // event 1671_53
    {
        if (!(group_main_engine_1)) goto event_1671_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1671_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1671_53_end: ;
}
void Frames::event_func_12280()
{
    // event 1672_53
    {
        if (!(group_main_engine_1)) goto event_1672_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1672_53_end;
        FrameObject * single_instance_1672_53_0; single_instance_1672_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3160_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyobelisklaser_3127(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1672_53_0 == NULL)
                    single_instance_1672_53_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1672_53_0 == NULL) {
            single_instance_1672_53_0 = add_object(create_enemyobelisklaser_3127(0, 0), 0);
            single_instance_1672_53_0->destroy();
        }
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_BLASTER_E_329, -1, 1);
    }
    event_1672_53_end: ;
}
void Frames::event_func_12281()
{
    // event 1673_53
    {
        if (!(group_main_engine_1)) goto event_1673_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1673_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(4, -80);
        }
    }
    event_1673_53_end: ;
}
void Frames::event_func_12282()
{
    // event 1674_53
    {
        if (!(group_main_engine_1)) goto event_1674_53_end;
        enemyobelisklaser_3127_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyobelisklaser_3127_instances.has_selection()) goto event_1674_53_end;
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1674_53_end: ;
}
void Frames::event_func_12283()
{
    // event 1675_53
    {
        if (!(group_main_engine_1)) goto event_1675_53_end;
        enemyobelisklaser_3127_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemyobelisklaser_3127_instances.has_selection()) goto event_1675_53_end;
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1675_53_end: ;
}
void Frames::event_func_12284()
{
    // event 1676_53
    {
        if (!(group_main_engine_1)) goto event_1676_53_end;
        enemyobelisklaser_3127_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!enemyobelisklaser_3127_instances.has_selection()) goto event_1676_53_end;
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1676_53_end: ;
}
void Frames::event_func_12285()
{
    // event 1679_53
    {
        if (!(group_main_engine_1)) goto event_1679_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1679_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_1679_53_0; single_instance_1679_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3160_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1679_53_0 == NULL)
                    single_instance_1679_53_0 = new_obj;
            }
        }
        if (single_instance_1679_53_0 == NULL) {
            single_instance_1679_53_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1679_53_0->destroy();
        }
        FrameObject * single_instance_1679_53_1; single_instance_1679_53_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3160_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1679_53_1 == NULL)
                    single_instance_1679_53_1 = new_obj;
            }
        }
        if (single_instance_1679_53_1 == NULL) {
            single_instance_1679_53_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1679_53_1->destroy();
        }
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)((Active*)single_instance_1679_53_0))->set_direction(1);
        ((Active*)((Active*)single_instance_1679_53_0))->alterables->values.set(1, -3);
    }
    event_1679_53_end: ;
}
void Frames::event_func_12286()
{
    // event 1680_53
    {
        if (!(group_main_engine_1)) goto event_1680_53_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1680_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3160_instances.has_selection()) goto event_1680_53_end;
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1680_53_0; single_instance_1680_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3160_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1680_53_0 == NULL)
                    single_instance_1680_53_0 = new_obj;
            }
        }
        if (single_instance_1680_53_0 == NULL) {
            single_instance_1680_53_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1680_53_0->destroy();
        }
        ((Active*)((Active*)single_instance_1680_53_0))->set_x(((Active*)single_instance_1680_53_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1680_53_0))->set_y(((Active*)single_instance_1680_53_0)->get_y()-8+randrange_event(17));
    }
    event_1680_53_end: ;
}
void Frames::event_func_12287()
{
    // event 1692_53
    {
        if (!(group_main_engine_1)) goto event_1692_53_end;
        if (!((global_values->get(4)) < (2))) goto event_1692_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3322))) goto event_1692_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (3500))) goto event_1692_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1000))) goto event_1692_53_end;
        global_values->set(4, 2);
        global_values->set(5, 3322);
        global_values->set(6, 1410);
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
    event_1692_53_end: ;
}
void Frames::event_func_12288()
{
    // event 1693_53
    {
        if (!(group_main_engine_1)) goto event_1693_53_end;
        if (!((global_values->get(4)) < (3))) goto event_1693_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6767))) goto event_1693_53_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (6900))) goto event_1693_53_end;
        global_values->set(4, 2);
        global_values->set(5, 6767);
        global_values->set(6, 1100);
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
    event_1693_53_end: ;
}
void Frames::event_func_12289()
{
    // event 1694_53
    {
        if (!(group_main_engine_1)) goto event_1694_53_end;
        if (!((enemystinger_3016_instances.size()) < (300))) goto event_1694_53_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+100))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1694_53_end;
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1694_53_end: ;
}
void Frames::event_func_12290()
{
    // event 1695_53
    {
        if (!(group_main_engine_1)) goto event_1695_53_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-80))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1695_53_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)+180);
        }
    }
    event_1695_53_end: ;
}
void Frames::event_func_12291()
{
    // event 1696_53
    {
        if (!(group_main_engine_1)) goto event_1696_53_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+80))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1696_53_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-global_values->get(16)-180);
        }
    }
    event_1696_53_end: ;
}
void Frames::event_func_12292()
{
    // event 1697_53
    {
        if (!(group_main_engine_1)) goto event_1697_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1697_53_end: ;
}
void Frames::event_func_12293()
{
    // event 1698_53
    {
        if (!(group_main_engine_1)) goto event_1698_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(wallstingerlimittop_3135_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (180))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1698_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1698_53_end: ;
}
void Frames::event_func_12294()
{
    // event 1699_53
    {
        if (!(group_main_engine_1)) goto event_1699_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(wallstingerlimitbottom_3136_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1699_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1699_53_end: ;
}
void Frames::event_func_12295()
{
    // event 1700_53
    {
        if (!(group_main_engine_1)) goto event_1700_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(wallstingerlimittop_3135_instances))->get_y()-50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1700_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 2);
        }
    }
    event_1700_53_end: ;
}
void Frames::event_func_12296()
{
    // event 1701_53
    {
        if (!(group_main_engine_1)) goto event_1701_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(wallstingerlimitbottom_3136_instances))->get_y()+50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1701_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 2);
        }
    }
    event_1701_53_end: ;
}
void Frames::event_func_12297()
{
    // event 1702_53
    {
        if (!(group_main_engine_1)) goto event_1702_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1702_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, global_values->get(16)+80);
        }
    }
    event_1702_53_end: ;
}
void Frames::event_func_12298()
{
    // event 1703_53
    {
        if (!(group_main_engine_1)) goto event_1703_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1703_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, global_values->get(16)+80);
        }
    }
    event_1703_53_end: ;
}
void Frames::event_func_12299()
{
    // event 1704_53
    {
        if (!(group_main_engine_1)) goto event_1704_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1704_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x()-((Active*)get_instance(wallstingerlimittop_3135_instances))->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y()-((Active*)get_instance(wallstingerlimittop_3135_instances))->get_y());
            ((Active*)*it)->alterables->values.set(3, randrange_event(360));
            ((Active*)*it)->alterables->values.set(7, randrange_event(50));
        }
    }
    event_1704_53_end: ;
}
void Frames::event_func_12300()
{
    // event 1705_53
    {
        if (!(group_main_engine_1)) goto event_1705_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1705_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(wallstingerlimittop_3135_instances))->get_x()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)get_instance(wallstingerlimittop_3135_instances))->get_y()+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(6, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4)*-1);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
    }
    event_1705_53_end: ;
}
void Frames::event_func_12301()
{
    // event 1706_53
    {
        if (!(group_main_engine_1)) goto event_1706_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1706_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 4);
        }
    }
    event_1706_53_end: ;
}
void Frames::event_func_12302()
{
    // event 1707_53
    {
        if (!(group_main_engine_1)) goto event_1707_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1707_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -4);
        }
    }
    event_1707_53_end: ;
}
void Frames::event_func_12303()
{
    // event 1708_53
    {
        if (!(group_main_engine_1)) goto event_1708_53_end;
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3134_instances.has_selection()) goto event_1708_53_end;
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-randrange_event(50));
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_1708_53_end: ;
}
void Frames::event_func_12304()
{
    // event 1713_53
    {
        if (!(group_main_engine_1)) goto event_1713_53_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1713_53_end: ;
}
void Frames::event_func_12305()
{
    // event 1918_53
    {
        if (!(group_pause_1)) goto event_1918_53_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1918_53_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1918_53_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1918_53_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1918_53_end;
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
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcyclonetop_3088_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_3088_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyobelisklaser_3127_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttimegatepiece_3091_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_1918_53_end: ;
}
void Frames::event_func_12306()
{
    // event 1919_53
    bool or_result_1919_53 = false;
    bool or_temp_result_1919_53_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1919_53_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1919_53_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1919_53_0_end;
        or_result_1919_53 = true;
        or_temp_result_1919_53_0 = true;
    }
    or_event_1919_53_0_end: ;
    // event 1919_53
    bool or_temp_result_1919_53_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1919_53_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1919_53_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1919_53_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1919_53_1_end;
        or_result_1919_53 = true;
        or_temp_result_1919_53_1 = true;
        or_event_1919_53_1_end: ;
        if (!or_result_1919_53) goto or_final_or_event_1919_53_1_end;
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
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcyclonetop_3088_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_3088_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyobelisklaser_3127_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttimegatepiece_3091_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1919_53_1_end: ;
}
void Frames::handle_frame_54_events()
{
    test_collisions_53();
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
    event_func_12278();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_12091();
    event_func_12181();
    event_func_12182();
    event_func_12183();
    event_func_12184();
    event_func_12185();
    event_func_12186();
    event_func_12187();
    event_func_12188();
    event_func_12189();
    event_func_12190();
    event_func_12191();
    event_func_12192();
    event_func_12193();
    event_func_12194();
    event_func_12195();
    event_func_12196();
    event_func_12197();
    event_func_12198();
    event_func_12199();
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
    event_func_5670();
    event_func_5671();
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
    event_func_11983();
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
    event_func_11984();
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
    event_func_11985();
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
    event_func_11986();
    event_func_11987();
    event_func_11988();
    event_func_11989();
    event_func_11990();
    event_func_11991();
    event_func_11992();
    event_func_11993();
    event_func_11994();
    event_func_11995();
    event_func_11996();
    event_func_3116();
    event_func_3117();
    event_func_3118();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_11997();
    event_func_11998();
    event_func_11999();
    event_func_12000();
    event_func_12001();
    event_func_12002();
    event_func_12003();
    event_func_12004();
    event_func_12111();
    event_func_12112();
    event_func_12113();
    event_func_12114();
    event_func_12115();
    event_func_12116();
    event_func_12117();
    event_func_12118();
    event_func_12236();
    event_func_12237();
    event_func_12238();
    event_func_12239();
    event_func_12240();
    event_func_12241();
    event_func_12242();
    event_func_12243();
    event_func_12244();
    event_func_12245();
    event_func_12246();
    event_func_12247();
    event_func_12248();
    event_func_12249();
    event_func_12250();
    event_func_12251();
    event_func_12252();
    event_func_12253();
    event_func_12254();
    event_func_12255();
    event_func_12256();
    event_func_12257();
    event_func_12258();
    event_func_12259();
    event_func_12260();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_12009();
    event_func_12010();
    event_func_12011();
    event_func_12012();
    event_func_12013();
    event_func_12014();
    event_func_12015();
    event_func_12016();
    event_func_12017();
    event_func_12018();
    event_func_12019();
    event_func_12020();
    event_func_12021();
    event_func_12022();
    event_func_12023();
    event_func_12024();
    event_func_12025();
    event_func_12026();
    event_func_12027();
    event_func_12028();
    event_func_12029();
    event_func_12030();
    event_func_12031();
    event_func_12032();
    event_func_12033();
    event_func_12034();
    event_func_12035();
    event_func_12036();
    event_func_12037();
    event_func_12261();
    event_func_12039();
    event_func_12040();
    event_func_12041();
    event_func_12042();
    event_func_12262();
    event_func_12263();
    event_func_12264();
    event_func_12265();
    event_func_12266();
    event_func_12267();
    event_func_12268();
    event_func_12269();
    event_func_12270();
    event_func_4845();
    event_func_4846();
    event_func_4847();
    event_func_4848();
    event_func_4849();
    event_func_4850();
    event_func_4851();
    event_func_4852();
    event_func_4853();
    event_func_4854();
    event_func_4855();
    event_func_4856();
    event_func_4857();
    event_func_4858();
    event_func_4859();
    event_func_4860();
    event_func_4861();
    event_func_4862();
    event_func_4863();
    event_func_4864();
    event_func_4865();
    event_func_4866();
    event_func_4867();
    event_func_4868();
    event_func_4869();
    event_func_4870();
    event_func_4871();
    event_func_4872();
    event_func_4873();
    event_func_12119();
    event_func_12120();
    event_func_12121();
    event_func_12122();
    event_func_12123();
    event_func_12124();
    event_func_12125();
    event_func_12126();
    event_func_12127();
    event_func_12128();
    event_func_12129();
    event_func_12130();
    event_func_12131();
    event_func_12132();
    event_func_12133();
    event_func_12134();
    event_func_12135();
    event_func_12136();
    event_func_12137();
    event_func_12138();
    event_func_12139();
    event_func_12140();
    event_func_12141();
    event_func_12142();
    event_func_12143();
    event_func_12144();
    event_func_12145();
    event_func_12146();
    event_func_12147();
    event_func_12148();
    event_func_12149();
    event_func_12150();
    event_func_12151();
    event_func_12152();
    event_func_12153();
    event_func_12154();
    event_func_12155();
    event_func_12156();
    event_func_12157();
    event_func_12158();
    event_func_12159();
    event_func_12160();
    event_func_12161();
    event_func_12162();
    event_func_12163();
    event_func_12164();
    event_func_12165();
    event_func_12166();
    event_func_12167();
    event_func_12271();
    event_func_12272();
    event_func_12273();
    event_func_12274();
    event_func_12275();
    event_func_12276();
    event_func_12277();
    event_func_12279();
    event_func_12280();
    event_func_12281();
    event_func_12282();
    event_func_12283();
    event_func_12284();
    event_func_12285();
    event_func_12286();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12287();
    event_func_12288();
    event_func_12289();
    event_func_12290();
    event_func_12291();
    event_func_12292();
    event_func_12293();
    event_func_12294();
    event_func_12295();
    event_func_12296();
    event_func_12297();
    event_func_12298();
    event_func_12299();
    event_func_12300();
    event_func_12301();
    event_func_12302();
    event_func_12303();
    event_func_12064();
    event_func_12065();
    event_func_12066();
    event_func_12304();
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
    event_func_12305();
    event_func_12306();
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
void Frames::handle_frame_54_pre_events()
{
    event_func_2781();
}
void Frames::event_func_12307()
{
    // event 27_53
    {
        if (!(group_main_engine_1)) goto event_27_53_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 86);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 35);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_27_53_end: ;
}
void Frames::event_func_12308()
{
    // event 44_53
    {
        if (!(group_main_engine_1)) goto event_44_53_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.4);
    }
    event_44_53_end: ;
}
void Frames::event_func_12309()
{
    // event 1485_53
    {
        if (!(group_main_engine_1)) goto event_1485_53_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        spread_value(objectvanishingblock_3159_instances, 0, 0);
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*6)%MathHelper()%210);
        }
    }
    event_1485_53_end: ;
}
void Frames::event_func_12310()
{
    // event 1562_53
    {
        if (!(group_main_engine_1)) goto event_1562_53_end;
        enemywallstinger_3131_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1562_53_end: ;
}
void Frames::event_func_12311()
{
    // event 1662_53
    {
        if (!(group_main_engine_1)) goto event_1662_53_end;
        enemyobelisk_3160_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3160_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1662_53_end: ;
}
void Frames::on_frame_54_start_events()
{
    event_func_12069();
    event_func_12224();
    event_func_4271();
    event_func_12307();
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
    event_func_12308();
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
    event_func_12072();
    event_func_9905();
    event_func_3410();
    event_func_12073();
    event_func_12309();
    event_func_5640();
    event_func_12075();
    event_func_12076();
    event_func_12310();
    event_func_12174();
    event_func_12311();
    event_func_2817();
    event_func_11729();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_12175();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_54_init()
{
    index = 53;
    width = 11040;
    height = 2144;
    virtual_width = 11040;
    virtual_height = 2144;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_54_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_3092_instances, &gimmickbowarrowplatform_3095_instances, &gimmickbreakoutplatform_3162_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_3092_instances, &gimmickbowarrowplatform_3095_instances, &gimmickbreakoutplatform_3162_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemycacteon_1106_instances, &enemystinger_3016_instances, &enemystingernest_3086_instances, &enemyterreonleftleg_3108_instances, &enemyterreonrightleg_3109_instances, &enemyterreon_3110_instances, &enemywallstinger_3131_instances, &enemyobelisk_3160_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_483_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece3_485_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &breakableplrock_3112_instances, &objectvanishingblock_3159_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemycacteon_1106_instances, &objecttimegatepiece_3091_instances, NULL};
    qualifier_4.set(36, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levellagoonplatform1_3092_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levellagoonplatform1_3092_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3123(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3124(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3125(0, 88), 0);
    add_background_object(create_levelparallaxpiece3_3126(0, 0), 0);
    add_object(create_enemysleepgas_3014(0, 0), 0);
    add_background_object(create_quickbackdrop_3132(0, 1384), 1);
    add_background_object(create_quickbackdrop2_3133(0, 1200), 1);
    add_object(create_enemywallstingerback_3134(116, 1452), 1);
    add_object(create_enemywallstingerback_3134(204, 1404), 1);
    add_object(create_enemywallstingerback_3134(164, 1484), 1);
    add_object(create_enemywallstingerback_3134(220, 1460), 1);
    add_object(create_enemywallstingerback_3134(260, 1516), 1);
    add_object(create_enemywallstingerback_3134(300, 1476), 1);
    add_object(create_enemywallstingerback_3134(268, 1420), 1);
    add_object(create_enemywallstingerback_3134(324, 1396), 1);
    add_object(create_enemywallstingerback_3134(356, 1444), 1);
    add_object(create_enemywallstingerback_3134(364, 1508), 1);
    add_object(create_enemywallstingerback_3134(404, 1476), 1);
    add_object(create_enemywallstingerback_3134(420, 1412), 1);
    add_object(create_enemywallstingerback_3134(468, 1460), 1);
    add_object(create_enemywallstingerback_3134(76, 1468), 1);
    add_object(create_enemywallstingerback_3134(164, 1420), 1);
    add_object(create_enemywallstingerback_3134(124, 1500), 1);
    add_object(create_enemywallstingerback_3134(180, 1476), 1);
    add_object(create_enemywallstingerback_3134(220, 1532), 1);
    add_object(create_enemywallstingerback_3134(260, 1492), 1);
    add_object(create_enemywallstingerback_3134(228, 1436), 1);
    add_object(create_enemywallstingerback_3134(284, 1412), 1);
    add_object(create_enemywallstingerback_3134(316, 1460), 1);
    add_object(create_enemywallstingerback_3134(324, 1524), 1);
    add_object(create_enemywallstingerback_3134(364, 1492), 1);
    add_object(create_enemywallstingerback_3134(380, 1428), 1);
    add_object(create_enemywallstingerback_3134(428, 1476), 1);
    add_object(create_enemywallstingerback_3134(148, 1484), 1);
    add_object(create_enemywallstingerback_3134(236, 1436), 1);
    add_object(create_enemywallstingerback_3134(196, 1516), 1);
    add_object(create_enemywallstingerback_3134(252, 1492), 1);
    add_object(create_enemywallstingerback_3134(292, 1548), 1);
    add_object(create_enemywallstingerback_3134(332, 1508), 1);
    add_object(create_enemywallstingerback_3134(300, 1452), 1);
    add_object(create_enemywallstingerback_3134(356, 1428), 1);
    add_object(create_enemywallstingerback_3134(388, 1476), 1);
    add_object(create_enemywallstingerback_3134(396, 1540), 1);
    add_object(create_enemywallstingerback_3134(436, 1508), 1);
    add_object(create_enemywallstingerback_3134(452, 1444), 1);
    add_object(create_enemywallstingerback_3134(500, 1668), 1);
    add_object(create_enemywallstingerback_3134(196, 1452), 1);
    add_object(create_enemywallstingerback_3134(156, 1532), 1);
    add_object(create_enemywallstingerback_3134(212, 1508), 1);
    add_object(create_enemywallstingerback_3134(252, 1564), 1);
    add_object(create_enemywallstingerback_3134(292, 1524), 1);
    add_object(create_enemywallstingerback_3134(260, 1468), 1);
    add_object(create_enemywallstingerback_3134(316, 1444), 1);
    add_object(create_enemywallstingerback_3134(348, 1492), 1);
    add_object(create_enemywallstingerback_3134(356, 1556), 1);
    add_object(create_enemywallstingerback_3134(396, 1524), 1);
    add_object(create_enemywallstingerback_3134(412, 1460), 1);
    add_object(create_enemywallstingerback_3134(460, 1508), 1);
    add_object(create_wallstingerlimittop_3135(-116, 1375), 1);
    add_object(create_wallstingerlimitbottom_3136(-116, 1656), 1);
    add_object(create_enemywallstingerback_3134(68, 1540), 1);
    add_object(create_enemywallstingerback_3134(156, 1492), 1);
    add_object(create_enemywallstingerback_3134(116, 1572), 1);
    add_object(create_enemywallstingerback_3134(172, 1548), 1);
    add_object(create_enemywallstingerback_3134(212, 1604), 1);
    add_object(create_enemywallstingerback_3134(252, 1564), 1);
    add_object(create_enemywallstingerback_3134(220, 1508), 1);
    add_object(create_enemywallstingerback_3134(276, 1484), 1);
    add_object(create_enemywallstingerback_3134(308, 1532), 1);
    add_object(create_enemywallstingerback_3134(316, 1596), 1);
    add_object(create_enemywallstingerback_3134(356, 1564), 1);
    add_object(create_enemywallstingerback_3134(372, 1500), 1);
    add_object(create_enemywallstingerback_3134(420, 1548), 1);
    add_object(create_enemywallstingerback_3134(28, 1556), 1);
    add_object(create_enemywallstingerback_3134(116, 1508), 1);
    add_object(create_enemywallstingerback_3134(76, 1588), 1);
    add_object(create_enemywallstingerback_3134(132, 1564), 1);
    add_object(create_enemywallstingerback_3134(172, 1620), 1);
    add_object(create_enemywallstingerback_3134(212, 1580), 1);
    add_object(create_enemywallstingerback_3134(180, 1524), 1);
    add_object(create_enemywallstingerback_3134(236, 1500), 1);
    add_object(create_enemywallstingerback_3134(268, 1548), 1);
    add_object(create_enemywallstingerback_3134(276, 1612), 1);
    add_object(create_enemywallstingerback_3134(316, 1580), 1);
    add_object(create_enemywallstingerback_3134(332, 1516), 1);
    add_object(create_enemywallstingerback_3134(380, 1564), 1);
    add_object(create_enemywallstingerback_3134(100, 1572), 1);
    add_object(create_enemywallstingerback_3134(108, 1540), 1);
    add_object(create_enemywallstingerback_3134(148, 1604), 1);
    add_object(create_enemywallstingerback_3134(180, 1580), 1);
    add_object(create_enemywallstingerback_3134(244, 1636), 1);
    add_object(create_enemywallstingerback_3134(284, 1596), 1);
    add_object(create_enemywallstingerback_3134(252, 1540), 1);
    add_object(create_enemywallstingerback_3134(68, 1508), 1);
    add_object(create_enemywallstingerback_3134(340, 1564), 1);
    add_object(create_enemywallstingerback_3134(348, 1628), 1);
    add_object(create_enemywallstingerback_3134(388, 1596), 1);
    add_object(create_enemywallstingerback_3134(468, 1540), 1);
    add_object(create_enemywallstingerback_3134(452, 1580), 1);
    add_object(create_enemywallstingerback_3134(148, 1540), 1);
    add_object(create_enemywallstingerback_3134(108, 1620), 1);
    add_object(create_enemywallstingerback_3134(164, 1596), 1);
    add_object(create_enemywallstingerback_3134(28, 1500), 1);
    add_object(create_enemywallstingerback_3134(244, 1612), 1);
    add_object(create_enemywallstingerback_3134(212, 1556), 1);
    add_object(create_enemywallstingerback_3134(268, 1532), 1);
    add_object(create_enemywallstingerback_3134(300, 1580), 1);
    add_object(create_enemywallstingerback_3134(44, 1436), 1);
    add_object(create_enemywallstingerback_3134(348, 1612), 1);
    add_object(create_enemywallstingerback_3134(364, 1540), 1);
    add_object(create_enemywallstingerback_3134(412, 1596), 1);
    add_background_object(create_plindoorruins1_3137(2864, 1088), 2);
    add_background_object(create_plruins8_3036(5720, 1344), 2);
    add_background_object(create_plruins8_3036(5824, 1344), 2);
    add_background_object(create_plindoorruins1_3137(5720, 1360), 2);
    add_background_object(create_plindoorruins1_3137(5824, 1360), 2);
    add_background_object(create_plindoorruins1_3137(5824, 1488), 2);
    add_background_object(create_plindoorruins1_3137(5720, 1488), 2);
    add_background_object(create_plindoorruins1_3137(5720, 1616), 2);
    add_background_object(create_plindoorruins1_3137(5264, 1760), 2);
    add_background_object(create_plindoorruins1_3137(5264, 1888), 2);
    add_background_object(create_plcaveback2_3138(2976, 504), 2);
    add_background_object(create_plindoorruins1_3137(3120, 128), 2);
    add_background_object(create_plindoorruins1_3137(1456, 736), 2);
    add_background_object(create_plindoorruins1_3137(1456, 864), 2);
    add_background_object(create_plcaveback1_3139(32, 320), 2);
    add_background_object(create_plcaveback1_3139(96, 160), 2);
    add_background_object(create_plcaveback2_3138(704, 480), 2);
    add_background_object(create_plcaveback2_3138(640, 320), 2);
    add_background_object(create_plcaveback1_3139(1584, 704), 2);
    add_background_object(create_plcaveback1_3139(1520, 864), 2);
    add_background_object(create_plindoorruins1_3137(560, 448), 2);
    add_background_object(create_plindoorruins1_3137(560, 320), 2);
    add_background_object(create_plindoorruins2_3140(432, 416), 2);
    add_background_object(create_plindoorruins3_3141(208, 424), 2);
    add_background_object(create_plindoorruins1_3137(432, 480), 2);
    add_background_object(create_plindoorruins1_3137(944, 384), 2);
    add_background_object(create_plindoorruins1_3137(944, 512), 2);
    add_background_object(create_plindoorruins1_3137(944, 160), 2);
    add_background_object(create_plindoorruins1_3137(944, 32), 2);
    add_background_object(create_plindoorruins3_3141(1024, 584), 2);
    add_background_object(create_plindoorruins3_3141(752, 144), 2);
    add_background_object(create_plindoorruins3_3141(840, 184), 2);
    add_background_object(create_plindoorruins3_3141(1384, 584), 2);
    add_background_object(create_plindoorruins1_3137(1648, 384), 2);
    add_background_object(create_plindoorruins1_3137(1520, 32), 2);
    add_background_object(create_plindoorruins1_3137(1520, 160), 2);
    add_background_object(create_plindoorruins1_3137(1176, 768), 2);
    add_background_object(create_plindoorruins1_3137(1176, 896), 2);
    add_background_object(create_plcaveback2_3138(1200, 832), 2);
    add_background_object(create_plcaveback2_3138(1136, 672), 2);
    add_background_object(create_plindoorruins1_3137(2112, 384), 2);
    add_background_object(create_plindoorruins1_3137(2112, 512), 2);
    add_background_object(create_plindoorruins1_3137(1984, 832), 2);
    add_background_object(create_plindoorruins1_3137(2208, 832), 2);
    add_background_object(create_plindoorruins1_3137(1984, 704), 2);
    add_background_object(create_plindoorruins1_3137(2208, 704), 2);
    add_background_object(create_plindoorruins1_3137(2288, 544), 2);
    add_background_object(create_plindoorruins1_3137(2336, 384), 2);
    add_background_object(create_plindoorruins1_3137(2560, 384), 2);
    add_background_object(create_plindoorruins1_3137(2336, 256), 2);
    add_background_object(create_plindoorruins1_3137(2560, 256), 2);
    add_background_object(create_plindoorruins1_3137(2336, 128), 2);
    add_background_object(create_plindoorruins1_3137(2560, 128), 2);
    add_background_object(create_plindoorruins1_3137(2336, 0), 2);
    add_background_object(create_plindoorruins1_3137(2560, 0), 2);
    add_background_object(create_plindoorruins1_3137(2608, 512), 2);
    add_background_object(create_plcaveback1_3139(2824, 208), 2);
    add_background_object(create_plcaveback1_3139(2888, 48), 2);
    add_background_object(create_plcaveback1_3139(2760, 368), 2);
    add_background_object(create_plcaveback1_3139(3232, 128), 2);
    add_background_object(create_plcaveback1_3139(3168, 288), 2);
    add_background_object(create_plcaveback2_3138(3168, 448), 2);
    add_background_object(create_plcaveback1_3139(3168, 608), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1344), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1472), 2);
    add_background_object(create_plindoorruins1_3137(4512, 1344), 2);
    add_background_object(create_plindoorruins1_3137(4512, 1472), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1216), 2);
    add_background_object(create_plindoorruins1_3137(2864, 832), 2);
    add_background_object(create_plindoorruins1_3137(2640, 960), 2);
    add_background_object(create_plindoorruins1_3137(2640, 832), 2);
    add_background_object(create_plindoorruins1_3137(5088, 1792), 2);
    add_background_object(create_plindoorruins1_3137(5088, 1920), 2);
    add_background_object(create_signwarning_1152(3712, 1240), 2);
    add_background_object(create_plcaveback1_3139(5288, 1856), 2);
    add_background_object(create_plcaveback1_3139(5352, 1696), 2);
    add_background_object(create_plcaveback1_3139(5672, 1736), 2);
    add_background_object(create_plcaveback1_3139(5736, 1576), 2);
    add_background_object(create_plcaveback1_3139(5800, 1416), 2);
    add_background_object(create_plcaveback1_3139(5864, 1256), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1600), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1728), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1856), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1984), 2);
    add_background_object(create_plindoorruins1_3137(4512, 1600), 2);
    add_background_object(create_plindoorruins1_3137(4512, 1728), 2);
    add_background_object(create_plindoorruins1_3137(4512, 1856), 2);
    add_background_object(create_plindoorruins1_3137(4512, 1984), 2);
    add_background_object(create_plindoorruins1_3137(4840, 1920), 2);
    add_background_object(create_plindoorruins1_3137(4840, 1536), 2);
    add_background_object(create_plindoorruins1_3137(4840, 1664), 2);
    add_background_object(create_plindoorruins1_3137(2864, 960), 2);
    add_background_object(create_plindoorruins1_3137(3904, 1088), 2);
    add_background_object(create_plcaveback1_3139(2984, 768), 2);
    add_background_object(create_plcaveback1_3139(2920, 928), 2);
    add_background_object(create_plcaveback1_3139(2856, 1088), 2);
    add_background_object(create_plcaveback1_3139(3264, 896), 2);
    add_background_object(create_plcaveback1_3139(3200, 1056), 2);
    add_background_object(create_plindoorruins1_3137(3504, 1088), 2);
    add_background_object(create_plindoorruins1_3137(5264, 1632), 2);
    add_background_object(create_plindoorruins1_3137(5264, 1248), 2);
    add_background_object(create_plindoorruins1_3137(5264, 1376), 2);
    add_background_object(create_plindoorruins1_3137(5264, 1504), 2);
    add_background_object(create_plindoorruins1_3137(5264, 992), 2);
    add_background_object(create_plindoorruins1_3137(5264, 1120), 2);
    add_background_object(create_plindoorruins1_3137(5264, 864), 2);
    add_background_object(create_plindoorruins1_3137(4840, 1792), 2);
    add_background_object(create_plsignup_3041(5288, 1216), 2);
    add_background_object(create_plindoorruins1_3137(5424, 896), 2);
    add_background_object(create_plindoorruins1_3137(776, 864), 2);
    add_background_object(create_plindoorruins1_3137(5344, 704), 2);
    add_background_object(create_plindoorruins1_3137(5456, 1152), 2);
    add_background_object(create_plindoorruins1_3137(5584, 1152), 2);
    add_background_object(create_plindoorruins1_3137(5424, 1024), 2);
    add_background_object(create_plindoorruins1_3137(5968, 992), 2);
    add_background_object(create_plindoorruins1_3137(5968, 864), 2);
    add_background_object(create_plindoorruins1_3137(6352, 992), 2);
    add_background_object(create_plindoorruins1_3137(6352, 864), 2);
    add_background_object(create_plindoorruins1_3137(6736, 992), 2);
    add_background_object(create_plindoorruins1_3137(6736, 864), 2);
    add_background_object(create_plcaveback1_3139(6832, 1120), 2);
    add_background_object(create_plcaveback1_3139(6896, 960), 2);
    add_background_object(create_plcaveback1_3139(7144, 1280), 2);
    add_background_object(create_plcaveback1_3139(7208, 1120), 2);
    add_background_object(create_plcaveback1_3139(7648, 1312), 2);
    add_background_object(create_plcaveback1_3139(7712, 1152), 2);
    add_background_object(create_plindoorruins1_3137(2112, 256), 2);
    add_background_object(create_plcaveback1_3139(2792, 1248), 2);
    add_background_object(create_plcaveback1_3139(3136, 1216), 2);
    add_background_object(create_plcaveback1_3139(3072, 1376), 2);
    add_background_object(create_plindoorruins1_3137(3504, 1216), 2);
    add_background_object(create_plcaveback1_3139(7584, 1472), 2);
    add_background_object(create_plcaveback1_3139(7520, 1632), 2);
    add_background_object(create_plindoorruins1_3137(8928, 1792), 2);
    add_background_object(create_plindoorruins1_3137(8928, 1664), 2);
    add_background_object(create_plindoorruins1_3137(9056, 1864), 2);
    add_background_object(create_plindoorruins1_3137(9184, 1864), 2);
    add_background_object(create_plruins8_3036(9056, 1848), 2);
    add_background_object(create_plruins8_3036(9184, 1848), 2);
    add_background_object(create_plindoorruins2_3140(8928, 1600), 2);
    add_background_object(create_plindoorruins1_3137(9568, 1568), 2);
    add_background_object(create_plindoorruins1_3137(9568, 1696), 2);
    add_background_object(create_plindoorruins1_3137(9920, 1568), 2);
    add_background_object(create_plindoorruins1_3137(9920, 1696), 2);
    add_background_object(create_plcaveback1_3139(10192, 1376), 2);
    add_background_object(create_plcaveback1_3139(10256, 1216), 2);
    add_background_object(create_plcaveback1_3139(10320, 1056), 2);
    add_background_object(create_plcaveback1_3139(10384, 896), 2);
    add_background_object(create_plcaveback1_3139(10528, 1120), 2);
    add_background_object(create_plcaveback1_3139(10592, 960), 2);
    add_background_object(create_plcaveback1_3139(10816, 904), 2);
    add_background_object(create_plindoorruins1_3137(5936, 1488), 2);
    add_background_object(create_plindoorruins1_3137(5936, 1616), 2);
    add_background_object(create_plindoorruins1_3137(5936, 1744), 2);
    add_background_object(create_plsignup_3041(5960, 1696), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(11040, -35), 2);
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
    add_object(create_gimmickbowstring_3099(3702, 1606), 2);
    add_object(create_gimmickbowstring_3099(3702, 1622), 2);
    add_object(create_gimmickbowstring_3099(3702, 1638), 2);
    add_object(create_gimmickbowstring_3099(3702, 1654), 2);
    add_object(create_gimmickbowstring_3099(3702, 1670), 2);
    add_object(create_gimmickbowstring_3099(3702, 1686), 2);
    add_object(create_gimmickbowstring_3099(3702, 1702), 2);
    add_object(create_gimmickbowstring_3099(3702, 1718), 2);
    add_object(create_gimmickbowstring_3099(3702, 1734), 2);
    add_object(create_gimmickbowstring_3099(3702, 1750), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plcavebrick5_3142(7072, 1376), 3);
    add_background_object(create_plcavebrick5_3142(7136, 1376), 3);
    add_background_object(create_plcavebrick5_3142(10336, 1216), 3);
    add_background_object(create_plcavebrick5_3142(10272, 1280), 3);
    add_background_object(create_plvine1_3063(9544, 1280), 3);
    add_background_object(create_plcavebrick3_3143(8896, 1280), 3);
    add_background_object(create_plvine1_3063(8240, 1696), 3);
    add_background_object(create_plvine1_3063(3920, 1312), 3);
    add_background_object(create_plcavebrick5_3142(3072, 352), 3);
    add_background_object(create_plcavebrick5_3142(3072, 320), 3);
    add_background_object(create_plcavebrick5_3142(7360, 1600), 3);
    add_background_object(create_plcavebrick2_3144(5920, 768), 3);
    add_background_object(create_plcavebrick2_3144(5792, 704), 3);
    add_background_object(create_plcavebrick2_3144(5664, 640), 3);
    add_background_object(create_plcavebrick3_3143(5696, 1408), 3);
    add_background_object(create_plcavebrick2_3144(3232, 832), 3);
    add_background_object(create_plcavebrick2_3144(3360, 896), 3);
    add_background_object(create_plcavebrick2_3144(3488, 960), 3);
    add_background_object(create_plcavebrick3_3143(3840, 1760), 3);
    add_background_object(create_plcavebrick3_3143(3840, 1888), 3);
    add_background_object(create_plcavebrick2_3144(2624, 704), 3);
    add_background_object(create_plcavebrick5_3142(2688, 672), 3);
    add_background_object(create_plcavebrick5_3142(2688, 640), 3);
    add_background_object(create_plvine1_3063(2992, 488), 3);
    add_background_object(create_plvine1_3063(4560, 1376), 3);
    add_background_object(create_plcavebrick1_3145(3104, 256), 3);
    add_background_object(create_plcavebrick2_3144(3104, 0), 3);
    add_background_object(create_plcavebrick3_3143(896, 736), 3);
    add_background_object(create_plcavebrick3_3143(1408, 768), 3);
    add_background_object(create_plbow_3100(3696, 1584), 3);
    add_background_object(create_plcavebrick1_3145(0, 448), 3);
    add_background_object(create_plcavebrick2_3144(224, 608), 3);
    add_background_object(create_plcavebrick3_3143(384, 480), 3);
    add_background_object(create_plcavebrick1_3145(128, 480), 3);
    add_background_object(create_plcavebrick1_3145(256, 480), 3);
    add_background_object(create_plcavebrick1_3145(256, 608), 3);
    add_background_object(create_plcavebrick1_3145(384, 608), 3);
    add_background_object(create_plcavebrick1_3145(512, 608), 3);
    add_background_object(create_plcavebrick7_3146(128, 448), 3);
    add_background_object(create_plcavebrick1_3145(0, 576), 3);
    add_background_object(create_plcavebrick3_3143(128, 608), 3);
    add_background_object(create_plcavebrick5_3142(64, 704), 3);
    add_background_object(create_plcavebrick5_3142(0, 704), 3);
    add_background_object(create_plcavebrick6_3147(896, 576), 3);
    add_background_object(create_plcavebrick1_3145(896, 640), 3);
    add_background_object(create_plcavebrick5_3142(768, 672), 3);
    add_background_object(create_plcavebrick5_3142(576, 576), 3);
    add_background_object(create_plcavebrick4_3148(544, 576), 3);
    add_background_object(create_plcavebrick6_3147(944, 960), 3);
    add_background_object(create_plcavebrick8_3149(640, 544), 3);
    add_background_object(create_plcavebrick1_3145(640, 576), 3);
    add_background_object(create_plcavebrick1_3145(768, 544), 3);
    add_background_object(create_plcavebrick5_3142(832, 672), 3);
    add_background_object(create_plcavebrick5_3142(640, 704), 3);
    add_background_object(create_plcavebrick5_3142(704, 704), 3);
    add_background_object(create_plcavebrick5_3142(768, 704), 3);
    add_background_object(create_plcavebrick5_3142(832, 704), 3);
    add_background_object(create_plcavebrick6_3147(896, 608), 3);
    add_background_object(create_plcavebrick1_3145(1024, 640), 3);
    add_background_object(create_plcavebrick1_3145(1152, 640), 3);
    add_background_object(create_plcavebrick1_3145(1152, 512), 3);
    add_background_object(create_plcavebrick2_3144(1120, 512), 3);
    add_background_object(create_plcavebrick1_3145(1280, 640), 3);
    add_background_object(create_plcavebrick1_3145(1280, 512), 3);
    add_background_object(create_plcavebrick1_3145(1408, 672), 3);
    add_background_object(create_plcavebrick1_3145(1664, 512), 3);
    add_background_object(create_plcavebrick1_3145(640, 128), 3);
    add_background_object(create_plcavebrick1_3145(640, 256), 3);
    add_background_object(create_plcavebrick1_3145(768, 256), 3);
    add_background_object(create_plcavebrick1_3145(896, 256), 3);
    add_background_object(create_plcavebrick1_3145(512, 192), 3);
    add_background_object(create_plcavebrick1_3145(384, 128), 3);
    add_background_object(create_plcavebrick1_3145(256, 128), 3);
    add_background_object(create_plcavebrick1_3145(128, 128), 3);
    add_background_object(create_plcavebrick1_3145(0, 128), 3);
    add_background_object(create_plcavebrick1_3145(640, 0), 3);
    add_background_object(create_plcavebrick1_3145(512, 0), 3);
    add_background_object(create_plcavebrick1_3145(384, 0), 3);
    add_background_object(create_plcavebrick1_3145(256, 0), 3);
    add_background_object(create_plcavebrick1_3145(128, 0), 3);
    add_background_object(create_plcavebrick1_3145(0, 0), 3);
    add_background_object(create_plcavebrick5_3142(576, 128), 3);
    add_background_object(create_plcavebrick5_3142(576, 320), 3);
    add_background_object(create_plcavebrick5_3142(512, 128), 3);
    add_background_object(create_plcavebrick5_3142(576, 160), 3);
    add_background_object(create_plcavebrick5_3142(512, 160), 3);
    add_background_object(create_plcavebrick5_3142(448, 256), 3);
    add_background_object(create_plcavebrick4_3148(608, 352), 3);
    add_background_object(create_plcavebrick4_3148(544, 320), 3);
    add_background_object(create_plcavebrick4_3148(480, 288), 3);
    add_background_object(create_plcavebrick4_3148(416, 256), 3);
    add_background_object(create_plcavebrick3_3143(768, 128), 3);
    add_background_object(create_plcavebrick3_3143(768, 0), 3);
    add_background_object(create_plcavebrick3_3143(1024, 256), 3);
    add_background_object(create_plcavebrick3_3143(1408, 512), 3);
    add_background_object(create_plcavebrick2_3144(1632, 512), 3);
    add_background_object(create_plcavebrick3_3143(1536, 672), 3);
    add_background_object(create_plcavebrick1_3145(1664, 640), 3);
    add_background_object(create_plcavebrick2_3144(1632, 640), 3);
    add_background_object(create_plcavebrick6_3147(1408, 640), 3);
    add_background_object(create_plcavebrick1_3145(1280, 768), 3);
    add_background_object(create_plcavebrick1_3145(1536, 960), 3);
    add_background_object(create_plcavebrick1_3145(1408, 960), 3);
    add_background_object(create_plcavebrick1_3145(1664, 960), 3);
    add_background_object(create_plcavebrick1_3145(1280, 960), 3);
    add_background_object(create_plcavebrick11_3150(1792, 512), 3);
    add_background_object(create_plcavebrick12_3151(2944, 352), 3);
    add_background_object(create_plcavebrick1_3145(1792, 960), 3);
    add_background_object(create_plcavebrick1_3145(768, -64), 3);
    add_background_object(create_plcavebrick1_3145(896, -64), 3);
    add_background_object(create_plcavebrick1_3145(1024, -64), 3);
    add_background_object(create_plcavebrick1_3145(1152, -64), 3);
    add_background_object(create_plcavebrick1_3145(1280, -64), 3);
    add_background_object(create_plcavebrick1_3145(1408, -64), 3);
    add_background_object(create_plcavebrick1_3145(1536, -64), 3);
    add_background_object(create_plcavebrick1_3145(1664, -64), 3);
    add_background_object(create_plcavebrick1_3145(1664, 256), 3);
    add_background_object(create_plcavebrick1_3145(1536, 256), 3);
    add_background_object(create_plcavebrick2_3144(1504, 256), 3);
    add_background_object(create_plmask_3098(824, 560), 3);
    add_background_object(create_plcavebrick6_3147(1792, 704), 3);
    add_background_object(create_plcavebrick6_3147(1792, 736), 3);
    add_background_object(create_plcavebrick1_3145(768, 736), 3);
    add_background_object(create_plcavebrick1_3145(640, 736), 3);
    add_background_object(create_plcavebrick1_3145(640, 864), 3);
    add_background_object(create_plcavebrick1_3145(768, 992), 3);
    add_background_object(create_plcavebrick1_3145(640, 992), 3);
    add_background_object(create_plcavebrick1_3145(1024, 992), 3);
    add_background_object(create_plcavebrick1_3145(896, 992), 3);
    add_background_object(create_plcavebrick1_3145(1152, 992), 3);
    add_background_object(create_plcavebrick2_3144(1248, 768), 3);
    add_background_object(create_plcavebrick4_3148(1248, 960), 3);
    add_background_object(create_plcavebrick3_3143(768, 864), 3);
    add_background_object(create_plspinballchain_3152(1064, 864), 3);
    add_background_object(create_plcavebrick2_3144(224, 736), 3);
    add_background_object(create_plcavebrick1_3145(256, 736), 3);
    add_background_object(create_plcavebrick1_3145(384, 736), 3);
    add_background_object(create_plcavebrick1_3145(512, 736), 3);
    add_background_object(create_plcavebrick1_3145(512, 864), 3);
    add_background_object(create_plcavebrick2_3144(480, 864), 3);
    add_background_object(create_plcavebrick2_3144(608, 992), 3);
    add_background_object(create_plcavebrick1_3145(1792, -64), 3);
    add_background_object(create_plcavebrick1_3145(1920, -64), 3);
    add_background_object(create_plcavebrick1_3145(2048, -64), 3);
    add_background_object(create_plcavebrick3_3143(1792, 256), 3);
    add_background_object(create_plcavebrick1_3145(2176, 576), 3);
    add_background_object(create_plcavebrick1_3145(1920, 960), 3);
    add_background_object(create_plcavebrick1_3145(2048, 960), 3);
    add_background_object(create_plcavebrick1_3145(2176, 960), 3);
    add_background_object(create_plcavebrick5_3142(1920, 928), 3);
    add_background_object(create_plcavebrick6_3147(1952, 928), 3);
    add_background_object(create_plcavebrick4_3148(1888, 928), 3);
    add_background_object(create_plcavebrick5_3142(2336, 928), 3);
    add_background_object(create_plcavebrick6_3147(2368, 928), 3);
    add_background_object(create_plcavebrick4_3148(2304, 928), 3);
    add_background_object(create_plcavebrick1_3145(2304, 960), 3);
    add_background_object(create_plcavebrick6_3147(2304, 608), 3);
    add_background_object(create_plcavebrick6_3147(2304, 576), 3);
    add_background_object(create_plcavebrick5_3142(2304, 672), 3);
    add_background_object(create_plcavebrick5_3142(2016, 704), 3);
    add_background_object(create_plcavebrick4_3148(1984, 704), 3);
    add_background_object(create_plcavebrick6_3147(2272, 704), 3);
    add_background_object(create_plcavebrick5_3142(2208, 704), 3);
    add_background_object(create_plcavebrick5_3142(2144, 704), 3);
    add_background_object(create_plcavebrick5_3142(2080, 704), 3);
    add_background_object(create_plcavebrick1_3145(2176, 448), 3);
    add_background_object(create_plcavebrick3_3143(2304, 448), 3);
    add_background_object(create_plcavebrick9_3153(2112, 576), 3);
    add_background_object(create_plcavebrick10_3154(-392, 752), 3);
    add_background_object(create_plcavebrick1_3145(3712, 2016), 3);
    add_background_object(create_plcavebrick1_3145(3840, 2016), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1984), 3);
    add_background_object(create_plcavebrick1_3145(3584, 2016), 3);
    add_background_object(create_plcavebrick1_3145(3968, 2016), 3);
    add_background_object(create_plcavebrick1_3145(4096, 2016), 3);
    add_background_object(create_plcavebrick1_3145(3840, 1792), 3);
    add_background_object(create_plcavebrick1_3145(3200, 1952), 3);
    add_background_object(create_plcavebrick1_3145(2176, 224), 3);
    add_background_object(create_plcavebrick8_3149(2048, 224), 3);
    add_background_object(create_plcavebrick5_3142(2112, 256), 3);
    add_background_object(create_plcavebrick5_3142(2048, 256), 3);
    add_background_object(create_plcavebrick4_3148(2016, 256), 3);
    add_background_object(create_plcavebrick4_3148(2144, 320), 3);
    add_background_object(create_plcavebrick5_3142(2112, 288), 3);
    add_background_object(create_plcavebrick4_3148(2080, 288), 3);
    add_background_object(create_plcavebrick3_3143(2304, 224), 3);
    add_background_object(create_plcavebrick5_3142(2304, 480), 3);
    add_background_object(create_plcavebrick5_3142(2368, 480), 3);
    add_background_object(create_plcavebrick5_3142(2560, 480), 3);
    add_background_object(create_plcavebrick5_3142(2624, 480), 3);
    add_background_object(create_plcavebrick4_3148(2656, 448), 3);
    add_background_object(create_plcavebrick1_3145(2688, 448), 3);
    add_background_object(create_plcavebrick4_3148(2592, 512), 3);
    add_background_object(create_plcavebrick4_3148(2656, 544), 3);
    add_background_object(create_plcavebrick5_3142(2624, 512), 3);
    add_background_object(create_plcavebrick5_3142(2304, 512), 3);
    add_background_object(create_plcavebrick6_3147(2368, 512), 3);
    add_background_object(create_plcavebrick5_3142(2304, 288), 3);
    add_background_object(create_plcavebrick6_3147(2432, 480), 3);
    add_background_object(create_plcavebrick4_3148(2528, 480), 3);
    add_background_object(create_plcavebrick5_3142(2368, 288), 3);
    add_background_object(create_plcavebrick5_3142(2432, 288), 3);
    add_background_object(create_plcavebrick5_3142(2496, 288), 3);
    add_background_object(create_plcavebrick5_3142(2560, 288), 3);
    add_background_object(create_plcavebrick5_3142(2624, 288), 3);
    add_background_object(create_plcavebrick5_3142(2304, 256), 3);
    add_background_object(create_plcavebrick5_3142(2368, 256), 3);
    add_background_object(create_plcavebrick5_3142(2432, 256), 3);
    add_background_object(create_plcavebrick5_3142(2496, 256), 3);
    add_background_object(create_plcavebrick5_3142(2560, 256), 3);
    add_background_object(create_plcavebrick5_3142(2624, 256), 3);
    add_background_object(create_plcavebrick5_3142(2432, 672), 3);
    add_background_object(create_plcavebrick5_3142(2368, 672), 3);
    add_background_object(create_plcavebrick5_3142(2304, 640), 3);
    add_background_object(create_plcavebrick5_3142(2432, 640), 3);
    add_background_object(create_plcavebrick5_3142(2368, 640), 3);
    add_background_object(create_plcavebrick5_3142(2560, 672), 3);
    add_background_object(create_plcavebrick5_3142(2496, 672), 3);
    add_background_object(create_plcavebrick5_3142(2560, 640), 3);
    add_background_object(create_plcavebrick5_3142(2496, 640), 3);
    add_background_object(create_plcavebrick5_3142(2624, 672), 3);
    add_background_object(create_plcavebrick5_3142(2624, 640), 3);
    add_background_object(create_plcavebrick4_3148(2656, 320), 3);
    add_background_object(create_plcavebrick1_3145(2688, 224), 3);
    add_background_object(create_plcavebrick3_3143(2816, 224), 3);
    add_background_object(create_plcavebrick1_3145(2816, 448), 3);
    add_background_object(create_plcavebrick1_3145(2944, 416), 3);
    add_background_object(create_plcavebrick8_3149(2816, 416), 3);
    add_background_object(create_plcavebrick1_3145(3072, 384), 3);
    add_background_object(create_plcavebrick1_3145(3520, 384), 3);
    add_background_object(create_plcavebrick1_3145(3136, 0), 3);
    add_background_object(create_plcavebrick2_3144(3488, 128), 3);
    add_background_object(create_plcavebrick1_3145(2176, -64), 3);
    add_background_object(create_plcavebrick1_3145(2304, -64), 3);
    add_background_object(create_plcavebrick1_3145(2432, -64), 3);
    add_background_object(create_plcavebrick1_3145(2560, -64), 3);
    add_background_object(create_plcavebrick1_3145(2688, -64), 3);
    add_background_object(create_plcavebrick1_3145(2816, -64), 3);
    add_background_object(create_plcavebrick1_3145(2944, -64), 3);
    add_background_object(create_plcavebrick5_3142(3072, 32), 3);
    add_background_object(create_plcavebrick5_3142(3072, 0), 3);
    add_background_object(create_plcavebrick1_3145(3392, 384), 3);
    add_background_object(create_plcavebrick1_3145(3264, 0), 3);
    add_background_object(create_plcavebrick4_3148(2656, 224), 3);
    add_background_object(create_plcavebrick6_3147(2944, 544), 3);
    add_background_object(create_plcavebrick1_3145(3392, 0), 3);
    add_background_object(create_plcavebrick1_3145(3392, 256), 3);
    add_background_object(create_plcavebrick1_3145(3520, 128), 3);
    add_background_object(create_plcavebrick1_3145(3520, 0), 3);
    add_background_object(create_plcavebrick1_3145(3520, 256), 3);
    add_background_object(create_plcavebrick2_3144(3360, 256), 3);
    add_background_object(create_plcavebrick2_3144(3360, 384), 3);
    add_background_object(create_plcavebrick3_3143(3200, 256), 3);
    add_background_object(create_plcavebrick3_3143(3200, 384), 3);
    add_background_object(create_plcavebrick1_3145(3392, 512), 3);
    add_background_object(create_plcavebrick1_3145(4928, 768), 3);
    add_background_object(create_plcavebrick1_3145(3072, 640), 3);
    add_background_object(create_plcavebrick1_3145(3392, 640), 3);
    add_background_object(create_plcavebrick1_3145(4928, 896), 3);
    add_background_object(create_plcavebrick1_3145(4800, 1024), 3);
    add_background_object(create_plcavebrick1_3145(3136, 768), 3);
    add_background_object(create_plcavebrick1_3145(3264, 800), 3);
    add_background_object(create_plcavebrick2_3144(3360, 512), 3);
    add_background_object(create_plcavebrick2_3144(3360, 640), 3);
    add_background_object(create_plcavebrick3_3143(3200, 512), 3);
    add_background_object(create_plcavebrick3_3143(3200, 640), 3);
    add_background_object(create_plcavebrick2_3144(3104, 768), 3);
    add_background_object(create_plcavebrick2_3144(3040, 640), 3);
    add_background_object(create_plcavebrick5_3142(3456, 128), 3);
    add_background_object(create_plcavebrick4_3148(3424, 128), 3);
    add_background_object(create_plcavebrick5_3142(3648, 1312), 3);
    add_background_object(create_plcavebrick6_3147(3712, 1312), 3);
    add_background_object(create_plcavebrick1_3145(1536, 1088), 3);
    add_background_object(create_plcavebrick1_3145(1408, 1088), 3);
    add_background_object(create_plcavebrick1_3145(1664, 1088), 3);
    add_background_object(create_plcavebrick1_3145(1280, 1088), 3);
    add_background_object(create_plcavebrick1_3145(1792, 1088), 3);
    add_background_object(create_plcavebrick1_3145(768, 1120), 3);
    add_background_object(create_plcavebrick1_3145(640, 1120), 3);
    add_background_object(create_plcavebrick1_3145(1024, 1120), 3);
    add_background_object(create_plcavebrick1_3145(896, 1120), 3);
    add_background_object(create_plcavebrick1_3145(1152, 1120), 3);
    add_background_object(create_plcavebrick2_3144(608, 1120), 3);
    add_background_object(create_plcavebrick1_3145(1920, 1088), 3);
    add_background_object(create_plcavebrick1_3145(2048, 1088), 3);
    add_background_object(create_plcavebrick1_3145(2176, 1088), 3);
    add_background_object(create_plcavebrick1_3145(2304, 1088), 3);
    add_background_object(create_plcavebrick1_3145(1536, 1216), 3);
    add_background_object(create_plcavebrick1_3145(1408, 1216), 3);
    add_background_object(create_plcavebrick1_3145(1664, 1216), 3);
    add_background_object(create_plcavebrick1_3145(1280, 1216), 3);
    add_background_object(create_plcavebrick1_3145(1792, 1216), 3);
    add_background_object(create_plcavebrick1_3145(768, 1248), 3);
    add_background_object(create_plcavebrick1_3145(640, 1248), 3);
    add_background_object(create_plcavebrick1_3145(1024, 1248), 3);
    add_background_object(create_plcavebrick1_3145(896, 1248), 3);
    add_background_object(create_plcavebrick1_3145(1152, 1248), 3);
    add_background_object(create_plcavebrick2_3144(608, 1248), 3);
    add_background_object(create_plcavebrick1_3145(1920, 1216), 3);
    add_background_object(create_plcavebrick6_3147(3648, 1344), 3);
    add_background_object(create_plcavebrick5_3142(3936, 1312), 3);
    add_background_object(create_plcavebrick6_3147(3968, 1312), 3);
    add_background_object(create_plcavebrick4_3148(3904, 1312), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1344), 3);
    add_background_object(create_plcavebrick3_3143(3584, 1344), 3);
    add_background_object(create_plcavebrick5_3142(4512, 1312), 3);
    add_background_object(create_plcavebrick4_3148(4480, 1312), 3);
    add_background_object(create_plcavebrick2_3144(2848, 576), 3);
    add_background_object(create_plcavebrick5_3142(2880, 576), 3);
    add_background_object(create_plcavebrick5_3142(2880, 608), 3);
    add_background_object(create_plcavebrick5_3142(2880, 640), 3);
    add_background_object(create_plcavebrick5_3142(2880, 672), 3);
    add_background_object(create_plcavebrick3_3143(2944, 576), 3);
    add_background_object(create_plcavebrick2_3144(2848, 704), 3);
    add_background_object(create_plcavebrick5_3142(2880, 704), 3);
    add_background_object(create_plcavebrick5_3142(2880, 736), 3);
    add_background_object(create_plcavebrick5_3142(2880, 768), 3);
    add_background_object(create_plcavebrick5_3142(2880, 800), 3);
    add_background_object(create_plcavebrick3_3143(2944, 704), 3);
    add_background_object(create_plcavebrick5_3142(3136, 512), 3);
    add_background_object(create_plcavebrick5_3142(3136, 544), 3);
    add_background_object(create_plcavebrick5_3142(3136, 576), 3);
    add_background_object(create_plcavebrick5_3142(3136, 608), 3);
    add_background_object(create_plcavebrick2_3144(3136, 512), 3);
    add_background_object(create_plcavebrick6_3147(3040, 512), 3);
    add_background_object(create_plcavebrick5_3142(4576, 1312), 3);
    add_background_object(create_plcavebrick6_3147(4608, 1312), 3);
    add_background_object(create_plcavebrick3_3143(5056, 896), 3);
    add_background_object(create_plcavebrick1_3145(3392, 768), 3);
    add_background_object(create_plcavebrick1_3145(4672, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4928, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4736, 2016), 3);
    add_background_object(create_plcavebrick1_3145(4864, 2016), 3);
    add_background_object(create_plcavebrick1_3145(4480, 2016), 3);
    add_background_object(create_plcavebrick1_3145(4608, 2016), 3);
    add_background_object(create_plcavebrick1_3145(5248, 2016), 3);
    add_background_object(create_plcavebrick1_3145(4992, 2016), 3);
    add_background_object(create_plcavebrick1_3145(5120, 2016), 3);
    add_background_object(create_plcavebrick1_3145(5440, 1280), 3);
    add_background_object(create_plcavebrick1_3145(5568, 1280), 3);
    add_background_object(create_plcavebrick2_3144(5408, 1280), 3);
    add_background_object(create_plcavebrick1_3145(5440, 1408), 3);
    add_background_object(create_plcavebrick1_3145(5568, 1408), 3);
    add_background_object(create_plcavebrick2_3144(5408, 1408), 3);
    add_background_object(create_plcavebrick2_3144(5408, 1536), 3);
    add_background_object(create_plcavebrick1_3145(5440, 1536), 3);
    add_background_object(create_plcavebrick1_3145(5568, 1536), 3);
    add_background_object(create_plcavebrick1_3145(5440, 1664), 3);
    add_background_object(create_plcavebrick1_3145(5568, 1664), 3);
    add_background_object(create_plcavebrick2_3144(5408, 1664), 3);
    add_background_object(create_plcavebrick1_3145(5440, 1920), 3);
    add_background_object(create_plcavebrick1_3145(5568, 1888), 3);
    add_background_object(create_plcavebrick1_3145(5376, 2016), 3);
    add_background_object(create_plcavebrick1_3145(5504, 2016), 3);
    add_background_object(create_plcavebrick1_3145(5632, 2016), 3);
    add_background_object(create_plrunestone_3117(5192, 1040), 3);
    add_background_object(create_plrunestone_3117(5704, 1040), 3);
    add_background_object(create_plcavebrick5_3142(5152, 1760), 3);
    add_background_object(create_plcavebrick4_3148(5056, 1760), 3);
    add_background_object(create_plcavebrick6_3147(5184, 1760), 3);
    add_background_object(create_plcavebrick5_3142(5088, 1792), 3);
    add_background_object(create_plcavebrick4_3148(5056, 1792), 3);
    add_background_object(create_plcavebrick6_3147(5152, 1792), 3);
    add_background_object(create_plcavebrick1_3145(4256, 1920), 3);
    add_background_object(create_plcavebrick1_3145(4512, 1824), 3);
    add_background_object(create_plvine2_3066(3920, 1600), 3);
    add_background_object(create_plvine2_3066(4144, 1816), 3);
    add_background_object(create_plvine2_3066(4560, 1664), 3);
    add_background_object(create_plvine2_3066(4800, 1880), 3);
    add_background_object(create_plvine2_3066(4936, 1624), 3);
    add_background_object(create_plvine1_3063(4936, 1552), 3);
    add_background_object(create_plvine1_3063(4800, 1808), 3);
    add_background_object(create_plvine1_3063(4800, 1736), 3);
    add_background_object(create_plvine1_3063(4800, 1664), 3);
    add_background_object(create_plvine1_3063(4800, 1592), 3);
    add_background_object(create_plvine1_3063(4560, 1592), 3);
    add_background_object(create_plvine1_3063(4560, 1520), 3);
    add_background_object(create_plvine1_3063(4560, 1448), 3);
    add_background_object(create_plvine1_3063(4144, 1744), 3);
    add_background_object(create_plvine1_3063(4144, 1672), 3);
    add_background_object(create_plvine1_3063(4144, 1600), 3);
    add_background_object(create_plvine1_3063(2992, 848), 3);
    add_background_object(create_plvine1_3063(2992, 776), 3);
    add_background_object(create_plvine1_3063(2992, 704), 3);
    add_background_object(create_plvine1_3063(2992, 632), 3);
    add_background_object(create_plvine1_3063(2992, 560), 3);
    add_background_object(create_plvine1_3063(3920, 1528), 3);
    add_background_object(create_plvine1_3063(3920, 1456), 3);
    add_background_object(create_plvine1_3063(3920, 1384), 3);
    add_background_object(create_plcavebrick5_3142(5088, 1824), 3);
    add_background_object(create_plcavebrick4_3148(5056, 1824), 3);
    add_background_object(create_plcavebrick6_3147(5152, 1824), 3);
    add_background_object(create_plcavebrick5_3142(4920, 1536), 3);
    add_background_object(create_plcavebrick4_3148(4760, 1536), 3);
    add_background_object(create_plcavebrick6_3147(4984, 1536), 3);
    add_background_object(create_plcavebrick5_3142(4856, 1536), 3);
    add_background_object(create_plcavebrick5_3142(4792, 1536), 3);
    add_background_object(create_plcavebrick5_3142(4920, 1568), 3);
    add_background_object(create_plcavebrick5_3142(4856, 1568), 3);
    add_background_object(create_plcavebrick5_3142(4792, 1568), 3);
    add_background_object(create_plcavebrick6_3147(4952, 1568), 3);
    add_background_object(create_plcavebrick4_3148(4792, 1568), 3);
    add_background_object(create_plcavebrick5_3142(2656, 704), 3);
    add_background_object(create_plcavebrick3_3143(2720, 640), 3);
    add_background_object(create_plcavebrick5_3142(2656, 736), 3);
    add_background_object(create_plcavebrick5_3142(2656, 768), 3);
    add_background_object(create_plcavebrick5_3142(2656, 800), 3);
    add_background_object(create_plcavebrick3_3143(2720, 704), 3);
    add_background_object(create_plcavebrick5_3142(2592, 800), 3);
    add_background_object(create_plcavebrick4_3148(2560, 800), 3);
    add_background_object(create_plcavebrick2_3144(4512, 1824), 3);
    add_background_object(create_plcavebrick3_3143(4608, 1824), 3);
    add_background_object(create_plcavebrick3_3143(3936, 1792), 3);
    add_background_object(create_plcavebrick1_3145(3328, 1952), 3);
    add_background_object(create_plcavebrick2_3144(4256, 1920), 3);
    add_background_object(create_plcavebrick3_3143(4352, 1920), 3);
    add_background_object(create_plcavebrick1_3145(4352, 2016), 3);
    add_background_object(create_plcavebrick1_3145(4224, 2016), 3);
    add_background_object(create_plcavebrick4_3148(5344, 1952), 3);
    add_background_object(create_plcavebrick5_3142(5376, 1952), 3);
    add_background_object(create_plcavebrick4_3148(5408, 1920), 3);
    add_background_object(create_plcavebrick8_3149(5568, 1856), 3);
    add_background_object(create_plcavebrick8_3149(5440, 1888), 3);
    add_background_object(create_plcavebrick1_3145(5696, 1856), 3);
    add_background_object(create_plcavebrick1_3145(5696, 1984), 3);
    add_background_object(create_plcavebrick6_3147(5696, 1760), 3);
    add_background_object(create_plcavebrick6_3147(5696, 1728), 3);
    add_background_object(create_plcavebrick1_3145(5696, 1600), 3);
    add_background_object(create_plcavebrick1_3145(5824, 1856), 3);
    add_background_object(create_plcavebrick1_3145(5824, 1984), 3);
    add_background_object(create_plcavebrick8_3149(5824, 1824), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1824), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1952), 3);
    add_background_object(create_plcavebrick8_3149(5952, 1792), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1792), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1920), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1792), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1920), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1536), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1664), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1792), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1920), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1536), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1664), 3);
    add_background_object(create_plcavebrick3_3143(5824, 1600), 3);
    add_background_object(create_plcavebrick2_3144(6176, 1536), 3);
    add_background_object(create_plcavebrick2_3144(6176, 1664), 3);
    add_background_object(create_plvine2_3066(5872, 1688), 3);
    add_background_object(create_plvine1_3063(5872, 1616), 3);
    add_background_object(create_plvine1_3063(5872, 1544), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1408), 3);
    add_background_object(create_plcavebrick5_3142(4544, 1344), 3);
    add_background_object(create_plcavebrick6_3147(4576, 1344), 3);
    add_background_object(create_plcavebrick4_3148(4512, 1344), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1472), 3);
    add_background_object(create_plcavebrick3_3143(3584, 1472), 3);
    add_background_object(create_plcavebrick1_3145(3200, 1440), 3);
    add_background_object(create_plcavebrick1_3145(3328, 1440), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1600), 3);
    add_background_object(create_plcavebrick3_3143(3584, 1600), 3);
    add_background_object(create_plcavebrick1_3145(3200, 1568), 3);
    add_background_object(create_plcavebrick1_3145(3328, 1568), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1728), 3);
    add_background_object(create_plcavebrick3_3143(3584, 1728), 3);
    add_background_object(create_plcavebrick1_3145(3200, 1696), 3);
    add_background_object(create_plcavebrick1_3145(3328, 1696), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1856), 3);
    add_background_object(create_plcavebrick1_3145(3200, 1824), 3);
    add_background_object(create_plcavebrick1_3145(3328, 1824), 3);
    add_background_object(create_plcavebrick1_3145(3456, 2112), 3);
    add_background_object(create_plcavebrick1_3145(3200, 2080), 3);
    add_background_object(create_plcavebrick1_3145(3328, 2080), 3);
    add_background_object(create_plcavebrick1_3145(3584, 1888), 3);
    add_background_object(create_plcavebrick1_3145(3712, 1888), 3);
    add_background_object(create_plcavebrick1_3145(3584, 1760), 3);
    add_background_object(create_plcavebrick1_3145(3712, 1760), 3);
    add_background_object(create_plcavebrick3_3143(5056, 768), 3);
    add_background_object(create_plcavebrick1_3145(2688, 1088), 3);
    add_background_object(create_plcavebrick1_3145(2688, 1216), 3);
    add_background_object(create_plcavebrick1_3145(2816, 1216), 3);
    add_background_object(create_plcavebrick1_3145(2816, 1344), 3);
    add_background_object(create_plcavebrick1_3145(2944, 1344), 3);
    add_background_object(create_plcavebrick1_3145(2944, 1472), 3);
    add_background_object(create_plcavebrick1_3145(3072, 1440), 3);
    add_background_object(create_plcavebrick1_3145(3072, 1568), 3);
    add_background_object(create_plcavebrick5_3142(3264, 768), 3);
    add_background_object(create_plcavebrick5_3142(3328, 768), 3);
    add_background_object(create_plcavebrick1_3145(3392, 896), 3);
    add_background_object(create_plcavebrick5_3142(3264, 928), 3);
    add_background_object(create_plcavebrick5_3142(3328, 928), 3);
    add_background_object(create_plcavebrick1_3145(3520, 512), 3);
    add_background_object(create_plcavebrick1_3145(3520, 640), 3);
    add_background_object(create_plcavebrick1_3145(3520, 768), 3);
    add_background_object(create_plcavebrick1_3145(3520, 960), 3);
    add_background_object(create_plcavebrick1_3145(3648, 832), 3);
    add_background_object(create_plcavebrick1_3145(3648, 960), 3);
    add_background_object(create_plcavebrick1_3145(3648, 704), 3);
    add_background_object(create_plcavebrick1_3145(3776, 832), 3);
    add_background_object(create_plcavebrick1_3145(3776, 960), 3);
    add_background_object(create_plcavebrick1_3145(3776, 704), 3);
    add_background_object(create_plcavebrick1_3145(3904, 832), 3);
    add_background_object(create_plcavebrick1_3145(3904, 960), 3);
    add_background_object(create_plcavebrick1_3145(3904, 704), 3);
    add_background_object(create_plcavebrick5_3142(3520, 928), 3);
    add_background_object(create_plcavebrick5_3142(3584, 928), 3);
    add_background_object(create_plcavebrick5_3142(3520, 896), 3);
    add_background_object(create_plcavebrick5_3142(3584, 896), 3);
    add_background_object(create_plvine2_3066(2992, 920), 3);
    add_background_object(create_plcavebrick5_3142(3584, 1312), 3);
    add_background_object(create_plcavebrick5_3142(3584, 1344), 3);
    add_background_object(create_plcavebrick4_3148(4096, 1576), 3);
    add_background_object(create_plcavebrick6_3147(4192, 1576), 3);
    add_background_object(create_plcavebrick4_3148(4096, 1608), 3);
    add_background_object(create_plcavebrick6_3147(4192, 1608), 3);
    add_background_object(create_plcavebrick5_3142(4128, 1576), 3);
    add_background_object(create_plcavebrick5_3142(4128, 1608), 3);
    add_background_object(create_plcavebrick1_3145(4032, 896), 3);
    add_background_object(create_plcavebrick1_3145(4032, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4032, 768), 3);
    add_background_object(create_plcavebrick1_3145(4160, 896), 3);
    add_background_object(create_plcavebrick1_3145(4160, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4160, 768), 3);
    add_background_object(create_plcavebrick1_3145(4288, 896), 3);
    add_background_object(create_plcavebrick1_3145(4288, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4288, 768), 3);
    add_background_object(create_plcavebrick1_3145(4416, 896), 3);
    add_background_object(create_plcavebrick1_3145(4416, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4416, 768), 3);
    add_background_object(create_plcavebrick1_3145(4544, 896), 3);
    add_background_object(create_plcavebrick1_3145(4544, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4544, 768), 3);
    add_background_object(create_plcavebrick4_3148(4000, 1088), 3);
    add_background_object(create_plcavebrick4_3148(4000, 1120), 3);
    add_background_object(create_plcavebrick3_3143(5056, 1024), 3);
    add_background_object(create_plcavebrick5_3142(5056, 1120), 3);
    add_background_object(create_plcavebrick5_3142(5120, 1120), 3);
    add_background_object(create_plcavebrick6_3147(5184, 1120), 3);
    add_background_object(create_plcavebrick5_3142(5088, 1760), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1408), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1408), 3);
    add_background_object(create_plcavebrick2_3144(5920, 1408), 3);
    add_background_object(create_plcavebrick3_3143(5696, 1280), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1280), 3);
    add_background_object(create_plcavebrick2_3144(5920, 1280), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1120), 3);
    add_background_object(create_plcavebrick2_3144(5920, 1152), 3);
    add_background_object(create_plrunestone_3117(5920, 1040), 3);
    add_background_object(create_plcavebrick5_3142(5264, 832), 3);
    add_background_object(create_plcavebrick5_3142(5264, 864), 3);
    add_background_object(create_plcavebrick5_3142(5328, 832), 3);
    add_background_object(create_plcavebrick5_3142(5328, 864), 3);
    add_background_object(create_plcavebrick1_3145(4672, 640), 3);
    add_background_object(create_plcavebrick3_3143(5056, 640), 3);
    add_background_object(create_plcavebrick1_3145(4544, 640), 3);
    add_background_object(create_plcavebrick1_3145(4672, 512), 3);
    add_background_object(create_plcavebrick1_3145(4544, 512), 3);
    add_background_object(create_plcavebrick1_3145(5184, 576), 3);
    add_background_object(create_plcavebrick1_3145(5056, 576), 3);
    add_background_object(create_plcavebrick1_3145(5440, 576), 3);
    add_background_object(create_plcavebrick1_3145(5312, 576), 3);
    add_background_object(create_plcavebrick5_3142(5392, 832), 3);
    add_background_object(create_plcavebrick5_3142(5392, 864), 3);
    add_background_object(create_plcavebrick5_3142(5456, 832), 3);
    add_background_object(create_plcavebrick5_3142(5456, 864), 3);
    add_background_object(create_plcavebrick6_3147(5520, 832), 3);
    add_background_object(create_plcavebrick6_3147(5520, 864), 3);
    add_background_object(create_plmask_3098(1312, 816), 3);
    add_background_object(create_plcavebrick5_3142(880, 960), 3);
    add_background_object(create_plcavebrick6_3147(896, 544), 3);
    add_background_object(create_plcavebrick4_3148(848, 960), 3);
    add_background_object(create_plcavebrick5_3142(5440, 1120), 3);
    add_background_object(create_plcavebrick5_3142(5504, 1120), 3);
    add_background_object(create_plcavebrick4_3148(5408, 1120), 3);
    add_background_object(create_plcavebrick5_3142(5568, 1120), 3);
    add_background_object(create_plcavebrick5_3142(5632, 1120), 3);
    add_background_object(create_plcavebrick6_3147(5696, 1120), 3);
    add_background_object(create_plcavebrick4_3148(5920, 1120), 3);
    add_background_object(create_plcavebrick5_3142(5952, 1248), 3);
    add_background_object(create_plcavebrick5_3142(6016, 1248), 3);
    add_background_object(create_plvine1_3063(5872, 1472), 3);
    add_background_object(create_plvine1_3063(5872, 1400), 3);
    add_background_object(create_plcavebrick5_3142(5888, 1376), 3);
    add_background_object(create_plcavebrick4_3148(5856, 1376), 3);
    add_background_object(create_plcavebrick5_3142(5888, 1408), 3);
    add_background_object(create_plcavebrick4_3148(5856, 1408), 3);
    add_background_object(create_plcavebrick5_3142(5696, 1568), 3);
    add_background_object(create_plcavebrick5_3142(5760, 1568), 3);
    add_background_object(create_plcavebrick5_3142(5696, 1536), 3);
    add_background_object(create_plcavebrick5_3142(5760, 1536), 3);
    add_background_object(create_plcavebrick6_3147(5824, 1536), 3);
    add_background_object(create_plcavebrick6_3147(5824, 1568), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1280), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1152), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1280), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1152), 3);
    add_background_object(create_plcavebrick4_3148(5280, 1984), 3);
    add_background_object(create_plcavebrick5_3142(5312, 1984), 3);
    add_background_object(create_plcavebrick5_3142(5376, 1984), 3);
    add_background_object(create_plcavebrick1_3145(4672, 896), 3);
    add_background_object(create_plcavebrick1_3145(4672, 768), 3);
    add_background_object(create_plcavebrick1_3145(4800, 896), 3);
    add_background_object(create_plcavebrick1_3145(4800, 768), 3);
    add_background_object(create_plcavebrick1_3145(4928, 512), 3);
    add_background_object(create_plcavebrick1_3145(4928, 640), 3);
    add_background_object(create_plcavebrick1_3145(4800, 640), 3);
    add_background_object(create_plcavebrick1_3145(4800, 512), 3);
    add_background_object(create_plcavebrick4_3148(5232, 832), 3);
    add_background_object(create_plcavebrick4_3148(5232, 864), 3);
    add_background_object(create_plcavebrick1_3145(5696, 640), 3);
    add_background_object(create_plcavebrick1_3145(5568, 576), 3);
    add_background_object(create_plcavebrick1_3145(5824, 704), 3);
    add_background_object(create_plcavebrick1_3145(5952, 768), 3);
    add_background_object(create_plcavebrick1_3145(5824, 576), 3);
    add_background_object(create_plcavebrick1_3145(5696, 512), 3);
    add_background_object(create_plcavebrick1_3145(5952, 640), 3);
    add_background_object(create_plcavebrick1_3145(6080, 768), 3);
    add_background_object(create_plcavebrick1_3145(6080, 640), 3);
    add_background_object(create_plcavebrick6_3147(6080, 1120), 3);
    add_background_object(create_plcavebrick4_3148(6304, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6208, 768), 3);
    add_background_object(create_plcavebrick1_3145(6208, 640), 3);
    add_background_object(create_plcavebrick1_3145(6336, 768), 3);
    add_background_object(create_plcavebrick1_3145(6336, 640), 3);
    add_background_object(create_plcavebrick1_3145(6464, 768), 3);
    add_background_object(create_plcavebrick1_3145(6464, 640), 3);
    add_background_object(create_plcavebrick1_3145(6592, 768), 3);
    add_background_object(create_plcavebrick1_3145(6592, 640), 3);
    add_background_object(create_plcavebrick1_3145(6720, 768), 3);
    add_background_object(create_plcavebrick1_3145(6720, 640), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1280), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6464, 1280), 3);
    add_background_object(create_plcavebrick1_3145(6464, 1152), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1408), 3);
    add_background_object(create_plcavebrick5_3142(6336, 1248), 3);
    add_background_object(create_plcavebrick5_3142(6400, 1248), 3);
    add_background_object(create_plcavebrick6_3147(6464, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6592, 1280), 3);
    add_background_object(create_plcavebrick1_3145(6592, 1152), 3);
    add_background_object(create_plcavebrick4_3148(6688, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6720, 1280), 3);
    add_background_object(create_plcavebrick1_3145(6720, 1120), 3);
    add_background_object(create_plcavebrick5_3142(6720, 1248), 3);
    add_background_object(create_plcavebrick5_3142(6784, 1248), 3);
    add_background_object(create_plcavebrick1_3145(6848, 1184), 3);
    add_background_object(create_plcavebrick1_3145(6848, 1312), 3);
    add_background_object(create_plcavebrick1_3145(6976, 1312), 3);
    add_background_object(create_plcavebrick1_3145(6976, 1440), 3);
    add_background_object(create_plcavebrick1_3145(7104, 1408), 3);
    add_background_object(create_plcavebrick1_3145(7104, 1536), 3);
    add_background_object(create_plcavebrick1_3145(7232, 1440), 3);
    add_background_object(create_plcavebrick1_3145(7392, 1504), 3);
    add_background_object(create_plcavebrick1_3145(6848, 832), 3);
    add_background_object(create_plcavebrick1_3145(6848, 704), 3);
    add_background_object(create_plcavebrick1_3145(6976, 896), 3);
    add_background_object(create_plcavebrick1_3145(6976, 768), 3);
    add_background_object(create_plcavebrick4_3148(6848, 896), 3);
    add_background_object(create_plcavebrick4_3148(6848, 928), 3);
    add_background_object(create_plcavebrick4_3148(6976, 960), 3);
    add_background_object(create_plcavebrick4_3148(6976, 992), 3);
    add_background_object(create_plcavebrick1_3145(7104, 960), 3);
    add_background_object(create_plcavebrick1_3145(7104, 832), 3);
    add_background_object(create_plcavebrick4_3148(7104, 1024), 3);
    add_background_object(create_plcavebrick4_3148(7104, 1056), 3);
    add_background_object(create_plcavebrick1_3145(7232, 1024), 3);
    add_background_object(create_plcavebrick1_3145(7232, 896), 3);
    add_background_object(create_plcavebrick4_3148(7232, 1088), 3);
    add_background_object(create_plcavebrick4_3148(7232, 1120), 3);
    add_background_object(create_plcavebrick1_3145(7360, 1088), 3);
    add_background_object(create_plcavebrick1_3145(7360, 960), 3);
    add_background_object(create_plcavebrick4_3148(7360, 1152), 3);
    add_background_object(create_plcavebrick4_3148(7360, 1184), 3);
    add_background_object(create_plcavebrick1_3145(7488, 1088), 3);
    add_background_object(create_plcavebrick1_3145(7488, 960), 3);
    add_background_object(create_plcavebrick1_3145(7616, 1088), 3);
    add_background_object(create_plcavebrick1_3145(7616, 960), 3);
    add_background_object(create_plcavebrick1_3145(7744, 1088), 3);
    add_background_object(create_plcavebrick1_3145(7744, 960), 3);
    add_background_object(create_plcavebrick1_3145(7520, 1632), 3);
    add_background_object(create_plcavebrick1_3145(7872, 1088), 3);
    add_background_object(create_plcavebrick1_3145(7872, 960), 3);
    add_background_object(create_plcavebrick1_3145(8000, 1088), 3);
    add_background_object(create_plcavebrick1_3145(8000, 960), 3);
    add_background_object(create_plcavebrick1_3145(8128, 1088), 3);
    add_background_object(create_plcavebrick1_3145(8128, 960), 3);
    add_background_object(create_plcavebrick1_3145(8000, 1344), 3);
    add_background_object(create_plcavebrick1_3145(8000, 1216), 3);
    add_background_object(create_plcavebrick1_3145(8128, 1344), 3);
    add_background_object(create_plcavebrick1_3145(8128, 1216), 3);
    add_background_object(create_plcavebrick1_3145(8000, 1600), 3);
    add_background_object(create_plcavebrick1_3145(8000, 1472), 3);
    add_background_object(create_plcavebrick1_3145(8128, 1600), 3);
    add_background_object(create_plcavebrick1_3145(8128, 1472), 3);
    add_background_object(create_plcavebrick2_3144(7968, 1216), 3);
    add_background_object(create_plcavebrick2_3144(7968, 1344), 3);
    add_background_object(create_plcavebrick2_3144(7968, 1472), 3);
    add_background_object(create_plcavebrick2_3144(7968, 1600), 3);
    add_background_object(create_plcavebrick11_3150(1856, 576), 3);
    add_background_object(create_plcavebrick5_3142(1856, 672), 3);
    add_background_object(create_plcavebrick5_3142(1792, 672), 3);
    add_background_object(create_plcavebrick5_3142(1856, 640), 3);
    add_background_object(create_plcavebrick5_3142(1792, 640), 3);
    add_background_object(create_plcavebrick5_3142(1792, 608), 3);
    add_background_object(create_plcavebrick5_3142(1792, 576), 3);
    add_background_object(create_plcavebrick5_3142(1984, 672), 3);
    add_background_object(create_plcavebrick5_3142(1920, 672), 3);
    add_background_object(create_plcavebrick5_3142(1984, 640), 3);
    add_background_object(create_plcavebrick5_3142(1920, 640), 3);
    add_background_object(create_plcavebrick5_3142(2112, 672), 3);
    add_background_object(create_plcavebrick5_3142(2048, 672), 3);
    add_background_object(create_plcavebrick5_3142(2112, 640), 3);
    add_background_object(create_plcavebrick5_3142(2048, 640), 3);
    add_background_object(create_plcavebrick12_3151(3040, 256), 3);
    add_background_object(create_plcavebrick12_3151(3008, 288), 3);
    add_background_object(create_plcavebrick5_3142(3008, 384), 3);
    add_background_object(create_plcavebrick5_3142(3008, 352), 3);
    add_background_object(create_plcavebrick11_3150(2688, 960), 3);
    add_background_object(create_plcavebrick5_3142(2688, 1024), 3);
    add_background_object(create_plcavebrick5_3142(2688, 1056), 3);
    add_background_object(create_plcavebrick11_3150(2752, 1024), 3);
    add_background_object(create_plcavebrick1_3145(2304, 1216), 3);
    add_background_object(create_plcavebrick1_3145(2176, 1216), 3);
    add_background_object(create_plcavebrick11_3150(2816, 1088), 3);
    add_background_object(create_plcavebrick1_3145(2432, 960), 3);
    add_background_object(create_plcavebrick1_3145(2432, 1088), 3);
    add_background_object(create_plcavebrick1_3145(2432, 1216), 3);
    add_background_object(create_plcavebrick1_3145(2560, 960), 3);
    add_background_object(create_plcavebrick1_3145(2560, 1088), 3);
    add_background_object(create_plcavebrick1_3145(2560, 1216), 3);
    add_background_object(create_plcavebrick5_3142(2816, 1152), 3);
    add_background_object(create_plcavebrick5_3142(2816, 1184), 3);
    add_background_object(create_plcavebrick11_3150(2880, 1152), 3);
    add_background_object(create_plcavebrick11_3150(2944, 1216), 3);
    add_background_object(create_plcavebrick5_3142(2944, 1280), 3);
    add_background_object(create_plcavebrick5_3142(2944, 1312), 3);
    add_background_object(create_plcavebrick11_3150(3008, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2560, 1344), 3);
    add_background_object(create_plcavebrick1_3145(2688, 1344), 3);
    add_background_object(create_plcavebrick1_3145(2688, 1472), 3);
    add_background_object(create_plcavebrick1_3145(2816, 1472), 3);
    add_background_object(create_plcavebrick11_3150(3072, 1344), 3);
    add_background_object(create_plcavebrick5_3142(3072, 1408), 3);
    add_background_object(create_plcavebrick5_3142(3392, 1408), 3);
    add_background_object(create_plcavebrick12_3151(3392, 1344), 3);
    add_background_object(create_plcavebrick8_3149(3456, 1312), 3);
    add_background_object(create_plcavebrick8_3149(3264, 1408), 3);
    add_background_object(create_plcavebrick7_3146(3136, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2048, 1216), 3);
    add_background_object(create_plcavebrick8_3149(3584, 1280), 3);
    add_background_object(create_plcavebrick6_3147(3712, 1280), 3);
    add_background_object(create_plcavebrick5_3142(3936, 1344), 3);
    add_background_object(create_plcavebrick6_3147(3968, 1344), 3);
    add_background_object(create_plcavebrick4_3148(3904, 1344), 3);
    add_background_object(create_plcavebrick1_3145(7648, 1760), 3);
    add_background_object(create_plcavebrick1_3145(7648, 1888), 3);
    add_background_object(create_plcavebrick1_3145(7776, 1888), 3);
    add_background_object(create_plcavebrick1_3145(7648, 2016), 3);
    add_background_object(create_plcavebrick1_3145(7776, 2016), 3);
    add_background_object(create_plcavebrick1_3145(7904, 2016), 3);
    add_background_object(create_plcavebrick1_3145(7520, 1760), 3);
    add_background_object(create_plcavebrick1_3145(7520, 1888), 3);
    add_background_object(create_plcavebrick1_3145(7520, 2016), 3);
    add_background_object(create_plcavebrick5_3142(7776, 1824), 3);
    add_background_object(create_plcavebrick5_3142(7776, 1856), 3);
    add_background_object(create_plcavebrick1_3145(8032, 2016), 3);
    add_background_object(create_plcavebrick5_3142(7904, 1952), 3);
    add_background_object(create_plcavebrick5_3142(7904, 1984), 3);
    add_background_object(create_plcavebrick7_3146(7968, 1952), 3);
    add_background_object(create_plcavebrick5_3142(7968, 1984), 3);
    add_background_object(create_plcavebrick5_3142(8032, 1984), 3);
    add_background_object(create_plcavebrick7_3146(8096, 1984), 3);
    add_background_object(create_plcavebrick1_3145(8160, 2016), 3);
    add_background_object(create_plcavebrick1_3145(8288, 2016), 3);
    add_background_object(create_plcavebrick8_3149(8288, 1984), 3);
    add_background_object(create_plcavebrick1_3145(8416, 1984), 3);
    add_background_object(create_plcavebrick8_3149(8416, 1952), 3);
    add_background_object(create_plcavebrick1_3145(8416, 2112), 3);
    add_background_object(create_plcavebrick1_3145(8544, 1952), 3);
    add_background_object(create_plcavebrick8_3149(8544, 1920), 3);
    add_background_object(create_plcavebrick1_3145(8544, 2080), 3);
    add_background_object(create_plcavebrick1_3145(8672, 1920), 3);
    add_background_object(create_plcavebrick8_3149(8672, 1888), 3);
    add_background_object(create_plcavebrick1_3145(8672, 2048), 3);
    add_background_object(create_plcavebrick1_3145(8800, 1888), 3);
    add_background_object(create_plcavebrick8_3149(8800, 1856), 3);
    add_background_object(create_plcavebrick1_3145(8800, 2016), 3);
    add_background_object(create_plcavebrick1_3145(8256, 1344), 3);
    add_background_object(create_plcavebrick1_3145(8256, 1600), 3);
    add_background_object(create_plcavebrick1_3145(8256, 1472), 3);
    add_background_object(create_plcavebrick1_3145(8384, 1344), 3);
    add_background_object(create_plcavebrick1_3145(8384, 1600), 3);
    add_background_object(create_plcavebrick1_3145(8384, 1472), 3);
    add_background_object(create_plvine2_3066(8240, 1840), 3);
    add_background_object(create_plvine1_3063(8240, 1768), 3);
    add_background_object(create_plvine2_3066(8000, 1728), 3);
    add_background_object(create_plcavebrick1_3145(7392, 1632), 3);
    add_background_object(create_plcavebrick1_3145(7264, 1632), 3);
    add_background_object(create_plcavebrick1_3145(7392, 1760), 3);
    add_background_object(create_plcavebrick5_3142(7648, 1696), 3);
    add_background_object(create_plcavebrick5_3142(7648, 1728), 3);
    add_background_object(create_plcavebrick11_3150(7520, 1504), 3);
    add_background_object(create_plcavebrick5_3142(7520, 1568), 3);
    add_background_object(create_plcavebrick5_3142(7520, 1600), 3);
    add_background_object(create_plcavebrick5_3142(7328, 1440), 3);
    add_background_object(create_plcavebrick5_3142(7328, 1472), 3);
    add_background_object(create_plcavebrick5_3142(7392, 1472), 3);
    add_background_object(create_plcavebrick5_3142(7392, 1440), 3);
    add_background_object(create_plcavebrick1_3145(7136, 1632), 3);
    add_background_object(create_plcavebrick1_3145(7264, 1760), 3);
    add_background_object(create_plcavebrick1_3145(7392, 1888), 3);
    add_background_object(create_plcavebrick1_3145(6976, 1568), 3);
    add_background_object(create_plcavebrick1_3145(6848, 1440), 3);
    add_background_object(create_plcavebrick1_3145(6464, 1408), 3);
    add_background_object(create_plcavebrick1_3145(6592, 1408), 3);
    add_background_object(create_plcavebrick1_3145(6720, 1408), 3);
    add_background_object(create_plcavebrick5_3142(5760, 2112), 3);
    add_background_object(create_plcavebrick5_3142(5824, 2112), 3);
    add_background_object(create_plcavebrick5_3142(5888, 2112), 3);
    add_background_object(create_plcavebrick1_3145(5952, 2080), 3);
    add_background_object(create_plcavebrick1_3145(6080, 2048), 3);
    add_background_object(create_plcavebrick1_3145(6208, 2048), 3);
    add_background_object(create_plcavebrick1_3145(6336, 2048), 3);
    add_background_object(create_plcavebrick1_3145(8928, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9056, 1920), 3);
    add_background_object(create_plcavebrick1_3145(8928, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9056, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9184, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9312, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9184, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9312, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9312, 1664), 3);
    add_background_object(create_plcavebrick1_3145(9312, 1792), 3);
    add_background_object(create_plcavebrick1_3145(9312, 1536), 3);
    add_background_object(create_plcavebrick2_3144(9280, 1792), 3);
    add_background_object(create_plcavebrick2_3144(9280, 1664), 3);
    add_background_object(create_plcavebrick2_3144(9280, 1536), 3);
    add_background_object(create_plcavebrick1_3145(8512, 1344), 3);
    add_background_object(create_plcavebrick1_3145(8512, 1600), 3);
    add_background_object(create_plcavebrick1_3145(8512, 1472), 3);
    add_background_object(create_plcavebrick1_3145(8640, 1568), 3);
    add_background_object(create_plcavebrick1_3145(8768, 1536), 3);
    add_background_object(create_plcavebrick3_3143(8896, 1536), 3);
    add_background_object(create_plcavebrick1_3145(8640, 1440), 3);
    add_background_object(create_plcavebrick6_3147(8640, 1696), 3);
    add_background_object(create_plcavebrick6_3147(8768, 1664), 3);
    add_background_object(create_plcavebrick3_3143(9440, 1536), 3);
    add_background_object(create_plcavebrick3_3143(9440, 1664), 3);
    add_background_object(create_plcavebrick5_3142(9440, 1536), 3);
    add_background_object(create_plcavebrick5_3142(9504, 1536), 3);
    add_background_object(create_plcavebrick5_3142(9568, 1536), 3);
    add_background_object(create_plcavebrick5_3142(9632, 1536), 3);
    add_background_object(create_plcavebrick5_3142(9440, 1568), 3);
    add_background_object(create_plcavebrick5_3142(9440, 1600), 3);
    add_background_object(create_plcavebrick5_3142(9504, 1568), 3);
    add_background_object(create_plcavebrick6_3147(9504, 1600), 3);
    add_background_object(create_plcavebrick6_3147(9568, 1568), 3);
    add_background_object(create_plcavebrick5_3142(10016, 1536), 3);
    add_background_object(create_plcavebrick1_3145(10080, 1920), 3);
    add_background_object(create_plcavebrick1_3145(10080, 2048), 3);
    add_background_object(create_plcavebrick1_3145(10144, 1664), 3);
    add_background_object(create_plcavebrick1_3145(10080, 1792), 3);
    add_background_object(create_plcavebrick1_3145(10144, 1536), 3);
    add_background_object(create_plcavebrick2_3144(10112, 1664), 3);
    add_background_object(create_plcavebrick2_3144(10112, 1536), 3);
    add_background_object(create_plcavebrick5_3142(10080, 1536), 3);
    add_background_object(create_plcavebrick5_3142(9952, 1536), 3);
    add_background_object(create_plcavebrick5_3142(9888, 1536), 3);
    add_background_object(create_plcavebrick5_3142(10080, 1568), 3);
    add_background_object(create_plcavebrick5_3142(10080, 1600), 3);
    add_background_object(create_plcavebrick5_3142(10016, 1568), 3);
    add_background_object(create_plcavebrick4_3148(9984, 1568), 3);
    add_background_object(create_plcavebrick4_3148(10048, 1600), 3);
    add_background_object(create_plvine2_3066(9544, 1352), 3);
    add_background_object(create_plcavebrick1_3145(9280, 1216), 3);
    add_background_object(create_plcavebrick1_3145(9408, 1216), 3);
    add_background_object(create_plcavebrick1_3145(9536, 1216), 3);
    add_background_object(create_plcavebrick1_3145(9664, 1216), 3);
    add_background_object(create_plcavebrick1_3145(8768, 1280), 3);
    add_background_object(create_plcavebrick1_3145(8896, 1216), 3);
    add_background_object(create_plcavebrick1_3145(9024, 1216), 3);
    add_background_object(create_plcavebrick1_3145(9152, 1216), 3);
    add_background_object(create_plcavebrick1_3145(8640, 1184), 3);
    add_background_object(create_plcavebrick1_3145(8640, 1312), 3);
    add_background_object(create_plcavebrick1_3145(8512, 1216), 3);
    add_background_object(create_plcavebrick1_3145(9792, 1216), 3);
    add_background_object(create_plcavebrick1_3145(9920, 1216), 3);
    add_background_object(create_plcavebrick1_3145(10048, 1216), 3);
    add_background_object(create_plcavebrick5_3142(7232, 1568), 3);
    add_background_object(create_plcavebrick5_3142(7296, 1568), 3);
    add_background_object(create_plcavebrick5_3142(7232, 1600), 3);
    add_background_object(create_plcavebrick5_3142(7296, 1600), 3);
    add_background_object(create_plcavebrick7_3146(7328, 1408), 3);
    add_background_object(create_plcavebrick5_3142(7264, 1408), 3);
    add_background_object(create_plcavebrick5_3142(7200, 1408), 3);
    add_background_object(create_plcavebrick1_3145(8768, 1408), 3);
    add_background_object(create_plcavebrick3_3143(8896, 1408), 3);
    add_background_object(create_plcavebrick1_3145(8768, 1152), 3);
    add_background_object(create_plcavebrick4_3148(9888, 1536), 3);
    add_background_object(create_plcavebrick6_3147(9664, 1536), 3);
    add_background_object(create_plcavebrick1_3145(9440, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9440, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9440, 1792), 3);
    add_background_object(create_plcavebrick1_3145(9568, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9568, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9568, 1792), 3);
    add_background_object(create_plcavebrick1_3145(9696, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9696, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9696, 1792), 3);
    add_background_object(create_plcavebrick1_3145(9824, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9824, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9824, 1792), 3);
    add_background_object(create_plcavebrick1_3145(9952, 1920), 3);
    add_background_object(create_plcavebrick1_3145(9952, 2048), 3);
    add_background_object(create_plcavebrick1_3145(9952, 1792), 3);
    add_background_object(create_plcavebrick1_3145(10208, 1920), 3);
    add_background_object(create_plcavebrick1_3145(10208, 2048), 3);
    add_background_object(create_plcavebrick1_3145(10208, 1792), 3);
    add_background_object(create_plcavebrick11_3150(7456, 1440), 3);
    add_background_object(create_plcavebrick11_3150(7648, 1632), 3);
    add_background_object(create_plcavebrick11_3150(7584, 1568), 3);
    add_background_object(create_plcavebrick11_3150(7776, 1760), 3);
    add_background_object(create_plcavebrick11_3150(7712, 1696), 3);
    add_background_object(create_plcavebrick11_3150(7904, 1888), 3);
    add_background_object(create_plcavebrick11_3150(7840, 1824), 3);
    add_background_object(create_plcavebrick1_3145(10272, 1664), 3);
    add_background_object(create_plcavebrick1_3145(10272, 1536), 3);
    add_background_object(create_plcavebrick5_3142(10336, 1504), 3);
    add_background_object(create_plcavebrick5_3142(10336, 1472), 3);
    add_background_object(create_plcavebrick12_3151(10272, 1472), 3);
    add_background_object(create_plcavebrick12_3151(10336, 1408), 3);
    add_background_object(create_plcavebrick1_3145(10176, 1216), 3);
    add_background_object(create_plcavebrick5_3142(10304, 1216), 3);
    add_background_object(create_plcavebrick5_3142(10304, 1248), 3);
    add_background_object(create_plcavebrick6_3147(10304, 1312), 3);
    add_background_object(create_plcavebrick6_3147(10336, 1280), 3);
    add_background_object(create_plcavebrick6_3147(10368, 1248), 3);
    add_background_object(create_plcavebrick6_3147(10400, 1216), 3);
    add_background_object(create_plcavebrick5_3142(10464, 1088), 3);
    add_background_object(create_plcavebrick5_3142(10400, 1152), 3);
    add_background_object(create_plcavebrick1_3145(10176, 1088), 3);
    add_background_object(create_plcavebrick1_3145(10304, 1088), 3);
    add_background_object(create_plcavebrick5_3142(10432, 1088), 3);
    add_background_object(create_plcavebrick5_3142(10432, 1120), 3);
    add_background_object(create_plcavebrick6_3147(10432, 1184), 3);
    add_background_object(create_plcavebrick6_3147(10464, 1152), 3);
    add_background_object(create_plcavebrick6_3147(10496, 1120), 3);
    add_background_object(create_plcavebrick6_3147(10528, 1088), 3);
    add_background_object(create_plcavebrick5_3142(10592, 960), 3);
    add_background_object(create_plcavebrick5_3142(10528, 1024), 3);
    add_background_object(create_plcavebrick1_3145(10304, 960), 3);
    add_background_object(create_plcavebrick1_3145(10432, 960), 3);
    add_background_object(create_plcavebrick5_3142(10560, 960), 3);
    add_background_object(create_plcavebrick5_3142(10560, 992), 3);
    add_background_object(create_plcavebrick6_3147(10560, 1056), 3);
    add_background_object(create_plcavebrick6_3147(10592, 1024), 3);
    add_background_object(create_plcavebrick6_3147(10624, 992), 3);
    add_background_object(create_plcavebrick6_3147(10656, 960), 3);
    add_background_object(create_plcavebrick1_3145(10432, 832), 3);
    add_background_object(create_plcavebrick1_3145(10560, 832), 3);
    add_background_object(create_plcavebrick1_3145(10304, 832), 3);
    add_background_object(create_plcavebrick1_3145(10432, 704), 3);
    add_background_object(create_plcavebrick1_3145(10560, 704), 3);
    add_background_object(create_plcavebrick1_3145(10304, 704), 3);
    add_background_object(create_plcavebrick1_3145(10816, 832), 3);
    add_background_object(create_plcavebrick1_3145(10944, 832), 3);
    add_background_object(create_plcavebrick1_3145(10688, 832), 3);
    add_background_object(create_plcavebrick1_3145(10816, 704), 3);
    add_background_object(create_plcavebrick1_3145(10944, 704), 3);
    add_background_object(create_plcavebrick1_3145(10688, 704), 3);
    add_background_object(create_plcavebrick1_3145(10400, 1536), 3);
    add_background_object(create_plcavebrick1_3145(10400, 1408), 3);
    add_background_object(create_plcavebrick5_3142(10464, 1376), 3);
    add_background_object(create_plcavebrick5_3142(10464, 1344), 3);
    add_background_object(create_plcavebrick12_3151(10400, 1344), 3);
    add_background_object(create_plcavebrick12_3151(10464, 1280), 3);
    add_background_object(create_plcavebrick1_3145(10528, 1408), 3);
    add_background_object(create_plcavebrick1_3145(10528, 1280), 3);
    add_background_object(create_plcavebrick5_3142(10592, 1248), 3);
    add_background_object(create_plcavebrick5_3142(10592, 1216), 3);
    add_background_object(create_plcavebrick12_3151(10528, 1216), 3);
    add_background_object(create_plcavebrick12_3151(10592, 1152), 3);
    add_background_object(create_plcavebrick1_3145(10656, 1280), 3);
    add_background_object(create_plcavebrick1_3145(10656, 1152), 3);
    add_background_object(create_plcavebrick5_3142(10720, 1120), 3);
    add_background_object(create_plcavebrick5_3142(10720, 1088), 3);
    add_background_object(create_plcavebrick12_3151(10656, 1088), 3);
    add_background_object(create_plcavebrick12_3151(10720, 1024), 3);
    add_background_object(create_plcavebrick1_3145(10784, 1152), 3);
    add_background_object(create_plcavebrick1_3145(10784, 1024), 3);
    add_background_object(create_plcavebrick1_3145(10912, 1152), 3);
    add_background_object(create_plcavebrick1_3145(10912, 1024), 3);
    add_background_object(create_plcavebrick1_3145(11040, 1152), 3);
    add_background_object(create_plcavebrick1_3145(11040, 1024), 3);
    add_background_object(create_plcavebrick1_3145(10784, 1280), 3);
    add_background_object(create_plcavebrick1_3145(10656, 1408), 3);
    add_background_object(create_plcavebrick1_3145(10528, 1536), 3);
    add_background_object(create_plcavebrick1_3145(10400, 1664), 3);
    add_background_object(create_plcavebrick1_3145(10336, 1792), 3);
    add_background_object(create_plmask_3098(9344, 1552), 3);
    add_background_object(create_plmask_3098(5888, 1376), 3);
    add_background_object(create_plmask_3098(5280, 832), 3);
    add_background_object(create_plmask_3098(5440, 832), 3);
    add_background_object(create_plcavebrick1_3145(9280, 1088), 3);
    add_background_object(create_plcavebrick1_3145(9408, 1088), 3);
    add_background_object(create_plcavebrick1_3145(9536, 1088), 3);
    add_background_object(create_plcavebrick1_3145(9664, 1088), 3);
    add_background_object(create_plcavebrick1_3145(8896, 1088), 3);
    add_background_object(create_plcavebrick1_3145(9024, 1088), 3);
    add_background_object(create_plcavebrick1_3145(9152, 1088), 3);
    add_background_object(create_plcavebrick1_3145(9792, 1088), 3);
    add_background_object(create_plcavebrick1_3145(9920, 1088), 3);
    add_background_object(create_plcavebrick1_3145(10048, 1088), 3);
    add_background_object(create_plcavebrick1_3145(8256, 1216), 3);
    add_background_object(create_plcavebrick1_3145(8384, 1216), 3);
    add_background_object(create_plcavebrick1_3145(10176, 960), 3);
    add_background_object(create_plcavebrick7_3146(6848, 1120), 3);
    add_background_object(create_plcavebrick5_3142(6848, 1152), 3);
    add_background_object(create_plcavebrick5_3142(6912, 1152), 3);
    add_background_object(create_plcavebrick11_3150(6976, 1152), 3);
    add_background_object(create_plcavebrick7_3146(7200, 1376), 3);
    add_background_object(create_plcavebrick5_3142(6976, 1216), 3);
    add_background_object(create_plcavebrick5_3142(6976, 1280), 3);
    add_background_object(create_plcavebrick5_3142(6976, 1248), 3);
    add_background_object(create_plcavebrick11_3150(7040, 1216), 3);
    add_background_object(create_plcavebrick11_3150(7104, 1280), 3);
    add_background_object(create_plcavebrick5_3142(7040, 1280), 3);
    add_background_object(create_plcavebrick5_3142(7072, 1344), 3);
    add_background_object(create_plcavebrick11_3150(7136, 1312), 3);
    add_background_object(create_plcavebrick5_3142(7328, 1504), 3);
    add_background_object(create_plcavebrick5_3142(7328, 1536), 3);
    add_background_object(create_plcavebrick5_3142(7328, 1568), 3);
    add_object(create_gimmickspinballchain_3155(1124, 868), 3);
    add_object(create_gimmickspinballchain2_3156(1148, 868), 3);
    add_object(create_gimmickspinballchain3_3157(1124, 892), 3);
    add_object(create_gimmickspinballchain4_3158(1148, 892), 3);
    add_object(create_playerstartingpoint_375(53, 429), 3);
    add_object(create_enemysleepgas_3014(-200, 888), 3);
    add_object(create_gimmickbridgelog_2464(-440, 904), 3);
    add_object(create_gimmickbowarrow_3104(3744, 1680), 3);
    add_object(create_layerchangeswitch_421(7504, -144), 3);
    add_object(create_enemyterreonleftshoulder_3106(8388, 1188), 3);
    add_object(create_enemyterreonrightshoulder_3107(8436, 1188), 3);
    add_object(create_enemyterreonleftleg_3108(8371, 1182), 3);
    add_object(create_enemyterreonrightleg_3109(8452, 1182), 3);
    add_object(create_enemyterreon_3110(8411, 1182), 3);
    add_object(create_effectterreonwarning_3111(8412, 1128), 3);
    add_object(create_layerchangeswitch2_1363(7304, -128), 3);
    add_object(create_breakableplrock_3112(-456, 760), 3);
    add_object(create_objectvanishingblock_3159(928, 544), 3);
    add_object(create_objectvanishingblock_3159(960, 544), 3);
    add_object(create_objectvanishingblock_3159(992, 544), 3);
    add_object(create_objectvanishingblock_3159(1024, 544), 3);
    add_object(create_objectvanishingblock_3159(1056, 544), 3);
    add_object(create_objectvanishingblock_3159(1088, 544), 3);
    add_object(create_objectvanishingblock_3159(1440, 512), 3);
    add_object(create_objectvanishingblock_3159(1472, 512), 3);
    add_object(create_objectvanishingblock_3159(1504, 512), 3);
    add_object(create_objectvanishingblock_3159(1536, 512), 3);
    add_object(create_objectvanishingblock_3159(1568, 512), 3);
    add_object(create_objectvanishingblock_3159(1600, 512), 3);
    add_object(create_objectvanishingblock_3159(1440, 608), 3);
    add_object(create_objectvanishingblock_3159(1472, 608), 3);
    add_object(create_objectvanishingblock_3159(1504, 608), 3);
    add_object(create_objectvanishingblock_3159(1536, 608), 3);
    add_object(create_objectvanishingblock_3159(1272, 416), 3);
    add_object(create_objectvanishingblock_3159(1304, 416), 3);
    add_object(create_objectvanishingblock_3159(1336, 416), 3);
    add_object(create_objectvanishingblock_3159(1368, 416), 3);
    add_object(create_objectvanishingblock_3159(1400, 416), 3);
    add_object(create_objectvanishingblock_3159(1112, 320), 3);
    add_object(create_objectvanishingblock_3159(1144, 320), 3);
    add_object(create_objectvanishingblock_3159(1176, 320), 3);
    add_object(create_objectvanishingblock_3159(1208, 320), 3);
    add_object(create_objectvanishingblock_3159(1240, 320), 3);
    add_object(create_objectvanishingblock_3159(1272, 224), 3);
    add_object(create_objectvanishingblock_3159(1304, 224), 3);
    add_object(create_objectvanishingblock_3159(1336, 224), 3);
    add_object(create_objectvanishingblock_3159(1368, 224), 3);
    add_object(create_objectvanishingblock_3159(1400, 224), 3);
    add_object(create_monitorbomb_580(1472, 640), 3);
    add_object(create_monitorbomb_580(1440, 640), 3);
    add_object(create_monitorbomb_580(1504, 640), 3);
    add_object(create_monitorbomb_580(1536, 640), 3);
    add_object(create_objectcrystal_296(1189, 482), 3);
    add_object(create_objectcrystal_296(1237, 482), 3);
    add_object(create_objectcrystal_296(1285, 482), 3);
    add_object(create_objectcrystal_296(1333, 482), 3);
    add_object(create_objectcrystal_296(1381, 482), 3);
    add_object(create_objectcrystal_296(1309, 386), 3);
    add_object(create_objectcrystal_296(1357, 386), 3);
    add_object(create_objectcrystal_296(1405, 386), 3);
    add_object(create_monitorcrystals_341(880, 224), 3);
    add_object(create_objectcrystal_296(1141, 290), 3);
    add_object(create_objectcrystal_296(1189, 290), 3);
    add_object(create_objectcrystal_296(1237, 290), 3);
    add_object(create_objectcrystal_296(1309, 194), 3);
    add_object(create_objectcrystal_296(1357, 194), 3);
    add_object(create_objectcrystal_296(1405, 194), 3);
    add_object(create_objecttimegate_3090(1657, 152), 3);
    add_object(create_objecttimegatepiece_3091(1681, 153), 3);
    add_object(create_objecttimegatepiece_3091(1689, 153), 3);
    add_object(create_objecttimegatepiece_3091(1697, 153), 3);
    add_object(create_objecttimegatepiece_3091(1705, 153), 3);
    add_object(create_objecttimegatepiece_3091(1713, 153), 3);
    add_object(create_objecttimegatepiece_3091(1721, 153), 3);
    add_object(create_objecttimegatepiece_3091(1729, 153), 3);
    add_object(create_objecttimegatepiece_3091(1737, 153), 3);
    add_object(create_objecttimegatepiece_3091(1745, 153), 3);
    add_object(create_objecttimegatepiece_3091(1753, 153), 3);
    add_object(create_gimmickspinball_1299(1080, 880), 3);
    add_object(create_gimmickhangingidlesensor_757(561, -72), 3);
    add_object(create_enemyobelisk_3160(828, 228), 3);
    add_object(create_enemyobelisk_3160(1348, 932), 3);
    add_object(create_enemylimiter_367(1357, 938), 3);
    add_object(create_enemylimiter_367(837, 234), 3);
    add_object(create_enemyobelisk_3160(1700, 484), 3);
    add_object(create_monitorwoodshield_342(1008, 608), 3);
    add_object(create_monitorkeystone_579(416, 576), 3);
    add_object(create_gimmickbreakoutwallright_3161(2304, 896), 3);
    add_object(create_gimmickbreakoutwallright_3161(2304, 768), 3);
    add_object(create_gimmickbreakoutplatform_3162(2145, 942), 3);
    add_object(create_gimmickbreakoutplatformmask_3163(2144, 940), 3);
    add_object(create_gimmickbreakoutball_3164(2144, 880), 3);
    add_object(create_gimmickbreakoutwallleft_3165(1983, 896), 3);
    add_object(create_gimmickbreakoutwallleft_3165(1983, 768), 3);
    add_object(create_enemywallstinger_3131(2184, 616), 3);
    add_object(create_enemywallstinger_3131(2256, 504), 3);
    add_object(create_enemywallstinger_3131(2232, 560), 3);
    add_object(create_enemywallstinger_3131(1664, 312), 3);
    add_object(create_enemywallstinger_3131(1504, 1000), 3);
    add_object(create_enemywallstinger_3131(1632, 1008), 3);
    add_object(create_enemywallstinger_3131(3920, 1824), 3);
    add_object(create_enemywallstinger_3131(3920, 1880), 3);
    add_object(create_enemywallstinger_3131(3880, 1824), 3);
    add_object(create_enemywallstinger_3131(3944, 1840), 3);
    add_object(create_enemystingernest_3086(3936, 1676), 3);
    add_object(create_enemystingernest_3086(4160, 1892), 3);
    add_object(create_hazardspikesup_1002(3904, 1984), 3);
    add_object(create_hazardspikesup_1002(3872, 1984), 3);
    add_object(create_gimmickbreakoutwallright_3161(2656, 448), 3);
    add_object(create_gimmickbreakoutwallright_3161(2656, 320), 3);
    add_object(create_gimmickbreakoutplatform_3162(2497, 462), 3);
    add_object(create_gimmickbreakoutplatformmask_3163(2496, 460), 3);
    add_object(create_gimmickbreakoutball_3164(2496, 400), 3);
    add_object(create_gimmickbreakoutwallleft_3165(2335, 448), 3);
    add_object(create_gimmickbreakoutwallleft_3165(2335, 320), 3);
    add_object(create_gimmickbreakoutwallright_3161(2656, 192), 3);
    add_object(create_gimmickbreakoutwallleft_3165(2335, 192), 3);
    add_object(create_gimmickbreakoutwallright_3161(2656, 64), 3);
    add_object(create_gimmickbreakoutwallleft_3165(2335, 64), 3);
    add_object(create_gimmickbreakoutplatform_3162(2409, 238), 3);
    add_object(create_gimmickbreakoutplatformmask_3163(2408, 236), 3);
    add_object(create_gimmickbreakoutball_3164(2408, 200), 3);
    add_object(create_objectcrystal_296(2485, 490), 3);
    add_object(create_objectcrystal_296(2509, 490), 3);
    add_object(create_objectcrystal_296(2485, 522), 3);
    add_object(create_objectcrystal_296(2509, 522), 3);
    add_object(create_monitorbomb_580(2464, 608), 3);
    add_object(create_monitorbomb_580(2496, 608), 3);
    add_object(create_redspringup_457(3232, 752), 3);
    add_object(create_redspringup_457(3264, 752), 3);
    add_object(create_redspringup_457(3296, 752), 3);
    add_object(create_redspringup_457(3328, 752), 3);
    add_object(create_objectcrystal_296(3261, 330), 3);
    add_object(create_objectcrystal_296(3333, 330), 3);
    add_object(create_objectcrystal_296(3285, 330), 3);
    add_object(create_objectcrystal_296(3309, 330), 3);
    add_object(create_objectcrystal_296(3245, 370), 3);
    add_object(create_objectcrystal_296(3317, 370), 3);
    add_object(create_objectcrystal_296(3269, 370), 3);
    add_object(create_objectcrystal_296(3293, 370), 3);
    add_object(create_objectcrystal_296(3261, 410), 3);
    add_object(create_objectcrystal_296(3333, 410), 3);
    add_object(create_objectcrystal_296(3285, 410), 3);
    add_object(create_objectcrystal_296(3309, 410), 3);
    add_object(create_objectcrystal_296(3277, 450), 3);
    add_object(create_objectcrystal_296(3349, 450), 3);
    add_object(create_objectcrystal_296(3301, 450), 3);
    add_object(create_objectcrystal_296(3325, 450), 3);
    add_object(create_objectcrystal_296(3261, 490), 3);
    add_object(create_objectcrystal_296(3333, 490), 3);
    add_object(create_objectcrystal_296(3285, 490), 3);
    add_object(create_objectcrystal_296(3309, 490), 3);
    add_object(create_objectcrystal_296(3245, 530), 3);
    add_object(create_objectcrystal_296(3317, 530), 3);
    add_object(create_objectcrystal_296(3269, 530), 3);
    add_object(create_objectcrystal_296(3293, 530), 3);
    add_object(create_objectcrystal_296(3261, 570), 3);
    add_object(create_objectcrystal_296(3333, 570), 3);
    add_object(create_objectcrystal_296(3285, 570), 3);
    add_object(create_objectcrystal_296(3309, 570), 3);
    add_object(create_objectcrystal_296(3277, 610), 3);
    add_object(create_objectcrystal_296(3349, 610), 3);
    add_object(create_objectcrystal_296(3301, 610), 3);
    add_object(create_objectcrystal_296(3325, 610), 3);
    add_object(create_objectcrystal_296(3261, 650), 3);
    add_object(create_objectcrystal_296(3333, 650), 3);
    add_object(create_objectcrystal_296(3285, 650), 3);
    add_object(create_objectcrystal_296(3309, 650), 3);
    add_object(create_monitorearthshield_343(3408, 224), 3);
    add_object(create_objectvanishingblock_3159(3744, 1312), 3);
    add_object(create_objectvanishingblock_3159(3776, 1312), 3);
    add_object(create_objectvanishingblock_3159(3808, 1312), 3);
    add_object(create_objectvanishingblock_3159(3840, 1312), 3);
    add_object(create_objectvanishingblock_3159(3872, 1312), 3);
    add_object(create_laddertop_374(3008, 527), 3);
    add_object(create_objecttimegate_3090(4753, 1232), 3);
    add_object(create_objecttimegatepiece_3091(4777, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4785, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4793, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4801, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4809, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4817, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4825, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4833, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4841, 1233), 3);
    add_object(create_objecttimegatepiece_3091(4849, 1233), 3);
    add_object(create_enemystinger_3016(4383, 1624), 3);
    add_object(create_redspringup_457(4016, 2000), 3);
    add_object(create_gimmickbridge12logs_370(5216, 1064), 3);
    add_object(create_gimmickbridge12logs_370(5216, 1704), 3);
    add_object(create_enemywallstinger_3131(4576, 1880), 3);
    add_object(create_enemywallstinger_3131(4592, 1864), 3);
    add_object(create_enemywallstinger_3131(4536, 1896), 3);
    add_object(create_enemywallstinger_3131(5112, 1824), 3);
    add_object(create_enemywallstinger_3131(5136, 1808), 3);
    add_object(create_enemywallstinger_3131(5160, 1824), 3);
    add_object(create_enemywallstinger_3131(4544, 1920), 3);
    add_object(create_enemywallstinger_3131(4608, 1872), 3);
    add_object(create_enemywallstinger_3131(4552, 1856), 3);
    add_object(create_enemywallstinger_3131(4608, 1912), 3);
    add_object(create_enemywallstinger_3131(5160, 1784), 3);
    add_object(create_enemystingernest_3086(4576, 1740), 3);
    add_object(create_enemystingernest_3086(4816, 1956), 3);
    add_object(create_enemystingernest_3086(4952, 1700), 3);
    add_object(create_hazardspikesup_1002(4224, 1984), 3);
    add_object(create_hazardspikesup_1002(4192, 1984), 3);
    add_object(create_hazardspikesup_1002(4384, 1984), 3);
    add_object(create_hazardspikesup_1002(4416, 1984), 3);
    add_object(create_hazardspikesup_1002(4968, 1984), 3);
    add_object(create_hazardspikesup_1002(4936, 1984), 3);
    add_object(create_redspringup_457(4608, 1808), 3);
    add_object(create_laddertop_374(3936, 1359), 3);
    add_object(create_laddertop_374(4820, 1567), 3);
    add_object(create_laddertop_374(4956, 1567), 3);
    add_object(create_laddertop_374(5084, 1823), 3);
    add_object(create_enemywallstinger_3131(5464, 1760), 3);
    add_object(create_enemywallstinger_3131(5536, 1736), 3);
    add_object(create_enemywallstinger_3131(5616, 1768), 3);
    add_object(create_enemywallstinger_3131(5672, 1712), 3);
    add_object(create_enemywallstinger_3131(5440, 1704), 3);
    add_object(create_enemywallstinger_3131(5760, 1688), 3);
    add_object(create_enemystingernest_3086(5888, 1764), 3);
    add_object(create_objecttimegate_3090(5441, 1856), 3);
    add_object(create_objecttimegatepiece_3091(5465, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5473, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5481, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5489, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5497, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5505, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5513, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5521, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5529, 1857), 3);
    add_object(create_objecttimegatepiece_3091(5537, 1857), 3);
    add_object(create_laddertop_374(5888, 1415), 3);
    add_object(create_laddertop_374(4576, 1351), 3);
    add_object(create_laddertop_374(4160, 1615), 3);
    add_object(create_objectvanishingblock_3159(4000, 1216), 3);
    add_object(create_objectvanishingblock_3159(4000, 1312), 3);
    add_object(create_objectvanishingblock_3159(4032, 1216), 3);
    add_object(create_objectvanishingblock_3159(4032, 1312), 3);
    add_object(create_objectvanishingblock_3159(4064, 1216), 3);
    add_object(create_objectvanishingblock_3159(4064, 1312), 3);
    add_object(create_objectvanishingblock_3159(4096, 1216), 3);
    add_object(create_objectvanishingblock_3159(4064, 1344), 3);
    add_object(create_objectvanishingblock_3159(4128, 1216), 3);
    add_object(create_objectvanishingblock_3159(4064, 1376), 3);
    add_object(create_objectvanishingblock_3159(4160, 1216), 3);
    add_object(create_objectvanishingblock_3159(4064, 1408), 3);
    add_object(create_objectvanishingblock_3159(4160, 1248), 3);
    add_object(create_objectvanishingblock_3159(4064, 1440), 3);
    add_object(create_objectvanishingblock_3159(4160, 1280), 3);
    add_object(create_objectvanishingblock_3159(4096, 1440), 3);
    add_object(create_objectvanishingblock_3159(4160, 1312), 3);
    add_object(create_objectvanishingblock_3159(4160, 1344), 3);
    add_object(create_objectvanishingblock_3159(4128, 1440), 3);
    add_object(create_objectvanishingblock_3159(4160, 1440), 3);
    add_object(create_objectvanishingblock_3159(4192, 1344), 3);
    add_object(create_objectvanishingblock_3159(4192, 1440), 3);
    add_object(create_objectvanishingblock_3159(4224, 1344), 3);
    add_object(create_objectvanishingblock_3159(4224, 1440), 3);
    add_object(create_objectvanishingblock_3159(4256, 1344), 3);
    add_object(create_objectvanishingblock_3159(4256, 1440), 3);
    add_object(create_objectvanishingblock_3159(4288, 1440), 3);
    add_object(create_enemystinger_3016(4239, 1664), 3);
    add_object(create_enemystinger_3016(4047, 1544), 3);
    add_object(create_enemystinger_3016(4447, 1528), 3);
    add_object(create_enemystinger_3016(4311, 1568), 3);
    add_object(create_enemystinger_3016(4255, 1504), 3);
    add_object(create_enemycacteon_1106(2480, 945), 3);
    add_object(create_enemycacteon_1106(2600, 785), 3);
    add_object(create_objectvanishingblock_3159(4256, 1312), 3);
    add_object(create_objectvanishingblock_3159(4320, 1440), 3);
    add_object(create_objectvanishingblock_3159(4288, 1312), 3);
    add_object(create_objectvanishingblock_3159(4320, 1408), 3);
    add_object(create_objectvanishingblock_3159(4288, 1280), 3);
    add_object(create_objectvanishingblock_3159(4352, 1408), 3);
    add_object(create_objectvanishingblock_3159(4320, 1280), 3);
    add_object(create_objectvanishingblock_3159(4352, 1376), 3);
    add_object(create_objectvanishingblock_3159(4320, 1248), 3);
    add_object(create_objectvanishingblock_3159(4384, 1376), 3);
    add_object(create_objectvanishingblock_3159(4352, 1248), 3);
    add_object(create_objectvanishingblock_3159(4384, 1344), 3);
    add_object(create_objectvanishingblock_3159(4352, 1216), 3);
    add_object(create_objectvanishingblock_3159(4416, 1344), 3);
    add_object(create_objectvanishingblock_3159(4384, 1216), 3);
    add_object(create_objectvanishingblock_3159(4416, 1312), 3);
    add_object(create_objectvanishingblock_3159(4416, 1216), 3);
    add_object(create_objectvanishingblock_3159(4448, 1312), 3);
    add_object(create_objectvanishingblock_3159(4448, 1216), 3);
    add_object(create_objectcrystal_296(2949, 378), 3);
    add_object(create_objectcrystal_296(2981, 346), 3);
    add_object(create_objectcrystal_296(2917, 402), 3);
    add_object(create_objectcrystal_296(2877, 410), 3);
    add_object(create_enemywallstinger_3131(4856, 1560), 3);
    add_object(create_enemywallstinger_3131(4904, 1576), 3);
    add_object(create_monitorinvincibility_425(5120, 1984), 3);
    add_object(create_gimmickbridge12logs_370(5728, 1064), 3);
    add_object(create_objectcyclonetop_3088(5768, 1328), 3);
    add_object(create_objectcyclonetop_3088(5872, 1328), 3);
    add_object(create_monitorrings_424(896, 928), 3);
    add_object(create_yellowspringup_451(5728, 1520), 3);
    add_object(create_yellowspringup_451(5760, 1520), 3);
    add_object(create_gimmickbreakoutwallright_3161(6304, 1088), 3);
    add_object(create_gimmickbreakoutwallright_3161(6304, 960), 3);
    add_object(create_gimmickbreakoutplatform_3162(6209, 1134), 3);
    add_object(create_gimmickbreakoutplatformmask_3163(6208, 1132), 3);
    add_object(create_gimmickbreakoutball_3164(6208, 1072), 3);
    add_object(create_gimmickbreakoutwallleft_3165(6111, 1088), 3);
    add_object(create_gimmickbreakoutwallleft_3165(6111, 960), 3);
    add_object(create_gimmickbreakoutwallright_3161(6688, 1088), 3);
    add_object(create_gimmickbreakoutwallright_3161(6688, 960), 3);
    add_object(create_gimmickbreakoutplatform_3162(6593, 1134), 3);
    add_object(create_gimmickbreakoutplatformmask_3163(6592, 1132), 3);
    add_object(create_gimmickbreakoutball_3164(6552, 984), 3);
    add_object(create_gimmickbreakoutwallleft_3165(6495, 1088), 3);
    add_object(create_gimmickbreakoutwallleft_3165(6495, 960), 3);
    add_object(create_monitorcrystals_341(4872, 1504), 3);
    add_object(create_monitorcrystals_341(5120, 1728), 3);
    add_object(create_enemyobelisk_3160(1932, 900), 3);
    add_object(create_enemystingernest_3086(8256, 1916), 3);
    add_object(create_enemystingernest_3086(8016, 1804), 3);
    add_object(create_objectcyclonetop_3088(9104, 1832), 3);
    add_object(create_objectcyclonetop_3088(9232, 1832), 3);
    add_object(create_enemystingernest_3086(9560, 1428), 3);
    add_object(create_enemyobelisk_3160(5684, 1092), 3);
    add_object(create_enemyobelisk_3160(5644, 1092), 3);
    add_object(create_enemylimiter_367(5701, 1090), 3);
    add_object(create_laddertop_374(8016, 1695), 3);
    add_object(create_laddertop_374(8256, 1695), 3);
    add_object(create_laddertop_374(9560, 1311), 3);
    add_object(create_gimmickbridge12logs_370(9696, 1480), 3);
    add_object(create_objectcrystal_296(7525, 1482), 3);
    add_object(create_objectcrystal_296(7557, 1514), 3);
    add_object(create_objectcrystal_296(7493, 1450), 3);
    add_object(create_objectcrystal_296(7653, 1610), 3);
    add_object(create_objectcrystal_296(7685, 1642), 3);
    add_object(create_objectcrystal_296(7589, 1546), 3);
    add_object(create_objectcrystal_296(7621, 1578), 3);
    add_object(create_objectcrystal_296(7781, 1738), 3);
    add_object(create_objectcrystal_296(7813, 1770), 3);
    add_object(create_objectcrystal_296(7717, 1674), 3);
    add_object(create_objectcrystal_296(7749, 1706), 3);
    add_object(create_objectcrystal_296(7909, 1866), 3);
    add_object(create_objectcrystal_296(7941, 1898), 3);
    add_object(create_objectcrystal_296(7845, 1802), 3);
    add_object(create_objectcrystal_296(7877, 1834), 3);
    add_object(create_monitorfireshield_345(6384, 1088), 3);
    add_object(create_monitorrings_424(5376, 800), 3);
    add_object(create_objectcrystal_296(10277, 1498), 3);
    add_object(create_objectcrystal_296(10309, 1466), 3);
    add_object(create_objectcrystal_296(9717, 1434), 3);
    add_object(create_objectcrystal_296(9757, 1434), 3);
    add_object(create_objectcrystal_296(9797, 1434), 3);
    add_object(create_objectcrystal_296(9837, 1434), 3);
    add_object(create_objectcrystal_296(9877, 1434), 3);
    add_object(create_objectcrystal_296(10341, 1434), 3);
    add_object(create_objectcrystal_296(10373, 1402), 3);
    add_object(create_objectcrystal_296(10405, 1370), 3);
    add_object(create_objectcrystal_296(10437, 1338), 3);
    add_object(create_objectcrystal_296(10469, 1306), 3);
    add_object(create_objectcrystal_296(10501, 1274), 3);
    add_object(create_objectcrystal_296(10533, 1242), 3);
    add_object(create_objectcrystal_296(10565, 1210), 3);
    add_object(create_objectcrystal_296(10597, 1178), 3);
    add_object(create_objectcrystal_296(10629, 1146), 3);
    add_object(create_objectcrystal_296(10661, 1114), 3);
    add_object(create_objectcrystal_296(10693, 1082), 3);
    add_object(create_objectcrystal_296(10725, 1050), 3);
    add_object(create_monitor1up_427(3104, 608), 3);
    add_object(create_objectcrystal_296(4029, 1282), 3);
    add_object(create_objectcrystal_296(4093, 1282), 3);
    add_object(create_objectcrystal_296(4125, 1282), 3);
    add_object(create_objectcrystal_296(4125, 1322), 3);
    add_object(create_objectcrystal_296(4125, 1362), 3);
    add_object(create_objectcrystal_296(4125, 1402), 3);
    add_object(create_objectcrystal_296(4061, 1282), 3);
    add_object(create_objectcrystal_296(4157, 1402), 3);
    add_object(create_objectcrystal_296(4221, 1402), 3);
    add_object(create_objectcrystal_296(4253, 1402), 3);
    add_object(create_objectcrystal_296(4189, 1402), 3);
    add_object(create_objectcrystal_296(4293, 1402), 3);
    add_object(create_objectcrystal_296(4317, 1378), 3);
    add_object(create_objectcrystal_296(4341, 1354), 3);
    add_object(create_objectcrystal_296(4365, 1330), 3);
    add_object(create_objectcrystal_296(4389, 1306), 3);
    add_object(create_objectcrystal_296(4413, 1282), 3);
    add_object(create_objectcrystal_296(4445, 1282), 3);
    add_object(create_objectcrystal_296(7069, 1210), 3);
    add_object(create_objectcrystal_296(7101, 1242), 3);
    add_object(create_objectcrystal_296(7037, 1178), 3);
    add_object(create_objectcrystal_296(7133, 1274), 3);
    add_object(create_objectcrystal_296(7165, 1306), 3);
    add_object(create_levellagoonplatform1_3092(8928, 1552), 3);
    add_object(create_objectcodec_371(8986, 1509), 3);
    add_object(create_objectcodec_371(826, 965), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_lightray1_676(88, 256), 4);
    add_background_object(create_lightray2_683(56, 320), 4);
    add_background_object(create_lightray1_676(72, 288), 4);
    add_background_object(create_lightray1_676(208, 320), 4);
    add_background_object(create_lightray2_683(176, 384), 4);
    add_background_object(create_lightray1_676(192, 352), 4);
    add_background_object(create_lightray1_676(240, 256), 4);
    add_background_object(create_lightray1_676(224, 288), 4);
    add_background_object(create_lightray1_676(704, 384), 4);
    add_background_object(create_lightray2_683(672, 448), 4);
    add_background_object(create_lightray1_676(688, 416), 4);
    add_background_object(create_lightray1_676(848, 384), 4);
    add_background_object(create_lightray2_683(816, 448), 4);
    add_background_object(create_lightray1_676(832, 416), 4);
    add_background_object(create_lightray1_676(872, 64), 4);
    add_background_object(create_lightray2_683(824, 160), 4);
    add_background_object(create_lightray1_676(856, 96), 4);
    add_background_object(create_lightray1_676(840, 128), 4);
    add_background_object(create_lightray2_683(984, 128), 4);
    add_background_object(create_lightray1_676(1016, 64), 4);
    add_background_object(create_lightray1_676(1000, 96), 4);
    add_background_object(create_lightray1_676(1192, 64), 4);
    add_background_object(create_lightray2_683(1144, 160), 4);
    add_background_object(create_lightray1_676(1176, 96), 4);
    add_background_object(create_lightray1_676(1160, 128), 4);
    add_background_object(create_lightray2_683(1304, 128), 4);
    add_background_object(create_lightray1_676(1336, 64), 4);
    add_background_object(create_lightray1_676(1320, 96), 4);
    add_background_object(create_lightray1_676(1512, 64), 4);
    add_background_object(create_lightray2_683(1464, 160), 4);
    add_background_object(create_lightray1_676(1496, 96), 4);
    add_background_object(create_lightray1_676(1480, 128), 4);
    add_background_object(create_lightray2_683(1624, 128), 4);
    add_background_object(create_lightray1_676(1656, 64), 4);
    add_background_object(create_lightray1_676(1640, 96), 4);
    add_background_object(create_lightray2_683(1504, 448), 4);
    add_background_object(create_lightray1_676(1536, 384), 4);
    add_background_object(create_lightray1_676(1520, 416), 4);
    add_background_object(create_lightray1_676(2080, 320), 4);
    add_background_object(create_lightray1_676(2064, 352), 4);
    add_background_object(create_lightray2_683(2048, 384), 4);
    add_background_object(create_lightray1_676(1848, 64), 4);
    add_background_object(create_lightray2_683(1800, 160), 4);
    add_background_object(create_lightray1_676(1832, 96), 4);
    add_background_object(create_lightray1_676(1816, 128), 4);
    add_background_object(create_lightray2_683(1960, 128), 4);
    add_background_object(create_lightray1_676(1992, 64), 4);
    add_background_object(create_lightray1_676(1976, 96), 4);
    add_background_object(create_lightray1_676(2192, 64), 4);
    add_background_object(create_lightray2_683(2144, 160), 4);
    add_background_object(create_lightray1_676(2176, 96), 4);
    add_background_object(create_lightray1_676(2160, 128), 4);
    add_background_object(create_lightray2_683(2736, 128), 4);
    add_background_object(create_lightray1_676(2768, 64), 4);
    add_background_object(create_lightray1_676(2752, 96), 4);
    add_background_object(create_lightray1_676(2928, 64), 4);
    add_background_object(create_lightray2_683(2880, 160), 4);
    add_background_object(create_lightray1_676(2912, 96), 4);
    add_background_object(create_lightray1_676(2896, 128), 4);
    add_background_object(create_lightray2_683(3112, 192), 4);
    add_background_object(create_lightray1_676(3144, 128), 4);
    add_background_object(create_lightray1_676(3128, 160), 4);
    add_background_object(create_lightray2_683(3320, 160), 4);
    add_background_object(create_lightray1_676(3336, 128), 4);
    add_background_object(create_lightray1_676(3712, 1088), 4);
    add_background_object(create_lightray1_676(3696, 1120), 4);
    add_background_object(create_lightray1_676(3680, 1152), 4);
    add_background_object(create_lightray2_683(3664, 1184), 4);
    add_background_object(create_lightray1_676(3824, 1088), 4);
    add_background_object(create_lightray1_676(3808, 1120), 4);
    add_background_object(create_lightray2_683(3792, 1152), 4);
    add_background_object(create_lightray1_676(4592, 1152), 4);
    add_background_object(create_lightray1_676(4576, 1184), 4);
    add_background_object(create_lightray1_676(4560, 1216), 4);
    add_background_object(create_lightray2_683(4544, 1248), 4);
    add_background_object(create_lightray1_676(4704, 1152), 4);
    add_background_object(create_lightray1_676(4688, 1184), 4);
    add_background_object(create_lightray2_683(4672, 1216), 4);
    add_background_object(create_lightray1_676(4264, 1152), 4);
    add_background_object(create_lightray1_676(4248, 1184), 4);
    add_background_object(create_lightray2_683(4232, 1216), 4);
    add_background_object(create_lightray1_676(5400, 704), 4);
    add_background_object(create_lightray1_676(5384, 736), 4);
    add_background_object(create_lightray2_683(5368, 768), 4);
    add_background_object(create_lightray1_676(5200, 704), 4);
    add_background_object(create_lightray1_676(5184, 736), 4);
    add_background_object(create_lightray1_676(5168, 768), 4);
    add_background_object(create_lightray2_683(5152, 800), 4);
    add_background_object(create_lightray1_676(5696, 768), 4);
    add_background_object(create_lightray1_676(5680, 800), 4);
    add_background_object(create_lightray2_683(5664, 832), 4);
    add_background_object(create_lightray1_676(5824, 832), 4);
    add_background_object(create_lightray1_676(5808, 864), 4);
    add_background_object(create_lightray2_683(5792, 896), 4);
    add_background_object(create_lightray1_676(6912, 960), 4);
    add_background_object(create_lightray1_676(6896, 992), 4);
    add_background_object(create_lightray1_676(6880, 1024), 4);
    add_background_object(create_lightray2_683(6864, 1056), 4);
    add_background_object(create_lightray1_676(7040, 1024), 4);
    add_background_object(create_lightray1_676(7024, 1056), 4);
    add_background_object(create_lightray1_676(7008, 1088), 4);
    add_background_object(create_lightray2_683(6992, 1120), 4);
    add_background_object(create_lightray1_676(7168, 1088), 4);
    add_background_object(create_lightray1_676(7152, 1120), 4);
    add_background_object(create_lightray1_676(7136, 1152), 4);
    add_background_object(create_lightray2_683(7120, 1184), 4);
    add_background_object(create_lightray1_676(7296, 1152), 4);
    add_background_object(create_lightray1_676(7280, 1184), 4);
    add_background_object(create_lightray1_676(7264, 1216), 4);
    add_background_object(create_lightray2_683(7248, 1248), 4);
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
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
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
    loop_stinger_running = false;
    loop_stinger_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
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
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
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
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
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
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_53, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_53, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_53, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_53, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_53, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_53, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_53, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_53, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_53, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_53, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_53, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_53, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_53, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_53, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_53, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_53, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_53, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_53, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_53, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_53, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_53, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_53, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_53, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_53, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_53, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_53, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_53, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_53, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_53, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_53, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_53, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_53, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_53, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_53, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_53, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_53, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_53, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_53, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_53, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_53, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_53, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_53, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_53, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_53, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_53, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_53, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_53, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_53, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_53, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_53, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_53, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_53, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_53, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_53, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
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
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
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
    not_always_1429_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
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
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1489_53 = loop_count;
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
    not_always_45_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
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
    not_always_1487_53 = loop_count;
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
void Frames::loop_wrapper_sound_hurt1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_54(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_54(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_54(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_54(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_54(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_54(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_54(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
