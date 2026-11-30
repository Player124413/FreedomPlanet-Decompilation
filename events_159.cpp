#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12609()
{
    // event 1839_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1839_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1839_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (164))) goto event_1839_55_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1839_55_end: ;
}
void Frames::event_func_12610()
{
    // event 1840_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1840_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1840_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (180))) goto event_1840_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (210))) goto event_1840_55_end;
        ((Active*)get_instance(npchologram2_3199_instances))->alterables->values.add(0, 1);
    }
    event_1840_55_end: ;
}
void Frames::event_func_12611()
{
    // event 1841_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1841_55_end;
        if (!((((Active*)get_instance(npchologram2_3199_instances))->alterables->values.get(0)) > (2))) goto event_1841_55_end;
        if (!(((Active*)get_instance(npchologram2_3199_instances))->flags & VISIBLE)) goto event_1841_55_end;
        ((Active*)get_instance(npchologram2_3199_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(npchologram2_3199_instances))->set_visible(false);
        npchologram1_3185_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1841_55_end: ;
}
void Frames::event_func_12612()
{
    // event 1842_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1842_55_end;
        if (!((((Active*)get_instance(npchologram2_3199_instances))->alterables->values.get(0)) > (2))) goto event_1842_55_end;
        if (((Active*)get_instance(npchologram2_3199_instances))->flags & VISIBLE) goto event_1842_55_end;
        ((Active*)get_instance(npchologram2_3199_instances))->alterables->values.set(0, 0);
        npchologram1_3185_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npchologram2_3199_instances))->set_visible(true);
    }
    event_1842_55_end: ;
}
void Frames::event_func_12613()
{
    // event 1843_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1843_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1843_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (210))) goto event_1843_55_end;
        npchologram1_3185_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npchologram2_3199_instances))->set_visible(false);
    }
    event_1843_55_end: ;
}
void Frames::event_func_12614()
{
    // event 1844_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1844_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1844_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (260))) goto event_1844_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(10, get_min(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(10)+15, 1765));
    }
    event_1844_55_end: ;
}
void Frames::event_func_12615()
{
    // event 1845_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1845_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1845_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (260))) goto event_1845_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(10)) >= (1765))) goto event_1845_55_end;
        if (!(((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.is_off(1))) goto event_1845_55_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1845_55_end: ;
}
void Frames::event_func_12616()
{
    // event 1846_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1846_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1846_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (310))) goto event_1846_55_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1846_55_0; single_instance_1846_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3198_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + -13, parent->y + -15), parent->layer);
                if (single_instance_1846_55_0 == NULL)
                    single_instance_1846_55_0 = new_obj;
            }
        }
        if (single_instance_1846_55_0 == NULL) {
            single_instance_1846_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1846_55_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3198_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -13, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -13, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
    }
    event_1846_55_end: ;
}
void Frames::event_func_12617()
{
    // event 1847_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1847_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1847_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (330))) goto event_1847_55_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1847_55_0; single_instance_1847_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3198_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 6, parent->y + 8), parent->layer);
                if (single_instance_1847_55_0 == NULL)
                    single_instance_1847_55_0 = new_obj;
            }
        }
        if (single_instance_1847_55_0 == NULL) {
            single_instance_1847_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1847_55_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3198_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 6, parent->y + 8), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 6, parent->y + 8), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
    }
    event_1847_55_end: ;
}
void Frames::event_func_12618()
{
    // event 1848_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1848_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1848_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (390))) goto event_1848_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1848_55_end: ;
}
void Frames::event_func_12619()
{
    // event 1849_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1849_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1849_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (420))) goto event_1849_55_end;
        if (once_condition_1849_55) goto event_1849_55_end;
        once_condition_1849_55 = true;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_1849_55_end: ;
}
void Frames::event_func_12620()
{
    // event 1850_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1850_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_y(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(9))*8);
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3198_instances));
            if (parent == NULL) goto pos_end_1850_55_0;
            ((Active*)get_instance(npchologram2_3199_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1850_55_0: ;
        }
        npchologram1_3185_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3185_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npchologram2_3199_instances));
            if (parent == NULL) goto pos_end_1850_55_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1850_55_1: ;
        }
    }
    event_1850_55_end: ;
}
void Frames::event_func_12621()
{
    // event 1851_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1851_55_end;
        if (!(((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.is_off(1))) goto event_1851_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 2);
    }
    event_1851_55_end: ;
}
void Frames::event_func_12622()
{
    // event 1852_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1852_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_1852_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_y(get_min(((Active*)get_instance(npcpangu_3198_instances))->get_y(), 1765));
    }
    event_1852_55_end: ;
}
void Frames::event_func_12623()
{
    // event 1853_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1853_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_1853_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(14)) == (1))) goto event_1853_55_end;
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4), 0);
        }
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcpangu_3198_instances))->set_direction(0);
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1853_55_end: ;
}
void Frames::event_func_12624()
{
    // event 1854_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1854_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_1854_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(14)) == (-1))) goto event_1854_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_direction(16);
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1854_55_end: ;
}
void Frames::event_func_12625()
{
    // event 1855_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1855_55_end;
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpanguleftarm_3200_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpanguleftarm_3200_instances.has_selection()) goto event_1855_55_end;
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1855_55_end: ;
}
void Frames::event_func_12626()
{
    // event 1856_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1856_55_end;
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpangurightarm_3201_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpangurightarm_3201_instances.has_selection()) goto event_1856_55_end;
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1856_55_end: ;
}
void Frames::event_func_12627()
{
    // event 1857_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1857_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_1857_55_end;
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), 1784));
        }
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), 1784));
        }
    }
    event_1857_55_end: ;
}
void Frames::event_func_12628()
{
    // event 1862_55
    {
        if (!(group_main_engine_1)) goto event_1862_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1862_55_end;
        if (once_condition_1862_55) goto event_1862_55_end;
        once_condition_1862_55 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 51)) == (0))) goto event_1862_55_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (480000))) goto event_1862_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 51);
    }
    event_1862_55_end: ;
}
void Frames::event_func_12629()
{
    // event 1863_55
    {
        if (!(group_main_engine_1)) goto event_1863_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1863_55_end;
        if (once_condition_1863_55) goto event_1863_55_end;
        once_condition_1863_55 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 31)) == (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 81)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 82)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 83)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 84)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 85)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 86)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 87)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 88)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 89)) > (0))) goto event_1863_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 90)) > (0))) goto event_1863_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 31);
    }
    event_1863_55_end: ;
}
void Frames::event_func_12630()
{
    // event 1864_55
    {
        if (!(group_main_engine_1)) goto event_1864_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1864_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1864_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1864_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1864_55_end: ;
}
void Frames::event_func_12631()
{
    // event 1865_55
    {
        if (!(group_main_engine_1)) goto event_1865_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1865_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1865_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1865_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1865_55_end: ;
}
void Frames::event_func_12632()
{
    // event 1866_55
    {
        if (!(group_main_engine_1)) goto event_1866_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1866_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1866_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1866_55_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1866_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1866_55_end: ;
}
void Frames::event_func_12633()
{
    // event 1867_55
    {
        if (!(group_main_engine_1)) goto event_1867_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1867_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1867_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1867_55_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1867_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1867_55_end: ;
}
void Frames::event_func_12634()
{
    // event 1868_55
    {
        if (!(group_main_engine_1)) goto event_1868_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1868_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1868_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1868_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_1868_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1868_55_end: ;
}
void Frames::event_func_12635()
{
    // event 1869_55
    {
        if (!(group_main_engine_1)) goto event_1869_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1869_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1869_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1869_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1869_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1869_55_end: ;
}
void Frames::event_func_12636()
{
    // event 1870_55
    {
        if (!(group_main_engine_1)) goto event_1870_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1870_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1870_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1870_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1870_55_end: ;
}
void Frames::event_func_12637()
{
    // event 1871_55
    {
        if (!(group_main_engine_1)) goto event_1871_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1871_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1871_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1871_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1871_55_end: ;
}
void Frames::event_func_12638()
{
    // event 1872_55
    {
        if (!(group_main_engine_1)) goto event_1872_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1872_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1872_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1872_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1872_55_end: ;
}
void Frames::event_func_12639()
{
    // event 1963_55
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1963_55_end;
        if (once_condition_1963_55) goto event_1963_55_end;
        once_condition_1963_55 = true;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1963_55_end;
        if (!((global_values->get(4)) < (10))) goto event_1963_55_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1963_55_end: ;
}
void Frames::event_func_12640()
{
    // event 1964_55
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1964_55_end;
        if (once_condition_1964_55) goto event_1964_55_end;
        once_condition_1964_55 = true;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1964_55_end;
        if (!((global_values->get(4)) >= (10))) goto event_1964_55_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1964_55_end: ;
}
void Frames::event_func_12641()
{
    // event 2077_55
    {
        if (!(group_pause_1)) goto event_2077_55_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2077_55_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2077_55_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2077_55_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2077_55_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(enemysleepgas_3014_instances))->stop_animation();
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
        bossholodragonflame_3171_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectplasmaburst_3172_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2077_55_end: ;
}
void Frames::event_func_12642()
{
    // event 2078_55
    bool or_result_2078_55 = false;
    bool or_temp_result_2078_55_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2078_55_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2078_55_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2078_55_0_end;
        or_result_2078_55 = true;
        or_temp_result_2078_55_0 = true;
    }
    or_event_2078_55_0_end: ;
    // event 2078_55
    bool or_temp_result_2078_55_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2078_55_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2078_55_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2078_55_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2078_55_1_end;
        or_result_2078_55 = true;
        or_temp_result_2078_55_1 = true;
        or_event_2078_55_1_end: ;
        if (!or_result_2078_55) goto or_final_or_event_2078_55_1_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(enemysleepgas_3014_instances))->start_animation();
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
        bossholodragonflame_3171_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectplasmaburst_3172_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2078_55_1_end: ;
}
void Frames::handle_frame_56_events()
{
    test_collisions_55();
    event_func_2892();
    event_func_2896();
    event_func_2900();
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
    event_func_12278();
    event_func_4341();
    event_func_4343();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_12091();
    event_func_12181();
    event_func_12182();
    event_func_12183();
    event_func_12359();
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
    event_func_12200();
    event_func_12201();
    event_func_12202();
    event_func_12203();
    event_func_12204();
    event_func_12205();
    event_func_12206();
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
    event_func_12360();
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
    event_func_12361();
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
    event_func_12362();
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
    event_func_12363();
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
    event_func_12364();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_2899();
    event_func_2901();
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
    event_func_12365();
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
    event_func_2910();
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
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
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
    event_func_6322();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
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
    event_func_1901();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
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
    event_func_1935();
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
    event_func_2033();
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
    event_func_12366();
    event_func_2119();
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_12367();
    event_func_12368();
    event_func_12369();
    event_func_12370();
    event_func_2128();
    event_func_12371();
    event_func_12372();
    event_func_12373();
    event_func_12374();
    event_func_12375();
    event_func_2134();
    event_func_12376();
    event_func_12377();
    event_func_12378();
    event_func_12379();
    event_func_12380();
    event_func_12381();
    event_func_12382();
    event_func_12383();
    event_func_12384();
    event_func_12385();
    event_func_12386();
    event_func_12387();
    event_func_12388();
    event_func_2968();
    event_func_12389();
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
    event_func_2970();
    event_func_2168();
    event_func_2971();
    event_func_2972();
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
    event_func_12390();
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_12391();
    event_func_12392();
    event_func_12393();
    event_func_12394();
    event_func_12395();
    event_func_12396();
    event_func_12397();
    event_func_12398();
    event_func_12399();
    event_func_12400();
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
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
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
    event_func_12401();
    event_func_12402();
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
    event_func_3074();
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
    event_func_3075();
    event_func_3076();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_3077();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_3078();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_3079();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_3080();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_12403();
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
    event_func_12404();
    event_func_12405();
    event_func_12406();
    event_func_12407();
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
    event_func_3113();
    event_func_3114();
    event_func_6332();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_6333();
    event_func_6334();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12408();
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
    event_func_12207();
    event_func_12208();
    event_func_12209();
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
    event_func_12409();
    event_func_12410();
    event_func_12411();
    event_func_12412();
    event_func_12413();
    event_func_12414();
    event_func_12415();
    event_func_12416();
    event_func_12417();
    event_func_12245();
    event_func_12334();
    event_func_12335();
    event_func_12336();
    event_func_12337();
    event_func_12338();
    event_func_12339();
    event_func_12340();
    event_func_12341();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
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
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_10339();
    event_func_10340();
    event_func_4340();
    event_func_4342();
    event_func_4344();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_4352();
    event_func_4353();
    event_func_4354();
    event_func_4355();
    event_func_4356();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_5203();
    event_func_12418();
    event_func_12419();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_frame_transition_boss_defeated_1) goto group_main_engine_level_specific_methods_frame_transition_boss_defeated_1_end;
    event_func_12420();
    event_func_12421();
    event_func_12422();
    group_main_engine_level_specific_methods_frame_transition_boss_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_12211();
    event_func_12423();
    event_func_12424();
    event_func_12425();
    event_func_12426();
    event_func_12216();
    event_func_12427();
    event_func_12218();
    event_func_12428();
    event_func_12429();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_6348();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_1) goto group_main_engine_level_specific_methods_cutscenes_scene_pangu_1_end;
    event_func_12430();
    event_func_12431();
    event_func_12432();
    event_func_12433();
    event_func_12434();
    event_func_12435();
    event_func_12436();
    event_func_12437();
    event_func_12438();
    event_func_12439();
    event_func_12440();
    event_func_12441();
    event_func_12442();
    event_func_12443();
    event_func_12444();
    event_func_12445();
    event_func_12446();
    event_func_12447();
    if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_12448();
    event_func_12449();
    event_func_12450();
    event_func_12451();
    event_func_12452();
    event_func_12453();
    event_func_12454();
    event_func_12455();
    event_func_12456();
    event_func_12457();
    event_func_12458();
    event_func_12459();
    event_func_12460();
    event_func_12461();
    event_func_12462();
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_12463();
    if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1_end;
    event_func_12464();
    event_func_12465();
    event_func_12466();
    event_func_12467();
    event_func_12468();
    event_func_12469();
    event_func_12470();
    event_func_12471();
    event_func_12472();
    event_func_12473();
    event_func_12474();
    event_func_12475();
    event_func_12476();
    event_func_12477();
    event_func_12478();
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1_end: ;
    event_func_12479();
    event_func_12480();
    event_func_12481();
    event_func_12482();
    event_func_12483();
    event_func_12484();
    event_func_12485();
    event_func_12486();
    event_func_12487();
    event_func_12488();
    event_func_12489();
    event_func_12490();
    event_func_12491();
    event_func_12492();
    event_func_12493();
    event_func_12494();
    event_func_12495();
    event_func_12496();
    event_func_12497();
    event_func_12498();
    event_func_12499();
    event_func_12500();
    event_func_12501();
    event_func_12502();
    event_func_12503();
    event_func_12504();
    event_func_12505();
    event_func_12506();
    event_func_12507();
    event_func_12508();
    event_func_12509();
    event_func_12510();
    event_func_12511();
    event_func_12512();
    event_func_12513();
    event_func_12514();
    event_func_12515();
    event_func_12516();
    event_func_12517();
    event_func_12518();
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_1_end: ;
    event_func_12519();
    event_func_12520();
    if (!group_main_engine_level_specific_methods_big_door_1) goto group_main_engine_level_specific_methods_big_door_1_end;
    event_func_12521();
    event_func_12221();
    event_func_12522();
    group_main_engine_level_specific_methods_big_door_1_end: ;
    if (!group_main_engine_level_specific_methods_boss_arena_1) goto group_main_engine_level_specific_methods_boss_arena_1_end;
    event_func_12523();
    event_func_12524();
    group_main_engine_level_specific_methods_boss_arena_1_end: ;
    event_func_12525();
    event_func_12526();
    event_func_12527();
    event_func_12528();
    event_func_12529();
    if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_1) goto group_main_engine_level_specific_methods_bosses_boss_holodragon_1_end;
    event_func_12530();
    event_func_12531();
    event_func_12532();
    event_func_12533();
    event_func_12534();
    event_func_12535();
    event_func_12536();
    event_func_12537();
    event_func_12538();
    event_func_12539();
    event_func_12540();
    event_func_12541();
    event_func_12542();
    event_func_12543();
    event_func_12544();
    event_func_12545();
    event_func_12546();
    event_func_12547();
    event_func_12548();
    event_func_12549();
    event_func_12550();
    event_func_12551();
    event_func_12552();
    event_func_12553();
    event_func_12554();
    event_func_12555();
    event_func_12556();
    event_func_12557();
    event_func_12558();
    event_func_12559();
    event_func_12560();
    event_func_12561();
    event_func_12562();
    event_func_12563();
    event_func_12564();
    event_func_12565();
    event_func_12566();
    event_func_12567();
    event_func_12568();
    event_func_12569();
    event_func_12570();
    event_func_12571();
    event_func_12572();
    event_func_12573();
    event_func_12574();
    event_func_12575();
    event_func_12576();
    event_func_12577();
    event_func_12578();
    event_func_12579();
    event_func_12580();
    event_func_12581();
    event_func_12582();
    event_func_12583();
    event_func_12584();
    event_func_12585();
    event_func_12586();
    event_func_12587();
    event_func_12588();
    event_func_12589();
    event_func_12590();
    event_func_12591();
    event_func_12592();
    event_func_12593();
    event_func_12594();
    event_func_12595();
    if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1_end;
    event_func_12596();
    event_func_12597();
    event_func_12598();
    event_func_12599();
    event_func_12600();
    event_func_12601();
    event_func_12602();
    event_func_12603();
    event_func_12604();
    event_func_12605();
    event_func_12606();
    event_func_12607();
    event_func_12608();
    event_func_12609();
    event_func_12610();
    event_func_12611();
    event_func_12612();
    event_func_12613();
    event_func_12614();
    event_func_12615();
    event_func_12616();
    event_func_12617();
    event_func_12618();
    event_func_12619();
    group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1) goto group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1_end;
    event_func_12620();
    event_func_12621();
    event_func_12622();
    event_func_12623();
    event_func_12624();
    event_func_12625();
    event_func_12626();
    event_func_12627();
    group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_1_end: ;
    event_func_12064();
    event_func_12065();
    event_func_12066();
    event_func_12628();
    event_func_12629();
    event_func_12630();
    event_func_12631();
    event_func_12632();
    event_func_12633();
    event_func_12634();
    event_func_12635();
    event_func_12636();
    event_func_12637();
    event_func_12638();
    event_func_2650();
    event_func_3369();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_12639();
    event_func_12640();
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
    event_func_12641();
    event_func_12642();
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
void Frames::handle_frame_56_pre_events()
{
    event_func_2781();
}
void Frames::event_func_12643()
{
    // event 2_55
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 10);
    }
    event_2_55_end: ;
}
void Frames::event_func_12644()
{
    // event 40_55
    {
        if (!(group_main_engine_1)) goto event_40_55_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 37);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_40_55_end: ;
}
void Frames::event_func_12645()
{
    // event 57_55
    {
        if (!(group_main_engine_1)) goto event_57_55_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 1);
    }
    event_57_55_end: ;
}
void Frames::event_func_12646()
{
    // event 74_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_74_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_74_55_end: ;
}
void Frames::event_func_12647()
{
    // event 1498_55
    {
        if (!(group_main_engine_1)) goto event_1498_55_end;
        ((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->flags.enable(0);
        objectvanishingblock_3159_instances.clear_selection();
        spread_value(objectvanishingblock_3159_instances, 0, 0);
        ((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.set(0, (((Active*)get_instance(objectvanishingblock_3159_instances))->alterables->values.get(0)*6)%MathHelper()%210);
        ((Active*)get_instance(objectvanishingblock_3159_instances))->move_back();
    }
    event_1498_55_end: ;
}
void Frames::event_func_12648()
{
    // event 1751_55
    {
        if (!(group_main_engine_1)) goto event_1751_55_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x()-((Active*)get_instance(bossholodragonneck_3182_instances))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y()-((Active*)get_instance(bossholodragonneck_3182_instances))->get_y());
        }
        spread_value(bossholodragonscale2_3177_instances, 0, 0);
        spread_value(bossholodragonscale3_3178_instances, 0, 0);
        spread_value(bossholodragonscale4_3179_instances, 0, 0);
        spread_value(bossholodragontoptooth_3174_instances, 0, 0);
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1-(((Active*)*it)->alterables->values.get(0)*0.05));
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(3, ((Active*)get_instance(bossholodragonneck_3182_instances))->get_x());
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(4, ((Active*)get_instance(bossholodragonneck_3182_instances))->get_y());
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossholodragonneck_3182_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossholodragonneck_3182_instances))->get_y());
        }
        bossholodragonclaw_3193_instances.clear_selection();
        spread_value(bossholodragonclaw_3193_instances, 3, 0);
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        bossholodragonflame_3171_instances.clear_selection();
        spread_value(bossholodragonflame_3171_instances, 0, 0);
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(50);
        }
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragoneye2_3197_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
    }
    event_1751_55_end: ;
}
void Frames::event_func_12649()
{
    // event 1752_55
    {
        if (!(group_main_engine_1)) goto event_1752_55_end;
        npcpanguleftarm_3200_instances.clear_selection();
        spread_value(npcpanguleftarm_3200_instances, 0, 0);
        npcpangurightarm_3201_instances.clear_selection();
        spread_value(npcpangurightarm_3201_instances, 0, 0);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(10, ((Active*)get_instance(npcpangu_3198_instances))->get_y());
    }
    event_1752_55_end: ;
}
void Frames::on_frame_56_start_events()
{
    event_func_12069();
    event_func_12643();
    event_func_12224();
    event_func_12225();
    event_func_4271();
    event_func_3400();
    event_func_4456();
    event_func_12644();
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
    event_func_12645();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_12646();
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
    event_func_12227();
    event_func_3410();
    event_func_12073();
    event_func_12647();
    event_func_5640();
    event_func_12350();
    event_func_12174();
    event_func_12311();
    event_func_2817();
    event_func_2818();
    event_func_12648();
    event_func_12649();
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
void Frames::on_frame_56_init()
{
    index = 55;
    width = 11520;
    height = 2144;
    virtual_width = 11520;
    virtual_height = 2144;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_56_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &gimmickbowarrowplatform_3095_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickbridgelog_429_instances, &hazardspikesdown_576_instances, &gimmickbowarrowplatform_3095_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemystinger_3016_instances, &enemyterreonleftleg_3108_instances, &enemyterreonrightleg_3109_instances, &enemyterreon_3110_instances, &enemywallstinger_3131_instances, &enemyobelisk_3160_instances, &hazardgiantsword_3168_instances, &bossholodragonclaw_3193_instances, &bossholodragonhitspot1_3194_instances, &bossholodragonhitspot2_3195_instances, &bossholodragonhitspot3_3196_instances, &bossholodragoneye2_3197_instances, NULL};
    qualifier_20.set(12, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &hazardspikesdown_576_instances, &breakableplrock_3112_instances, &objectvanishingblock_3159_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &objecttimegatepiece_3091_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_32_instances[] = {&bossholodragonbreath_3173_instances, &bossholodragontoptooth_3174_instances, &bossholodragonbottomtooth_3175_instances, &bossholodragonscale_3176_instances, &bossholodragonscale2_3177_instances, &bossholodragonscale3_3178_instances, &bossholodragonscale4_3179_instances, &bossholodragoneye_3180_instances, &bossholodragonpupil_3181_instances, &bossholodragonear_3183_instances, &bossholodragonbrow_3184_instances, NULL};
    qualifier_32.set(11, &qualifier_32_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickhangingidleswitch_1381_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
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
    add_background_object(create_levelparallaxpiece0_3169(0, 0), 0);
    add_background_object(create_plcaveback1_3139(432, 1224), 1);
    add_background_object(create_plcaveback1_3139(792, 1224), 1);
    add_background_object(create_plcaveback1_3139(496, 1064), 1);
    add_background_object(create_plcaveback1_3139(856, 1064), 1);
    add_background_object(create_plcaveback2_3138(792, 1384), 1);
    add_background_object(create_plcaveback1_3139(1216, 1384), 1);
    add_background_object(create_plcaveback2_3138(1216, 1224), 1);
    add_background_object(create_plcaveback1_3139(1216, 1064), 1);
    add_background_object(create_plcaveback1_3139(1592, 1384), 1);
    add_background_object(create_plcaveback2_3138(1592, 1224), 1);
    add_background_object(create_plcaveback1_3139(1592, 1064), 1);
    add_background_object(create_plcaveback1_3139(560, 904), 1);
    add_background_object(create_plcaveback1_3139(920, 904), 1);
    add_background_object(create_plcaveback1_3139(1280, 904), 1);
    add_background_object(create_plcaveback1_3139(1656, 904), 1);
    add_background_object(create_plcaveback1_3139(368, 1384), 1);
    add_background_object(create_plcaveback1_3139(1952, 1224), 1);
    add_background_object(create_plcaveback1_3139(2312, 1224), 1);
    add_background_object(create_plcaveback1_3139(2016, 1064), 1);
    add_background_object(create_plcaveback1_3139(2376, 1064), 1);
    add_background_object(create_plcaveback2_3138(2312, 1384), 1);
    add_background_object(create_plcaveback1_3139(2736, 1384), 1);
    add_background_object(create_plcaveback2_3138(2736, 1224), 1);
    add_background_object(create_plcaveback1_3139(2736, 1064), 1);
    add_background_object(create_plcaveback1_3139(3112, 1384), 1);
    add_background_object(create_plcaveback2_3138(3112, 1224), 1);
    add_background_object(create_plcaveback1_3139(3112, 1064), 1);
    add_background_object(create_plcaveback1_3139(2080, 904), 1);
    add_background_object(create_plcaveback1_3139(2440, 904), 1);
    add_background_object(create_plcaveback1_3139(2800, 904), 1);
    add_background_object(create_plcaveback1_3139(3176, 904), 1);
    add_background_object(create_plcaveback1_3139(1888, 1384), 1);
    add_background_object(create_plcaveback2_3138(-96, 264), 1);
    add_background_object(create_plcaveback2_3138(-32, 424), 1);
    add_background_object(create_plcaveback2_3138(32, 584), 1);
    add_background_object(create_plcaveback1_3139(32, 744), 1);
    add_background_object(create_plcaveback2_3138(32, 904), 1);
    add_background_object(create_plcaveback2_3138(96, 1064), 1);
    add_background_object(create_plcaveback1_3139(96, 1224), 1);
    add_background_object(create_plcaveback1_3139(32, 1384), 1);
    add_background_object(create_plindoorruins1_3137(816, 1432), 2);
    add_background_object(create_plindoorruins1_3137(1488, 1528), 2);
    add_background_object(create_plindoorruins1_3137(1488, 1400), 2);
    add_background_object(create_plindoorruins1_3137(1744, 1464), 2);
    add_background_object(create_plindoorruins1_3137(1744, 1592), 2);
    add_background_object(create_plindoorruins1_3137(2000, 1528), 2);
    add_background_object(create_plindoorruins1_3137(2000, 1400), 2);
    add_background_object(create_plruinsentrace_3114(4408, 1400), 2);
    add_background_object(create_plindoorruins1_3137(2640, 1208), 2);
    add_background_object(create_plindoorruins1_3137(2640, 1080), 2);
    add_background_object(create_plindoorruins1_3137(4288, 1432), 2);
    add_background_object(create_plindoorruins1_3137(4576, 1432), 2);
    add_background_object(create_plindoorruins1_3137(4288, 1304), 2);
    add_background_object(create_plindoorruins1_3137(4576, 1304), 2);
    add_background_object(create_plindoorruins1_3137(4288, 1176), 2);
    add_background_object(create_plindoorruins1_3137(4576, 1176), 2);
    add_background_object(create_plindoorruins1_3137(4288, 1048), 2);
    add_background_object(create_plindoorruins1_3137(4576, 1048), 2);
    add_background_object(create_plsignup_3041(4312, 1480), 2);
    add_background_object(create_plsignup_3041(4600, 1480), 2);
    add_background_object(create_plindoorruins1_3137(3152, 1432), 2);
    add_background_object(create_plindoorruins1_3137(648, 1432), 2);
    add_background_object(create_plindoorruins1_3137(648, 1304), 2);
    add_background_object(create_plindoorruins1_3137(648, 1176), 2);
    add_background_object(create_pldoorback_3116(4432, 1464), 2);
    add_background_object(create_plindoorruins1_3137(2928, 1448), 2);
    add_background_object(create_plindoorruins1_3137(2928, 1320), 2);
    add_background_object(create_plindoorruins1_3137(816, 1304), 2);
    add_background_object(create_plindoorruins1_3137(2512, 1336), 2);
    add_background_object(create_plindoorruins1_3137(2512, 1208), 2);
    add_background_object(create_plindoorruins1_3137(2512, 1464), 2);
    add_background_object(create_plindoorruins1_3137(2512, 1080), 2);
    add_background_object(create_plsignup_3041(2536, 1416), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(11520, -35), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 551), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-104, 576), 2);
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_hazardgiantswordmask_3166(112, 872), 2);
    add_object(create_gimmickbowstring_3099(2534, -338), 2);
    add_object(create_gimmickbowstring_3099(2534, -322), 2);
    add_object(create_gimmickbowstring_3099(2534, -306), 2);
    add_object(create_gimmickbowstring_3099(2534, -290), 2);
    add_object(create_gimmickbowstring_3099(2534, -274), 2);
    add_object(create_gimmickbowstring_3099(2534, -258), 2);
    add_object(create_gimmickbowstring_3099(2534, -242), 2);
    add_object(create_gimmickbowstring_3099(2534, -226), 2);
    add_object(create_gimmickbowstring_3099(2534, -210), 2);
    add_object(create_gimmickbowstring_3099(2534, -194), 2);
    add_object(create_gimmickhangingplswitch_3115(4480, 208), 2);
    add_object(create_hazardgiantswordmask_3166(400, 552), 2);
    add_object(create_bossholodragonbreath_3173(6056, 1880), 2);
    add_object(create_bossholodragontoptooth_3174(6117, 1822), 2);
    add_object(create_bossholodragontoptooth_3174(6085, 1838), 2);
    add_object(create_bossholodragontoptooth_3174(6053, 1854), 2);
    add_object(create_bossholodragontoptooth_3174(6021, 1870), 2);
    add_object(create_bossholodragontoptooth_3174(5989, 1886), 2);
    add_object(create_bossholodragontoptooth_3174(5957, 1902), 2);
    add_object(create_bossholodragontoptooth_3174(5925, 1918), 2);
    add_object(create_bossholodragontoptooth_3174(5893, 1934), 2);
    add_object(create_bossholodragonbottomtooth_3175(6155, 1885), 2);
    add_object(create_bossholodragonbottomtooth_3175(6123, 1901), 2);
    add_object(create_bossholodragonbottomtooth_3175(6091, 1917), 2);
    add_object(create_bossholodragonbottomtooth_3175(6059, 1933), 2);
    add_object(create_bossholodragonbottomtooth_3175(6027, 1949), 2);
    add_object(create_bossholodragonbottomtooth_3175(5995, 1965), 2);
    add_object(create_bossholodragonbottomtooth_3175(5963, 1981), 2);
    add_object(create_bossholodragonscale_3176(5939, 1907), 2);
    add_object(create_bossholodragonscale_3176(6003, 1875), 2);
    add_object(create_bossholodragonscale_3176(6067, 1843), 2);
    add_object(create_bossholodragonscale2_3177(6320, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6400, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6480, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6560, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6640, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6720, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6800, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6880, 1643), 2);
    add_object(create_bossholodragonscale2_3177(6960, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7040, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7120, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7200, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7280, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7360, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7440, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7520, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7600, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7680, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7760, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7840, 1643), 2);
    add_object(create_bossholodragonscale2_3177(7928, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8016, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8120, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8224, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8328, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8432, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8536, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8640, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8744, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8848, 1643), 2);
    add_object(create_bossholodragonscale2_3177(8952, 1643), 2);
    add_object(create_bossholodragonscale2_3177(9056, 1643), 2);
    add_object(create_bossholodragonscale3_3178(6360, 1667), 2);
    add_object(create_bossholodragonscale3_3178(6440, 1667), 2);
    add_object(create_bossholodragonscale3_3178(6520, 1667), 2);
    add_object(create_bossholodragonscale3_3178(6600, 1667), 2);
    add_object(create_bossholodragonscale3_3178(6680, 1667), 2);
    add_object(create_bossholodragonscale3_3178(6760, 1667), 2);
    add_object(create_bossholodragonscale3_3178(6840, 1667), 2);
    add_object(create_bossholodragonscale3_3178(6920, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7000, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7080, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7160, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7240, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7320, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7400, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7480, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7560, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7640, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7720, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7800, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7880, 1667), 2);
    add_object(create_bossholodragonscale3_3178(7968, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8064, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8168, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8272, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8376, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8480, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8584, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8688, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8792, 1667), 2);
    add_object(create_bossholodragonscale3_3178(8896, 1667), 2);
    add_object(create_bossholodragonscale3_3178(9000, 1667), 2);
    add_object(create_bossholodragonscale4_3179(6400, 1707), 2);
    add_object(create_bossholodragonscale4_3179(6480, 1707), 2);
    add_object(create_bossholodragonscale4_3179(6560, 1707), 2);
    add_object(create_bossholodragonscale4_3179(6640, 1707), 2);
    add_object(create_bossholodragonscale4_3179(6720, 1707), 2);
    add_object(create_bossholodragonscale4_3179(6800, 1707), 2);
    add_object(create_bossholodragonscale4_3179(6880, 1707), 2);
    add_object(create_bossholodragonscale4_3179(6960, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7040, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7120, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7200, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7280, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7360, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7440, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7520, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7600, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7680, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7760, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7840, 1707), 2);
    add_object(create_bossholodragonscale4_3179(7920, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8008, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8112, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8216, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8320, 1707), 2);
    add_object(create_bossholodragoneye_3180(6096, 1672), 2);
    add_object(create_bossholodragonscale4_3179(8424, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8528, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8632, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8736, 1707), 2);
    add_object(create_bossholodragonpupil_3181(6096, 1672), 2);
    add_object(create_bossholodragonscale4_3179(8840, 1707), 2);
    add_object(create_bossholodragonscale4_3179(8944, 1707), 2);
    add_object(create_bossholodragonneck_3182(6216, 1736), 2);
    add_object(create_bossholodragonear_3183(6304, 1568), 2);
    add_object(create_bossholodragonbrow_3184(6096, 1672), 2);
    add_object(create_npchologram1_3185(5947, 2278), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plindoorruins1_3137(10880, 1784), 3);
    add_background_object(create_plindoorruins1_3137(11072, 1784), 3);
    add_background_object(create_plindoorruins1_3137(10880, 1912), 3);
    add_background_object(create_plindoorruins1_3137(11072, 1912), 3);
    add_background_object(create_plindoorruins1_3137(10880, 2040), 3);
    add_background_object(create_plindoorruins1_3137(11072, 2040), 3);
    add_background_object(create_plindoorruins1_3137(11264, 1784), 3);
    add_background_object(create_plindoorruins1_3137(11264, 1912), 3);
    add_background_object(create_plindoorruins1_3137(11264, 2040), 3);
    add_background_object(create_plindoorruins1_3137(9344, 1784), 3);
    add_background_object(create_plindoorruins1_3137(9536, 1784), 3);
    add_background_object(create_plindoorruins1_3137(9344, 1912), 3);
    add_background_object(create_plindoorruins1_3137(9536, 1912), 3);
    add_background_object(create_plindoorruins1_3137(9344, 2040), 3);
    add_background_object(create_plindoorruins1_3137(9536, 2040), 3);
    add_background_object(create_plindoorruins1_3137(9728, 1784), 3);
    add_background_object(create_plindoorruins1_3137(9920, 1784), 3);
    add_background_object(create_plindoorruins1_3137(9728, 1912), 3);
    add_background_object(create_plindoorruins1_3137(9920, 1912), 3);
    add_background_object(create_plindoorruins1_3137(9728, 2040), 3);
    add_background_object(create_plindoorruins1_3137(9920, 2040), 3);
    add_background_object(create_plindoorruins1_3137(10112, 1784), 3);
    add_background_object(create_plindoorruins1_3137(10304, 1784), 3);
    add_background_object(create_plindoorruins1_3137(10112, 1912), 3);
    add_background_object(create_plindoorruins1_3137(10304, 1912), 3);
    add_background_object(create_plindoorruins1_3137(10112, 2040), 3);
    add_background_object(create_plindoorruins1_3137(10304, 2040), 3);
    add_background_object(create_plindoorruins1_3137(10496, 1784), 3);
    add_background_object(create_plindoorruins1_3137(10688, 1784), 3);
    add_background_object(create_plindoorruins1_3137(10496, 1912), 3);
    add_background_object(create_plindoorruins1_3137(10688, 1912), 3);
    add_background_object(create_plindoorruins1_3137(10496, 2040), 3);
    add_background_object(create_plindoorruins1_3137(10688, 2040), 3);
    add_background_object(create_plindoorruins1_3137(7232, 1784), 3);
    add_background_object(create_plindoorruins1_3137(7232, 1912), 3);
    add_background_object(create_plindoorruins1_3137(7232, 2040), 3);
    add_background_object(create_plindoorruins1_3137(7424, 1784), 3);
    add_background_object(create_plindoorruins1_3137(7616, 1784), 3);
    add_background_object(create_plindoorruins1_3137(7424, 1912), 3);
    add_background_object(create_plindoorruins1_3137(7616, 1912), 3);
    add_background_object(create_plindoorruins1_3137(7424, 2040), 3);
    add_background_object(create_plindoorruins1_3137(7616, 2040), 3);
    add_background_object(create_plindoorruins1_3137(7808, 1784), 3);
    add_background_object(create_plindoorruins1_3137(8000, 1784), 3);
    add_background_object(create_plindoorruins1_3137(7808, 1912), 3);
    add_background_object(create_plindoorruins1_3137(8000, 1912), 3);
    add_background_object(create_plindoorruins1_3137(7808, 2040), 3);
    add_background_object(create_plindoorruins1_3137(8000, 2040), 3);
    add_background_object(create_plindoorruins1_3137(8192, 1784), 3);
    add_background_object(create_plindoorruins1_3137(8384, 1784), 3);
    add_background_object(create_plindoorruins1_3137(8192, 1912), 3);
    add_background_object(create_plindoorruins1_3137(8384, 1912), 3);
    add_background_object(create_plindoorruins1_3137(8192, 2040), 3);
    add_background_object(create_plindoorruins1_3137(8384, 2040), 3);
    add_background_object(create_plindoorruins1_3137(8576, 1784), 3);
    add_background_object(create_plindoorruins1_3137(8768, 1784), 3);
    add_background_object(create_plindoorruins1_3137(8576, 1912), 3);
    add_background_object(create_plindoorruins1_3137(8768, 1912), 3);
    add_background_object(create_plindoorruins1_3137(8576, 2040), 3);
    add_background_object(create_plindoorruins1_3137(8768, 2040), 3);
    add_background_object(create_plindoorruins1_3137(8960, 1784), 3);
    add_background_object(create_plindoorruins1_3137(9152, 1784), 3);
    add_background_object(create_plindoorruins1_3137(8960, 1912), 3);
    add_background_object(create_plindoorruins1_3137(9152, 1912), 3);
    add_background_object(create_plindoorruins1_3137(8960, 2040), 3);
    add_background_object(create_plindoorruins1_3137(9152, 2040), 3);
    add_background_object(create_plindoorruins1_3137(6272, 1784), 3);
    add_background_object(create_plindoorruins1_3137(6464, 1784), 3);
    add_background_object(create_plindoorruins1_3137(6272, 1912), 3);
    add_background_object(create_plindoorruins1_3137(6464, 1912), 3);
    add_background_object(create_plindoorruins1_3137(6272, 2040), 3);
    add_background_object(create_plindoorruins1_3137(6464, 2040), 3);
    add_background_object(create_plindoorruins1_3137(6656, 1784), 3);
    add_background_object(create_plindoorruins1_3137(6848, 1784), 3);
    add_background_object(create_plindoorruins1_3137(6656, 1912), 3);
    add_background_object(create_plindoorruins1_3137(6848, 1912), 3);
    add_background_object(create_plindoorruins1_3137(6656, 2040), 3);
    add_background_object(create_plindoorruins1_3137(6848, 2040), 3);
    add_background_object(create_plindoorruins1_3137(7040, 1784), 3);
    add_background_object(create_plindoorruins1_3137(7040, 1912), 3);
    add_background_object(create_plindoorruins1_3137(7040, 2040), 3);
    add_background_object(create_plindoorruins1_3137(5120, 1784), 3);
    add_background_object(create_plindoorruins1_3137(5312, 1784), 3);
    add_background_object(create_plindoorruins1_3137(5120, 1912), 3);
    add_background_object(create_plindoorruins1_3137(5312, 1912), 3);
    add_background_object(create_plindoorruins1_3137(5120, 2040), 3);
    add_background_object(create_plindoorruins1_3137(5312, 2040), 3);
    add_background_object(create_plindoorruins1_3137(5504, 1784), 3);
    add_background_object(create_plindoorruins1_3137(5696, 1784), 3);
    add_background_object(create_plindoorruins1_3137(5504, 1912), 3);
    add_background_object(create_plindoorruins1_3137(5696, 1912), 3);
    add_background_object(create_plindoorruins1_3137(5504, 2040), 3);
    add_background_object(create_plindoorruins1_3137(5696, 2040), 3);
    add_background_object(create_plindoorruins1_3137(5888, 1784), 3);
    add_background_object(create_plindoorruins1_3137(6080, 1784), 3);
    add_background_object(create_plindoorruins1_3137(5888, 1912), 3);
    add_background_object(create_plindoorruins1_3137(6080, 1912), 3);
    add_background_object(create_plindoorruins1_3137(5888, 2040), 3);
    add_background_object(create_plindoorruins1_3137(6080, 2040), 3);
    add_background_object(create_plcavebrick1_3145(4288, 920), 3);
    add_background_object(create_plcavebrick1_3145(4544, 920), 3);
    add_background_object(create_plcavebrick1_3145(4160, 920), 3);
    add_background_object(create_plcavebrick1_3145(4672, 920), 3);
    add_background_object(create_plcavebrick1_3145(4672, 152), 3);
    add_background_object(create_plcavebrick1_3145(4160, 152), 3);
    add_background_object(create_plcavebrick5_3142(416, 1368), 3);
    add_background_object(create_plcavebrick1_3145(2880, 1144), 3);
    add_background_object(create_plcavebrick5_3142(32, 824), 3);
    add_background_object(create_plcavebrick5_3142(32, 760), 3);
    add_background_object(create_plcavebrick5_3142(64, 792), 3);
    add_background_object(create_plcavebrick5_3142(64, 728), 3);
    add_background_object(create_plcavebrick5_3142(96, 760), 3);
    add_background_object(create_plfadebrick4_3186(0, 1496), 3);
    add_background_object(create_plcavebrick5_3142(416, 1304), 3);
    add_background_object(create_plcavebrick3_3143(64, 1112), 3);
    add_background_object(create_plbow_3100(2528, -360), 3);
    add_background_object(create_plcavebrick10_3154(-408, 1232), 3);
    add_background_object(create_lightray1_676(-464, 1056), 3);
    add_background_object(create_lightray2_683(-464, 1056), 3);
    add_background_object(create_plcaveback1_3139(-584, 992), 3);
    add_background_object(create_plcaveback2_3138(-568, 984), 3);
    add_background_object(create_plcavebrick1_3145(-488, 1016), 3);
    add_background_object(create_plcavebrick10_3154(-496, 1024), 3);
    add_background_object(create_plcavebrick11_3150(-472, 1048), 3);
    add_background_object(create_plcavebrick12_3151(-464, 1040), 3);
    add_background_object(create_plcavebrick2_3144(-464, 1024), 3);
    add_background_object(create_plcavebrick3_3143(-440, 1024), 3);
    add_background_object(create_plcavebrick4_3148(-456, 1024), 3);
    add_background_object(create_plcavebrick5_3142(-440, 1064), 3);
    add_background_object(create_plcavebrick6_3147(-488, 1072), 3);
    add_background_object(create_plcavebrick7_3146(-496, 1008), 3);
    add_background_object(create_plcavebrick8_3149(-496, 1056), 3);
    add_background_object(create_plcavebrick9_3153(-456, 1048), 3);
    add_background_object(create_plindoorruins1_3137(-472, 1016), 3);
    add_background_object(create_plindoorruins2_3140(-496, 1016), 3);
    add_background_object(create_plindoorruins3_3141(-464, 1000), 3);
    add_background_object(create_plmask_3098(-448, 1048), 3);
    add_background_object(create_plruins8_3036(-480, 1056), 3);
    add_background_object(create_plrunestone_3117(-464, 1048), 3);
    add_background_object(create_plsignup_3041(-424, 1064), 3);
    add_background_object(create_plvine1_3063(-392, 1096), 3);
    add_background_object(create_plvine2_3066(-496, 1080), 3);
    add_background_object(create_signwarning_1152(-520, 1176), 3);
    add_background_object(create_plfadebrick1_3187(448, 1560), 3);
    add_background_object(create_plcavebrick4_3148(2680, -296), 3);
    add_background_object(create_plcavebrick6_3147(2712, -296), 3);
    add_background_object(create_plspinballchain_3152(2696, -296), 3);
    add_background_object(create_plcavebrick3_3143(448, 1304), 3);
    add_background_object(create_plfadebrick1_3187(576, 1560), 3);
    add_background_object(create_plfadebrick1_3187(832, 1560), 3);
    add_background_object(create_plfadebrick2_3188(832, 1240), 3);
    add_background_object(create_plcavebrick5_3142(896, 1304), 3);
    add_background_object(create_plfadebrick1_3187(960, 1560), 3);
    add_background_object(create_plfadebrick2_3188(960, 1240), 3);
    add_background_object(create_plcavebrick5_3142(960, 1304), 3);
    add_background_object(create_plcavebrick5_3142(1024, 1304), 3);
    add_background_object(create_plfadebrick2_3188(1088, 1240), 3);
    add_background_object(create_plcavebrick5_3142(1088, 1304), 3);
    add_background_object(create_plcavebrick5_3142(1152, 1304), 3);
    add_background_object(create_plfadebrick2_3188(1216, 1240), 3);
    add_background_object(create_plcavebrick5_3142(1216, 1304), 3);
    add_background_object(create_plcavebrick5_3142(1280, 1304), 3);
    add_background_object(create_plfadebrick1_3187(1088, 1560), 3);
    add_background_object(create_plfadebrick2_3188(1344, 1240), 3);
    add_background_object(create_plcavebrick5_3142(1344, 1304), 3);
    add_background_object(create_plcavebrick5_3142(1408, 1304), 3);
    add_background_object(create_plfadebrick2_3188(1472, 1240), 3);
    add_background_object(create_plfadebrick1_3187(1344, 1688), 3);
    add_background_object(create_plfadebrick1_3187(1472, 1688), 3);
    add_background_object(create_plcavebrick5_3142(1504, 1656), 3);
    add_background_object(create_plcavebrick4_3148(1472, 1656), 3);
    add_background_object(create_plcavebrick6_3147(1568, 1656), 3);
    add_background_object(create_plfadebrick1_3187(1216, 1688), 3);
    add_background_object(create_plcavebrick1_3145(1216, 1560), 3);
    add_background_object(create_plcavebrick2_3144(1216, 1560), 3);
    add_background_object(create_plcavebrick3_3143(1312, 1560), 3);
    add_background_object(create_plcavebrick1_3145(1472, 1336), 3);
    add_background_object(create_plcavebrick2_3144(1472, 1336), 3);
    add_background_object(create_plcavebrick3_3143(1568, 1336), 3);
    add_background_object(create_plcavebrick5_3142(1472, 1304), 3);
    add_background_object(create_plcavebrick5_3142(1536, 1304), 3);
    add_background_object(create_plfadebrick2_3188(1600, 1400), 3);
    add_background_object(create_plfadebrick1_3187(1600, 1688), 3);
    add_background_object(create_plfadebrick1_3187(1728, 1688), 3);
    add_background_object(create_plcavebrick5_3142(1760, 1656), 3);
    add_background_object(create_plcavebrick4_3148(1728, 1656), 3);
    add_background_object(create_plcavebrick6_3147(1824, 1656), 3);
    add_background_object(create_plfadebrick2_3188(1728, 1400), 3);
    add_background_object(create_plfadebrick2_3188(1856, 1400), 3);
    add_background_object(create_plfadebrick1_3187(1856, 1688), 3);
    add_background_object(create_plfadebrick2_3188(1984, 1240), 3);
    add_background_object(create_plfadebrick1_3187(1984, 1688), 3);
    add_background_object(create_plcavebrick5_3142(2016, 1656), 3);
    add_background_object(create_plcavebrick4_3148(1984, 1656), 3);
    add_background_object(create_plcavebrick6_3147(2080, 1656), 3);
    add_background_object(create_plcavebrick1_3145(1984, 1336), 3);
    add_background_object(create_plcavebrick2_3144(1984, 1336), 3);
    add_background_object(create_plcavebrick3_3143(2080, 1336), 3);
    add_background_object(create_plcavebrick5_3142(1984, 1304), 3);
    add_background_object(create_plcavebrick5_3142(2048, 1304), 3);
    add_background_object(create_plfadebrick2_3188(2112, 1240), 3);
    add_background_object(create_plcavebrick5_3142(2112, 1304), 3);
    add_background_object(create_plcavebrick5_3142(2176, 1304), 3);
    add_background_object(create_plfadebrick1_3187(2112, 1688), 3);
    add_background_object(create_plfadebrick2_3188(2240, 1240), 3);
    add_background_object(create_plcavebrick5_3142(2240, 1304), 3);
    add_background_object(create_plcavebrick5_3142(2304, 1304), 3);
    add_background_object(create_plfadebrick1_3187(2240, 1688), 3);
    add_background_object(create_plcavebrick1_3145(2240, 1560), 3);
    add_background_object(create_plcavebrick2_3144(2240, 1560), 3);
    add_background_object(create_plcavebrick3_3143(2336, 1560), 3);
    add_background_object(create_plfadebrick1_3187(2368, 1560), 3);
    add_background_object(create_plfadebrick1_3187(2496, 1560), 3);
    add_background_object(create_plfadebrick1_3187(1088, 1688), 3);
    add_background_object(create_plfadebrick1_3187(960, 1688), 3);
    add_background_object(create_plfadebrick2_3188(960, 1624), 3);
    add_background_object(create_plfadebrick2_3188(1088, 1624), 3);
    add_background_object(create_plfadebrick1_3187(832, 1688), 3);
    add_background_object(create_plfadebrick1_3187(576, 1688), 3);
    add_background_object(create_plfadebrick4_3186(0, 728), 3);
    add_background_object(create_plfadebrick2_3188(576, 1624), 3);
    add_background_object(create_plfadebrick2_3188(832, 1624), 3);
    add_background_object(create_plfadebrick1_3187(448, 1688), 3);
    add_background_object(create_plfadebrick2_3188(448, 1624), 3);
    add_background_object(create_plfadebrick1_3187(2624, 1560), 3);
    add_background_object(create_plcavebrick1_3145(2624, 1304), 3);
    add_background_object(create_plcavebrick2_3144(2624, 1304), 3);
    add_background_object(create_plcavebrick3_3143(2720, 1304), 3);
    add_background_object(create_plfadebrick1_3187(2752, 1560), 3);
    add_background_object(create_plcavebrick1_3145(2624, 1432), 3);
    add_background_object(create_plcavebrick2_3144(2624, 1432), 3);
    add_background_object(create_plcavebrick3_3143(2720, 1432), 3);
    add_background_object(create_plcavebrick1_3145(2368, 1208), 3);
    add_background_object(create_plcavebrick2_3144(2368, 1208), 3);
    add_background_object(create_plcavebrick3_3143(2464, 1208), 3);
    add_background_object(create_plcavebrick1_3145(2368, 1144), 3);
    add_background_object(create_plcavebrick2_3144(2368, 1144), 3);
    add_background_object(create_plcavebrick3_3143(2464, 1144), 3);
    add_background_object(create_plfadebrick2_3188(2368, 1048), 3);
    add_background_object(create_plcavebrick5_3142(2368, 1112), 3);
    add_background_object(create_plcavebrick5_3142(2432, 1112), 3);
    add_background_object(create_plfadebrick2_3188(2496, 1048), 3);
    add_background_object(create_plcavebrick5_3142(2496, 1112), 3);
    add_background_object(create_plcavebrick5_3142(2560, 1112), 3);
    add_background_object(create_plfadebrick2_3188(2624, 1048), 3);
    add_background_object(create_plcavebrick5_3142(2624, 1112), 3);
    add_background_object(create_plcavebrick5_3142(2688, 1112), 3);
    add_background_object(create_plfadebrick2_3188(2752, 1048), 3);
    add_background_object(create_plcavebrick5_3142(2752, 1112), 3);
    add_background_object(create_plcavebrick5_3142(2816, 1112), 3);
    add_background_object(create_plfadebrick2_3188(0, 344), 3);
    add_background_object(create_plfadebrick2_3188(128, 344), 3);
    add_background_object(create_plfadebrick2_3188(256, 344), 3);
    add_background_object(create_plfadebrick2_3188(384, 344), 3);
    add_background_object(create_plcavebrick11_3150(0, 472), 3);
    add_background_object(create_plcavebrick5_3142(-64, 472), 3);
    add_background_object(create_plcavebrick11_3150(64, 536), 3);
    add_background_object(create_plcavebrick11_3150(128, 600), 3);
    add_background_object(create_plcavebrick11_3150(192, 664), 3);
    add_background_object(create_plcavebrick1_3145(0, 600), 3);
    add_background_object(create_plcavebrick5_3142(0, 536), 3);
    add_background_object(create_plcavebrick5_3142(0, 568), 3);
    add_background_object(create_plcavebrick5_3142(128, 664), 3);
    add_background_object(create_plcavebrick5_3142(128, 696), 3);
    add_background_object(create_plcavebrick2_3144(416, 536), 3);
    add_background_object(create_plcavebrick2_3144(416, 664), 3);
    add_background_object(create_plcavebrick12_3151(384, 728), 3);
    add_background_object(create_plcavebrick12_3151(320, 792), 3);
    add_background_object(create_plcavebrick12_3151(256, 856), 3);
    add_background_object(create_plcavebrick1_3145(320, 856), 3);
    add_background_object(create_plcavebrick12_3151(192, 920), 3);
    add_background_object(create_plcavebrick1_3145(320, 1016), 3);
    add_background_object(create_plcavebrick5_3142(384, 792), 3);
    add_background_object(create_plcavebrick5_3142(384, 824), 3);
    add_background_object(create_plcavebrick5_3142(256, 920), 3);
    add_background_object(create_plcavebrick5_3142(256, 952), 3);
    add_background_object(create_plcavebrick3_3143(64, 856), 3);
    add_background_object(create_plcavebrick3_3143(64, 984), 3);
    add_background_object(create_plcavebrick11_3150(320, 1432), 3);
    add_background_object(create_plcavebrick11_3150(384, 1496), 3);
    add_background_object(create_plcavebrick5_3142(320, 1496), 3);
    add_background_object(create_plcavebrick5_3142(320, 1528), 3);
    add_background_object(create_plcavebrick11_3150(192, 1304), 3);
    add_background_object(create_plcavebrick11_3150(256, 1368), 3);
    add_background_object(create_plcavebrick5_3142(192, 1368), 3);
    add_background_object(create_plcavebrick5_3142(192, 1400), 3);
    add_background_object(create_plcavebrick11_3150(64, 1176), 3);
    add_background_object(create_plcavebrick11_3150(128, 1240), 3);
    add_background_object(create_plcavebrick5_3142(64, 1240), 3);
    add_background_object(create_plcavebrick5_3142(64, 1272), 3);
    add_background_object(create_plcavebrick1_3145(64, 1304), 3);
    add_background_object(create_plcavebrick1_3145(192, 1432), 3);
    add_background_object(create_plfadebrick1_3187(320, 1560), 3);
    add_background_object(create_plfadebrick1_3187(320, 1688), 3);
    add_background_object(create_plfadebrick2_3188(320, 1624), 3);
    add_background_object(create_plfadebrick1_3187(192, 1560), 3);
    add_background_object(create_plfadebrick1_3187(192, 1688), 3);
    add_background_object(create_plfadebrick2_3188(192, 1624), 3);
    add_background_object(create_plfadebrick1_3187(64, 1560), 3);
    add_background_object(create_plfadebrick1_3187(64, 1688), 3);
    add_background_object(create_plfadebrick2_3188(64, 1624), 3);
    add_background_object(create_plfadebrick1_3187(-64, 1560), 3);
    add_background_object(create_plfadebrick1_3187(-64, 1688), 3);
    add_background_object(create_plfadebrick2_3188(-64, 1624), 3);
    add_background_object(create_plcavebrick1_3145(64, 1432), 3);
    add_background_object(create_plcavebrick1_3145(320, 1176), 3);
    add_background_object(create_plcavebrick5_3142(384, 1336), 3);
    add_background_object(create_plcavebrick5_3142(352, 1304), 3);
    add_background_object(create_plcavebrick5_3142(320, 1144), 3);
    add_background_object(create_plcavebrick5_3142(384, 1144), 3);
    add_background_object(create_plcavebrick5_3142(384, 984), 3);
    add_background_object(create_plcavebrick2_3144(288, 1112), 3);
    add_background_object(create_plcavebrick4_3148(288, 1240), 3);
    add_background_object(create_plcavebrick4_3148(288, 1272), 3);
    add_background_object(create_plcavebrick4_3148(320, 1304), 3);
    add_background_object(create_plcavebrick4_3148(352, 1336), 3);
    add_background_object(create_plcavebrick4_3148(384, 1368), 3);
    add_background_object(create_plcavebrick4_3148(416, 1400), 3);
    add_background_object(create_plfadebrick4_3186(0, 856), 3);
    add_background_object(create_plfadebrick4_3186(0, 984), 3);
    add_background_object(create_plfadebrick4_3186(0, 1112), 3);
    add_background_object(create_plfadebrick4_3186(0, 1240), 3);
    add_background_object(create_plfadebrick4_3186(0, 1368), 3);
    add_background_object(create_plfadebrick3_3189(448, 1048), 3);
    add_background_object(create_plfadebrick3_3189(448, 920), 3);
    add_background_object(create_plfadebrick3_3189(448, 792), 3);
    add_background_object(create_plfadebrick3_3189(448, 664), 3);
    add_background_object(create_plfadebrick3_3189(448, 536), 3);
    add_background_object(create_plfadebrick3_3189(448, 408), 3);
    add_background_object(create_plfadebrick5_3190(512, 472), 3);
    add_background_object(create_plfadebrick5_3190(512, 344), 3);
    add_background_object(create_plfadebrick5_3190(512, 728), 3);
    add_background_object(create_plfadebrick5_3190(512, 600), 3);
    add_background_object(create_plfadebrick5_3190(512, 984), 3);
    add_background_object(create_plfadebrick5_3190(512, 856), 3);
    add_background_object(create_plfadebrick5_3190(896, 1112), 3);
    add_background_object(create_plfadebrick5_3190(1024, 1112), 3);
    add_background_object(create_plfadebrick5_3190(1152, 1112), 3);
    add_background_object(create_plfadebrick5_3190(1280, 1112), 3);
    add_background_object(create_plfadebrick5_3190(1408, 1112), 3);
    add_background_object(create_plfadebrick5_3190(1536, 1112), 3);
    add_background_object(create_plfadebrick5_3190(1600, 1272), 3);
    add_background_object(create_plfadebrick5_3190(1600, 1144), 3);
    add_background_object(create_plfadebrick5_3190(1728, 1272), 3);
    add_background_object(create_plfadebrick5_3190(1728, 1144), 3);
    add_background_object(create_plfadebrick5_3190(1856, 1272), 3);
    add_background_object(create_plfadebrick5_3190(1856, 1144), 3);
    add_background_object(create_plfadebrick5_3190(1984, 1112), 3);
    add_background_object(create_plfadebrick5_3190(2112, 1112), 3);
    add_background_object(create_plfadebrick5_3190(2240, 1112), 3);
    add_background_object(create_plfadebrick5_3190(2240, 984), 3);
    add_background_object(create_plfadebrick5_3190(2368, 920), 3);
    add_background_object(create_plfadebrick5_3190(2496, 920), 3);
    add_background_object(create_plfadebrick5_3190(2624, 920), 3);
    add_background_object(create_plfadebrick5_3190(2752, 920), 3);
    add_background_object(create_plcavebrick1_3145(320, 408), 3);
    add_background_object(create_plcavebrick5_3142(128, 728), 3);
    add_background_object(create_plcavebrick6_3147(192, 728), 3);
    add_background_object(create_plcavebrick6_3147(160, 760), 3);
    add_background_object(create_plcavebrick6_3147(128, 792), 3);
    add_background_object(create_plcavebrick6_3147(96, 824), 3);
    add_background_object(create_plcavebrick5_3142(256, 984), 3);
    add_background_object(create_plcavebrick5_3142(288, 1016), 3);
    add_background_object(create_plcavebrick5_3142(320, 984), 3);
    add_background_object(create_plcavebrick4_3148(288, 1080), 3);
    add_background_object(create_plcavebrick4_3148(288, 1048), 3);
    add_background_object(create_plcavebrick4_3148(256, 1016), 3);
    add_background_object(create_plcavebrick4_3148(224, 984), 3);
    add_background_object(create_plfadebrick5_3190(2240, 856), 3);
    add_background_object(create_plfadebrick5_3190(2112, 984), 3);
    add_background_object(create_plfadebrick5_3190(2752, 1624), 3);
    add_background_object(create_plfadebrick5_3190(2752, 1752), 3);
    add_background_object(create_plfadebrick5_3190(2496, 1624), 3);
    add_background_object(create_plfadebrick5_3190(2624, 1624), 3);
    add_background_object(create_plfadebrick5_3190(2496, 1752), 3);
    add_background_object(create_plfadebrick5_3190(2624, 1752), 3);
    add_background_object(create_plfadebrick5_3190(2368, 1624), 3);
    add_background_object(create_plfadebrick5_3190(2368, 1752), 3);
    add_background_object(create_plfadebrick5_3190(2240, 1752), 3);
    add_background_object(create_plfadebrick5_3190(2112, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1984, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1856, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1728, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1600, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1472, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1344, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1216, 1752), 3);
    add_background_object(create_plfadebrick5_3190(1088, 1752), 3);
    add_background_object(create_plfadebrick5_3190(960, 1752), 3);
    add_background_object(create_plfadebrick5_3190(832, 1752), 3);
    add_background_object(create_plfadebrick5_3190(576, 1752), 3);
    add_background_object(create_plfadebrick5_3190(448, 1752), 3);
    add_background_object(create_plfadebrick5_3190(320, 1752), 3);
    add_background_object(create_plfadebrick5_3190(192, 1752), 3);
    add_background_object(create_plfadebrick5_3190(64, 1752), 3);
    add_background_object(create_plfadebrick5_3190(-64, 1752), 3);
    add_background_object(create_plcavebrick1_3145(2880, 1208), 3);
    add_background_object(create_plcavebrick2_3144(2880, 1208), 3);
    add_background_object(create_plcavebrick3_3143(2976, 1208), 3);
    add_background_object(create_plcavebrick2_3144(2880, 1144), 3);
    add_background_object(create_plcavebrick3_3143(2976, 1144), 3);
    add_background_object(create_plfadebrick2_3188(2880, 1048), 3);
    add_background_object(create_plcavebrick5_3142(2880, 1112), 3);
    add_background_object(create_plcavebrick5_3142(2944, 1112), 3);
    add_background_object(create_plfadebrick5_3190(2880, 920), 3);
    add_background_object(create_plfadebrick5_3190(3008, 984), 3);
    add_background_object(create_plfadebrick5_3190(3008, 856), 3);
    add_background_object(create_plfadebrick2_3188(3008, 1240), 3);
    add_background_object(create_plcavebrick5_3142(3008, 1304), 3);
    add_background_object(create_plcavebrick5_3142(3072, 1304), 3);
    add_background_object(create_plfadebrick5_3190(3008, 1112), 3);
    add_background_object(create_plfadebrick5_3190(3136, 984), 3);
    add_background_object(create_plfadebrick1_3187(2880, 1560), 3);
    add_background_object(create_plfadebrick5_3190(2880, 1624), 3);
    add_background_object(create_plfadebrick5_3190(2880, 1752), 3);
    add_background_object(create_plfadebrick1_3187(3008, 1560), 3);
    add_background_object(create_plfadebrick5_3190(3008, 1624), 3);
    add_background_object(create_plfadebrick5_3190(3008, 1752), 3);
    add_background_object(create_plfadebrick1_3187(3136, 1560), 3);
    add_background_object(create_plfadebrick5_3190(3136, 1624), 3);
    add_background_object(create_plfadebrick5_3190(3136, 1752), 3);
    add_background_object(create_plfadebrick5_3190(3136, 1208), 3);
    add_background_object(create_plfadebrick5_3190(3136, 1080), 3);
    add_background_object(create_plcavebrick1_3145(4160, 1304), 3);
    add_background_object(create_plcavebrick2_3144(4160, 1272), 3);
    add_background_object(create_plcavebrick3_3143(4256, 1304), 3);
    add_background_object(create_plfadebrick5_3190(4160, -8), 3);
    add_background_object(create_plfadebrick1_3187(4160, 1560), 3);
    add_background_object(create_plfadebrick5_3190(4160, 1624), 3);
    add_background_object(create_plfadebrick5_3190(4160, 1752), 3);
    add_background_object(create_plfadebrick1_3187(4288, 1560), 3);
    add_background_object(create_plfadebrick5_3190(4288, 1624), 3);
    add_background_object(create_plfadebrick5_3190(4288, 1752), 3);
    add_background_object(create_plfadebrick1_3187(4416, 1560), 3);
    add_background_object(create_plfadebrick5_3190(4416, 1624), 3);
    add_background_object(create_plfadebrick5_3190(4416, 1752), 3);
    add_background_object(create_plfadebrick1_3187(4544, 1560), 3);
    add_background_object(create_plfadebrick5_3190(4544, 1624), 3);
    add_background_object(create_plfadebrick5_3190(4544, 1752), 3);
    add_background_object(create_plcavebrick1_3145(4160, 1176), 3);
    add_background_object(create_plcavebrick2_3144(4160, 1176), 3);
    add_background_object(create_plcavebrick3_3143(4256, 1176), 3);
    add_background_object(create_plcavebrick1_3145(4288, 152), 3);
    add_background_object(create_plcavebrick2_3144(4160, 152), 3);
    add_background_object(create_plcavebrick3_3143(4384, 152), 3);
    add_background_object(create_plfadebrick5_3190(4288, -8), 3);
    add_background_object(create_plfadebrick5_3190(4416, -8), 3);
    add_background_object(create_plfadebrick5_3190(4544, -8), 3);
    add_background_object(create_plcavebrick1_3145(4672, 1304), 3);
    add_background_object(create_plcavebrick2_3144(4672, 1304), 3);
    add_background_object(create_plcavebrick3_3143(4768, 1304), 3);
    add_background_object(create_plfadebrick5_3190(4672, -8), 3);
    add_background_object(create_plcavebrick1_3145(4672, 1176), 3);
    add_background_object(create_plcavebrick2_3144(4672, 1176), 3);
    add_background_object(create_plcavebrick3_3143(4768, 1176), 3);
    add_background_object(create_plcavebrick1_3145(4544, 152), 3);
    add_background_object(create_plcavebrick2_3144(4544, 152), 3);
    add_background_object(create_plcavebrick3_3143(4768, 152), 3);
    add_background_object(create_plfadebrick1_3187(4672, 1560), 3);
    add_background_object(create_plfadebrick5_3190(4672, 1624), 3);
    add_background_object(create_plfadebrick5_3190(4672, 1752), 3);
    add_background_object(create_plcavebrick1_3145(4672, 1432), 3);
    add_background_object(create_plcavebrick2_3144(4672, 1432), 3);
    add_background_object(create_plcavebrick3_3143(4768, 1432), 3);
    add_background_object(create_plcavebrick1_3145(4160, 1048), 3);
    add_background_object(create_plcavebrick2_3144(4160, 1048), 3);
    add_background_object(create_plcavebrick3_3143(4256, 1048), 3);
    add_background_object(create_plcavebrick2_3144(4160, 920), 3);
    add_background_object(create_plcavebrick3_3143(4384, 920), 3);
    add_background_object(create_plcavebrick1_3145(4672, 1048), 3);
    add_background_object(create_plcavebrick2_3144(4672, 1048), 3);
    add_background_object(create_plcavebrick3_3143(4768, 1048), 3);
    add_background_object(create_plcavebrick2_3144(4544, 920), 3);
    add_background_object(create_plcavebrick3_3143(4768, 920), 3);
    add_background_object(create_plcavebrick2_3144(288, 408), 3);
    add_background_object(create_plcavebrick5_3142(832, 1528), 3);
    add_background_object(create_plcavebrick6_3147(896, 1528), 3);
    add_background_object(create_plrunestone_3117(2240, 1480), 3);
    add_background_object(create_plrunestone_3117(4552, 1480), 3);
    add_background_object(create_plrunestone_3117(4384, 1480), 3);
    add_background_object(create_plfadebrick2_3188(3264, 1336), 3);
    add_background_object(create_plfadebrick5_3190(3264, 1208), 3);
    add_background_object(create_plfadebrick5_3190(3264, 1080), 3);
    add_background_object(create_plfadebrick2_3188(3392, 1336), 3);
    add_background_object(create_plfadebrick5_3190(3392, 1208), 3);
    add_background_object(create_plfadebrick5_3190(3392, 1080), 3);
    add_background_object(create_plfadebrick2_3188(3520, 1336), 3);
    add_background_object(create_plfadebrick5_3190(3520, 1208), 3);
    add_background_object(create_plfadebrick5_3190(3520, 1080), 3);
    add_background_object(create_plfadebrick2_3188(3904, 1336), 3);
    add_background_object(create_plfadebrick5_3190(3904, 1208), 3);
    add_background_object(create_plfadebrick5_3190(3904, 1080), 3);
    add_background_object(create_plfadebrick2_3188(4032, 1336), 3);
    add_background_object(create_plfadebrick5_3190(4032, 1208), 3);
    add_background_object(create_plfadebrick5_3190(4032, 1080), 3);
    add_background_object(create_plfadebrick2_3188(3648, 1336), 3);
    add_background_object(create_plfadebrick5_3190(3648, 1208), 3);
    add_background_object(create_plfadebrick5_3190(3648, 1080), 3);
    add_background_object(create_plfadebrick2_3188(3776, 1336), 3);
    add_background_object(create_plfadebrick5_3190(3776, 1208), 3);
    add_background_object(create_plfadebrick5_3190(3776, 1080), 3);
    add_background_object(create_plfadebrick5_3190(3904, 952), 3);
    add_background_object(create_plfadebrick5_3190(3904, 824), 3);
    add_background_object(create_plfadebrick5_3190(4032, 952), 3);
    add_background_object(create_plfadebrick5_3190(4032, 824), 3);
    add_background_object(create_plfadebrick5_3190(3904, 696), 3);
    add_background_object(create_plfadebrick5_3190(4032, 696), 3);
    add_background_object(create_plfadebrick5_3190(3904, 568), 3);
    add_background_object(create_plfadebrick5_3190(4032, 568), 3);
    add_background_object(create_plfadebrick1_3187(3264, 1592), 3);
    add_background_object(create_plcavebrick6_3147(3264, 1560), 3);
    add_background_object(create_plfadebrick5_3190(3264, 1656), 3);
    add_background_object(create_plfadebrick5_3190(3264, 1784), 3);
    add_background_object(create_plfadebrick1_3187(3392, 1592), 3);
    add_background_object(create_plfadebrick5_3190(3392, 1656), 3);
    add_background_object(create_plfadebrick5_3190(3392, 1784), 3);
    add_background_object(create_plfadebrick1_3187(3520, 1592), 3);
    add_background_object(create_plfadebrick5_3190(3520, 1656), 3);
    add_background_object(create_plfadebrick5_3190(3520, 1784), 3);
    add_background_object(create_plfadebrick1_3187(3648, 1592), 3);
    add_background_object(create_plfadebrick5_3190(3648, 1656), 3);
    add_background_object(create_plfadebrick5_3190(3648, 1784), 3);
    add_background_object(create_plfadebrick1_3187(3776, 1592), 3);
    add_background_object(create_plfadebrick5_3190(3776, 1656), 3);
    add_background_object(create_plfadebrick5_3190(3776, 1784), 3);
    add_background_object(create_plfadebrick1_3187(3904, 1592), 3);
    add_background_object(create_plfadebrick5_3190(3904, 1656), 3);
    add_background_object(create_plfadebrick5_3190(3904, 1784), 3);
    add_background_object(create_plfadebrick1_3187(4032, 1592), 3);
    add_background_object(create_plfadebrick5_3190(4032, 1656), 3);
    add_background_object(create_plfadebrick5_3190(4032, 1784), 3);
    add_background_object(create_plcavebrick4_3148(4128, 1560), 3);
    add_background_object(create_plcavebrick4_3148(4128, 1400), 3);
    add_background_object(create_plcavebrick6_3147(3264, 1400), 3);
    add_background_object(create_plcavebrick5_3142(560, 1496), 3);
    add_background_object(create_plcavebrick6_3147(592, 1496), 3);
    add_background_object(create_plcavebrick5_3142(528, 1528), 3);
    add_background_object(create_plcavebrick6_3147(592, 1528), 3);
    add_background_object(create_plcavebrick1_3145(800, 1176), 3);
    add_background_object(create_plcavebrick2_3144(800, 1176), 3);
    add_background_object(create_plcavebrick3_3143(896, 1176), 3);
    add_background_object(create_plcavebrick3_3143(448, 1176), 3);
    add_background_object(create_plfadebrick5_3190(896, 984), 3);
    add_background_object(create_plfadebrick5_3190(768, 984), 3);
    add_background_object(create_plcavebrick5_3142(448, 1144), 3);
    add_background_object(create_plcavebrick5_3142(448, 1112), 3);
    add_background_object(create_plcavebrick5_3142(512, 1144), 3);
    add_background_object(create_plcavebrick5_3142(512, 1112), 3);
    add_background_object(create_plcavebrick5_3142(576, 1144), 3);
    add_background_object(create_plcavebrick5_3142(576, 1112), 3);
    add_background_object(create_plcavebrick5_3142(768, 1144), 3);
    add_background_object(create_plcavebrick5_3142(768, 1112), 3);
    add_background_object(create_plcavebrick5_3142(832, 1144), 3);
    add_background_object(create_plcavebrick5_3142(832, 1112), 3);
    add_background_object(create_plcavebrick6_3147(896, 1144), 3);
    add_background_object(create_plcavebrick6_3147(896, 1112), 3);
    add_background_object(create_plfadebrick5_3190(1024, 984), 3);
    add_background_object(create_plfadebrick5_3190(896, 856), 3);
    add_background_object(create_plfadebrick5_3190(768, 856), 3);
    add_background_object(create_plfadebrick5_3190(1024, 856), 3);
    add_background_object(create_plcavebrick4_3148(528, 1496), 3);
    add_background_object(create_plcavebrick4_3148(528, 1528), 3);
    add_background_object(create_plfadebrick5_3190(640, 984), 3);
    add_background_object(create_plcavebrick5_3142(640, 1144), 3);
    add_background_object(create_plcavebrick5_3142(640, 1112), 3);
    add_background_object(create_plcavebrick5_3142(704, 1144), 3);
    add_background_object(create_plcavebrick5_3142(704, 1112), 3);
    add_background_object(create_plfadebrick5_3190(640, 856), 3);
    add_background_object(create_plfadebrick1_3187(704, 1560), 3);
    add_background_object(create_plfadebrick1_3187(704, 1688), 3);
    add_background_object(create_plfadebrick2_3188(704, 1624), 3);
    add_background_object(create_plfadebrick5_3190(704, 1752), 3);
    add_background_object(create_plcavebrick5_3142(800, 1176), 3);
    add_background_object(create_plcavebrick4_3148(768, 1176), 3);
    add_background_object(create_plcavebrick5_3142(416, 1176), 3);
    add_background_object(create_plcavebrick6_3147(480, 1176), 3);
    add_background_object(create_plfadebrick5_3190(4800, 600), 3);
    add_background_object(create_plfadebrick5_3190(4800, 728), 3);
    add_background_object(create_plfadebrick5_3190(4800, 856), 3);
    add_background_object(create_plfadebrick5_3190(4800, 984), 3);
    add_background_object(create_plfadebrick5_3190(4800, 1112), 3);
    add_background_object(create_plfadebrick5_3190(4800, 1240), 3);
    add_background_object(create_plfadebrick5_3190(4800, 1368), 3);
    add_background_object(create_plfadebrick5_3190(4800, 1496), 3);
    add_background_object(create_plfadebrick5_3190(4800, 1624), 3);
    add_background_object(create_plfadebrick5_3190(4800, 1752), 3);
    add_background_object(create_plcavebrick5_3142(560, 1368), 3);
    add_background_object(create_plcavebrick6_3147(592, 1368), 3);
    add_background_object(create_plcavebrick5_3142(528, 1400), 3);
    add_background_object(create_plcavebrick6_3147(592, 1400), 3);
    add_background_object(create_plcavebrick4_3148(528, 1368), 3);
    add_background_object(create_plcavebrick4_3148(528, 1400), 3);
    add_background_object(create_plcavebrick4_3148(800, 1528), 3);
    add_background_object(create_plcavebrick5_3142(560, 1432), 3);
    add_background_object(create_plcavebrick6_3147(592, 1432), 3);
    add_background_object(create_plcavebrick5_3142(528, 1464), 3);
    add_background_object(create_plcavebrick6_3147(592, 1464), 3);
    add_background_object(create_plcavebrick4_3148(528, 1432), 3);
    add_background_object(create_plcavebrick4_3148(528, 1464), 3);
    add_background_object(create_plcavebrick1_3145(3136, 1304), 3);
    add_background_object(create_plcavebrick2_3144(3136, 1304), 3);
    add_background_object(create_plcavebrick6_3147(3232, 1368), 3);
    add_background_object(create_plcavebrick6_3147(3232, 1336), 3);
    add_background_object(create_plfadebrick2_3188(3136, 1240), 3);
    add_background_object(create_plcavebrick5_3142(3136, 1304), 3);
    add_background_object(create_plcavebrick5_3142(3200, 1304), 3);
    add_background_object(create_plcavebrick1_3145(4288, 792), 3);
    add_background_object(create_plcavebrick1_3145(4544, 792), 3);
    add_background_object(create_plcavebrick1_3145(4160, 792), 3);
    add_background_object(create_plcavebrick1_3145(4672, 792), 3);
    add_background_object(create_plcavebrick2_3144(4160, 792), 3);
    add_background_object(create_plcavebrick3_3143(4384, 792), 3);
    add_background_object(create_plcavebrick2_3144(4544, 792), 3);
    add_background_object(create_plcavebrick3_3143(4768, 792), 3);
    add_background_object(create_plcavebrick1_3145(4288, 664), 3);
    add_background_object(create_plcavebrick1_3145(4544, 664), 3);
    add_background_object(create_plcavebrick1_3145(4160, 664), 3);
    add_background_object(create_plcavebrick1_3145(4672, 664), 3);
    add_background_object(create_plcavebrick2_3144(4160, 664), 3);
    add_background_object(create_plcavebrick3_3143(4384, 664), 3);
    add_background_object(create_plcavebrick2_3144(4544, 664), 3);
    add_background_object(create_plcavebrick3_3143(4768, 664), 3);
    add_background_object(create_plcavebrick1_3145(4288, 536), 3);
    add_background_object(create_plcavebrick1_3145(4544, 536), 3);
    add_background_object(create_plcavebrick1_3145(4160, 536), 3);
    add_background_object(create_plcavebrick1_3145(4672, 536), 3);
    add_background_object(create_plcavebrick2_3144(4160, 536), 3);
    add_background_object(create_plcavebrick3_3143(4384, 536), 3);
    add_background_object(create_plcavebrick2_3144(4544, 536), 3);
    add_background_object(create_plcavebrick3_3143(4768, 536), 3);
    add_background_object(create_plcavebrick1_3145(4288, 408), 3);
    add_background_object(create_plcavebrick1_3145(4544, 408), 3);
    add_background_object(create_plcavebrick1_3145(4160, 408), 3);
    add_background_object(create_plcavebrick1_3145(4672, 408), 3);
    add_background_object(create_plcavebrick2_3144(4160, 408), 3);
    add_background_object(create_plcavebrick3_3143(4384, 408), 3);
    add_background_object(create_plcavebrick2_3144(4544, 408), 3);
    add_background_object(create_plcavebrick3_3143(4768, 408), 3);
    add_background_object(create_plcavebrick1_3145(4288, 280), 3);
    add_background_object(create_plcavebrick1_3145(4544, 280), 3);
    add_background_object(create_plcavebrick1_3145(4160, 280), 3);
    add_background_object(create_plcavebrick1_3145(4672, 280), 3);
    add_background_object(create_plcavebrick2_3144(4160, 280), 3);
    add_background_object(create_plcavebrick3_3143(4384, 280), 3);
    add_background_object(create_plcavebrick2_3144(4544, 280), 3);
    add_background_object(create_plcavebrick3_3143(4768, 280), 3);
    add_background_object(create_plfadebrick5_3190(4800, 472), 3);
    add_background_object(create_plfadebrick5_3190(4800, 216), 3);
    add_background_object(create_plfadebrick5_3190(4800, 344), 3);
    add_background_object(create_plfadebrick5_3190(4800, 88), 3);
    add_background_object(create_plfadebrick5_3190(4800, -8), 3);
    add_background_object(create_plfadebrick5_3190(3904, 440), 3);
    add_background_object(create_plfadebrick5_3190(4032, 440), 3);
    add_background_object(create_plfadebrick5_3190(3904, 312), 3);
    add_background_object(create_plfadebrick5_3190(4032, 312), 3);
    add_background_object(create_plfadebrick5_3190(3904, 176), 3);
    add_background_object(create_plfadebrick5_3190(4032, 176), 3);
    add_background_object(create_plfadebrick5_3190(3904, 48), 3);
    add_background_object(create_plfadebrick5_3190(4032, 48), 3);
    add_background_object(create_plfadebrick5_3190(3904, -8), 3);
    add_background_object(create_plfadebrick5_3190(4032, -8), 3);
    add_background_object(create_plcavebrick5_3142(2912, 1448), 3);
    add_background_object(create_plcavebrick5_3142(2976, 1448), 3);
    add_background_object(create_plcavebrick6_3147(3040, 1448), 3);
    add_background_object(create_plcavebrick4_3148(2880, 1448), 3);
    add_background_object(create_plcavebrick5_3142(832, 1304), 3);
    add_background_object(create_plcavebrick4_3148(800, 1304), 3);
    add_background_object(create_plrunestone_3117(2344, 1480), 3);
    add_background_object(create_plfadebrick2_3188(4672, 120), 3);
    add_background_object(create_plfadebrick2_3188(4544, 120), 3);
    add_background_object(create_plfadebrick2_3188(4416, 120), 3);
    add_background_object(create_plfadebrick2_3188(4288, 120), 3);
    add_background_object(create_plfadebrick2_3188(4160, 120), 3);
    add_background_object(create_plfadebrick4_3186(5184, -8), 3);
    add_background_object(create_plfadebrick4_3186(5184, 120), 3);
    add_background_object(create_plcavebrick3_3143(5248, -8), 3);
    add_background_object(create_plcavebrick3_3143(5248, 120), 3);
    add_background_object(create_plfadebrick4_3186(5184, 248), 3);
    add_background_object(create_plfadebrick4_3186(5184, 376), 3);
    add_background_object(create_plcavebrick3_3143(5248, 248), 3);
    add_background_object(create_plcavebrick3_3143(5248, 376), 3);
    add_background_object(create_plfadebrick3_3189(5376, -8), 3);
    add_background_object(create_plcavebrick2_3144(5344, -8), 3);
    add_background_object(create_plfadebrick3_3189(5376, 120), 3);
    add_background_object(create_plcavebrick2_3144(5344, 120), 3);
    add_background_object(create_plfadebrick3_3189(5376, 248), 3);
    add_background_object(create_plcavebrick2_3144(5344, 248), 3);
    add_background_object(create_plfadebrick3_3189(5376, 376), 3);
    add_background_object(create_plcavebrick2_3144(5344, 376), 3);
    add_background_object(create_plfadebrick4_3186(5184, 504), 3);
    add_background_object(create_plfadebrick4_3186(5184, 632), 3);
    add_background_object(create_plcavebrick3_3143(5248, 504), 3);
    add_background_object(create_plcavebrick3_3143(5248, 632), 3);
    add_background_object(create_plfadebrick4_3186(5184, 760), 3);
    add_background_object(create_plfadebrick4_3186(5184, 888), 3);
    add_background_object(create_plcavebrick3_3143(5248, 760), 3);
    add_background_object(create_plcavebrick3_3143(5248, 888), 3);
    add_background_object(create_plfadebrick4_3186(5184, 1016), 3);
    add_background_object(create_plcavebrick3_3143(5248, 1016), 3);
    add_background_object(create_plcavebrick3_3143(5248, 1144), 3);
    add_background_object(create_plfadebrick4_3186(4928, 1272), 3);
    add_background_object(create_plfadebrick4_3186(4928, 1400), 3);
    add_background_object(create_plfadebrick4_3186(4928, 1528), 3);
    add_background_object(create_plcavebrick3_3143(4992, 1528), 3);
    add_background_object(create_plfadebrick4_3186(4928, 1656), 3);
    add_background_object(create_plcavebrick3_3143(4992, 1656), 3);
    add_background_object(create_plfadebrick4_3186(4928, 1784), 3);
    add_background_object(create_plfadebrick4_3186(4928, 1912), 3);
    add_background_object(create_plfadebrick4_3186(4928, 2040), 3);
    add_background_object(create_plcavebrick10_3154(5024, 1720), 3);
    add_background_object(create_plcavebrick13_3191(5024, 1528), 3);
    add_background_object(create_plcavebrick5_3142(5120, 1784), 3);
    add_background_object(create_plcavebrick6_3147(5376, 1816), 3);
    add_background_object(create_plcavebrick5_3142(5184, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5248, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5312, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5376, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5440, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5504, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5568, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5632, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5696, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5760, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5824, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5888, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5952, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6016, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6080, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6144, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6208, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6272, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6336, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6400, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6464, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6528, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6592, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6656, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6720, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6784, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6848, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6912, 1784), 3);
    add_background_object(create_plcavebrick5_3142(6976, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7040, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7104, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7168, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7232, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7296, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7360, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7424, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7488, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7552, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7616, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7680, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7744, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7808, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7872, 1784), 3);
    add_background_object(create_plcavebrick5_3142(7936, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8000, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8064, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8128, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8192, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8256, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8320, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8384, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8448, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8512, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8576, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8640, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8704, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8768, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8832, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8896, 1784), 3);
    add_background_object(create_plcavebrick5_3142(8960, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9024, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9088, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9152, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9216, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9280, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9344, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9408, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9472, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9536, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9600, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9664, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9728, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9792, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9856, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9920, 1784), 3);
    add_background_object(create_plcavebrick5_3142(9984, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10048, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10112, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10176, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10240, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10304, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10368, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10432, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10496, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10560, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10624, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10688, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10752, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10880, 1784), 3);
    add_background_object(create_plcavebrick5_3142(10944, 1784), 3);
    add_background_object(create_plcavebrick5_3142(11008, 1784), 3);
    add_background_object(create_plcavebrick1_3145(4992, 1784), 3);
    add_background_object(create_plcavebrick5_3142(5120, 1816), 3);
    add_background_object(create_plcavebrick5_3142(5184, 1816), 3);
    add_background_object(create_plcavebrick5_3142(5120, 1848), 3);
    add_background_object(create_plcavebrick5_3142(5184, 1848), 3);
    add_background_object(create_plcavebrick5_3142(5248, 1816), 3);
    add_background_object(create_plcavebrick5_3142(5312, 1816), 3);
    add_background_object(create_plcavebrick6_3147(5248, 1848), 3);
    add_background_object(create_plcavebrick6_3147(5120, 1880), 3);
    add_background_object(create_plcavebrick3_3143(4992, 1912), 3);
    add_background_object(create_plcavebrick3_3143(4992, 2040), 3);
    add_background_object(create_plcavebrick5_3142(4992, 1912), 3);
    add_background_object(create_plcavebrick6_3147(5056, 1912), 3);
    add_background_object(create_plcavebrick1_3145(4992, 1400), 3);
    add_background_object(create_plcavebrick1_3145(5120, 1400), 3);
    add_background_object(create_plcavebrick3_3143(5248, 1400), 3);
    add_background_object(create_plcavebrick1_3145(4992, 1272), 3);
    add_background_object(create_plcavebrick1_3145(5120, 1272), 3);
    add_background_object(create_plcavebrick3_3143(5248, 1272), 3);
    add_background_object(create_plfadebrick5_3190(4928, 632), 3);
    add_background_object(create_plfadebrick5_3190(4928, 760), 3);
    add_background_object(create_plfadebrick5_3190(4928, 888), 3);
    add_background_object(create_plfadebrick5_3190(4928, 1016), 3);
    add_background_object(create_plfadebrick5_3190(4928, 504), 3);
    add_background_object(create_plfadebrick5_3190(4928, 248), 3);
    add_background_object(create_plfadebrick5_3190(4928, 376), 3);
    add_background_object(create_plfadebrick5_3190(4928, 120), 3);
    add_background_object(create_plfadebrick5_3190(5056, 632), 3);
    add_background_object(create_plfadebrick5_3190(5056, 760), 3);
    add_background_object(create_plfadebrick5_3190(5056, 888), 3);
    add_background_object(create_plfadebrick5_3190(5056, 1016), 3);
    add_background_object(create_plfadebrick5_3190(5056, 504), 3);
    add_background_object(create_plfadebrick5_3190(5056, 248), 3);
    add_background_object(create_plfadebrick5_3190(5056, 376), 3);
    add_background_object(create_plfadebrick5_3190(5056, 120), 3);
    add_background_object(create_plfadebrick5_3190(4928, -8), 3);
    add_background_object(create_plfadebrick5_3190(5056, -8), 3);
    add_background_object(create_plfadebrick4_3186(5952, -8), 3);
    add_background_object(create_plfadebrick4_3186(5952, 120), 3);
    add_background_object(create_plcavebrick3_3143(6016, -8), 3);
    add_background_object(create_plcavebrick3_3143(6016, 120), 3);
    add_background_object(create_plfadebrick4_3186(5952, 248), 3);
    add_background_object(create_plfadebrick4_3186(5952, 376), 3);
    add_background_object(create_plcavebrick3_3143(6016, 248), 3);
    add_background_object(create_plcavebrick3_3143(6016, 376), 3);
    add_background_object(create_plfadebrick3_3189(6144, -8), 3);
    add_background_object(create_plcavebrick2_3144(6112, -8), 3);
    add_background_object(create_plfadebrick3_3189(6144, 120), 3);
    add_background_object(create_plcavebrick2_3144(6112, 120), 3);
    add_background_object(create_plfadebrick3_3189(6144, 248), 3);
    add_background_object(create_plcavebrick2_3144(6112, 248), 3);
    add_background_object(create_plfadebrick3_3189(6144, 376), 3);
    add_background_object(create_plcavebrick2_3144(6112, 376), 3);
    add_background_object(create_plfadebrick3_3189(11456, 1784), 3);
    add_background_object(create_plfadebrick3_3189(11456, 1912), 3);
    add_background_object(create_plcavebrick2_3144(11424, 1912), 3);
    add_background_object(create_plfadebrick3_3189(11456, 2040), 3);
    add_background_object(create_plcavebrick2_3144(11424, 2040), 3);
    add_background_object(create_plfadebrick3_3189(11456, 1400), 3);
    add_background_object(create_plfadebrick3_3189(11456, 1528), 3);
    add_background_object(create_plcavebrick2_3144(11424, 1528), 3);
    add_background_object(create_plfadebrick3_3189(11456, 1656), 3);
    add_background_object(create_plcavebrick2_3144(11424, 1656), 3);
    add_background_object(create_plfadebrick3_3189(11456, 1272), 3);
    add_background_object(create_plfadebrick3_3189(11200, 888), 3);
    add_background_object(create_plfadebrick3_3189(11200, 1016), 3);
    add_background_object(create_plcavebrick2_3144(11168, 888), 3);
    add_background_object(create_plcavebrick2_3144(11168, 1016), 3);
    add_background_object(create_plfadebrick3_3189(11200, 1144), 3);
    add_background_object(create_plcavebrick2_3144(11168, 1144), 3);
    add_background_object(create_plfadebrick5_3190(11264, 888), 3);
    add_background_object(create_plfadebrick5_3190(11264, 1016), 3);
    add_background_object(create_plfadebrick5_3190(11264, 1144), 3);
    add_background_object(create_plcavebrick5_3142(11072, 1784), 3);
    add_background_object(create_plcavebrick5_3142(11136, 1784), 3);
    add_background_object(create_plcavebrick5_3142(11200, 1784), 3);
    add_background_object(create_plcavebrick5_3142(11264, 1784), 3);
    add_background_object(create_plcavebrick5_3142(11072, 1816), 3);
    add_background_object(create_plcavebrick5_3142(11136, 1816), 3);
    add_background_object(create_plcavebrick5_3142(11200, 1848), 3);
    add_background_object(create_plcavebrick5_3142(11264, 1848), 3);
    add_background_object(create_plcavebrick5_3142(11200, 1816), 3);
    add_background_object(create_plcavebrick5_3142(11264, 1816), 3);
    add_background_object(create_plcavebrick1_3145(11328, 1784), 3);
    add_background_object(create_plcavebrick5_3142(11392, 1912), 3);
    add_background_object(create_plcavebrick4_3148(11040, 1816), 3);
    add_background_object(create_plcavebrick4_3148(11168, 1848), 3);
    add_background_object(create_plcavebrick4_3148(11296, 1880), 3);
    add_background_object(create_plcavebrick4_3148(11360, 1912), 3);
    add_background_object(create_plfadebrick3_3189(11200, 504), 3);
    add_background_object(create_plfadebrick3_3189(11200, 632), 3);
    add_background_object(create_plcavebrick2_3144(11168, 504), 3);
    add_background_object(create_plcavebrick2_3144(11168, 632), 3);
    add_background_object(create_plfadebrick3_3189(11200, 760), 3);
    add_background_object(create_plcavebrick2_3144(11168, 760), 3);
    add_background_object(create_plfadebrick5_3190(11264, 504), 3);
    add_background_object(create_plfadebrick5_3190(11264, 632), 3);
    add_background_object(create_plfadebrick5_3190(11264, 760), 3);
    add_background_object(create_plcavebrick9_3153(11360, 1720), 3);
    add_background_object(create_plcavebrick14_3192(11360, 1528), 3);
    add_background_object(create_plcavebrick1_3145(11200, 1400), 3);
    add_background_object(create_plcavebrick1_3145(11328, 1400), 3);
    add_background_object(create_plcavebrick1_3145(11200, 1272), 3);
    add_background_object(create_plcavebrick1_3145(11328, 1272), 3);
    add_background_object(create_plcavebrick2_3144(11168, 1272), 3);
    add_background_object(create_plcavebrick2_3144(11168, 1400), 3);
    add_background_object(create_plfadebrick5_3190(11392, 888), 3);
    add_background_object(create_plfadebrick5_3190(11392, 1016), 3);
    add_background_object(create_plfadebrick5_3190(11392, 1144), 3);
    add_background_object(create_plfadebrick5_3190(11392, 504), 3);
    add_background_object(create_plfadebrick5_3190(11392, 632), 3);
    add_background_object(create_plfadebrick5_3190(11392, 760), 3);
    add_background_object(create_plfadebrick3_3189(11200, 120), 3);
    add_background_object(create_plfadebrick3_3189(11200, 248), 3);
    add_background_object(create_plcavebrick2_3144(11168, 120), 3);
    add_background_object(create_plcavebrick2_3144(11168, 248), 3);
    add_background_object(create_plfadebrick3_3189(11200, 376), 3);
    add_background_object(create_plcavebrick2_3144(11168, 376), 3);
    add_background_object(create_plfadebrick5_3190(11264, 120), 3);
    add_background_object(create_plfadebrick5_3190(11264, 248), 3);
    add_background_object(create_plfadebrick5_3190(11264, 376), 3);
    add_background_object(create_plfadebrick5_3190(11392, 120), 3);
    add_background_object(create_plfadebrick5_3190(11392, 248), 3);
    add_background_object(create_plfadebrick5_3190(11392, 376), 3);
    add_background_object(create_plfadebrick3_3189(11200, -8), 3);
    add_background_object(create_plcavebrick2_3144(11168, -8), 3);
    add_background_object(create_plfadebrick5_3190(11264, -8), 3);
    add_background_object(create_plfadebrick5_3190(11392, -8), 3);
    add_background_object(create_plfadebrick5_3190(5440, 376), 3);
    add_background_object(create_plfadebrick5_3190(5568, 376), 3);
    add_background_object(create_plfadebrick5_3190(5696, 376), 3);
    add_background_object(create_plfadebrick5_3190(5824, 376), 3);
    add_background_object(create_plfadebrick5_3190(5440, 248), 3);
    add_background_object(create_plfadebrick5_3190(5568, 248), 3);
    add_background_object(create_plfadebrick5_3190(5696, 248), 3);
    add_background_object(create_plfadebrick5_3190(5824, 248), 3);
    add_background_object(create_plfadebrick5_3190(5440, 120), 3);
    add_background_object(create_plfadebrick5_3190(5568, 120), 3);
    add_background_object(create_plfadebrick5_3190(5696, 120), 3);
    add_background_object(create_plfadebrick5_3190(5824, 120), 3);
    add_background_object(create_plfadebrick5_3190(5440, -8), 3);
    add_background_object(create_plfadebrick5_3190(5568, -8), 3);
    add_background_object(create_plfadebrick5_3190(5696, -8), 3);
    add_background_object(create_plfadebrick5_3190(5824, -8), 3);
    add_background_object(create_plfadebrick3_3189(5376, 504), 3);
    add_background_object(create_plcavebrick2_3144(5344, 504), 3);
    add_background_object(create_plfadebrick3_3189(5376, 632), 3);
    add_background_object(create_plcavebrick2_3144(5344, 632), 3);
    add_background_object(create_plfadebrick3_3189(5376, 760), 3);
    add_background_object(create_plcavebrick2_3144(5344, 760), 3);
    add_background_object(create_plfadebrick3_3189(5376, 888), 3);
    add_background_object(create_plcavebrick2_3144(5344, 888), 3);
    add_background_object(create_plfadebrick4_3186(5952, 504), 3);
    add_background_object(create_plfadebrick4_3186(5952, 632), 3);
    add_background_object(create_plcavebrick3_3143(6016, 504), 3);
    add_background_object(create_plcavebrick3_3143(6016, 632), 3);
    add_background_object(create_plfadebrick4_3186(5952, 760), 3);
    add_background_object(create_plfadebrick4_3186(5952, 888), 3);
    add_background_object(create_plcavebrick3_3143(6016, 760), 3);
    add_background_object(create_plcavebrick3_3143(6016, 888), 3);
    add_background_object(create_plfadebrick3_3189(6144, 504), 3);
    add_background_object(create_plcavebrick2_3144(6112, 504), 3);
    add_background_object(create_plfadebrick3_3189(6144, 632), 3);
    add_background_object(create_plcavebrick2_3144(6112, 632), 3);
    add_background_object(create_plfadebrick3_3189(6144, 760), 3);
    add_background_object(create_plcavebrick2_3144(6112, 760), 3);
    add_background_object(create_plfadebrick3_3189(6144, 888), 3);
    add_background_object(create_plcavebrick2_3144(6112, 888), 3);
    add_background_object(create_plfadebrick5_3190(5440, 888), 3);
    add_background_object(create_plfadebrick5_3190(5568, 888), 3);
    add_background_object(create_plfadebrick5_3190(5696, 888), 3);
    add_background_object(create_plfadebrick5_3190(5824, 888), 3);
    add_background_object(create_plfadebrick5_3190(5440, 760), 3);
    add_background_object(create_plfadebrick5_3190(5568, 760), 3);
    add_background_object(create_plfadebrick5_3190(5696, 760), 3);
    add_background_object(create_plfadebrick5_3190(5824, 760), 3);
    add_background_object(create_plfadebrick5_3190(5440, 632), 3);
    add_background_object(create_plfadebrick5_3190(5568, 632), 3);
    add_background_object(create_plfadebrick5_3190(5696, 632), 3);
    add_background_object(create_plfadebrick5_3190(5824, 632), 3);
    add_background_object(create_plfadebrick5_3190(5440, 504), 3);
    add_background_object(create_plfadebrick5_3190(5568, 504), 3);
    add_background_object(create_plfadebrick5_3190(5696, 504), 3);
    add_background_object(create_plfadebrick5_3190(5824, 504), 3);
    add_background_object(create_plfadebrick5_3190(6208, 888), 3);
    add_background_object(create_plfadebrick5_3190(6336, 888), 3);
    add_background_object(create_plfadebrick5_3190(6464, 888), 3);
    add_background_object(create_plfadebrick5_3190(6592, 888), 3);
    add_background_object(create_plfadebrick5_3190(6208, 760), 3);
    add_background_object(create_plfadebrick5_3190(6336, 760), 3);
    add_background_object(create_plfadebrick5_3190(6464, 760), 3);
    add_background_object(create_plfadebrick5_3190(6592, 760), 3);
    add_background_object(create_plfadebrick5_3190(6208, 632), 3);
    add_background_object(create_plfadebrick5_3190(6336, 632), 3);
    add_background_object(create_plfadebrick5_3190(6208, 504), 3);
    add_background_object(create_plfadebrick5_3190(6336, 504), 3);
    add_background_object(create_plfadebrick5_3190(6208, 376), 3);
    add_background_object(create_plfadebrick5_3190(6336, 376), 3);
    add_background_object(create_plfadebrick5_3190(6208, 248), 3);
    add_background_object(create_plfadebrick5_3190(6336, 248), 3);
    add_background_object(create_plfadebrick5_3190(6208, 120), 3);
    add_background_object(create_plfadebrick5_3190(6336, 120), 3);
    add_background_object(create_plfadebrick5_3190(6208, -8), 3);
    add_background_object(create_plfadebrick5_3190(6336, -8), 3);
    add_background_object(create_plfadebrick5_3190(6720, 888), 3);
    add_background_object(create_plfadebrick5_3190(6848, 888), 3);
    add_background_object(create_plfadebrick5_3190(6976, 888), 3);
    add_background_object(create_plfadebrick5_3190(7104, 888), 3);
    add_background_object(create_plfadebrick5_3190(6720, 760), 3);
    add_background_object(create_plfadebrick5_3190(6848, 760), 3);
    add_background_object(create_plfadebrick5_3190(6976, 760), 3);
    add_background_object(create_plfadebrick5_3190(7104, 760), 3);
    add_background_object(create_plfadebrick5_3190(7232, 888), 3);
    add_background_object(create_plfadebrick5_3190(7360, 888), 3);
    add_background_object(create_plfadebrick5_3190(7488, 888), 3);
    add_background_object(create_plfadebrick5_3190(7232, 760), 3);
    add_background_object(create_plfadebrick5_3190(7360, 760), 3);
    add_background_object(create_plfadebrick5_3190(7488, 760), 3);
    add_background_object(create_plfadebrick5_3190(7616, 888), 3);
    add_background_object(create_plfadebrick5_3190(7744, 888), 3);
    add_background_object(create_plfadebrick5_3190(7872, 888), 3);
    add_background_object(create_plfadebrick5_3190(7616, 760), 3);
    add_background_object(create_plfadebrick5_3190(7744, 760), 3);
    add_background_object(create_plfadebrick5_3190(7872, 760), 3);
    add_background_object(create_plfadebrick5_3190(8000, 888), 3);
    add_background_object(create_plfadebrick5_3190(8128, 888), 3);
    add_background_object(create_plfadebrick5_3190(8256, 888), 3);
    add_background_object(create_plfadebrick5_3190(8000, 760), 3);
    add_background_object(create_plfadebrick5_3190(8128, 760), 3);
    add_background_object(create_plfadebrick5_3190(8256, 760), 3);
    add_background_object(create_plfadebrick5_3190(8384, 888), 3);
    add_background_object(create_plfadebrick5_3190(8512, 888), 3);
    add_background_object(create_plfadebrick5_3190(8384, 760), 3);
    add_background_object(create_plfadebrick5_3190(8512, 760), 3);
    add_background_object(create_plfadebrick5_3190(8640, 888), 3);
    add_background_object(create_plfadebrick5_3190(8768, 888), 3);
    add_background_object(create_plfadebrick5_3190(8896, 888), 3);
    add_background_object(create_plfadebrick5_3190(8640, 760), 3);
    add_background_object(create_plfadebrick5_3190(8768, 760), 3);
    add_background_object(create_plfadebrick5_3190(8896, 760), 3);
    add_background_object(create_plfadebrick5_3190(9024, 888), 3);
    add_background_object(create_plfadebrick5_3190(9024, 760), 3);
    add_background_object(create_plfadebrick5_3190(9152, 888), 3);
    add_background_object(create_plfadebrick5_3190(9280, 888), 3);
    add_background_object(create_plfadebrick5_3190(9408, 888), 3);
    add_background_object(create_plfadebrick5_3190(9152, 760), 3);
    add_background_object(create_plfadebrick5_3190(9280, 760), 3);
    add_background_object(create_plfadebrick5_3190(9408, 760), 3);
    add_background_object(create_plfadebrick5_3190(9536, 888), 3);
    add_background_object(create_plfadebrick5_3190(9536, 760), 3);
    add_background_object(create_plfadebrick5_3190(9664, 888), 3);
    add_background_object(create_plfadebrick5_3190(9792, 888), 3);
    add_background_object(create_plfadebrick5_3190(9920, 888), 3);
    add_background_object(create_plfadebrick5_3190(9664, 760), 3);
    add_background_object(create_plfadebrick5_3190(9792, 760), 3);
    add_background_object(create_plfadebrick5_3190(9920, 760), 3);
    add_background_object(create_plfadebrick5_3190(10048, 888), 3);
    add_background_object(create_plfadebrick5_3190(10176, 888), 3);
    add_background_object(create_plfadebrick5_3190(10304, 888), 3);
    add_background_object(create_plfadebrick5_3190(10048, 760), 3);
    add_background_object(create_plfadebrick5_3190(10176, 760), 3);
    add_background_object(create_plfadebrick5_3190(10304, 760), 3);
    add_background_object(create_plfadebrick5_3190(10432, 888), 3);
    add_background_object(create_plfadebrick5_3190(10560, 888), 3);
    add_background_object(create_plfadebrick5_3190(10432, 760), 3);
    add_background_object(create_plfadebrick5_3190(10560, 760), 3);
    add_background_object(create_plfadebrick5_3190(10688, 888), 3);
    add_background_object(create_plfadebrick5_3190(10816, 888), 3);
    add_background_object(create_plfadebrick5_3190(10688, 760), 3);
    add_background_object(create_plfadebrick5_3190(10816, 760), 3);
    add_background_object(create_plcavebrick3_3143(11008, 888), 3);
    add_background_object(create_plfadebrick4_3186(10944, 888), 3);
    add_background_object(create_plfadebrick4_3186(10944, 760), 3);
    add_background_object(create_plcavebrick3_3143(11008, 760), 3);
    add_background_object(create_plfadebrick5_3190(10688, 632), 3);
    add_background_object(create_plfadebrick5_3190(10816, 632), 3);
    add_background_object(create_plfadebrick5_3190(10688, 504), 3);
    add_background_object(create_plfadebrick5_3190(10816, 504), 3);
    add_background_object(create_plcavebrick3_3143(11008, 632), 3);
    add_background_object(create_plfadebrick4_3186(10944, 632), 3);
    add_background_object(create_plfadebrick4_3186(10944, 504), 3);
    add_background_object(create_plcavebrick3_3143(11008, 504), 3);
    add_background_object(create_plfadebrick5_3190(10688, 376), 3);
    add_background_object(create_plfadebrick5_3190(10816, 376), 3);
    add_background_object(create_plfadebrick5_3190(10688, 248), 3);
    add_background_object(create_plfadebrick5_3190(10816, 248), 3);
    add_background_object(create_plcavebrick3_3143(11008, 376), 3);
    add_background_object(create_plfadebrick4_3186(10944, 376), 3);
    add_background_object(create_plfadebrick4_3186(10944, 248), 3);
    add_background_object(create_plcavebrick3_3143(11008, 248), 3);
    add_background_object(create_plfadebrick5_3190(10688, 120), 3);
    add_background_object(create_plfadebrick5_3190(10816, 120), 3);
    add_background_object(create_plfadebrick5_3190(10688, -8), 3);
    add_background_object(create_plfadebrick5_3190(10816, -8), 3);
    add_background_object(create_plcavebrick3_3143(11008, 120), 3);
    add_background_object(create_plfadebrick4_3186(10944, 120), 3);
    add_background_object(create_plfadebrick4_3186(10944, -8), 3);
    add_background_object(create_plcavebrick3_3143(11008, -8), 3);
    add_background_object(create_plcavebrick5_3142(10816, 1784), 3);
    add_background_object(create_plfadebrick4_3186(4928, 1144), 3);
    add_background_object(create_plcavebrick1_3145(4992, 1144), 3);
    add_background_object(create_plcavebrick1_3145(5120, 1144), 3);
    add_object(create_gimmickspinballchain_3155(2756, -292), 3);
    add_object(create_gimmickspinballchain2_3156(2780, -292), 3);
    add_object(create_gimmickspinballchain3_3157(2756, -268), 3);
    add_object(create_gimmickspinballchain4_3158(2780, -268), 3);
    add_object(create_playerstartingpoint_375(29, 453), 3);
    add_object(create_enemysleepgas_3014(-205, 1093), 3);
    add_object(create_gimmickbridgelog_2464(-440, 904), 3);
    add_object(create_gimmickbridge12logs_370(-520, 760), 3);
    add_object(create_objectcyclonetop_3088(-504, 904), 3);
    add_object(create_objecttimegatepiece_3091(-343, 1337), 3);
    add_object(create_layerchangeswitch_421(2704, -176), 3);
    add_object(create_enemyterreonleftshoulder_3106(1180, 1532), 3);
    add_object(create_enemyterreonrightshoulder_3107(1228, 1532), 3);
    add_object(create_enemyterreonleftleg_3108(1163, 1526), 3);
    add_object(create_enemyterreonrightleg_3109(1244, 1526), 3);
    add_object(create_enemyterreon_3110(1203, 1526), 3);
    add_object(create_effectterreonwarning_3111(1204, 1472), 3);
    add_object(create_layerchangeswitch2_1363(2504, -160), 3);
    add_object(create_breakableplrock_3112(-440, 1464), 3);
    add_object(create_gimmickspinball_1299(2712, -280), 3);
    add_object(create_gimmickhangingidlesensor_757(553, -104), 3);
    add_object(create_objecttimegate_3090(4217, 1496), 3);
    add_object(create_objecttimegatepiece_3091(4241, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4249, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4257, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4265, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4273, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4281, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4289, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4297, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4305, 1497), 3);
    add_object(create_objecttimegatepiece_3091(4313, 1497), 3);
    add_object(create_hazardgiantsword_3168(112, 872), 3);
    add_object(create_gimmickbowarrow_3104(2576, -264), 3);
    add_object(create_objectvanishingblock_3159(-416, 1336), 3);
    add_object(create_enemyterreonleftshoulder_3106(1764, 1628), 3);
    add_object(create_enemyterreonrightshoulder_3107(1812, 1628), 3);
    add_object(create_enemyterreonleftleg_3108(1747, 1622), 3);
    add_object(create_enemyterreonrightleg_3109(1828, 1622), 3);
    add_object(create_enemyterreon_3110(1787, 1622), 3);
    add_object(create_effectterreonwarning_3111(1788, 1568), 3);
    add_object(create_monitorcrystals_341(848, 1496), 3);
    add_object(create_monitorcrystals_341(1520, 1624), 3);
    add_object(create_monitorcrystals_341(2032, 1624), 3);
    add_object(create_monitorcrystals_341(1648, 1656), 3);
    add_object(create_monitorcrystals_341(1904, 1656), 3);
    add_object(create_objectcyclonetop_3088(2304, 1528), 3);
    add_object(create_objectstonedoor1_3118(4432, 1512), 3);
    add_object(create_objectstonedoor2_3121(4527, 1512), 3);
    add_object(create_gimmickhangingidleswitch_1381(4481, 208), 3);
    add_object(create_enemyobelisk_3160(-340, 1636), 3);
    add_object(create_objectstonedoor3_3119(2848, 1224), 3);
    add_object(create_objectstonedoor4_3120(2879, 1224), 3);
    add_object(create_objecttimegate_3090(3249, 1504), 3);
    add_object(create_objecttimegatepiece_3091(3273, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3281, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3289, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3297, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3305, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3313, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3321, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3329, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3337, 1505), 3);
    add_object(create_objecttimegatepiece_3091(3345, 1505), 3);
    add_object(create_hazardspikesup_1002(3296, 1560), 3);
    add_object(create_hazardspikesup_1002(3328, 1560), 3);
    add_object(create_hazardspikesup_1002(3360, 1560), 3);
    add_object(create_hazardspikesup_1002(3392, 1560), 3);
    add_object(create_hazardspikesup_1002(3424, 1560), 3);
    add_object(create_hazardspikesup_1002(3456, 1560), 3);
    add_object(create_hazardspikesup_1002(3488, 1560), 3);
    add_object(create_hazardspikesup_1002(3520, 1560), 3);
    add_object(create_hazardspikesup_1002(3552, 1560), 3);
    add_object(create_hazardspikesup_1002(3584, 1560), 3);
    add_object(create_hazardspikesup_1002(3616, 1560), 3);
    add_object(create_hazardspikesup_1002(3648, 1560), 3);
    add_object(create_hazardspikesup_1002(3680, 1560), 3);
    add_object(create_hazardspikesup_1002(3712, 1560), 3);
    add_object(create_hazardspikesup_1002(3744, 1560), 3);
    add_object(create_hazardspikesup_1002(3776, 1560), 3);
    add_object(create_hazardspikesup_1002(3808, 1560), 3);
    add_object(create_hazardspikesup_1002(3840, 1560), 3);
    add_object(create_hazardspikesup_1002(3872, 1560), 3);
    add_object(create_hazardspikesup_1002(3904, 1560), 3);
    add_object(create_hazardspikesup_1002(3936, 1560), 3);
    add_object(create_hazardspikesup_1002(3968, 1560), 3);
    add_object(create_hazardspikesup_1002(4000, 1560), 3);
    add_object(create_hazardspikesup_1002(4032, 1560), 3);
    add_object(create_hazardspikesup_1002(4064, 1560), 3);
    add_object(create_hazardspikesup_1002(4096, 1560), 3);
    add_object(create_hazardspikesdown_2577(3296, 1400), 3);
    add_object(create_hazardspikesdown_2577(3328, 1400), 3);
    add_object(create_hazardspikesdown_2577(3360, 1400), 3);
    add_object(create_hazardspikesdown_2577(3392, 1400), 3);
    add_object(create_hazardspikesdown_2577(3424, 1400), 3);
    add_object(create_hazardspikesdown_2577(3456, 1400), 3);
    add_object(create_hazardspikesdown_2577(3488, 1400), 3);
    add_object(create_hazardspikesdown_2577(3520, 1400), 3);
    add_object(create_hazardspikesdown_2577(3552, 1400), 3);
    add_object(create_hazardspikesdown_2577(3584, 1400), 3);
    add_object(create_hazardspikesdown_2577(3616, 1400), 3);
    add_object(create_hazardspikesdown_2577(3648, 1400), 3);
    add_object(create_hazardspikesdown_2577(3680, 1400), 3);
    add_object(create_hazardspikesdown_2577(3712, 1400), 3);
    add_object(create_hazardspikesdown_2577(3744, 1400), 3);
    add_object(create_hazardspikesdown_2577(3776, 1400), 3);
    add_object(create_hazardspikesdown_2577(3808, 1400), 3);
    add_object(create_hazardspikesdown_2577(3840, 1400), 3);
    add_object(create_hazardspikesdown_2577(3872, 1400), 3);
    add_object(create_hazardspikesdown_2577(3904, 1400), 3);
    add_object(create_hazardspikesdown_2577(3936, 1400), 3);
    add_object(create_hazardspikesdown_2577(3968, 1400), 3);
    add_object(create_hazardspikesdown_2577(4000, 1400), 3);
    add_object(create_hazardspikesdown_2577(4032, 1400), 3);
    add_object(create_hazardspikesdown_2577(4064, 1400), 3);
    add_object(create_hazardspikesdown_2577(4096, 1400), 3);
    add_object(create_hazardgiantsword_3168(400, 552), 3);
    add_object(create_yellowspringup_451(496, 1560), 3);
    add_object(create_objectcrystal_296(3477, 1498), 3);
    add_object(create_objectcrystal_296(3517, 1498), 3);
    add_object(create_objectcrystal_296(3557, 1498), 3);
    add_object(create_objectcrystal_296(3597, 1498), 3);
    add_object(create_objectcrystal_296(3637, 1498), 3);
    add_object(create_objectcrystal_296(3677, 1498), 3);
    add_object(create_objectcrystal_296(3717, 1498), 3);
    add_object(create_objectcrystal_296(3757, 1498), 3);
    add_object(create_objectcrystal_296(3797, 1498), 3);
    add_object(create_objectcrystal_296(3837, 1498), 3);
    add_object(create_objectcrystal_296(3877, 1498), 3);
    add_object(create_objectcrystal_296(3917, 1498), 3);
    add_object(create_objecttimegate_3090(4481, 864), 3);
    add_object(create_objecttimegatepiece_3091(4505, 865), 3);
    add_object(create_objecttimegatepiece_3091(4513, 865), 3);
    add_object(create_objecttimegatepiece_3091(4521, 865), 3);
    add_object(create_objecttimegatepiece_3091(4529, 865), 3);
    add_object(create_objecttimegatepiece_3091(4537, 865), 3);
    add_object(create_objecttimegatepiece_3091(4545, 865), 3);
    add_object(create_objecttimegatepiece_3091(4553, 865), 3);
    add_object(create_objecttimegatepiece_3091(4561, 865), 3);
    add_object(create_objecttimegatepiece_3091(4569, 865), 3);
    add_object(create_objecttimegatepiece_3091(4577, 865), 3);
    add_object(create_monitorrings_424(2960, 1416), 3);
    add_object(create_objectcrystal_296(301, 1378), 3);
    add_object(create_objectcrystal_296(333, 1410), 3);
    add_object(create_objectcrystal_296(365, 1442), 3);
    add_object(create_objectcrystal_296(397, 1474), 3);
    add_object(create_objectcrystal_296(429, 1506), 3);
    add_object(create_objectcrystal_296(581, 1338), 3);
    add_object(create_objectcrystal_296(565, 1322), 3);
    add_object(create_objectcrystal_296(597, 1322), 3);
    add_object(create_objectcrystal_296(597, 1298), 3);
    add_object(create_objectcrystal_296(565, 1298), 3);
    add_object(create_objectcrystal_296(581, 1282), 3);
    add_object(create_bossholodragonclaw_3193(5248, 2224), 3);
    add_object(create_bossholodragonclaw_3193(5312, 2224), 3);
    add_object(create_bossholodragonclaw_3193(5376, 2224), 3);
    add_object(create_objecttimegate_3090(5361, 1584), 3);
    add_object(create_objecttimegatepiece_3091(5385, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5393, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5401, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5409, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5417, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5425, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5433, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5441, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5449, 1585), 3);
    add_object(create_objecttimegatepiece_3091(5457, 1585), 3);
    add_object(create_objecttimegate_3090(11081, 1584), 3);
    add_object(create_objecttimegatepiece_3091(11105, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11113, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11121, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11129, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11137, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11145, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11153, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11161, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11169, 1585), 3);
    add_object(create_objecttimegatepiece_3091(11177, 1585), 3);
    add_object(create_objecttimegate_3090(6513, 1600), 3);
    add_object(create_objecttimegatepiece_3091(6537, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6545, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6553, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6561, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6569, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6577, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6585, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6593, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6601, 1601), 3);
    add_object(create_objecttimegatepiece_3091(6609, 1601), 3);
    add_object(create_objecttimegate_3090(7473, 1600), 3);
    add_object(create_objecttimegatepiece_3091(7497, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7505, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7513, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7521, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7529, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7537, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7545, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7553, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7561, 1601), 3);
    add_object(create_objecttimegatepiece_3091(7569, 1601), 3);
    add_object(create_objecttimegate_3090(8817, 1600), 3);
    add_object(create_objecttimegatepiece_3091(8841, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8849, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8857, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8865, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8873, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8881, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8889, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8897, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8905, 1601), 3);
    add_object(create_objecttimegatepiece_3091(8913, 1601), 3);
    add_object(create_objecttimegate_3090(9969, 1600), 3);
    add_object(create_objecttimegatepiece_3091(9993, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10001, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10009, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10017, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10025, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10033, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10041, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10049, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10057, 1601), 3);
    add_object(create_objecttimegatepiece_3091(10065, 1601), 3);
    add_object(create_bossholodragonlaser_3170(5521, 2264), 3);
    add_object(create_bossholodragonhitspot1_3194(6320, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(6400, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(6480, 1616), 3);
    add_object(create_bossholodragonhitspot2_3195(6360, 1640), 3);
    add_object(create_bossholodragonhitspot3_3196(6400, 1688), 3);
    add_object(create_bossholodragonhitspot1_3194(6560, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(6640, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(6720, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(6800, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(6880, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(6960, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7040, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7120, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7200, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7280, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7360, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7440, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7520, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7600, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7680, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7760, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7840, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(7928, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8016, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8120, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8224, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8328, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8432, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8536, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8640, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8744, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8848, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(8952, 1616), 3);
    add_object(create_bossholodragonhitspot1_3194(9056, 1616), 3);
    add_object(create_bossholodragonhitspot2_3195(6440, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(6520, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(6600, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(6680, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(6760, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(6840, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(6920, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7000, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7080, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7160, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7240, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7320, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7400, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7480, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7560, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7640, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7720, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7800, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7880, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(7968, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8064, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8168, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8272, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8376, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8480, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8584, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8688, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8792, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(8896, 1640), 3);
    add_object(create_bossholodragonhitspot2_3195(9000, 1640), 3);
    add_object(create_bossholodragonhitspot3_3196(6480, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(6560, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(6640, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(6720, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(6800, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(6880, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(6960, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7040, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7120, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7200, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7280, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7360, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7440, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7520, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7600, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7680, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7760, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7840, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(7920, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8008, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8112, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8216, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8320, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8424, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8528, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8632, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8736, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8840, 1688), 3);
    add_object(create_bossholodragonhitspot3_3196(8944, 1688), 3);
    add_object(create_bossholodragoneye2_3197(5726, 2273), 3);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 3);
    add_object(create_npcpangu_3198(6072, 2277), 3);
    add_object(create_npchologram2_3199(6051, 2283), 3);
    add_object(create_npcpanguleftarm_3200(6105, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6115, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6125, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6135, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6145, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6155, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6165, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6175, 2274), 3);
    add_object(create_npcpanguleftarm_3200(6185, 2274), 3);
    add_object(create_npcpangurightarm_3201(6105, 2282), 3);
    add_object(create_npcpangurightarm_3201(6115, 2282), 3);
    add_object(create_npcpangurightarm_3201(6125, 2282), 3);
    add_object(create_npcpangurightarm_3201(6135, 2282), 3);
    add_object(create_npcpangurightarm_3201(6145, 2282), 3);
    add_object(create_npcpangurightarm_3201(6155, 2282), 3);
    add_object(create_npcpangurightarm_3201(6165, 2282), 3);
    add_object(create_npcpangurightarm_3201(6175, 2282), 3);
    add_object(create_npcpangurightarm_3201(6185, 2282), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_plfadebrick1_3187(448, 1560), 4);
    add_background_object(create_plfadebrick1_3187(4160, 1560), 4);
    add_background_object(create_plfadebrick1_3187(4288, 1560), 4);
    add_background_object(create_plfadebrick1_3187(4416, 1560), 4);
    add_background_object(create_plfadebrick1_3187(4544, 1560), 4);
    add_background_object(create_plfadebrick1_3187(4672, 1560), 4);
    add_background_object(create_plfadebrick1_3187(4032, 1592), 4);
    add_background_object(create_plcavebrick4_3148(4128, 1560), 4);
    add_background_object(create_plfadebrick1_3187(3264, 1592), 4);
    add_background_object(create_plfadebrick1_3187(3392, 1592), 4);
    add_background_object(create_plfadebrick1_3187(3520, 1592), 4);
    add_background_object(create_plfadebrick1_3187(3648, 1592), 4);
    add_background_object(create_plfadebrick1_3187(3776, 1592), 4);
    add_background_object(create_plfadebrick1_3187(3904, 1592), 4);
    add_object(create_effectwarning_1637(5404, 1760), 4);
    add_object(create_effectwarning_1637(5404, 1704), 4);
    add_object(create_effectwarning_1637(5404, 1648), 4);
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
    add_object(create_hazardspikesdown_2577(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(4448, 1591), 5);
    add_object(create_cameralimitbossleft_438(4136, 1448), 5);
    add_object(create_cameralimitbossright_439(4719, 1440), 5);
    add_object(create_cameralimitbosstop_440(4488, 136), 5);
    add_object(create_cameratriggerboss_441(536, 56), 5);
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
    add_object(create_recorddata_3202(-432, 248), 5);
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
    add_object(create_dialogdata_3203(-132, 472), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardactclear1_864(-160, 24), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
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
    loop_tally_running = false;
    loop_tally_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_55, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_55, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_55, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_55, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_55, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_55, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_55, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_55, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_55, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_55, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_55, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_55, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_55, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_55, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_55, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_55, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_55, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_55, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_55, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_55, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_55, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_55, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_55, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_55, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_55, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_55, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_55, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_55, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_55, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_55, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_55, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_55, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_55, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_55, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_55, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_55, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_55, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_55, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_55, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_55, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_55, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_55, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_55, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_55, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_55, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_55, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_55, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_55, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_55, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_55, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_55, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_55, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_55, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_55, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1687_55 = loop_count;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    once_condition_1754_55 = false;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_1457_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_1631_55 = loop_count;
    once_condition_1715_55 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_64_0 = loop_count;
    once_condition_1538_23 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1638_55 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_102_0 = loop_count;
    once_condition_1716_55 = false;
    not_always_840_55 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1661_55 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1963_55 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    once_condition_1863_55 = false;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    once_condition_1862_55 = false;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1746_55 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    once_condition_1837_55 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_1500_55 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_1836_55 = false;
    once_condition_1750_55 = false;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1665_55 = loop_count;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1681_52 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    once_condition_1964_55 = false;
    not_always_66_0 = loop_count;
    not_always_1523_19 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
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
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    group_main_engine_level_specific_methods_big_door_1 = true;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_1668_55 = loop_count;
    group_mac_controls_1 = false;
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_1502_55 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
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
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1 = false;
    once_condition_1721_55 = false;
    once_condition_559_13 = false;
    once_condition_1717_55 = false;
    not_always_70_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_235_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1664_55 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    group_main_engine_level_specific_methods_boss_arena_1 = false;
    not_always_178_8 = loop_count;
    not_always_1532_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1490_43 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_95_0 = loop_count;
    once_condition_65_13 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    once_condition_1849_55 = false;
    not_always_1340_14 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_boss_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_4_19 = false;
    not_always_59_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_12650()
{
    // event 1426_56
    {
        if (!(group_main_engine_1)) goto event_1426_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1426_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1426_56_end: ;
}
void Frames::event_func_12651()
{
    // event 1427_56
    {
        if (!(group_main_engine_1)) goto event_1427_56_end;
        qualifier_33.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(qualifier_33, qualifier_7)) goto event_1427_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1427_56_end: ;
}
void Frames::event_func_12652()
{
    // event 1428_56
    {
        if (!(group_main_engine_1)) goto event_1428_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1428_56_end;
        qualifier_33.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_33, playerreflect_464_instances)) goto event_1428_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1428_56_end: ;
}
void Frames::event_func_12653()
{
    // event 1429_56
    {
        if (!(group_main_engine_1)) goto event_1429_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1429_56_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_33, playerreflect_464_instances)) goto event_1429_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1429_56_end: ;
}
void Frames::event_func_12654()
{
    // event 1431_56
    {
        if (!(group_main_engine_1)) goto event_1431_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1431_56_end;
        if (!check_not_overlap(qualifier_33, playerreflect_464_instances)) goto event_1431_56_end;
        if (!check_not_overlap(qualifier_33, qualifier_7)) goto event_1431_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1431_56_end: ;
}
void Frames::loop_l_56()
{
    event_func_12650();
    event_func_12651();
    event_func_12652();
    event_func_12653();
    event_func_12653();
    event_func_12654();
}
void Frames::event_func_12655()
{
    // event 1448_56
    {
        if (!(group_main_engine_1)) goto event_1448_56_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3228_instances.has_selection()) goto event_1448_56_end;
        FrameObject * single_instance_1448_56_0; single_instance_1448_56_0 = pick_random(enemytotematic_3228_instances);
        if (single_instance_1448_56_0 == NULL) goto event_1448_56_end;
        FrameObject * single_instance_1448_56_1; single_instance_1448_56_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1448_56_0)->x + 0, ((Active*)single_instance_1448_56_0)->y + 0), ((Active*)single_instance_1448_56_0)->layer);
            if (single_instance_1448_56_1 == NULL)
                single_instance_1448_56_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1448_56_1))->get_movement()->set_speed(100);
        ((Active*)((Active*)single_instance_1448_56_1))->force_frame(130+((Active*)single_instance_1448_56_0)->alterables->values.get(0)*-1);
        ((Active*)((Active*)single_instance_1448_56_0))->alterables->values.add(0, 1);
    }
    event_1448_56_end: ;
}
void Frames::loop_spawndebris_56()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_12655();
}
void Frames::event_func_12656()
{
    // event 1679_56
    {
        if (!(group_main_engine_1)) goto event_1679_56_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage7_ogg_210, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1679_56_end: ;
}
void Frames::loop_play_music_5_56()
{
    event_func_12656();
}
void Frames::loop_wrapper_sound_hurt1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_56(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_56(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_56(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_56(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_56(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_play_music_6_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
