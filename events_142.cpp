#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11449()
{
    // event 1828_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1828_46_end;
        if (!((((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (2))) goto event_1828_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1828_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1828_46_end: ;
}
void Frames::event_func_11450()
{
    // event 1829_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1829_46_end;
        if (!((((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (2))) goto event_1829_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) >= (10))) goto event_1829_46_end;
        if (!((hazardlavafall2_2849_instances.size()) == (0))) goto event_1829_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1829_46_end: ;
}
void Frames::event_func_11451()
{
    // event 1830_46
    bool or_result_1830_46 = false;
    bool or_temp_result_1830_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1830_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1830_46_0_end;
        or_result_1830_46 = true;
        or_temp_result_1830_46_0 = true;
    }
    or_event_1830_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1830_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1830_46
    bool or_temp_result_1830_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1830_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (9))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1830_46_1_end;
        or_result_1830_46 = true;
        or_temp_result_1830_46_1 = true;
    }
    or_event_1830_46_1_end: ;
    if (or_temp_result_1830_46_1) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1830_46
    bool or_temp_result_1830_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1830_46_2_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (13))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1830_46_2_end;
        or_result_1830_46 = true;
        or_temp_result_1830_46_2 = true;
        or_event_1830_46_2_end: ;
        if (or_temp_result_1830_46_2) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1830_46) goto or_final_or_event_1830_46_2_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1830_46_0 || or_temp_result_1830_46_1 || or_temp_result_1830_46_2) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    or_final_or_event_1830_46_2_end: ;
}
void Frames::event_func_11452()
{
    // event 1831_46
    bool or_result_1831_46 = false;
    bool or_temp_result_1831_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1831_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2871_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1831_46_0_end;
        or_result_1831_46 = true;
        or_temp_result_1831_46_0 = true;
    }
    or_event_1831_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1831_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1831_46
    bool or_temp_result_1831_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1831_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2871_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1831_46_1_end;
        or_result_1831_46 = true;
        or_temp_result_1831_46_1 = true;
    }
    or_event_1831_46_1_end: ;
    if (or_temp_result_1831_46_1) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1831_46
    bool or_temp_result_1831_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1831_46_2_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2871_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1831_46_2_end;
        or_result_1831_46 = true;
        or_temp_result_1831_46_2 = true;
        or_event_1831_46_2_end: ;
        if (or_temp_result_1831_46_2) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1831_46) goto or_final_or_event_1831_46_2_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1831_46_0 || or_temp_result_1831_46_1 || or_temp_result_1831_46_2) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1831_46_2_end: ;
}
void Frames::event_func_11453()
{
    // event 1832_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1832_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1832_46_end;
        if (!((((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_1832_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)) == (0))) goto event_1832_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1832_46_end: ;
}
void Frames::event_func_11454()
{
    // event 1833_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1833_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1833_46_end;
        if (!((((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_1833_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) <= (0))) goto event_1833_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1833_46_end: ;
}
void Frames::event_func_11455()
{
    // event 1834_46
    bool or_result_1834_46 = false;
    bool or_temp_result_1834_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1834_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (7))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1834_46_0_end;
        or_result_1834_46 = true;
        or_temp_result_1834_46_0 = true;
    }
    or_event_1834_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1834_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1834_46
    bool or_temp_result_1834_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1834_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (15))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1834_46_1_end;
        or_result_1834_46 = true;
        or_temp_result_1834_46_1 = true;
        or_event_1834_46_1_end: ;
        if (or_temp_result_1834_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1834_46) goto or_final_or_event_1834_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1834_46_0 || or_temp_result_1834_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    or_final_or_event_1834_46_1_end: ;
}
void Frames::event_func_11456()
{
    // event 1835_46
    bool or_result_1835_46 = false;
    bool or_temp_result_1835_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1835_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1835_46_0_end;
        or_result_1835_46 = true;
        or_temp_result_1835_46_0 = true;
    }
    or_event_1835_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1835_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1835_46
    bool or_temp_result_1835_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1835_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1835_46_1_end;
        or_result_1835_46 = true;
        or_temp_result_1835_46_1 = true;
        or_event_1835_46_1_end: ;
        if (or_temp_result_1835_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1835_46) goto or_final_or_event_1835_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1835_46_0 || or_temp_result_1835_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        bosssyntaxspiderlavacannon_2867_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlavacannon_2867_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    or_final_or_event_1835_46_1_end: ;
}
void Frames::event_func_11457()
{
    // event 1836_46
    bool or_result_1836_46 = false;
    bool or_temp_result_1836_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1836_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1836_46_0_end;
        or_result_1836_46 = true;
        or_temp_result_1836_46_0 = true;
    }
    or_event_1836_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1836_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1836_46
    bool or_temp_result_1836_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1836_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1836_46_1_end;
        or_result_1836_46 = true;
        or_temp_result_1836_46_1 = true;
        or_event_1836_46_1_end: ;
        if (or_temp_result_1836_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1836_46) goto or_final_or_event_1836_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1836_46_0 || or_temp_result_1836_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1836_46_1_end: ;
}
void Frames::event_func_11458()
{
    // event 1837_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1837_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (16))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1837_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1837_46_end: ;
}
void Frames::event_func_11459()
{
    // event 1838_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1838_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1838_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)-0.2, -4));
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4)+0.05, 1));
    }
    event_1838_46_end: ;
}
void Frames::event_func_11460()
{
    // event 1839_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1839_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1839_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)+0.2, 4));
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4)+0.05, 1));
    }
    event_1839_46_end: ;
}
void Frames::event_func_11461()
{
    // event 1840_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1840_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1840_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)) < (0))) goto event_1840_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)+0.2, 0));
    }
    event_1840_46_end: ;
}
void Frames::event_func_11462()
{
    // event 1841_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1841_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1841_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)) > (0))) goto event_1841_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)-0.2, 0));
    }
    event_1841_46_end: ;
}
void Frames::event_func_11463()
{
    // event 1842_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1842_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1842_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4)-0.05, 0));
    }
    event_1842_46_end: ;
}
void Frames::event_func_11464()
{
    // event 1843_46
    bool or_result_1843_46 = false;
    bool or_temp_result_1843_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1843_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1843_46_0_end;
        bosssyntaxspiderbody_2865_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2865_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2865_instances.has_selection()) goto or_event_1843_46_0_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2870_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1843_46_0_end;
        or_result_1843_46 = true;
        or_temp_result_1843_46_0 = true;
    }
    or_event_1843_46_0_end: ;
    bosssyntaxspiderbody_2865_instances.clear_saved_selection();
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1843_46_0) {
        bosssyntaxspiderbody_2865_instances.save_selection();
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1843_46
    bool or_temp_result_1843_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1843_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1843_46_1_end;
        bosssyntaxspiderbody_2865_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2865_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2865_instances.has_selection()) goto or_event_1843_46_1_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(bosslavasplash2_2871_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1843_46_1_end;
        or_result_1843_46 = true;
        or_temp_result_1843_46_1 = true;
        or_event_1843_46_1_end: ;
        if (or_temp_result_1843_46_1) {
            bosssyntaxspiderbody_2865_instances.save_selection();
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1843_46) goto or_final_or_event_1843_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        bosssyntaxspiderbody_2865_instances.empty_selection();
        if (or_temp_result_1843_46_0 || or_temp_result_1843_46_1) {
            bosssyntaxspiderbody_2865_instances.restore_selection();
        }
        if (or_temp_result_1843_46_0 || or_temp_result_1843_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)get_single(bosssyntaxspiderbody_2865_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        bosssyntaxspiderlavacannon_2867_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlavacannon_2867_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1843_46_1_end: ;
}
void Frames::event_func_11465()
{
    // event 1844_46
    bool or_result_1844_46 = false;
    bool or_temp_result_1844_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1844_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1844_46_0_end;
        bosssyntaxspiderbody_2865_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2865_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2865_instances.has_selection()) goto or_event_1844_46_0_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2871_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1844_46_0_end;
        or_result_1844_46 = true;
        or_temp_result_1844_46_0 = true;
    }
    or_event_1844_46_0_end: ;
    bosssyntaxspiderbody_2865_instances.clear_saved_selection();
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1844_46_0) {
        bosssyntaxspiderbody_2865_instances.save_selection();
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1844_46
    bool or_temp_result_1844_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1844_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1844_46_1_end;
        bosssyntaxspiderbody_2865_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2865_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2865_instances.has_selection()) goto or_event_1844_46_1_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(bosslavasplash1_2870_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1844_46_1_end;
        or_result_1844_46 = true;
        or_temp_result_1844_46_1 = true;
        or_event_1844_46_1_end: ;
        if (or_temp_result_1844_46_1) {
            bosssyntaxspiderbody_2865_instances.save_selection();
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1844_46) goto or_final_or_event_1844_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        bosssyntaxspiderbody_2865_instances.empty_selection();
        if (or_temp_result_1844_46_0 || or_temp_result_1844_46_1) {
            bosssyntaxspiderbody_2865_instances.restore_selection();
        }
        if (or_temp_result_1844_46_0 || or_temp_result_1844_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)get_single(bosssyntaxspiderbody_2865_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        bosssyntaxspiderlavacannon_2867_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlavacannon_2867_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1844_46_1_end: ;
}
void Frames::event_func_11466()
{
    // event 1845_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1845_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1845_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(2, 0);
    }
    event_1845_46_end: ;
}
void Frames::event_func_11467()
{
    // event 1846_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1846_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (10))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1846_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(2, ((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(6));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->move_back();
    }
    event_1846_46_end: ;
}
void Frames::event_func_11468()
{
    // event 1847_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1847_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1847_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->force_animation(0);
    }
    event_1847_46_end: ;
}
void Frames::event_func_11469()
{
    // event 1848_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1848_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) >= (10))) goto event_1848_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->force_animation(7);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->flags.disable(2);
    }
    event_1848_46_end: ;
}
void Frames::event_func_11470()
{
    // event 1849_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1849_46_end;
        if (!(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->flags.is_on(1))) goto event_1849_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(3)+2, 18));
    }
    event_1849_46_end: ;
}
void Frames::event_func_11471()
{
    // event 1850_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1850_46_end;
        if (!(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->flags.is_off(1))) goto event_1850_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(3)-2, 0));
    }
    event_1850_46_end: ;
}
void Frames::event_func_11472()
{
    // event 1851_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1851_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1851_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)+0.1, 1));
    }
    event_1851_46_end: ;
}
void Frames::event_func_11473()
{
    // event 1852_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1852_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1852_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1852_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1852_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (1))) goto event_1852_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_x(((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->get_y());
        ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_visible(true);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->flags.enable(2);
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(0);
        }
    }
    event_1852_46_end: ;
}
void Frames::event_func_11474()
{
    // event 1853_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1853_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1853_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1853_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1853_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (-1))) goto event_1853_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_x(((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->get_y());
        ((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_visible(true);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->flags.enable(2);
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(0);
        }
    }
    event_1853_46_end: ;
}
void Frames::event_func_11475()
{
    // event 1854_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1854_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1854_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1854_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1854_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1854_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        media.play_id(SOUND_LOWBUZZ_307, -1, 1);
    }
    event_1854_46_end: ;
}
void Frames::event_func_11476()
{
    // event 1855_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1855_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1855_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1855_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1855_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1855_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1855_46_end;
        if (!((hazardlavafall2_2849_instances.size()) == (0))) goto event_1855_46_end;
        media.play_id(SOUND_LAVAEXTRACT_306, -1, 1);
    }
    event_1855_46_end: ;
}
void Frames::event_func_11477()
{
    // event 1856_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1856_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1856_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1856_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1856_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1856_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (1))) goto event_1856_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1856_46_end;
        FrameObject * single_instance_1856_46_0; single_instance_1856_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosslavasplash1_2870_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardlavafall2_2849(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1856_46_0 == NULL)
                    single_instance_1856_46_0 = new_obj;
            }
        }
        if (single_instance_1856_46_0 == NULL) {
            single_instance_1856_46_0 = add_object(create_hazardlavafall2_2849(0, 0), 0);
            single_instance_1856_46_0->destroy();
        }
        ((Active*)single_instance_1856_46_0)->move_back(((Active*)get_instance(bosslavasplash1_2870_instances)));
        ((Active*)((Active*)single_instance_1856_46_0))->alterables->values.set(0, 0-((Active*)single_instance_1856_46_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1856_46_0))->alterables->flags.enable(1);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.add(2, 1);
    }
    event_1856_46_end: ;
}
void Frames::event_func_11478()
{
    // event 1857_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1857_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1857_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1857_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1857_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1857_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (-1))) goto event_1857_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1857_46_end;
        FrameObject * single_instance_1857_46_0; single_instance_1857_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosslavasplash2_2871_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardlavafall2_2849(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1857_46_0 == NULL)
                    single_instance_1857_46_0 = new_obj;
            }
        }
        if (single_instance_1857_46_0 == NULL) {
            single_instance_1857_46_0 = add_object(create_hazardlavafall2_2849(0, 0), 0);
            single_instance_1857_46_0->destroy();
        }
        ((Active*)single_instance_1857_46_0)->move_back(((Active*)get_instance(bosslavasplash2_2871_instances)));
        ((Active*)((Active*)single_instance_1857_46_0))->alterables->flags.enable(1);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.add(2, 1);
    }
    event_1857_46_end: ;
}
void Frames::event_func_11479()
{
    // event 1858_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1858_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1858_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1858_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) > (0))) goto event_1858_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) > (0))) goto event_1858_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (-1))) goto event_1858_46_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances));
            if (parent == NULL) goto pos_end_1858_46_0;
            ((Active*)get_instance(bosslavasplash1_2870_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1858_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash1_2870_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash1_2870_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_visible(true);
    }
    event_1858_46_end: ;
}
void Frames::event_func_11480()
{
    // event 1859_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1859_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1859_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1859_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) > (0))) goto event_1859_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) > (0))) goto event_1859_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (1))) goto event_1859_46_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances));
            if (parent == NULL) goto pos_end_1859_46_0;
            ((Active*)get_instance(bosslavasplash2_2871_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1859_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash2_2871_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash2_2871_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_visible(true);
    }
    event_1859_46_end: ;
}
void Frames::event_func_11481()
{
    // event 1860_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1860_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1860_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1860_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1860_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (1))) goto event_1860_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2870_instances))->get_x()) > (frame_left()+global_values->get(16)))) goto event_1860_46_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosslavasplash1_2870_instances))->get_y());
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-30);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1860_46_end: ;
}
void Frames::event_func_11482()
{
    // event 1861_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1861_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1861_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) >= (1))) goto event_1861_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) < (10))) goto event_1861_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (-1))) goto event_1861_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2871_instances))->get_x()) < (frame_left()))) goto event_1861_46_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosslavasplash2_2871_instances))->get_y());
            ((Active*)*it)->set_x(frame_left()+30);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1861_46_end: ;
}
void Frames::event_func_11483()
{
    // event 1862_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1862_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1862_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1862_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) > (0))) goto event_1862_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) > (0))) goto event_1862_46_end;
        if (!((hazardlavafall2_2849_instances.size()) == (0))) goto event_1862_46_end;
        media.play_id(SOUND_LAVABURST_305, -1, 1);
    }
    event_1862_46_end: ;
}
void Frames::event_func_11484()
{
    // event 1863_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1863_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1863_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1863_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) > (0))) goto event_1863_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(2)) > (0))) goto event_1863_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.sub(2, 1);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_x(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
        FrameObject * single_instance_1863_46_0; single_instance_1863_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardlavafall2_2849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1863_46_0 == NULL)
                    single_instance_1863_46_0 = new_obj;
            }
        }
        if (single_instance_1863_46_0 == NULL) {
            single_instance_1863_46_0 = add_object(create_hazardlavafall2_2849(0, 0), 0);
            single_instance_1863_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1863_46_0))->alterables->values.set(0, ((Active*)single_instance_1863_46_0)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
    }
    event_1863_46_end: ;
}
void Frames::event_func_11485()
{
    // event 1864_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1864_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(1)) < (10))) goto event_1864_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.add(1, 1);
    }
    event_1864_46_end: ;
}
void Frames::event_func_11486()
{
    // event 1865_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1865_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1865_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(1)) >= (10))) goto event_1865_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) > (0))) goto event_1865_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)-0.1, 0));
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1865_46_end: ;
}
void Frames::event_func_11487()
{
    // event 1866_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1866_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1866_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (0))) goto event_1866_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(2, 1);
    }
    event_1866_46_end: ;
}
void Frames::event_func_11488()
{
    // event 1867_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1867_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.sub(0, ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(1)*4.5);
    }
    event_1867_46_end: ;
}
void Frames::event_func_11489()
{
    // event 1868_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1868_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (-1))) goto event_1868_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_direction(16);
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_direction(16+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->flags.get(2));
    }
    event_1868_46_end: ;
}
void Frames::event_func_11490()
{
    // event 1869_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1869_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (1))) goto event_1869_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_direction(0);
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_direction(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->flags.get(2));
    }
    event_1869_46_end: ;
}
void Frames::event_func_11491()
{
    // event 1870_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1870_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) == (0))) goto event_1870_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_direction(24);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_direction(24);
    }
    event_1870_46_end: ;
}
void Frames::event_func_11492()
{
    // event 1871_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1871_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_x(((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_y(((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->get_y());
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_x(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_y(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_action_y()-18+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(3));
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_y());
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_x()+44*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_y());
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1871_46_end: ;
}
void Frames::event_func_11493()
{
    // event 1872_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1872_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4));
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+180+((Active*)*it)->alterables->values.get(0)*180)*6)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4));
        }
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_min(0, (cos_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4)));
        }
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_min(0, (cos_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+180+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4)));
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)-1)*90+((Active*)*it)->alterables->values.get(0)*180)*6)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_min(0, (cos_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)-1)*90+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4)));
        }
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+90)*3*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4));
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_y()+sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0))*3*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->get_y()+sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(0)+45)*3*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(4));
    }
    event_1872_46_end: ;
}
void Frames::event_func_11494()
{
    // event 1873_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1873_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)*8);
        }
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)*8);
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)*8);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->get_y()+((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)*8);
    }
    event_1873_46_end: ;
}
void Frames::event_func_11495()
{
    // event 1874_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1874_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1874_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)) != (0))) goto event_1874_46_end;
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1 = true;
        }
    }
    event_1874_46_end: ;
}
void Frames::event_func_11496()
{
    // event 1875_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1875_46_end;
        if (once_condition_1875_46) goto event_1875_46_end;
        once_condition_1875_46 = true;
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(-30*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2), 0);
        }
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(30*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2), 0);
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(-30*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2), 0);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_angle(30*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2), 0);
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(-30*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2), 0);
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1875_46_end: ;
}
void Frames::event_func_11497()
{
    // event 1876_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1876_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->force_animation(8);
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->force_animation(8);
    }
    event_1876_46_end: ;
}
void Frames::event_func_11498()
{
    // event 1877_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1877_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1877_46_end;
        FrameObject * single_instance_1877_46_0; single_instance_1877_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderbody_2865_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1877_46_0 == NULL)
                    single_instance_1877_46_0 = new_obj;
            }
        }
        if (single_instance_1877_46_0 == NULL) {
            single_instance_1877_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1877_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1877_46_0))->set_x(((Active*)single_instance_1877_46_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1877_46_0))->set_x(((Active*)single_instance_1877_46_0)->get_x()-30+randrange_event(61));
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            if (loops == NULL) goto dynamic_1877_46_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1877_46_1_end;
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
        dynamic_1877_46_1_end: ;
        // {}
        // {(2868, 2): 'bosssyntaxspider_2868_instances'}
    }
    event_1877_46_end: ;
}
void Frames::event_func_11499()
{
    // event 1878_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1878_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (12))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1878_46_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1 = true;
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
        }
        FrameObject * single_instance_1878_46_0; single_instance_1878_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderbody_2865_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1878_46_0 == NULL)
                    single_instance_1878_46_0 = new_obj;
            }
        }
        if (single_instance_1878_46_0 == NULL) {
            single_instance_1878_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1878_46_0->destroy();
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(23, -8*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(24, -4);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.set(23, 8*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.set(24, -4);
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 6*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, -8);
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 3*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, -10);
        }
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -6*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, -8);
        }
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1 = false;
    
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(23, ((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(24, ((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_y());
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1878_46_end: ;
}
void Frames::event_func_11500()
{
    // event 1879_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1879_46_end;
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_x(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->get_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->get_y()+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.add(24, 0.3);
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_x()+((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_y()+((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.add(24, 0.3);
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
    }
    event_1879_46_end: ;
}
void Frames::event_func_11501()
{
    // event 1880_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1880_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1880_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(1, ((((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0)+((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0))*0.5));
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(2, ((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(9)-96);
    }
    event_1880_46_end: ;
}
void Frames::event_func_11502()
{
    // event 1881_46
    bool or_result_1881_46 = false;
    bool or_temp_result_1881_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1881_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (15))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1881_46_0_end;
        or_result_1881_46 = true;
        or_temp_result_1881_46_0 = true;
    }
    or_event_1881_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1881_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1881_46
    bool or_temp_result_1881_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1881_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1881_46_1_end;
        or_result_1881_46 = true;
        or_temp_result_1881_46_1 = true;
        or_event_1881_46_1_end: ;
        if (or_temp_result_1881_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1881_46) goto or_final_or_event_1881_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1881_46_0 || or_temp_result_1881_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        bosssyntaxgrappleline_2879_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxgrappleline_2879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->alterables->values.get(23)*14+((Active*)*it)->alterables->values.get(1))/MathHelper()/15.0);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->alterables->values.get(24)*14+((Active*)*it)->alterables->values.get(2))/MathHelper()/15.0);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxgrappleline_2879_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxgrappleline_2879_instances, it.current_index, default_active_instance))->alterables->values.get(24));
        }
    }
    or_final_or_event_1881_46_1_end: ;
}
void Frames::event_func_11503()
{
    // event 1882_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1882_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1882_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1882_46_end: ;
}
void Frames::event_func_11504()
{
    // event 1883_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1883_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1883_46_end;
        if (once_condition_1883_46) goto event_1883_46_end;
        once_condition_1883_46 = true;
        media.play_id(SOUND_TREDDSTEP_52, -1, 1);
    }
    event_1883_46_end: ;
}
void Frames::event_func_11505()
{
    // event 1884_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1884_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1884_46_end;
        {
            FrameObject * parent = ((Active*)get_single(bosssyntaxspider_2868_instances));
            if (parent == NULL) goto pos_end_1884_46_0;
            ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 8);
            pos_end_1884_46_0: ;
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->move_back();
    }
    event_1884_46_end: ;
}
void Frames::event_func_11506()
{
    // event 1885_46
    bool or_result_1885_46 = false;
    bool or_temp_result_1885_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1885_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1885_46_0_end;
        or_result_1885_46 = true;
        or_temp_result_1885_46_0 = true;
    }
    or_event_1885_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1885_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1885_46
    bool or_temp_result_1885_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1885_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1885_46_1_end;
        or_result_1885_46 = true;
        or_temp_result_1885_46_1 = true;
        or_event_1885_46_1_end: ;
        if (or_temp_result_1885_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1885_46) goto or_final_or_event_1885_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1885_46_0 || or_temp_result_1885_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        bosssyntaxgrappleline_2879_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxgrappleline_2879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 648));
        }
    }
    or_final_or_event_1885_46_1_end: ;
}
void Frames::event_func_11507()
{
    // event 1886_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1886_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (70))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1886_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(1, ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0)-64);
    }
    event_1886_46_end: ;
}
void Frames::event_func_11508()
{
    // event 1887_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1887_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1887_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1887_46_end: ;
}
void Frames::event_func_11509()
{
    // event 1888_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1888_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1888_46_end;
        media.play_id(SOUND_LOWBUZZ_307, -1, 1);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1888_46_end: ;
}
void Frames::event_func_11510()
{
    // event 1889_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1889_46_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1889_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1889_46_end;
        if (!((bossspikelauncher_2850_instances.size()) < (8))) goto event_1889_46_end;
        FrameObject * single_instance_1889_46_0; single_instance_1889_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspider_2868_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspikelauncher_2850(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1889_46_0 == NULL)
                    single_instance_1889_46_0 = new_obj;
            }
        }
        if (single_instance_1889_46_0 == NULL) {
            single_instance_1889_46_0 = add_object(create_bossspikelauncher_2850(0, 0), 0);
            single_instance_1889_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1889_46_0))->set_y(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(9)+96);
        ((Active*)((Active*)single_instance_1889_46_0))->set_x(((Active*)single_instance_1889_46_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1889_46_0))->move_back();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1889_46_end: ;
}
void Frames::event_func_11511()
{
    // event 1890_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1890_46_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->get_y()+48))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto event_1890_46_end;
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 200+((Active*)get_instance(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->alterables->values.get(11)*20);
        }
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->move_front();
        }
    }
    event_1890_46_end: ;
}
void Frames::event_func_11512()
{
    // event 1891_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1891_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (110))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1891_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(1, ((((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0)+((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0))*0.5));
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1891_46_end: ;
}
void Frames::event_func_11513()
{
    // event 1892_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1892_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1892_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1892_46_end: ;
}
void Frames::event_func_11514()
{
    // event 1893_46
    bool or_result_1893_46 = false;
    bool or_temp_result_1893_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1893_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1893_46_0_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < ((((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(5)*0.5)+180))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto or_event_1893_46_0_end;
        or_result_1893_46 = true;
        or_temp_result_1893_46_0 = true;
    }
    or_event_1893_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    bossspikelauncher_2850_instances.clear_saved_selection();
    if (or_temp_result_1893_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
        bossspikelauncher_2850_instances.save_selection();
    }
    // event 1893_46
    bool or_temp_result_1893_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1893_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1893_46_1_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (360-(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(5)*0.5)))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto or_event_1893_46_1_end;
        or_result_1893_46 = true;
        or_temp_result_1893_46_1 = true;
        or_event_1893_46_1_end: ;
        if (or_temp_result_1893_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
            bossspikelauncher_2850_instances.save_selection();
        }
        if (!or_result_1893_46) goto or_final_or_event_1893_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        bossspikelauncher_2850_instances.empty_selection();
        if (or_temp_result_1893_46_0 || or_temp_result_1893_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        if (or_temp_result_1893_46_0 || or_temp_result_1893_46_1) {
            bossspikelauncher_2850_instances.restore_selection();
        }
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    or_final_or_event_1893_46_1_end: ;
}
void Frames::event_func_11515()
{
    // event 1894_46
    bool or_result_1894_46 = false;
    bool or_temp_result_1894_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1894_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1894_46_0_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < ((((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(5)*0.5)+160))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto or_event_1894_46_0_end;
        or_result_1894_46 = true;
        or_temp_result_1894_46_0 = true;
    }
    or_event_1894_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    bossspikelauncher_2850_instances.clear_saved_selection();
    if (or_temp_result_1894_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
        bossspikelauncher_2850_instances.save_selection();
    }
    // event 1894_46
    bool or_temp_result_1894_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1894_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1894_46_1_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (380-(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(5)*0.5)))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto or_event_1894_46_1_end;
        or_result_1894_46 = true;
        or_temp_result_1894_46_1 = true;
        or_event_1894_46_1_end: ;
        if (or_temp_result_1894_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
            bossspikelauncher_2850_instances.save_selection();
        }
        if (!or_result_1894_46) goto or_final_or_event_1894_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        bossspikelauncher_2850_instances.empty_selection();
        if (or_temp_result_1894_46_0 || or_temp_result_1894_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        if (or_temp_result_1894_46_0 || or_temp_result_1894_46_1) {
            bossspikelauncher_2850_instances.restore_selection();
        }
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
    }
    or_final_or_event_1894_46_1_end: ;
}
void Frames::event_func_11516()
{
    // event 1895_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1895_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (240))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1895_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(1, ((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0)+64);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1895_46_end: ;
}
void Frames::event_func_11517()
{
    // event 1896_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1896_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (240))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1896_46_end;
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(1, ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0)-64);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1896_46_end: ;
}
void Frames::event_func_11518()
{
    // event 1897_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1897_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) != (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1897_46_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1897_46_0; single_instance_1897_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspikelauncher_2850_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1897_46_0 == NULL)
                    single_instance_1897_46_0 = new_obj;
            }
        }
        if (single_instance_1897_46_0 == NULL) {
            single_instance_1897_46_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1897_46_0->destroy();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 6);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(1, ((((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0)+((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0))*0.5));
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1897_46_end: ;
}
void Frames::event_func_11519()
{
    // event 1898_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1898_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1898_46_end;
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.get(0)-20, 0));
    }
    event_1898_46_end: ;
}
void Frames::event_func_11520()
{
    // event 1899_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1899_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1899_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (12))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1899_46_end;
        FrameObject * single_instance_1899_46_0; single_instance_1899_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspider_2868_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1899_46_0 == NULL)
                    single_instance_1899_46_0 = new_obj;
            }
        }
        if (single_instance_1899_46_0 == NULL) {
            single_instance_1899_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1899_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1899_46_0))->set_x(((Active*)single_instance_1899_46_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1899_46_0))->set_x(((Active*)single_instance_1899_46_0)->get_x()-30+randrange_event(61));
        {
            if (loops == NULL) goto dynamic_1899_46_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1899_46_1_end;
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
        dynamic_1899_46_1_end: ;
        // {}
        // {(2868, 2): 'bosssyntaxspider_2868_instances'}
    }
    event_1899_46_end: ;
}
void Frames::event_func_11521()
{
    // event 1900_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1900_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1900_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1900_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1900_46_end: ;
}
void Frames::event_func_11522()
{
    // event 1901_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1901_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1901_46_end;
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->alterables->values.sub(2, ((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(11));
    }
    event_1901_46_end: ;
}
void Frames::event_func_11523()
{
    // event 1902_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1902_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (16))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1902_46_end;
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1 = true;
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2879_instances))->set_visible(false);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(levelheatsky_2882_instances))->blend_color.set_alpha_coefficient(255);
        ((Active*)get_instance(levelheatsky_2882_instances))->set_x_scale(43);
        ((Active*)get_instance(levelheatsky_2882_instances))->set_y_scale(24);
        ((Active*)get_instance(levelheatsky_2882_instances))->set_visible(true);
        media.play_id(SOUND_COMMON_TBALARM2_312, -1, 1);
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(4);
        }
    }
    event_1902_46_end: ;
}
void Frames::event_func_11524()
{
    // event 1903_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1903_46_end;
        if (not_always_1903_46 > loop_count) {
            not_always_1903_46 = loop_count + 2;
            goto event_1903_46_end;
        }
        not_always_1903_46 = loop_count + 2;
        media.stop_channel(32-1);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1903_46_end: ;
}
void Frames::event_func_11525()
{
    // event 1904_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1904_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1904_46_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (60))) goto event_1904_46_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2868, 2): 'bosssyntaxspider_2868_instances'}
    }
    event_1904_46_end: ;
}
void Frames::event_func_11526()
{
    // event 1905_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1905_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1905_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+2128)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+3936)*0.05);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(5)*0.05, 6));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 15);
        ((Active*)get_instance(levelheatsky_2882_instances))->blend_color.set_alpha_coefficient(get_max(((Active*)get_instance(levelheatsky_2882_instances))->blend_color.get_alpha_coefficient()-1, 0));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1905_46_end: ;
}
void Frames::event_func_11527()
{
    // event 1906_46
    bool or_result_1906_46 = false;
    bool or_temp_result_1906_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1906_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1906_46_0_end;
        or_result_1906_46 = true;
        or_temp_result_1906_46_0 = true;
    }
    or_event_1906_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1906_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1906_46
    bool or_temp_result_1906_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1906_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1906_46_1_end;
        or_result_1906_46 = true;
        or_temp_result_1906_46_1 = true;
        or_event_1906_46_1_end: ;
        if (or_temp_result_1906_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1906_46) goto or_final_or_event_1906_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1906_46_0 || or_temp_result_1906_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    or_final_or_event_1906_46_1_end: ;
}
void Frames::event_func_11528()
{
    // event 1907_46
    bool or_result_1907_46 = false;
    bool or_temp_result_1907_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1907_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1907_46_0_end;
        if (!(!media.is_sample_playing(SOUND_LAVAWALL_311))) goto or_event_1907_46_0_end;
        or_result_1907_46 = true;
        or_temp_result_1907_46_0 = true;
    }
    or_event_1907_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1907_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1907_46
    bool or_temp_result_1907_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1907_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1907_46_1_end;
        if (!(!media.is_sample_playing(SOUND_LAVAWALL_311))) goto or_event_1907_46_1_end;
        or_result_1907_46 = true;
        or_temp_result_1907_46_1 = true;
        or_event_1907_46_1_end: ;
        if (or_temp_result_1907_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1907_46) goto or_final_or_event_1907_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1907_46_0 || or_temp_result_1907_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        media.play_id(SOUND_LAVAWALL_311, 29-1, 0);
    }
    or_final_or_event_1907_46_1_end: ;
}
void Frames::event_func_11529()
{
    // event 1908_46
    bool or_result_1908_46 = false;
    bool or_temp_result_1908_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1908_46_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1908_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1908_46_0_end;
        or_result_1908_46 = true;
        or_temp_result_1908_46_0 = true;
    }
    or_event_1908_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1908_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1908_46
    bool or_temp_result_1908_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1908_46_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1908_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1908_46_1_end;
        or_result_1908_46 = true;
        or_temp_result_1908_46_1 = true;
        or_event_1908_46_1_end: ;
        if (or_temp_result_1908_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1908_46) goto or_final_or_event_1908_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1908_46_0 || or_temp_result_1908_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    or_final_or_event_1908_46_1_end: ;
}
void Frames::event_func_11530()
{
    // event 1909_46
    bool or_result_1909_46 = false;
    bool or_temp_result_1909_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1909_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1909_46_0_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(levellavacascadeend_2880_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto or_event_1909_46_0_end;
        or_result_1909_46 = true;
        or_temp_result_1909_46_0 = true;
    }
    or_event_1909_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    hazardlavafall3_2854_instances.clear_saved_selection();
    if (or_temp_result_1909_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
        hazardlavafall3_2854_instances.save_selection();
    }
    // event 1909_46
    bool or_temp_result_1909_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_1909_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1909_46_1_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(levellavacascadeend_2880_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto or_event_1909_46_1_end;
        or_result_1909_46 = true;
        or_temp_result_1909_46_1 = true;
        or_event_1909_46_1_end: ;
        if (or_temp_result_1909_46_1) {
            bosssyntaxspider_2868_instances.save_selection();
            hazardlavafall3_2854_instances.save_selection();
        }
        if (!or_result_1909_46) goto or_final_or_event_1909_46_1_end;
        bosssyntaxspider_2868_instances.empty_selection();
        hazardlavafall3_2854_instances.empty_selection();
        if (or_temp_result_1909_46_0 || or_temp_result_1909_46_1) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        if (or_temp_result_1909_46_0 || or_temp_result_1909_46_1) {
            hazardlavafall3_2854_instances.restore_selection();
        }
        FrameObject * single_instance_1909_46_0; single_instance_1909_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardlavafall3_2854_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + -32, parent->y + 0), parent->layer);
                if (single_instance_1909_46_0 == NULL)
                    single_instance_1909_46_0 = new_obj;
            }
        }
        if (single_instance_1909_46_0 == NULL) {
            single_instance_1909_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1909_46_0->destroy();
        }
    }
    or_final_or_event_1909_46_1_end: ;
}
void Frames::event_func_11531()
{
    // event 1910_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1910_46_end;
        effectsexplosion06_329_instances.clear_selection();
        hazardlavafall3_2854_instances.clear_selection();
        if (!check_overlap(effectsexplosion06_329_instances, hazardlavafall3_2854_instances)) goto event_1910_46_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_1910_46_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32+randrange_event(65));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1910_46_end: ;
}
void Frames::event_func_11532()
{
    // event 1911_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1911_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (230))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1911_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        hazardlavafall_2845_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(minibosstrapdoor_2847_instances))->set_x(3456);
        {
            loop_warning_running = true;
            int times = int(14);
            loop_warning_index = 0;
            while (loop_warning_index < times) {
                loop_warning_46();
                if (!loop_warning_running) break;
                loop_warning_index++;
            }
        }
        // {}
        // {(2868, 2): 'bosssyntaxspider_2868_instances', (2845, 2): 'hazardlavafall_2845_instances'}
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1911_46_end: ;
}
void Frames::event_func_11533()
{
    // event 1912_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1912_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (70))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1912_46_end;
        SavedSelection extra_bosssyntaxspider_2868_instances(bosssyntaxspider_2868_instances);
        // Problem objs: set([(2868, 2)])
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_44();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {(2868, 2): 'extra_bosssyntaxspider_2868_instances'}
        // {(2868, 2): 'extra_bosssyntaxspider_2868_instances'}
        for (SavedIterator it(extra_bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1912_46_end: ;
}
void Frames::event_func_11534()
{
    // event 1913_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1913_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1913_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(5)*0.05, 6));
        ((Active*)get_instance(levelheatsky_2882_instances))->blend_color.set_alpha_coefficient(get_max(get_min(get_abs(((Active*)get_instance(hazardlavafall3_2854_instances, default_active_instance))->get_x()-frame_left())*0.5, 200), 20));
        playerblocker_2881_instances.clear_selection();
        for (ObjectIterator it(playerblocker_2881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1913_46_end: ;
}
void Frames::event_func_11535()
{
    // event 1915_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1915_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1915_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1915_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-240))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_1915_46_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1915_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (11))) goto event_1915_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, 0.1);
    }
    event_1915_46_end: ;
}
void Frames::event_func_11536()
{
    // event 1916_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1916_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1916_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (4288))) goto event_1916_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        playerblocker_2881_instances.clear_selection();
        for (ObjectIterator it(playerblocker_2881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1916_46_end: ;
}
void Frames::event_func_11537()
{
    // event 1917_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1917_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1917_46_end;
        if (!media.is_sample_playing(SOUND_LAVAWALL_311)) goto event_1917_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(levellavacascadeend_2880_instances))->get_x()+50))) goto event_1917_46_end;
        media.set_channel_volume(29-1, get_max(media.get_channel_volume(-1 +29)-1, 20));
    }
    event_1917_46_end: ;
}
void Frames::event_func_11538()
{
    // event 1918_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1918_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1918_46_end;
        if (!media.is_sample_playing(SOUND_LAVAWALL_311)) goto event_1918_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(levellavacascadeend_2880_instances))->get_x()+50))) goto event_1918_46_end;
        media.set_channel_volume(29-1, get_max(media.get_channel_volume(-1 +29)-1, 0));
    }
    event_1918_46_end: ;
}
void Frames::event_func_11539()
{
    // event 1919_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1919_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1919_46_end;
        if (!(!media.is_sample_playing(SOUND_LAVAWALL_311))) goto event_1919_46_end;
        media.set_channel_volume(29-1, 100);
    }
    event_1919_46_end: ;
}
void Frames::event_func_11540()
{
    // event 1920_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1920_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1920_46_end;
        if (!((((Active*)get_instance(levelheatsky_2882_instances))->blend_color.get_alpha_coefficient()) < (200))) goto event_1920_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(levellavacascadeend_2880_instances))->get_x()+50))) goto event_1920_46_end;
        ((Active*)get_instance(levelheatsky_2882_instances))->blend_color.set_alpha_coefficient(get_min(((Active*)get_instance(levelheatsky_2882_instances))->blend_color.get_alpha_coefficient()+2, 200));
    }
    event_1920_46_end: ;
}
void Frames::event_func_11541()
{
    // event 1921_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1921_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1921_46_end;
        if (!((((Active*)get_instance(levelheatsky_2882_instances))->blend_color.get_alpha_coefficient()) > (200))) goto event_1921_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(levellavacascadeend_2880_instances))->get_x()+50))) goto event_1921_46_end;
        ((Active*)get_instance(levelheatsky_2882_instances))->blend_color.set_alpha_coefficient(get_max(((Active*)get_instance(levelheatsky_2882_instances))->blend_color.get_alpha_coefficient()-1, 200));
    }
    event_1921_46_end: ;
}
void Frames::event_func_11542()
{
    // event 1922_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1922_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1922_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(levellavacascadeend_2880_instances))->get_x()+50))) goto event_1922_46_end;
        ((Active*)get_instance(levelheatsky_2882_instances))->blend_color.set_alpha_coefficient(get_min(((Active*)get_instance(levelheatsky_2882_instances))->blend_color.get_alpha_coefficient()+1, 255));
    }
    event_1922_46_end: ;
}
void Frames::event_func_11543()
{
    // event 1923_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1923_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1923_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(levellavacascadeend_2880_instances))->get_x()+320))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_1923_46_end;
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1280);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1923_46_end: ;
}
void Frames::event_func_11544()
{
    // event 1924_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1924_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1924_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1924_46_end: ;
}
void Frames::event_func_11545()
{
    // event 1925_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1925_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1925_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2854_instances, playercharactersensor_400_instances)) goto event_1925_46_end;
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_1925_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1925_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_1925_46_end: ;
}
void Frames::event_func_11546()
{
    // event 1926_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1926_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1926_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2854_instances, playercharactersensor_400_instances)) goto event_1926_46_end;
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_1926_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (2))) goto event_1926_46_end;
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_1926_46_end: ;
}
void Frames::event_func_11547()
{
    // event 1927_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1927_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1927_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2854_instances, playercharactersensor_400_instances)) goto event_1927_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1927_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7488))) goto event_1927_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1927_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1927_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 10);
    }
    event_1927_46_end: ;
}
void Frames::event_func_11548()
{
    // event 1928_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1928_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1928_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2854_instances, playercharactersensor_400_instances)) goto event_1928_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (2))) goto event_1928_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 10);
    }
    event_1928_46_end: ;
}
