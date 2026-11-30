#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19896()
{
    // event 1871_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1871_83_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1871_83_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1871_83_0; single_instance_1871_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1871_83_0 == NULL)
                    single_instance_1871_83_0 = new_obj;
            }
        }
        if (single_instance_1871_83_0 == NULL) {
            single_instance_1871_83_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1871_83_0->destroy();
        }
        FrameObject * single_instance_1871_83_1; single_instance_1871_83_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1871_83_1 == NULL)
                    single_instance_1871_83_1 = new_obj;
            }
        }
        if (single_instance_1871_83_1 == NULL) {
            single_instance_1871_83_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1871_83_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_83();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1871_83_end: ;
}
void Frames::event_func_19897()
{
    // event 1873_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1873_83_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1873_83_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1873_83_end: ;
}
void Frames::event_func_19898()
{
    // event 1874_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1874_83_end;
        enemyelitechargeglow_2632_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2632_instances.has_selection()) goto event_1874_83_end;
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1874_83_end: ;
}
void Frames::event_func_19899()
{
    // event 1875_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1875_83_end;
        enemyelitechargeglow_2632_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2632_instances.has_selection()) goto event_1875_83_end;
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)*it)->alterables->values.get(0)*0.04, 0.1));
        }
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(0)*5, 0));
        }
    }
    event_1875_83_end: ;
}
void Frames::event_func_19900()
{
    // event 1876_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1876_83_end;
        enemyelitechargeglow_2632_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (25))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2632_instances.has_selection()) goto event_1876_83_end;
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1876_83_end: ;
}
void Frames::event_func_19901()
{
    // event 1877_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1877_83_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1877_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1877_83_end: ;
}
void Frames::event_func_19902()
{
    // event 1878_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1878_83_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1878_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(atan2_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0), 0-cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0))+180, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1878_83_end: ;
}
void Frames::event_func_19903()
{
    // event 1879_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1879_83_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1879_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1879_83_0; single_instance_1879_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1879_83_0 == NULL)
                    single_instance_1879_83_0 = new_obj;
            }
        }
        if (single_instance_1879_83_0 == NULL) {
            single_instance_1879_83_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1879_83_0->destroy();
        }
    }
    event_1879_83_end: ;
}
void Frames::event_func_19904()
{
    // event 1880_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1880_83_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1880_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1880_83_0; single_instance_1880_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1880_83_0 == NULL)
                    single_instance_1880_83_0 = new_obj;
            }
        }
        if (single_instance_1880_83_0 == NULL) {
            single_instance_1880_83_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1880_83_0->destroy();
        }
    }
    event_1880_83_end: ;
}
void Frames::event_func_19905()
{
    // event 1882_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1882_83_end;
        enemytrooperlaser_2633_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, qualifier_20)) goto event_1882_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1882_83_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1882_83_end;
        FrameObject * single_instance_1882_83_0; single_instance_1882_83_0 = pick_random(qualifier_20);
        if (single_instance_1882_83_0 == NULL) goto event_1882_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1882_83_1; single_instance_1882_83_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1882_83_1 == NULL)
                    single_instance_1882_83_1 = new_obj;
            }
        }
        if (single_instance_1882_83_1 == NULL) {
            single_instance_1882_83_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1882_83_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1882_83_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1882_83_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1882_83_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1882_83_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1882_83_0)->set_shader(Render::INVERT);
        }
    }
    event_1882_83_end: ;
}
void Frames::event_func_19906()
{
    // event 1883_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1883_83_end;
        enemytrooperlaser_2633_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, playercharactersensor_400_instances)) goto event_1883_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1883_83_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1883_83_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1883_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1883_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1883_83_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1883_83_0; single_instance_1883_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1883_83_0 == NULL)
                    single_instance_1883_83_0 = new_obj;
            }
        }
        if (single_instance_1883_83_0 == NULL) {
            single_instance_1883_83_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1883_83_0->destroy();
        }
    }
    event_1883_83_end: ;
}
void Frames::event_func_19907()
{
    // event 1884_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1884_83_end;
        enemytrooperlaser_2633_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, playercharactersensor_400_instances)) goto event_1884_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1884_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1884_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_1884_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) > (0))) goto event_1884_83_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1884_83_0; single_instance_1884_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1884_83_0 == NULL)
                    single_instance_1884_83_0 = new_obj;
            }
        }
        if (single_instance_1884_83_0 == NULL) {
            single_instance_1884_83_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1884_83_0->destroy();
        }
    }
    event_1884_83_end: ;
}
void Frames::event_func_19908()
{
    // event 1886_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1886_83_end;
        enemyelitespawnerwave_3461_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1886_83_end: ;
}
void Frames::event_func_19909()
{
    // event 1887_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1887_83_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1887_83_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
    }
    event_1887_83_end: ;
}
void Frames::event_func_19910()
{
    // event 1888_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1888_83_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1888_83_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+20, ((Active*)*it)->alterables->values.get(0)));
        }
        {
            SavedSelection extra_enemyelitespawner_3485_instances(enemyelitespawner_3485_instances);
            for (SavedIterator it(extra_enemyelitespawner_3485_instances); !it.end(); ++it) {
                foreach_instance_esp = ((Active*)*it);
                foreach_esp_83();
            }
        }
    }
    event_1888_83_end: ;
}
void Frames::event_func_19911()
{
    // event 1890_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1890_83_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyelitespawner_3485_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1890_83_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_TELEPORT_END_348, -1, 1);
        FrameObject * single_instance_1890_83_0; single_instance_1890_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitespawnerwave_3461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1890_83_0 == NULL)
                    single_instance_1890_83_0 = new_obj;
            }
        }
        if (single_instance_1890_83_0 == NULL) {
            single_instance_1890_83_0 = add_object(create_enemyelitespawnerwave_3461(0, 0), 0);
            single_instance_1890_83_0->destroy();
        }
    }
    event_1890_83_end: ;
}
void Frames::event_func_19912()
{
    // event 1891_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1891_83_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1891_83_end;
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1)/MathHelper()/6);
        }
    }
    event_1891_83_end: ;
}
void Frames::event_func_19913()
{
    // event 1892_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1892_83_end;
        enemyelitespawner_3485_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3485_instances.has_selection()) goto event_1892_83_end;
        FrameObject * single_instance_1892_83_0; single_instance_1892_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2636(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1892_83_0 == NULL)
                    single_instance_1892_83_0 = new_obj;
            }
        }
        if (single_instance_1892_83_0 == NULL) {
            single_instance_1892_83_0 = add_object(create_enemyelitemask_2636(0, 0), 0);
            single_instance_1892_83_0->destroy();
        }
        FrameObject * single_instance_1892_83_1; single_instance_1892_83_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3485_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2635(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1892_83_1 == NULL)
                    single_instance_1892_83_1 = new_obj;
            }
        }
        if (single_instance_1892_83_1 == NULL) {
            single_instance_1892_83_1 = add_object(create_enemyelite_2635(0, 0), 0);
            single_instance_1892_83_1->destroy();
        }
        for (ObjectIterator it(enemyelitespawner_3485_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1892_83_0))->alterables->values.set(5, ((Active*)single_instance_1892_83_0)->get_x());
        ((Active*)((Active*)single_instance_1892_83_0))->alterables->values.set(6, ((Active*)single_instance_1892_83_0)->get_y());
        ((Active*)((Active*)single_instance_1892_83_0))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_1892_83_0))->alterables->values.add(0, 10);
    }
    event_1892_83_end: ;
}
void Frames::event_func_19914()
{
    // event 1893_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1893_83_end;
        enemyelitespawnerwave_3461_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3461_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!enemyelitespawnerwave_3461_instances.has_selection()) goto event_1893_83_end;
        for (ObjectIterator it(enemyelitespawnerwave_3461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1893_83_end: ;
}
void Frames::event_func_19915()
{
    // event 1895_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1895_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(0, 99);
        }
    }
    event_1895_83_end: ;
}
void Frames::event_func_19916()
{
    // event 1896_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1896_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(8))*((Active*)*it)->alterables->values.get(11));
        }
        bosschopperblade_2343_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2343_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances, it.current_index));
            if (parent == NULL) goto pos_end_1896_83_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1896_83_0: ;
        }
        for (ObjectIterator it(bosschopperblade_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
        }
        bosschoppertailblade_2342_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
        }
        bosschoppertailblade2_2339_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1896_83_end: ;
}
void Frames::event_func_19917()
{
    // event 1897_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1897_83_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1897_83_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(11)+sin_deg(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(8)-20-((Active*)*it)->alterables->values.get(0)*20)*((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(11));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1897_83_end: ;
}
void Frames::event_func_19918()
{
    // event 1898_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1898_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(10), 0);
        }
        bosschopperblade_2343_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
    }
    event_1898_83_end: ;
}
void Frames::event_func_19919()
{
    // event 1899_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1899_83_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1899_83_end;
        bosschoppertailblade_2342_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2342_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2340_instances, it.current_index));
            if (parent == NULL) goto pos_end_1899_83_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1899_83_0: ;
        }
        bosschoppertailblade2_2339_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2339_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2340_instances, it.current_index));
            if (parent == NULL) goto pos_end_1899_83_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1899_83_1: ;
        }
    }
    event_1899_83_end: ;
}
void Frames::event_func_19920()
{
    // event 1900_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1900_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1900_83_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1900_83_end: ;
}
void Frames::event_func_19921()
{
    // event 1901_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1901_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1901_83_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1901_83_end: ;
}
void Frames::event_func_19922()
{
    // event 1902_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1902_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1902_83_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+6)%MathHelper()%360);
        }
        bosschopperbars_2337_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars_2337_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances, it.current_index));
            if (parent == NULL) goto pos_end_1902_83_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1902_83_0: ;
        }
        for (ObjectIterator it(bosschopperbars_2337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        bosschopperbars2_2338_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars2_2338_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances, it.current_index));
            if (parent == NULL) goto pos_end_1902_83_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1902_83_1: ;
        }
        for (ObjectIterator it(bosschopperbars2_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_single(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
    }
    event_1902_83_end: ;
}
void Frames::event_func_19923()
{
    // event 1903_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1903_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1903_83_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (32+((Active*)get_single(bosschoppertail_2340_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1903_83_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1903_83_end: ;
}
void Frames::event_func_19924()
{
    // event 1904_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1904_83_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1904_83_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-32-((Active*)get_single(bosschoppertail_2340_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1904_83_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 8);
        }
    }
    event_1904_83_end: ;
}
void Frames::event_func_19925()
{
    // event 1905_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1905_83_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1905_83_end: ;
}
void Frames::event_func_19926()
{
    // event 1906_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1906_83_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (30))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1906_83_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-50);
            ((Active*)*it)->destroy();
        }
    }
    event_1906_83_end: ;
}
void Frames::event_func_19927()
{
    // event 1907_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1907_83_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1907_83_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1907_83_end: ;
}
void Frames::event_func_19928()
{
    // event 1908_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1908_83_end;
        hazardshockwave_1648_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1648_instances, playercharactersensor_400_instances)) goto event_1908_83_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1908_83_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1908_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1908_83_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1648_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1908_83_end: ;
}
void Frames::event_func_19929()
{
    // event 1909_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1909_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1909_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->get_movement()->set_deceleration(0);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_direction());
        }
    }
    event_1909_83_end: ;
}
void Frames::event_func_19930()
{
    // event 1910_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1910_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1910_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+30);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1910_83_end: ;
}
void Frames::event_func_19931()
{
    // event 1911_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1911_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1911_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5)*0.4)%MathHelper()%32);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(6)+0.5);
        }
    }
    event_1911_83_end: ;
}
void Frames::event_func_19932()
{
    // event 1912_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1912_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1912_83_end;
        qualifier_8.clear_selection();
        if (!check_overlap(bossmissile_2148_instances, qualifier_8)) goto event_1912_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5)*0.4)%MathHelper()%32);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(6)+0.5);
        }
    }
    event_1912_83_end: ;
}
void Frames::event_func_19933()
{
    // event 1913_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1913_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1913_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-30);
        }
    }
    event_1913_83_end: ;
}
void Frames::event_func_19934()
{
    // event 1914_83
    bool or_result_1914_83 = false;
    bool or_temp_result_1914_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1914_83_0_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto or_event_1914_83_0_end;
        or_result_1914_83 = true;
        or_temp_result_1914_83_0 = true;
    }
    or_event_1914_83_0_end: ;
    bossmissile_2148_instances.clear_saved_selection();
    if (or_temp_result_1914_83_0) {
        bossmissile_2148_instances.save_selection();
    }
    // event 1914_83
    bool or_temp_result_1914_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1914_83_1_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto or_event_1914_83_1_end;
        or_result_1914_83 = true;
        or_temp_result_1914_83_1 = true;
        or_event_1914_83_1_end: ;
        if (or_temp_result_1914_83_1) {
            bossmissile_2148_instances.save_selection();
        }
        if (!or_result_1914_83) goto or_final_or_event_1914_83_1_end;
        bossmissile_2148_instances.empty_selection();
        if (or_temp_result_1914_83_0 || or_temp_result_1914_83_1) {
            bossmissile_2148_instances.restore_selection();
        }
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(((Active*)*it)->get_movement()->get_speed()+4);
        }
    }
    or_final_or_event_1914_83_1_end: ;
}
void Frames::event_func_19935()
{
    // event 1916_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1916_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1916_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        {
            SavedSelection extra_bossmissile_2148_instances(bossmissile_2148_instances);
            for (SavedIterator selected(extra_bossmissile_2148_instances); !selected.end(); ++selected) {
                foreach_instance_m = ((Active*)*selected);
                foreach_m_83();
            }
        }
    }
    event_1916_83_end: ;
}
void Frames::event_func_19936()
{
    // event 1918_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1918_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1918_83_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1918_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1918_83_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1918_83_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_2148_instances, playercharactersensor_400_instances)) goto event_1918_83_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 4);
    }
    event_1918_83_end: ;
}
void Frames::event_func_19937()
{
    // event 1919_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1919_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1919_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1919_83_end: ;
}
void Frames::event_func_19938()
{
    // event 1920_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1920_83_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-300))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1920_83_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1920_83_end: ;
}
void Frames::event_func_19939()
{
    // event 1922_83
    bool or_result_1922_83 = false;
    bool or_temp_result_1922_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_83_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_83_0_end;
        or_result_1922_83 = true;
        or_temp_result_1922_83_0 = true;
    }
    or_event_1922_83_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1922_83_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1922_83
    bool or_temp_result_1922_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_83_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_83_1_end;
        or_result_1922_83 = true;
        or_temp_result_1922_83_1 = true;
    }
    or_event_1922_83_1_end: ;
    if (or_temp_result_1922_83_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1922_83
    bool or_temp_result_1922_83_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_83_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_83_2_end;
        or_result_1922_83 = true;
        or_temp_result_1922_83_2 = true;
    }
    or_event_1922_83_2_end: ;
    if (or_temp_result_1922_83_2) {
        inputsp1_21_instances.save_selection();
    }
    // event 1922_83
    bool or_temp_result_1922_83_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_83_3_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_83_3_end;
        or_result_1922_83 = true;
        or_temp_result_1922_83_3 = true;
        or_event_1922_83_3_end: ;
        if (or_temp_result_1922_83_3) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1922_83) goto or_final_or_event_1922_83_3_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1922_83_0 || or_temp_result_1922_83_1 || or_temp_result_1922_83_2 || or_temp_result_1922_83_3) {
            inputsp1_21_instances.restore_selection();
        }
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
        next_frame = 2 + 0;    
    
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_title_ogg_5, 32-1, 0);
            group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1 = false;
    
    }
    or_final_or_event_1922_83_3_end: ;
}
void Frames::event_func_19940()
{
    // event 1923_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1923_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1923_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1923_83_end: ;
}
void Frames::event_func_19941()
{
    // event 1924_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1924_83_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1924_83_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1924_83_end: ;
}
void Frames::event_func_19942()
{
    // event 1925_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1925_83_end;
        if (once_condition_1925_83) goto event_1925_83_end;
        once_condition_1925_83 = true;
        kingdomstonesparkle_4244_instances.clear_selection();
        spread_value(kingdomstonesparkle_4244_instances, 0, 0);
        for (ObjectIterator it(kingdomstonesparkle_4244_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((((Active*)*it)->alterables->values.get(0)*1.01)/MathHelper()/kingdomstonesparkle_4244_instances.size()));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*3)%MathHelper()%24);
        }
        ((Active*)get_instance(dialogbox_583_instances))->set_y(-32);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(-32);
        ((Active*)get_instance(dialogarrow_585_instances))->set_y(-32);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_y(frame_top()+global_values->get(17)-70);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_x(frame_left()+20);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_width(global_values->get(16)-40);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_height(81);
    }
    event_1925_83_end: ;
}
void Frames::event_func_19943()
{
    // event 1926_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1926_83_end;
        kingdomstonesparkle_4244_instances.clear_selection();
        for (ObjectIterator it(kingdomstonesparkle_4244_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%24);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0)/MathHelper()/3);
        }
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(kingdomstonebig_4243_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(kingdomstonebig_4243_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_scale(get_min(((Active*)*it)->alterables->values.get(1)*0.001*((Active*)*it)->alterables->values.get(2), 1));
        }
    }
    event_1926_83_end: ;
}
void Frames::event_func_19944()
{
    // event 1927_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1927_83_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1927_83_end;
        lightspark2_594_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_lightspark2_594(-44, 3164), 2);
            lightspark2_594_instances.add_back();
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, randrange_event(360));
            ((Active*)*it)->alterables->values.set(2, 0.4+randrange_event(20)*0.1);
        }
    }
    event_1927_83_end: ;
}
void Frames::event_func_19945()
{
    // event 1928_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1928_83_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (400))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1928_83_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1928_83_end: ;
}
void Frames::event_func_19946()
{
    // event 1929_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1929_83_end;
        kingdomstonesparkle_4244_instances.clear_selection();
        for (ObjectIterator it(kingdomstonesparkle_4244_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (21))) { it.deselect(); continue; }
        }
        if (!kingdomstonesparkle_4244_instances.has_selection()) goto event_1929_83_end;
        for (ObjectIterator it(kingdomstonesparkle_4244_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(((Active*)get_instance(kingdomstonebig_4243_instances, it.current_index, default_active_instance))->get_x()-25+randrange_event(51));
            ((Active*)*it)->set_y(((Active*)get_instance(kingdomstonebig_4243_instances, it.current_index, default_active_instance))->get_y()-25+randrange_event(51));
        }
    }
    event_1929_83_end: ;
}
void Frames::event_func_19947()
{
    // event 1930_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1930_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1930_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstonebig_4243_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(kingdomstonebig_4243_instances, default_active_instance))->get_y());
    }
    event_1930_83_end: ;
}
void Frames::event_func_19948()
{
    // event 1931_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1931_83_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1931_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1931_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 42);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1931_83_end: ;
}
void Frames::event_func_19949()
{
    // event 1932_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1932_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1932_83_end;
        if (!(!media.is_channel_playing(20-1))) goto event_1932_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.enable(0);
    }
    event_1932_83_end: ;
}
void Frames::event_func_19950()
{
    // event 1933_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1933_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1933_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (42))) goto event_1933_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (45))) goto event_1933_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1933_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1933_83_end: ;
}
void Frames::event_func_19951()
{
    // event 1934_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1934_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (44))) goto event_1934_83_end;
        if (once_condition_1934_83) goto event_1934_83_end;
        once_condition_1934_83 = true;
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_y(frame_top()+20);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1934_83_end: ;
}
void Frames::event_func_19952()
{
    // event 1935_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1935_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (45))) goto event_1935_83_end;
        if (once_condition_1935_83) goto event_1935_83_end;
        once_condition_1935_83 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_4000_162);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1935_83_end: ;
}
void Frames::event_func_19953()
{
    // event 1936_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1936_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1936_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (45))) goto event_1936_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1936_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1936_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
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
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1936_83_end: ;
}
void Frames::event_func_19954()
{
    // event 1937_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1937_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_1937_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1937_83_end: ;
}
void Frames::event_func_19955()
{
    // event 1938_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1938_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_1938_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1938_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 7);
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
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_title_ogg_5, 32-1, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1938_83_end: ;
}
void Frames::event_func_19956()
{
    // event 1939_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1939_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (2))) goto event_1939_83_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-4, 0));
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(1, 1);
    }
    event_1939_83_end: ;
}
void Frames::event_func_19957()
{
    // event 1940_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1940_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (2))) goto event_1940_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (32))) goto event_1940_83_end;
        global_values->set(0, -17);
        next_frame = 2 + 0;    
    
    }
    event_1940_83_end: ;
}
void Frames::event_func_19958()
{
    // event 1943_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1943_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->restore_frame();
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->restore_frame();
        ((Active*)get_instance(npcdinnercarol_4254_instances))->restore_frame();
        ((Active*)get_instance(npcdinnertorque_4255_instances))->restore_frame();
    }
    event_1943_83_end: ;
}
void Frames::event_func_19959()
{
    // event 1944_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1944_83_end;
        if (!(((Active*)get_instance(npcdinnermilla_4251_instances))->test_directions(1))) goto event_1944_83_end;
        ((Active*)get_instance(npcdinnermilla_4251_instances))->force_frame(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_frame());
    }
    event_1944_83_end: ;
}
void Frames::event_func_19960()
{
    // event 1945_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1945_83_end;
        if (!(((Active*)get_instance(npcdinnerlilac_4248_instances))->test_directions(1))) goto event_1945_83_end;
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1945_83_end: ;
}
void Frames::event_func_19961()
{
    // event 1946_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1946_83_end;
        if (!(((Active*)get_instance(npcdinnerlilac_4248_instances))->test_directions(4))) goto event_1946_83_end;
        ((Active*)get_instance(npcdinnerlilac2_4249_instances))->force_frame(((Active*)get_instance(npcdinnerlilac_4248_instances))->get_frame());
    }
    event_1946_83_end: ;
}
void Frames::event_func_19962()
{
    // event 1947_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1947_83_end;
        if (!(((Active*)get_instance(npcdinnercarol_4254_instances))->test_directions(1))) goto event_1947_83_end;
        ((Active*)get_instance(npcdinnercarol_4254_instances))->force_frame(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_frame());
    }
    event_1947_83_end: ;
}
void Frames::event_func_19963()
{
    // event 1948_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1948_83_end;
        if (!(((Active*)get_instance(npcdinnercarol_4254_instances))->test_directions(4))) goto event_1948_83_end;
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->force_frame(((Active*)get_instance(npcdinnercarol_4254_instances))->get_frame());
    }
    event_1948_83_end: ;
}
void Frames::event_func_19964()
{
    // event 1949_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1949_83_end;
        if (!(((Active*)get_instance(npcdinnertorque_4255_instances))->test_directions(1))) goto event_1949_83_end;
        ((Active*)get_instance(npcdinnertorque_4255_instances))->force_frame(((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_frame());
    }
    event_1949_83_end: ;
}
void Frames::event_func_19965()
{
    // event 1950_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1950_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1950_83_end;
        if (once_condition_1950_83) goto event_1950_83_end;
        once_condition_1950_83 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 213);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 3450);
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(27);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1950_83_end: ;
}
void Frames::event_func_19966()
{
    // event 1951_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1951_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1951_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1951_83_end: ;
}
void Frames::event_func_19967()
{
    // event 1952_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1952_83_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1952_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1952_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 46);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1952_83_end: ;
}
void Frames::event_func_19968()
{
    // event 1953_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1953_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (1))) goto event_1953_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) <= (2))) goto event_1953_83_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(npcdinnerlilac_4248_instances))->get_x()))) goto event_1953_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1953_83_end: ;
}
void Frames::event_func_19969()
{
    // event 1954_83
    bool or_result_1954_83 = false;
    bool or_temp_result_1954_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1954_83_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1954_83_0_end;
        or_result_1954_83 = true;
        or_temp_result_1954_83_0 = true;
    }
    or_event_1954_83_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1954_83_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1954_83
    bool or_temp_result_1954_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1954_83_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1954_83_1_end;
        or_result_1954_83 = true;
        or_temp_result_1954_83_1 = true;
    }
    or_event_1954_83_1_end: ;
    if (or_temp_result_1954_83_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1954_83
    bool or_temp_result_1954_83_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1954_83_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1954_83_2_end;
        or_result_1954_83 = true;
        or_temp_result_1954_83_2 = true;
        or_event_1954_83_2_end: ;
        if (or_temp_result_1954_83_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1954_83) goto or_final_or_event_1954_83_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1954_83_0 || or_temp_result_1954_83_1 || or_temp_result_1954_83_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1954_83_2_end: ;
}
void Frames::event_func_19970()
{
    // event 1955_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1955_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1955_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (46))) goto event_1955_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1955_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_1955_83_end: ;
}
void Frames::event_func_19971()
{
    // event 1956_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1956_83_end;
        if (once_condition_1956_83) goto event_1956_83_end;
        once_condition_1956_83 = true;
        npcdisgruntledservant_4279_instances.clear_selection();
        spread_value(npcdisgruntledservant_4279_instances, 0, 0);
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1956_83_end: ;
}
void Frames::event_func_19972()
{
    // event 1957_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1957_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+240))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1957_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1957_83_end: ;
}
void Frames::event_func_19973()
{
    // event 1958_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1958_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1958_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1958_83_end: ;
}
void Frames::event_func_19974()
{
    // event 1959_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1959_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnertorque_4255_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1959_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1959_83_end: ;
}
void Frames::event_func_19975()
{
    // event 1960_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1960_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnermilla_4251_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1960_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1960_83_end: ;
}
void Frames::event_func_19976()
{
    // event 1961_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1961_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnerlilac_4248_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1961_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1961_83_end: ;
}
void Frames::event_func_19977()
{
    // event 1962_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1962_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnercarol_4254_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1962_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1962_83_end: ;
}
void Frames::event_func_19978()
{
    // event 1963_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1963_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1963_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1963_83_end: ;
}
void Frames::event_func_19979()
{
    // event 1964_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1964_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (15))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1964_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1964_83_end: ;
}
void Frames::event_func_19980()
{
    // event 1965_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1965_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1965_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1965_83_end: ;
}
void Frames::event_func_19981()
{
    // event 1966_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1966_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (45))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1966_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1966_83_end: ;
}
void Frames::event_func_19982()
{
    // event 1967_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1967_83_end;
        npcdisgruntledservant_4279_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (-40))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4279_instances.has_selection()) goto event_1967_83_end;
        for (ObjectIterator it(npcdisgruntledservant_4279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1967_83_end: ;
}
void Frames::event_func_19983()
{
    // event 1968_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1968_83_end;
        food2_4278_instances.clear_selection();
        for (ObjectIterator it(food2_4278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(npcdisgruntledservant_4279_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(npcdisgruntledservant_4279_instances, it.current_index, default_active_instance))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(npcdisgruntledservant_4279_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1968_83_end: ;
}
void Frames::event_func_19984()
{
    // event 1969_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1969_83_end;
        food2_4278_instances.clear_selection();
        for (ObjectIterator it(food2_4278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!food2_4278_instances.has_selection()) goto event_1969_83_end;
        for (ObjectIterator it(food2_4278_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1969_83_end: ;
}
void Frames::event_func_19985()
{
    // event 1970_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1970_83_end;
        food2_4278_instances.clear_selection();
        for (ObjectIterator it(food2_4278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!food2_4278_instances.has_selection()) goto event_1970_83_end;
        for (ObjectIterator it(food2_4278_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.2);
        }
    }
    event_1970_83_end: ;
}
void Frames::event_func_19986()
{
    // event 1971_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1971_83_end;
        food2_4278_instances.clear_selection();
        for (ObjectIterator it(food2_4278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(food2_4278_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!food2_4278_instances.has_selection()) goto event_1971_83_end;
        for (ObjectIterator it(food2_4278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1971_83_end: ;
}
void Frames::event_func_19987()
{
    // event 1972_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1972_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_1972_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (380))) goto event_1972_83_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_mi_09_01_ogg_321, 17-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_13_01_ogg_322, 18-1);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(1);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(1);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1972_83_end: ;
}
void Frames::event_func_19988()
{
    // event 1973_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1973_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1973_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (47))) goto event_1973_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1973_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnerlilac2_4249_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(2);
    }
    event_1973_83_end: ;
}
void Frames::event_func_19989()
{
    // event 1974_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1974_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (3))) goto event_1974_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (120))) goto event_1974_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->force_frame(3);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1974_83_end: ;
}
void Frames::event_func_19990()
{
    // event 1975_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1975_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1975_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (48))) goto event_1975_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1975_83_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(2);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->force_frame(6);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(0);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1975_83_end: ;
}
void Frames::event_func_19991()
{
    // event 1976_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1976_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1976_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (49))) goto event_1976_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1976_83_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->set_direction(5);
        ((Active*)get_instance(npcdinnerlilac2_4249_instances))->set_direction(0);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1976_83_end: ;
}
void Frames::event_func_19992()
{
    // event 1977_83
    bool or_result_1977_83 = false;
    bool or_temp_result_1977_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1977_83_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (50))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1977_83_0_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1977_83_0_end;
        or_result_1977_83 = true;
        or_temp_result_1977_83_0 = true;
    }
    or_event_1977_83_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1977_83_0) {
        dialogbox_583_instances.save_selection();
    }
    // event 1977_83
    bool or_temp_result_1977_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1977_83_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (50))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1977_83_1_end;
        if (!((media.get_channel_position(-1 +20)) > (1000))) goto or_event_1977_83_1_end;
        or_result_1977_83 = true;
        or_temp_result_1977_83_1 = true;
        or_event_1977_83_1_end: ;
        if (or_temp_result_1977_83_1) {
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1977_83) goto or_final_or_event_1977_83_1_end;
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1977_83_0 || or_temp_result_1977_83_1) {
            dialogbox_583_instances.restore_selection();
        }
        npcdinnerlilac_4248_instances.clear_selection();
        for (ObjectIterator it(npcdinnerlilac_4248_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1977_83_1_end: ;
}
void Frames::event_func_19993()
{
    // event 1978_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1978_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (50))) goto event_1978_83_end;
        if (!((media.get_channel_position(-1 +20)) > (3200))) goto event_1978_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 6);
    }
    event_1978_83_end: ;
}
void Frames::event_func_19994()
{
    // event 1979_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1979_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1979_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (50))) goto event_1979_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1979_83_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->set_direction(4);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(4);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(4);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_13_03_ogg_323, 17-1);
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_carol_laugh_ogg_324, 18-1);
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_mi_09_04_ogg_325, 19-1);
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(27);
    }
    event_1979_83_end: ;
}
void Frames::event_func_19995()
{
    // event 1980_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1980_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1980_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_1980_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1.5);
    }
    event_1980_83_end: ;
}
